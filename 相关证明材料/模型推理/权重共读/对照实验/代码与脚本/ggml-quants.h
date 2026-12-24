#pragma once
#include "ggml-openvino-extra.h"  
#include "ggml.h"

#include <openvino/core/node_output.hpp>
#include <openvino/op/constant.hpp>
#include <openvino/runtime/tensor.hpp>

static constexpr size_t GGML_QUANTIZATION_GROUP_SIZE = 32;

inline const char * extra_quant_type_name(ExtraQuantType t) {
    switch (t) {
    case ExtraQuantType::F16:
        return "F16";
    case ExtraQuantType::Q4_0_C:
        return "Q4_0_C";
    case ExtraQuantType::Q4_0_128:
        return "Q4_0_128";
    case ExtraQuantType::Q8_0_C:
        return "Q8_0_C";
    case ExtraQuantType::Q8_0_32:
        return "Q8_0_32";
    case ExtraQuantType::Q8_1_C:
        return "Q8_1_C";
    case ExtraQuantType::Q4_0_64:
        return "Q4_0_64";
    case ExtraQuantType::Q4_1_64:
        return "Q4_1_64";
    default:
        return "unknown";
    }
}

struct OvWeight {
    std::shared_ptr<ov::Node> weight_node;
    ggml_openvino_extracted_layout layout;  
    ov::Tensor weights;
    ov::Tensor scales;
    ov::Tensor zp;

    bool is_quantized() const { return layout.scales_size > 0; }
};

OvWeight process_weight_tensor(
    const ggml_tensor * tensor,
    const void * data,                 
    void * output_base_ptr = nullptr,  
    bool use_bias = false);            
                                       
                                       
