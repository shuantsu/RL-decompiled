/* sub_14036cec0 @ 0x14036cec0
 * 151 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036ceed sub_140324820
 *   0x14036cefd sub_1402d3ad0
 *   0x14036cf0f sub_140324820
 *   0x14036cf24 sub_140324820
 *   0x14036cf3a sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14036cec0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036cec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036cec0_0) == 140, "");

// 0x14036cec0 sub_14036cec0 (151 bytes)
// likely: the result (heuristic)
struct s_14036cec0_0 *sub_14036cec0(struct s_14036cec0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3;

    a1->f0x88_32 = 0;
    v1 = a1->f0x80_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x80_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 64);
    a1->f0x38_64 = 0;
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x30_64 = 0;
    }
    a1->f0x8_64 = 0;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x0_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
