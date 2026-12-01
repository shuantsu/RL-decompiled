/* sub_14129c390 @ 0x14129c390
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129c395 __chkstk
 * tail calls:
 *   s2i_ASN1_INTEGER
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14129c390(i8 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129c390 sub_14129c390 (25 bytes)
// likely: that there is no result (heuristic)
void sub_14129c390(uint64_t a1, uint64_t a2, void *a3)
{
    __chkstk();
    s2i_ASN1_INTEGER(a1, a3); return;
}
