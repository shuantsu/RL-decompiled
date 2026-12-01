/* bool AK::MemoryMgr::IsInitialized(void) @ 0x141087d30
 * name: ?IsInitialized@MemoryMgr@AK@@YA_NXZ (symbol); C name AK__MemoryMgr__IsInitialized
 * 8 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518e58 g_142518e58 read 1
 * interface:
 *   signature: i8@rax AK__MemoryMgr__IsInitialized()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141087d30 AK__MemoryMgr__IsInitialized (8 bytes)
// likely: the result (heuristic)
int8_t AK__MemoryMgr__IsInitialized(void)
{
    return *(uint8_t *)&g_142518e58;
}
