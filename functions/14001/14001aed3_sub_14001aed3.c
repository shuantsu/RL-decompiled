/* sub_14001aed3 @ 0x14001aed3
 * 8 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x14001aed5 0x15aec1291
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001aed4
 * interface:
 *   signature: void sub_14001aed3()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, rsi, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001aed3 sub_14001aed3 (8 bytes)
// likely: that there is no result (heuristic)
void sub_14001aed3(void)
{
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry

    *(uint8_t *)rdi = *(uint8_t *)rsi;
    __unknown("unlifted fwait");
    sub_15aec1291() /* likely */;
    return;
}
