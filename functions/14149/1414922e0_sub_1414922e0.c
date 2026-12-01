/* sub_1414922e0 @ 0x1414922e0
 * 43 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414922f2 sub_14148ead0
 * tail calls:
 *   sub_141492310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414922e0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414922e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414922e0_0) == 332, "");

// 0x1414922e0 sub_1414922e0 (43 bytes)
// likely: the result (heuristic)
uint64_t sub_1414922e0(struct s_1414922e0_0 *a1)
{
    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    return sub_141492310(a1);
}
