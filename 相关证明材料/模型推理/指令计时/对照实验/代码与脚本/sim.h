// See LICENSE for license details.

#ifndef _RISCV_SIM_H
#define _RISCV_SIM_H

#include "cfg.h"
#include "debug_module.h"
#include "devices.h"
#include "common.h"
#include "log_file.h"
#include "processor.h"
#include "simif.h"

#include <fesvr/htif.h>
#include <vector>
#include <map>
#include <unordered_map>
#include <string>
#include <memory>
#include <sys/types.h>
#include <optional>

class mmu_t;
class remote_bitbang_t;
class socketif_t;

using device_factory_sargs_t = std::pair<const device_factory_t*, std::vector<std::string>>;

class sim_t : public htif_t, public simif_t
{
public:
  sim_t(const cfg_t *cfg, bool halted,
        std::vector<std::pair<reg_t, abstract_mem_t*>> mems,
        const std::vector<device_factory_sargs_t>& plugin_device_factories,
        const bool dtb_discovery,
        const std::vector<std::string>& args,
        const std::optional<debug_module_config_t> &dm_config, const char *log_path,
        bool dtb_enabled, const char *dtb_file,
        bool socket_enabled,
        FILE *cmd_file, 
        std::optional<unsigned long long> instruction_limit);
  ~sim_t() override;

  int run();
  void set_debug(bool value);
  void set_histogram(bool value);
  void add_device(reg_t addr, std::shared_ptr<abstract_device_t> dev);

  
  void configure_log(bool enable_log, bool enable_commitlog);

  void set_procs_debug(bool value);
  void set_remote_bitbang(remote_bitbang_t* remote_bitbang) {
    this->remote_bitbang = remote_bitbang;
  }
  const char* get_dts();
  processor_t* get_core(size_t i) { return procs.at(i); }
  abstract_interrupt_controller_t* get_intctrl() const {
    if (aplic_s)
      return aplic_s.get();
    assert(plic.get());
    return plic.get();
  }
  const cfg_t &get_cfg() const override { return *cfg; }
  bool is_debug_module_access(reg_t paddr, size_t len) override;

  const std::map<size_t, processor_t*>& get_harts() const override { return harts; }
  const bus_t& get_bus() const {  return bus;}

  
  void proc_reset(unsigned id) override;

  static const size_t INTERLEAVE = 5000;
  static const size_t INSNS_PER_RTC_TICK = 100; 
  static const size_t CPU_HZ = 1000000000; 
  static const int RBB_PARKED_WAIT_MS = 10;

  std::shared_ptr<aplic_m_t> aplic_m;
  std::shared_ptr<aplic_s_t> aplic_s;
private:
  const cfg_t * const cfg;
  std::vector<std::pair<reg_t, abstract_mem_t*>> mems;
  std::vector<processor_t*> procs;
  std::map<size_t, processor_t*> harts;
  std::unordered_map<reg_t, char*> addr_to_mem_cache;
  std::pair<reg_t, reg_t> initrd_range;
  std::string dts;
  std::string dtb;
  bool dtb_discovery;
  bool dtb_enabled;
  std::vector<std::shared_ptr<abstract_device_t>> devices;
  std::shared_ptr<clint_t> clint;
  std::shared_ptr<plic_t> plic;
  bus_t bus;
  log_file_t log_file;

  FILE *cmd_file; 

  std::optional<unsigned long long> instruction_limit;

  socketif_t *socketif;
  std::ostream sout_; 

  processor_t* get_core(const std::string& i);
  void step(size_t n); 
  size_t current_step;
  size_t current_proc;
  bool debug;
  bool histogram_enabled; 
  bool log;
  remote_bitbang_t* remote_bitbang;
  std::optional<std::function<void()>> next_interactive_action;

  
  char* addr_to_mem(reg_t paddr) override;

  
  bool mmio_load(reg_t paddr, size_t len, uint8_t* bytes) override;
  bool mmio_store(reg_t paddr, size_t len, const uint8_t* bytes) override;
  void set_rom();
  void set_pc_to_entry_point();

  const char* get_symbol(uint64_t paddr) override;

  
  void interactive();

  
  void interactive_help(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_quit(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_run(const std::string& cmd, const std::vector<std::string>& args, bool noisy);
  void interactive_run_noisy(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_run_silent(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_vreg(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_reg(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_freg(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_fregh(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_fregs(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_fregd(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_pc(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_insn(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_priv(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_mem(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_str(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_dumpmems(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_mtime(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_mtimecmp(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_until(const std::string& cmd, const std::vector<std::string>& args, bool noisy);
  void interactive_until_silent(const std::string& cmd, const std::vector<std::string>& args);
  void interactive_until_noisy(const std::string& cmd, const std::vector<std::string>& args);
  reg_t get_reg(const std::vector<std::string>& args);
  freg_t get_freg(const std::vector<std::string>& args, int size);
  reg_t get_mem(const std::vector<std::string>& args);
  reg_t get_pc(const std::vector<std::string>& args);
  reg_t get_insn(const std::vector<std::string>& args);

  friend class processor_t;
  friend class mmu_t;

  
  void reset() override;
  void idle() override;
  void read_chunk(addr_t taddr, size_t len, void* dst) override;
  void write_chunk(addr_t taddr, size_t len, const void* src) override;
  size_t chunk_align() override { return 8; }
  size_t chunk_max_size() override { return 8; }
  endianness_t get_target_endianness() const override;

public:
  
  
  std::optional<debug_module_t> debug_module;
};

extern volatile bool ctrlc_pressed;

#endif
