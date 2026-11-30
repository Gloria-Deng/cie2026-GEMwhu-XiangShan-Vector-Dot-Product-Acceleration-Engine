cmake_minimum_required(VERSION 3.26)
project(gemwhu_iree_projection LANGUAGES C CXX ASM)
include(CheckCSourceCompiles)
add_subdirectory("${IREE_SOURCE}" iree EXCLUDE_FROM_ALL)

add_executable(projection-rtl boot.S platform.c projection.c)
set_target_properties(projection-rtl PROPERTIES SUFFIX ".elf")
target_compile_definitions(projection-rtl PRIVATE
    "MODEL_PATH=\"${MODEL_PATH}\""
    "WEIGHTS_PATH=\"${WEIGHTS_PATH}\""
    "ACTIVATION_PATH=\"${ACTIVATION_PATH}\"")
set_property(SOURCE boot.S PROPERTY OBJECT_DEPENDS
    "${MODEL_PATH};${WEIGHTS_PATH};${ACTIVATION_PATH}")
target_link_options(projection-rtl PRIVATE -nostartfiles --specs=nosys.specs
    -Wl,--gc-sections "-T${CMAKE_CURRENT_SOURCE_DIR}/link.ld")
set_property(TARGET projection-rtl APPEND PROPERTY LINK_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/link.ld")
target_link_libraries(projection-rtl PRIVATE
    iree::base iree::hal iree::hal::drivers::local_sync::sync_driver
    iree::hal::local::loaders::embedded_elf_loader
    iree::modules::hal iree::vm iree::vm::bytecode::module)
