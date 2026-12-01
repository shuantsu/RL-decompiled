/* sub_1404eac30 @ 0x1404eac30
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 15 of the table of class_142051230 for its subobject at +0x38: adds 0x0 to this, then void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8e7e0 slot 5, class_141cb7550 slot 81, class_141d51d18 slot 84, class_141d6cee8 slot 84, class_141e69688 slot 84
 * vtable slots:
 *   slot 5 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 81 of 0x141cb7550 vtable_141cb7550 [code]
 *   slot 84 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 84 of 0x141d6cee8 vtable_141d6cee8 [code]
 *   slot 84 of 0x141e69688 vtable_141e69688 [code]
 *   slot 15 of 0x142051320 vtable_142051320 [code]
 * interface:
 *   signature: void sub_1404eac30()  [parameters proven; result proven]
 *   summary: reads {}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404eac30 sub_1404eac30 (5 bytes)
void sub_1404eac30(void)
{
    AK__TempAlloc__DumpTempAllocsToFile(); return;
}
