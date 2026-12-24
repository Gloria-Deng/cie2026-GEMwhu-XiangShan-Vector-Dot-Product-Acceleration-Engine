// Included from Spike's instruction template. This run has one hart.
#pragma once
#include <cstdio>
#include <cstdlib>
#include <cstdint>
struct gemwhu_stats {
  unsigned long count=0,rd_w=0,rd_x=0;
  std::FILE *stream=nullptr;
  gemwhu_stats(){
    if (auto path=std::getenv("GEMWHU_SPIKE_WORDS")) stream=std::fopen(path,"wb");
  }
};
inline gemwhu_stats& gemwhu_counters() {
  static gemwhu_stats stats;
  return stats;
}
