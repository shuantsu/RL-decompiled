/* sub_1419d8870 @ 0x1419d8870
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1401d95f0; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_141bff430::~class_141bff430
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142501ca0 g_142501ca0 arg
 * interface:
 *   signature: void sub_1419d8870()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419d8870 sub_1419d8870 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419d8870(void)
{
    class_141bff430__dtor((struct class_141bff430 *)&g_142501ca0); return;
}
