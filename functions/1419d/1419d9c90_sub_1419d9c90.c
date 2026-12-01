/* sub_1419d9c90 @ 0x1419d9c90
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1401dcd40; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_141d27300::class_141d27300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422f6e88 g_1422f6e88 arg
 * interface:
 *   signature: void sub_1419d9c90()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419d9c90 sub_1419d9c90 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419d9c90(void)
{
    class_141d27300__ctor((struct class_141d27300 *)&g_1422f6e88); return;
}
