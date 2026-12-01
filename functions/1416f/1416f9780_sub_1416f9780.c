/* sub_1416f9780 @ 0x1416f9780
 * 23 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f978b sub_1416f69d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142064740 "Schannel"
 * interface:
 *   signature: void sub_1416f9780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f9780 sub_1416f9780 (23 bytes)
// likely: that there is no result (heuristic)
void sub_1416f9780(uint64_t a1, uint64_t a2)
{
    sub_1416f69d0(a1, a2, "Schannel") /* likely */;
    return;
}
