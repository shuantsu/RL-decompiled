/* sub_140548430 @ 0x140548430
 * 54 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054843d sub_1402d3400
 *   0x140548453 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140548430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140548430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548430_0) == 24, "");

// 0x140548430 sub_140548430 (54 bytes)
// likely: that there is no result (heuristic)
void sub_140548430(struct s_140548430_0 *a1)
{
    uint64_t v1;

    sub_1402d3400((void *)a1 + 32);
    a1->f0x10_64 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
