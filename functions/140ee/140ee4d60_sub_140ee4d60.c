/* sub_140ee4d60 @ 0x140ee4d60
 * 262 bytes, 11 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee4da1 sub_140f7ce70
 *   0x140ee4dbc sub_140f7dca0
 *   0x140ee4ddf sub_140f7dca0
 *   0x140ee4df2 memcpy (import)
 *   0x140ee4e18 sub_140f7ce70
 *   0x140ee4e33 sub_140f7dca0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee4d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee4d60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4d60_0) == 80, "");

// 0x140ee4d60 sub_140ee4d60 (262 bytes)
// likely: the result (heuristic)
void *sub_140ee4d60(struct s_140ee4d60_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    if (a1->f0x48_64 <= 3) {
        a1->f0x48_64 = 4;
    }
    sub_140f7ce70(a1, (uint32_t)~(a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32 + a4) & 3);
    if (a1->f0x30_64 == a1->f0x38_64) {
        sub_140f7dca0(a1, 1);
    }
    a1->f0x30_64 = a1->f0x30_64 - 1;
    *(uint8_t *)a1->f0x30_64 = 0;
    if (a4 > a1->f0x30_64 - a1->f0x38_64) {
        sub_140f7dca0(a1, a4);
    }
    a1->f0x30_64 = a1->f0x30_64 - a4;
    memcpy(a1->f0x30_64, a3, a4) /* likely */;
    if (a1->f0x48_64 <= 3) {
        a1->f0x48_64 = 4;
    }
    sub_140f7ce70(a1, (uint32_t)-(uint64_t)(a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32) & 3);
    if (a1->f0x30_64 - a1->f0x38_64 <= 3) {
        sub_140f7dca0(a1, 4);
    }
    a1->f0x30_64 = a1->f0x30_64 - 4;
    *(uint32_u *)a1->f0x30_64 = a4;
    *(uint32_u *)a2 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    return a2;
}
