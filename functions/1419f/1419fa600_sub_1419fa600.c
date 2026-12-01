/* sub_1419fa600 @ 0x1419fa600
 * 30 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of oo2::OodleLZB_CompressFast_Context::OodleLZB_CompressFast_Context; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419fa613 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419fa600()  [parameters proven; result proven]
 *   summary: reads {}; writes {}; preserves {rax, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419fa600 sub_1419fa600 (30 bytes)
void sub_1419fa600(void)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
