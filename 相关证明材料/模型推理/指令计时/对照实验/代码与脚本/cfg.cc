// See LICENSE for license details.

#include "config.h"
#include "cfg.h"
#include "mmu.h"
#include "decode.h"
#include "encoding.h"
#include "platform.h"

mem_cfg_t::mem_cfg_t(reg_t base, reg_t size) : base(base), size(size)
{
  assert(mem_cfg_t::check_if_supported(base, size));
}

bool mem_cfg_t::check_if_supported(reg_t base, reg_t size)
{
  
  
  return (size % PGSIZE == 0) &&
         (base % PGSIZE == 0) &&
         (size_t(size) == size) &&
         (size > 0) &&
         ((base + size > base) || (base + size == 0));
}

cfg_t::cfg_t()
{
  
  initrd_bounds    = std::make_pair((reg_t)0, (reg_t)0);
  bootargs         = nullptr;
  isa              = DEFAULT_ISA;
  priv             = DEFAULT_PRIV;
  endianness       = endianness_little;
  pmpregions       = 16;
  pmpgranularity   = (1 << PMP_SHIFT);
  mem_layout       = std::vector<mem_cfg_t>({mem_cfg_t(reg_t(DRAM_BASE), (size_t)2048 << 20)});
  hartids          = std::vector<size_t>({0});
  explicit_hartids = false;
  real_time_clint  = false;
  wfi_as_nop       = false;
  trigger_count    = 4;
  mcontrol6_napot_maskmax = 0;
  cache_blocksz    = 64;
}

void start_pc_t::set_global(reg_t pc)
{
  global_pc = pc;
}

void start_pc_t::set_override(size_t hart_id, reg_t pc)
{
  hart_pcs[hart_id] = pc;
}

std::optional<reg_t> start_pc_t::get(size_t hart_id) const
{
  auto it = hart_pcs.find(hart_id);

  if (it != hart_pcs.end()) {
    return it->second;
  } else {
    return global_pc;
  }
}
