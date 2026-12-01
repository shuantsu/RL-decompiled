/* sub_141329d70 @ 0x141329d70
 * 32 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141329d75 __chkstk
 * tail calls:
 *   sub_14134a160
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141feffd0 g_141feffd0 arg
 * interface:
 *   signature: void sub_141329d70(i64 a0@rcx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141329d70 sub_141329d70 (32 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_141329d70(uint64_t a1)
{
    __chkstk();
    sub_14134a160(&g_141feffd0, a1) /* likely */; return;
}
