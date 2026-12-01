/* sub_1419d6cd0 @ 0x1419d6cd0
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1401d6e40; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_141d22410::class_141d22410
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422de9c0 g_1422de9c0 arg
 * interface:
 *   signature: void sub_1419d6cd0()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419d6cd0 sub_1419d6cd0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419d6cd0(void)
{
    class_141d22410__ctor((struct class_141d22410 *)&g_1422de9c0); return;
}
