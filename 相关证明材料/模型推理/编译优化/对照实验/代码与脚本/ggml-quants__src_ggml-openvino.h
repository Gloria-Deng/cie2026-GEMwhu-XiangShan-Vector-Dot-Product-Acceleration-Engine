#pragma once
#include "ggml-openvino-extra.h"  
#include "ggml.h"

#include <openvino/core/node_output.hpp>
#include <openvino/op/constant.hpp>
#include <openvino/runtime/tensor.hpp>

static constexpr size_t GGML_QUANTIZATION_GROUP_SIZE = 32;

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
                                       
                                       
