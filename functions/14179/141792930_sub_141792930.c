/* sub_141792930 @ 0x141792930
 * 47 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141792941 sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141792930(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141792930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792930_0) == 12, "");

// 0x141792930 sub_141792930 (47 bytes)
// likely: the result (heuristic)
int32_t sub_141792930(struct s_141792930_0 *a1)
{
    if (a1->f0x0_64 == 0) {
        a1->f0x8_32 = 0;
        return 0;
    }
    sub_14038f780();
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return 0;
}
