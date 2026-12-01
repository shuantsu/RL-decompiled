/* sub_1419f5000 @ 0x1419f5000
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141e3f268::vf176; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142510620 g_142510620 arg
 * interface:
 *   signature: void sub_1419f5000()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419f5000 sub_1419f5000 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419f5000(void)
{
    class_141b7b258__dtor((struct class_141b7b258 *)&g_142510620); return;
}
