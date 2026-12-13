/* R24 bare-metal Rocket harness: runs the kernel twice (cold, warm), reads mcycle/minstret around each run, writes results to the uncached
   MMIO port (0xf0000000), then the magic word that ends the simulation (monitor in the isolated SimAXIMem copy). */
#include <stdint.h>
extern int kmain(void); extern int64_t out[];
#ifndef NOUT
#define NOUT 32
#endif
static inline uint64_t rd_cycle(void) { uint64_t x; asm volatile("csrr %0, mcycle" : "=r"(x)); return x; }
static inline uint64_t rd_inst(void) { uint64_t x; asm volatile("csrr %0, minstret" : "=r"(x)); return x; }
int main(void) {
  volatile uint64_t *mm = (volatile uint64_t *)0xf0000000UL; uint64_t c0, c1, i0, i1, c2, c3, i2, i3;
  c0 = rd_cycle(); i0 = rd_inst(); kmain(); c1 = rd_cycle(); i1 = rd_inst();
  c2 = rd_cycle(); i2 = rd_inst(); kmain(); c3 = rd_cycle(); i3 = rd_inst();
  mm[0] = 0x5232345253540000ULL; mm[1] = c1 - c0; mm[2] = i1 - i0; mm[3] = c3 - c2; mm[4] = i3 - i2;
  for (int k = 0; k < NOUT; k++) mm[5 + k] = (uint64_t)out[k];
  mm[5 + NOUT] = 0xD0E0D0E0D0E0D0E0ULL; for (;;) ; }
