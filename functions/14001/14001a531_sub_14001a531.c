/* sub_14001a531 @ 0x14001a531
 * 16 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14001a531()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001a531 sub_14001a531 (16 bytes)
// likely: that there is no result (heuristic)
void sub_14001a531(void)
{
    uint64_t rax; // = rax at entry
    void *rdi; // = rdi at entry

    *(uint32_u *)0x966c9d9e76596474 = rax;
    ((fn_t)*(uint64_u *)((uint64_t)rdi + 0x3461ea48))() /* likely */; return;
}
