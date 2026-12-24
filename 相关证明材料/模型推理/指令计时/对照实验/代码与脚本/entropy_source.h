// See LICENSE for license details.

#ifndef _RISCV_ENTROPY_SOURCE_H
#define _RISCV_ENTROPY_SOURCE_H

#include <fstream>
#include <iostream>

#include "common.h"

class entropy_source {

public:

  
  static const uint32_t OPST_BIST = 0x0 << 30;
  static const uint32_t OPST_WAIT = 0x1 << 30;
  static const uint32_t OPST_ES16 = 0x2 << 30;
  static const uint32_t OPST_DEAD = 0x3 << 30;

  
  void reset() {
    
    
  }

  
  void set_seed(reg_t UNUSED val) {
    
    
  }

  
  reg_t get_seed() {

    uint32_t result  = 0;

    
    uint32_t return_status = OPST_ES16;

    if (return_status == OPST_ES16) {

      
      uint16_t entropy = this -> get_two_random_bytes();
      result |= entropy;

    } else if (return_status == OPST_BIST) {

      
    } else if (return_status == OPST_WAIT) {

      
    } else if (return_status == OPST_DEAD) {

      
    } else {

      
    }

    
    result |= return_status;

    
    return (reg_t)result;
  }

  
  std::string randomness_source = "/dev/urandom";

  
  uint16_t get_two_random_bytes() {

    std::ifstream fh(this -> randomness_source, std::ios::binary);

    if (fh.is_open()) {

      uint16_t random_bytes;

      fh.read((char*)(&random_bytes), 2);

      fh.close();

      return random_bytes;

    } else {

      fprintf(stderr, "Could not open randomness source file:\n\t");
      fprintf(stderr, "%s", randomness_source.c_str());
      abort();

    }

  }

};

#endif
