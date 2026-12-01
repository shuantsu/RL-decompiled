/* class AK::StreamMgr::IAkFileLocationResolver* AK::StreamMgr::GetFileLocationResolver(void) @ 0x1410a4820
 * name: ?GetFileLocationResolver@StreamMgr@AK@@YAPEAVIAkFileLocationResolver@12@XZ (symbol); C name AK__StreamMgr__GetFileLocationResolver
 * 8 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519c48 g_142519c48 read 8
 * interface:
 *   signature: i64@rax AK__StreamMgr__GetFileLocationResolver()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410a4820 AK__StreamMgr__GetFileLocationResolver (8 bytes)
// likely: the result (heuristic)
void *AK__StreamMgr__GetFileLocationResolver(void)
{
    return *(ptr_u *)&g_142519c48;
}
