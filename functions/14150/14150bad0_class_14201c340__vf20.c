/* class_14201c340::vf20 @ 0x14150bad0
 * name: class_14201c340::vf20 (vtable); C name class_14201c340__vf20
 * 7 bytes, 1 blocks, 3 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201c340 (slot 20, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 20 of 0x14201c340 vtable_14201c340 [code]
 * interface:
 *   signature: i8@rax class_14201c340__vf20(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14150bad0 class_14201c340__vf20 (7 bytes)
// likely: the result (heuristic)
int8_t class_14201c340__vf20(uint64_t a1, uint32_t a2)
{
    return a2 != 1;
}
