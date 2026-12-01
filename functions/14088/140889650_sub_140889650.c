/* sub_140889650 @ 0x140889650
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 * tail calls:
 *   virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140889650()  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140889650 sub_140889650 (5 bytes)
// likely: the result (heuristic)
int32_t sub_140889650(void)
{
    return AK__WriteBytesCount__Bytes();
}
