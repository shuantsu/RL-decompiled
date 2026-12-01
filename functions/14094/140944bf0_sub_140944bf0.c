/* sub_140944bf0 @ 0x140944bf0
 * 154 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140944c12 sub_140324820
 *   0x140944c31 sub_140324820
 *   0x140944c4a sub_140324820
 *   0x140944c60 sub_140324820
 *   0x140944c76 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140944bf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140944bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[48];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944bf0_0) == 200, "");

// 0x140944bf0 sub_140944bf0 (154 bytes)
// likely: that there is no result (heuristic)
void sub_140944bf0(struct s_140944bf0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    a1->f0xc0_64 = 0;
    v1 = a1->f0xb8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xb8_64 = 0;
    }
    a1->f0xa0_64 = 0;
    v2 = a1->f0x98_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x98_64 = 0;
    }
    a1->f0x60_64 = 0;
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x58_64 = 0;
    }
    a1->f0x50_64 = 0;
    v4 = a1->f0x48_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x48_64 = 0;
    }
    a1->f0x38_64 = 0;
    v5 = a1->f0x30_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x30_64 = 0;
    }
    return;
}
