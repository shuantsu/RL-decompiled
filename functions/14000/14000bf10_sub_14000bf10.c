/* sub_14000bf10 @ 0x14000bf10
 * 78 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14000bf34 sub_1412ba4a0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14239dfa8 g_14239dfa8 arg
 *   0x14239e038 g_14239e038 read 8
 * interface:
 *   signature: void sub_14000bf10(i64 a0@rcx (likely), i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14000bf10 sub_14000bf10 (78 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_14000bf10(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_1412ba4a0(&g_14239dfa8, 18);
    ((fn_t)*(uint64_u *)&g_14239e038)(a1, a2, a3, a4) /* likely */; return;
}
