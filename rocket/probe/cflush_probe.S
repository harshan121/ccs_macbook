# R25 A5 probe: does this BigRocket build implement Rocket's custom CFLUSH.D.L1 (0xFC000073) and CDISCARD.D.L1 (0xFC200073)?
# Markers to the MMIO monitor: C0DE0001 before, C0DE0002 after cflush, C0DE0003 after cdiscard; a trap prints mcause and mepc instead.
  .section .text.start
  .globl _start
_start:
  la t0, trap
  csrw mtvec, t0
  li t1, 0xf0000000
  li t2, 0xC0DE0001
  sd t2, 0(t1)
  la t3, buf
  li t2, 0x1234
  sd t2, 0(t3)
  .word 0xFC000073
  li t2, 0xC0DE0002
  sd t2, 0(t1)
  .word 0xFC200073
  li t2, 0xC0DE0003
  sd t2, 0(t1)
  li t2, 0xD0E0D0E0D0E0D0E0
  sd t2, 0(t1)
1: j 1b
  .align 4
trap:
  csrr t2, mcause
  sd t2, 0(t1)
  csrr t2, mepc
  sd t2, 0(t1)
  li t2, 0xD0E0D0E0D0E0D0E0
  sd t2, 0(t1)
2: j 2b
  .data
  .align 6
buf: .dword 0
