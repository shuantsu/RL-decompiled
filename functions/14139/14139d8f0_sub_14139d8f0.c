/* sub_14139d8f0 @ 0x14139d8f0
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d6d8 slot 7, class_142016bc0 slot 7
 * vtable slots:
 *   slot 7 of 0x14200d6d8 vtable_14200d6d8 [code]
 *   slot 7 of 0x142016bc0 vtable_142016bc0 [code]
 * interface:
 *   signature: void sub_14139d8f0()  [parameters proven; result proven]
 *   summary: reads {}; writes {}; preserves {rax, rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14139d8f0 sub_14139d8f0 (8 bytes)
void sub_14139d8f0(void)
{
    AK__TempAlloc__DumpTempAllocsToFile(); return;
}
