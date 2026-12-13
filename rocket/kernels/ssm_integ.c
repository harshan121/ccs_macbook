#include <stdint.h>
#include "ssm_desc.h"
#include "integ_data.h"   /* R25 A5: Rocket drives the SSM accelerator through the descriptor interface */
#define MMIO_AP   ((volatile uint64_t *)0xF0100000UL)   /* input aperture, device view 0x803F0000 */
#define DOORBELL  (*(volatile uint64_t *)0xF0001000UL)
#define STATUS    (*(volatile uint64_t *)0xF0001008UL)
#define OUT_BASE  0x80380000UL
#define ST_BASE   0x80388000UL
int64_t out[40]; static uint32_t run = 0;
static inline uint64_t rd_cycle(void) { uint64_t v; asm volatile("csrr %0, mcycle" : "=r"(v)); return v; }
int main(void) {
  uint64_t c0 = rd_cycle();
  ssm_desc_t d = {0}; d.magic = SSM_MAGIC; d.version = SSM_VERSION; d.op = SSM_OP_RUN_WINDOWS; d.flags = SSM_F_RESET_BEFORE | SSM_F_FLUSH_END;
  d.model_id = 1; d.state_id = 0; d.seq = run + 1; d.cfg_hash = 0x53325031u; d.in_len = T; d.in_addr = 0x803F0040UL;
  d.out_addr = OUT_BASE + 0x400UL * run; d.status_addr = ST_BASE + 64UL * run;   /* one 64-B cache line per record: v1 used 16 B and read a stale cached line */ d.out_cap = 0x400; d.win_len = 16000; d.reserved = 0;
  const uint64_t *dw = (const uint64_t *)&d; for (int i = 0; i < 8; i++) MMIO_AP[i] = dw[i];
  const uint64_t *xw = (const uint64_t *)XIN; for (int i = 0; i < (T + 3) / 4; i++) MMIO_AP[8 + i] = xw[i];
  asm volatile("fence" ::: "memory");
  uint64_t c1 = rd_cycle(); DOORBELL = 0x803F0000UL;
  while ((uint32_t)(STATUS >> 32) < run + 1) ;
  uint64_t c2 = rd_cycle();
  asm volatile("fence" ::: "memory");
  volatile const int32_t *slot = (volatile const int32_t *)(OUT_BASE + 0x400UL * run); volatile const uint64_t *st = (volatile const uint64_t *)(ST_BASE + 64UL * run);
  for (int c = 0; c < SSM_NCLS; c++) out[c] = slot[c];
  out[35] = (int64_t)st[0]; out[36] = (int64_t)st[1]; uint64_t c3 = rd_cycle();
  out[37] = (int64_t)(c1 - c0); out[38] = (int64_t)(c2 - c1); out[39] = (int64_t)(c3 - c2); run++;
  return 0; }
