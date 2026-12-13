#include <stdint.h>
typedef uint64_t u64; typedef int64_t i64; typedef int32_t i32; typedef int8_t i8; typedef uint8_t u8;
static inline u64 popc(u64 x) {            /* SWAR popcount without M: no multiply (Kreacher RV64IC) */
    x = x - ((x >> 1) & 0x5555555555555555ULL); x = (x & 0x3333333333333333ULL) + ((x >> 2) & 0x3333333333333333ULL);
    x = (x + (x >> 4)) & 0x0F0F0F0F0F0F0F0FULL; x += x >> 8; x += x >> 16; x += x >> 32; return x & 0x7F; }
#ifdef USE_ZBB
#undef popc
#define popc(x) ((u64)__builtin_popcountll(x))
#endif
