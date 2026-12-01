/* sub_141492790 @ 0x141492790
 * 56 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414927a2 sub_14148ead0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141492790(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141492790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141492790_0) == 332, "");

// 0x141492790 sub_141492790 (56 bytes)
// likely: the result (heuristic)
void *sub_141492790(struct s_141492790_0 *a1)
{
    if ((a1->f0x14b_8 & 3) == 0) {
        return (void *)a1 + 176;
    }
    sub_14148ead0(a1);
    a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    return (void *)a1 + 176;
}
