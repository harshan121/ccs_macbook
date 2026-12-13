/* R25 A4: SSM command descriptor and completion record. Little-endian, every field naturally aligned, no implicit padding.
   Checked by _Static_assert (C11) here and by the RTL field slicing in ssm_cmd.v (same offsets; tb_cmd checks a packed image). */
#ifndef SSM_DESC_H
#define SSM_DESC_H
#include <stdint.h>
#include <stddef.h>

#define SSM_MAGIC      0x444D5353u   /* "SSMD" */
#define SSM_VERSION    1u
enum ssm_op    { SSM_OP_RUN_WINDOWS = 1, SSM_OP_RESET_STATE = 2 };            /* P2 autonomous descriptor execution; reset only */
enum ssm_flags { SSM_F_RESET_BEFORE = 1u, SSM_F_IRQ = 2u, SSM_F_FLUSH_END = 4u }; /* P3 persistent streaming = RUN_WINDOWS without RESET_BEFORE */
enum ssm_err   { SSM_OK = 0, SSM_E_MAGIC = 1, SSM_E_VERSION = 2, SSM_E_OP = 3, SSM_E_MODEL = 4, SSM_E_HASH = 5, SSM_E_STATE = 6,
                 SSM_E_LEN = 7, SSM_E_ALIGN = 8, SSM_E_RANGE = 9, SSM_E_OVERLAP = 10, SSM_E_CAP = 11, SSM_E_SEQ = 12, SSM_E_RSVD = 13,
                 SSM_E_ABORTED = 14 };

typedef struct ssm_desc {        /* exactly 64 bytes */
  uint32_t magic;                /*  0 */
  uint16_t version;              /*  4 */
  uint8_t  op;                   /*  6 */
  uint8_t  flags;                /*  7 */
  uint16_t model_id;             /*  8 */
  uint16_t state_id;             /* 10 */
  uint32_t seq;                  /* 12  strictly increasing per state_id */
  uint32_t cfg_hash;             /* 16  hash of the frozen numerical contract (S2') */
  uint32_t in_len;               /* 20  input samples (int16 PCM) */
  uint64_t in_addr;              /* 24  8-byte aligned */
  uint64_t out_addr;             /* 32  16-byte aligned; result slots of SSM_SLOT bytes */
  uint64_t status_addr;          /* 40  16-byte aligned completion record */
  uint32_t out_cap;              /* 48  bytes available at out_addr */
  uint32_t win_len;              /* 52  samples per classification window (1..327675) */
  uint64_t reserved;             /* 56  must be 0 */
} ssm_desc_t;

typedef struct ssm_completion {  /* exactly 16 bytes; written LAST, after all result slots */
  uint32_t seq;                  /*  0 */
  uint16_t code;                 /*  4  enum ssm_err */
  uint16_t windows;              /*  6  result slots written */
  uint32_t samples;              /*  8  samples consumed */
  uint32_t valid;                /* 12  1 = record complete (written in the same 64-bit beat as samples) */
} ssm_completion_t;

#define SSM_NCLS        35
#define SSM_RESULT_B    (SSM_NCLS * 4)      /* logical result size: 35 x int32 = 140 bytes */
#define SSM_SLOT        144                 /* allocated slot stride: 140 B rounded up to 16 B; bytes 140..143 written as 0 */

_Static_assert(sizeof(ssm_desc_t) == 64, "descriptor must be 64 bytes");
_Static_assert(offsetof(ssm_desc_t, magic) == 0 && offsetof(ssm_desc_t, version) == 4 && offsetof(ssm_desc_t, op) == 6 &&
               offsetof(ssm_desc_t, flags) == 7 && offsetof(ssm_desc_t, model_id) == 8 && offsetof(ssm_desc_t, state_id) == 10 &&
               offsetof(ssm_desc_t, seq) == 12 && offsetof(ssm_desc_t, cfg_hash) == 16 && offsetof(ssm_desc_t, in_len) == 20 &&
               offsetof(ssm_desc_t, in_addr) == 24 && offsetof(ssm_desc_t, out_addr) == 32 && offsetof(ssm_desc_t, status_addr) == 40 &&
               offsetof(ssm_desc_t, out_cap) == 48 && offsetof(ssm_desc_t, win_len) == 52 && offsetof(ssm_desc_t, reserved) == 56, "offsets");
_Static_assert(sizeof(ssm_completion_t) == 16, "completion must be 16 bytes");
_Static_assert(SSM_RESULT_B == 140 && SSM_SLOT % 16 == 0 && SSM_SLOT >= SSM_RESULT_B, "result size");
#endif
