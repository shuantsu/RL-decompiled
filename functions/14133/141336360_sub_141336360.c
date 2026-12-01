/* sub_141336360 @ 0x141336360
 * 38 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141336365 __chkstk
 * tail calls:
 *   sub_14134a1c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ff0140 g_141ff0140 arg
 * interface:
 *   signature: void sub_141336360(i64 a0@rcx (likely), i32 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141336360 sub_141336360 (38 bytes)
// likely: that there is no result; parameter a1, a2, a3 (heuristic)
void sub_141336360(uint64_t a1, uint32_t a2, uint64_t a3)
{
    __chkstk();
    sub_14134a1c0(&g_141ff0140, a1, a2, a3) /* likely */; return;
}
