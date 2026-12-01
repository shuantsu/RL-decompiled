/* sub_141235040 @ 0x141235040
 * 27 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141235045 __chkstk
 * tail calls:
 *   virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141235040()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141235040 sub_141235040 (27 bytes)
// likely: that there is no result (heuristic)
void sub_141235040(void)
{
    __chkstk();
    AK__WriteBytesCount__Bytes(); return;
}
