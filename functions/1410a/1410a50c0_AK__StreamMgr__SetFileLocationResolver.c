/* void AK::StreamMgr::SetFileLocationResolver(class AK::StreamMgr::IAkFileLocationResolver*) @ 0x1410a50c0
 * name: ?SetFileLocationResolver@StreamMgr@AK@@YAXPEAVIAkFileLocationResolver@12@@Z (symbol); C name AK__StreamMgr__SetFileLocationResolver
 * 8 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519c48 g_142519c48 write 8
 * interface:
 *   signature: void AK__StreamMgr__SetFileLocationResolver(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410a50c0 AK__StreamMgr__SetFileLocationResolver (8 bytes)
void AK__StreamMgr__SetFileLocationResolver(uint64_t a1)
{
    *(uint64_u *)&g_142519c48 = a1;
    return;
}
