/* bool AK::SoundEngine::IsPluginRegistered(enum AkPluginType, unsigned int, unsigned int) @ 0x140f95b70
 * name: ?IsPluginRegistered@SoundEngine@AK@@YA_NW4AkPluginType@@II@Z (symbol); C name AK__SoundEngine__IsPluginRegistered
 * 22 bytes, 1 blocks, 6 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140f95ae0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__IsPluginRegistered(i32 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f95b70 AK__SoundEngine__IsPluginRegistered (22 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__IsPluginRegistered(uint32_t a1, uint32_t a2, uint32_t a3)
{
    sub_140f95ae0((a1 & 0xf) + (((a3 << 12) + a2) << 4)); return;
}
