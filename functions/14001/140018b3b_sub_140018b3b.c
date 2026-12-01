/* sub_140018b3b @ 0x140018b3b
 * 4 bytes, 2 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_140018af3
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140018b3b()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, rsi, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, rsi, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140018b3b sub_140018b3b (4 bytes)
// likely: that there is no result (heuristic)
void sub_140018b3b(void)
{
    bool pf; // = pf at entry
    uint64_t rdi; // = rdi at entry

    if (pf) {
        ((fn_t)rdi)() /* likely */; return;
    }
    sub_140018af3(); return;
}
