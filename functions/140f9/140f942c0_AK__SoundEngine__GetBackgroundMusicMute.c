/* bool AK::SoundEngine::GetBackgroundMusicMute(void) @ 0x140f942c0
 * name: ?GetBackgroundMusicMute@SoundEngine@AK@@YA_NXZ (symbol); C name AK__SoundEngine__GetBackgroundMusicMute
 * 5 bytes, 1 blocks, 1 instructions; found by Export (High confidence); state ok
 * thunk: jumps to sub_140fbca20
 * tail calls:
 *   sub_140fbca20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__GetBackgroundMusicMute()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f942c0 AK__SoundEngine__GetBackgroundMusicMute (5 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__GetBackgroundMusicMute(void)
{
    sub_140fbca20(); return;
}
