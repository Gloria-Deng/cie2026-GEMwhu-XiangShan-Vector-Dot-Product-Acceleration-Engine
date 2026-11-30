// Uses the synchronous embedding API shown in IREE v3.11.0 samples/simple_embedding.
#include <stdio.h>

#include "iree/base/api.h"
#include "iree/base/internal/cpu.h"
#include "iree/hal/api.h"
#include "iree/hal/drivers/local_sync/sync_device.h"
#include "iree/hal/local/loaders/embedded_elf_loader.h"
#include "iree/modules/hal/module.h"
#include "iree/vm/api.h"
#include "iree/vm/bytecode/module.h"

extern const uint8_t model_begin[], model_end[];
extern const uint8_t weights_data[1088], activation_data[34];
void uart_text(const char *text);
void uart_hex(uint64_t value, unsigned digits);

static iree_status_t push_input(iree_hal_allocator_t *allocator,
                                iree_vm_list_t *inputs, const uint8_t *data,
                                iree_hal_dim_t size) {
  iree_hal_buffer_params_t params = {
      .type = IREE_HAL_MEMORY_TYPE_DEVICE_LOCAL | IREE_HAL_MEMORY_TYPE_HOST_VISIBLE,
      .usage = IREE_HAL_BUFFER_USAGE_DEFAULT,
  };
  iree_hal_buffer_t *buffer = NULL;
  IREE_RETURN_IF_ERROR(iree_hal_allocator_allocate_buffer(allocator, params, size, &buffer));
  iree_hal_buffer_view_t *view = NULL;
  iree_status_t status = iree_hal_buffer_map_write(buffer, 0, data, size);
  if (iree_status_is_ok(status)) {
    status = iree_hal_buffer_view_create(
        buffer, 1, &size, IREE_HAL_ELEMENT_TYPE_INT_8,
        IREE_HAL_ENCODING_TYPE_DENSE_ROW_MAJOR, iree_allocator_system(), &view);
  }
  iree_hal_buffer_release(buffer);
  IREE_RETURN_IF_ERROR(status);
  iree_vm_ref_t ref = iree_hal_buffer_view_move_ref(view);
  status = iree_vm_list_push_ref_move(inputs, &ref);
  iree_vm_ref_release(&ref);
  return status;
}

static iree_status_t project(uint32_t output[32]) {
  iree_allocator_t host = iree_allocator_system();
  iree_cpu_initialize(host);
  iree_vm_instance_t *instance = NULL;
  IREE_RETURN_IF_ERROR(iree_vm_instance_create(IREE_VM_TYPE_CAPACITY_DEFAULT, host, &instance));
  IREE_RETURN_IF_ERROR(iree_hal_module_register_all_types(instance));
  iree_hal_executable_loader_t *loader = NULL;
  IREE_RETURN_IF_ERROR(iree_hal_embedded_elf_loader_create(NULL, host, &loader));
  iree_hal_allocator_t *allocator = NULL;
  IREE_RETURN_IF_ERROR(iree_hal_allocator_create_heap(IREE_SV("rtl"), host, host, &allocator));
  iree_hal_sync_device_params_t params;
  iree_hal_sync_device_params_initialize(&params);
  iree_hal_device_t *device = NULL;
  IREE_RETURN_IF_ERROR(iree_hal_sync_device_create(IREE_SV("local-sync"), &params, 1,
                                                  &loader, allocator, host, &device));
  iree_hal_executable_loader_release(loader);
  iree_hal_device_group_t *group = NULL;
  IREE_RETURN_IF_ERROR(iree_hal_device_group_create_from_device(device, host, &group));
  iree_vm_module_t *hal = NULL;
  IREE_RETURN_IF_ERROR(iree_hal_module_create(
      instance, iree_hal_module_device_policy_default(), group,
      IREE_HAL_MODULE_FLAG_SYNCHRONOUS, iree_hal_module_debug_sink_null(), host, &hal));
  iree_hal_device_group_release(group);
  iree_vm_module_t *model = NULL;
  IREE_RETURN_IF_ERROR(iree_vm_bytecode_module_create(
      instance, IREE_VM_BYTECODE_MODULE_FLAG_NONE,
      iree_make_const_byte_span(model_begin, model_end - model_begin),
      iree_allocator_null(), host, &model));
  iree_vm_module_t *modules[] = {hal, model};
  iree_vm_context_t *context = NULL;
  IREE_RETURN_IF_ERROR(iree_vm_context_create_with_modules(
      instance, IREE_VM_CONTEXT_FLAG_NONE, IREE_ARRAYSIZE(modules), modules, host, &context));
  iree_vm_module_release(hal);
  iree_vm_module_release(model);
  iree_vm_function_t function;
  IREE_RETURN_IF_ERROR(iree_vm_context_resolve_function(context, IREE_SV("q8.project"), &function));
  iree_vm_list_t *inputs = NULL, *outputs = NULL;
  IREE_RETURN_IF_ERROR(iree_vm_list_create(iree_vm_make_undefined_type_def(), 2, host, &inputs));
  IREE_RETURN_IF_ERROR(push_input(allocator, inputs, weights_data, sizeof(weights_data)));
  IREE_RETURN_IF_ERROR(push_input(allocator, inputs, activation_data, sizeof(activation_data)));
  IREE_RETURN_IF_ERROR(iree_vm_list_create(iree_vm_make_undefined_type_def(), 1, host, &outputs));
  uart_text("IREE_VM_INVOKE q8.project\n");
  IREE_RETURN_IF_ERROR(iree_vm_invoke(context, function, IREE_VM_INVOCATION_FLAG_NONE,
                                     NULL, inputs, outputs, host));
  iree_hal_buffer_view_t *view = iree_vm_list_get_buffer_view_assign(outputs, 0);
  iree_status_t status = view && iree_hal_buffer_view_element_type(view) == IREE_HAL_ELEMENT_TYPE_FLOAT_32 &&
                                 iree_hal_buffer_view_byte_length(view) == 32 * sizeof(*output)
                             ? iree_hal_buffer_map_read(iree_hal_buffer_view_buffer(view), 0,
                                                       output, 32 * sizeof(*output))
                             : iree_make_status(IREE_STATUS_FAILED_PRECONDITION, "expected 32 FP32 values");
  iree_vm_list_release(outputs);
  iree_vm_list_release(inputs);
  iree_vm_context_release(context);
  iree_hal_device_release(device);
  iree_hal_allocator_release(allocator);
  iree_vm_instance_release(instance);
  return status;
}

int run(void) {
  uint32_t output[32];
  iree_status_t status = project(output);
  if (!iree_status_is_ok(status)) {
    uart_text("IREE_STATUS ");
    uart_hex(iree_status_code(status), 2);
    uart_text("\n");
    iree_status_fprint(stderr, status);
    iree_status_free(status);
    return 1;
  }
  uart_text("IREE_FP32_BITS");
  for (size_t i = 0; i < IREE_ARRAYSIZE(output); ++i) {
    uart_text(" ");
    uart_hex(output[i], 8);
  }
  uart_text("\n");
  return 0;
}
