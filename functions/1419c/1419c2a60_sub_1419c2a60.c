/* sub_1419c2a60 @ 0x1419c2a60
 * 12 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419c2a60()  [parameters proven; result proven]
 *   summary: reads {}; writes {}; preserves {rax, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419c2a60 sub_1419c2a60 (12 bytes)
void sub_1419c2a60(void)
{
    AK__TempAlloc__DumpTempAllocsToFile(); return;
}
