/* sub_14036c820 @ 0x14036c820
 * 93 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036c82d sub_140414bb0
 *   0x14036c83b sub_1417096b8
 *   0x14036c845 sub_140414bb0
 *   0x14036c853 sub_1417096b8
 *   0x14036c86a sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14036c820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036c820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c820_0) == 112, "");

// 0x14036c820 sub_14036c820 (93 bytes)
// likely: that there is no result (heuristic)
void sub_14036c820(struct s_14036c820_0 *a1)
{
    uint64_t v1;

    sub_140324820(a1->f0x68_64) /* likely */;
    sub_14038f780();
    sub_140324820(a1->f0x30_64) /* likely */;
    sub_14038f780();
    a1->f0x10_64 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
