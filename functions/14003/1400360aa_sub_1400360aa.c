/* sub_1400360aa @ 0x1400360aa
 * 10 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400360aa()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdx, rsi, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, rsi, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400360aa sub_1400360aa (10 bytes)
// likely: that there is no result (heuristic)
void sub_1400360aa(void)
{
    uint64_t rax; // = rax at entry
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry

    *(uint32_u *)rdi = *(uint32_u *)rsi;
    ((fn_t)*(uint64_u *)((uint64_t)rdi + 0x9065164))((uint32_t)rax) /* likely */; return;
}
