/* sub_1419c4e60 @ 0x1419c4e60
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14019ee60; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_141bf1660::~class_141bf1660
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c2808 g_1422c2808 arg
 * interface:
 *   signature: void sub_1419c4e60()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419c4e60 sub_1419c4e60 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419c4e60(void)
{
    class_141bf1660__dtor((struct class_141bf1660 *)&g_1422c2808); return;
}
