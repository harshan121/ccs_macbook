  .section .text.start
  .globl _start
_start:
  li sp, 0x80300000
  call main
  j 1f
1: j 1b
