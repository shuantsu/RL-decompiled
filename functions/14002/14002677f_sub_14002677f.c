/* sub_14002677f @ 0x14002677f
 * 6 bytes, 1 blocks, 1 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14002677f()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002677f sub_14002677f (6 bytes)
// likely: that there is no result (heuristic)
void sub_14002677f(void)
{
    void *rax; // = rax at entry

    ((fn_t)*(uint64_u *)((uint64_t)rax + 0x3d778f22))() /* likely */; return;
}
