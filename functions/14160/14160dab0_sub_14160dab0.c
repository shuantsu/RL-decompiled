/* sub_14160dab0 @ 0x14160dab0
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to virtual bool AK::WriteBytesCount::Reserve(int)
 * tail calls:
 *   virtual bool AK::WriteBytesCount::Reserve(int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 7, class_142052988 slot 7
 * vtable slots:
 *   slot 7 of 0x142051230 vtable_142051230 [code]
 *   slot 7 of 0x142052988 vtable_142052988 [code]
 * interface:
 *   signature: i8@rax sub_14160dab0()  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160dab0 sub_14160dab0 (5 bytes)
// likely: the result (heuristic)
int8_t sub_14160dab0(void)
{
    return AK__WriteBytesCount__Reserve();
}
