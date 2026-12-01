/* void AK::MemoryMgr::GetGlobalStats(struct AK::MemoryMgr::GlobalStats&) @ 0x1402d3630
 * name: ?GetGlobalStats@MemoryMgr@AK@@YAXAEAUGlobalStats@12@@Z (symbol); C name AK__MemoryMgr__GetGlobalStats
 * 11 bytes, 1 blocks, 4 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 AK__MemoryMgr__GetGlobalStats(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402d3630 AK__MemoryMgr__GetGlobalStats (11 bytes)
// likely: the result (heuristic)
float AK__MemoryMgr__GetGlobalStats(void *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(a1 + 16) = 0;
    return 0.0f;
}
