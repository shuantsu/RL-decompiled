/* unsigned int AK::SoundEngine::GetSampleRate(void) @ 0x140f953a0
 * name: ?GetSampleRate@SoundEngine@AK@@YAIXZ (symbol); C name AK__SoundEngine__GetSampleRate
 * 7 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * class: class_141f17088 (slot 4, overrides _purecall) [likely]
 * class: class_141f17088 (slot 32, introduced)
 * vtable slots:
 *   slot 4 of 0x141f17088 vtable_141f17088 [code]
 *   slot 32 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i32@rax AK__SoundEngine__GetSampleRate()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f953a0 AK__SoundEngine__GetSampleRate (7 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__GetSampleRate(void)
{
    return *(uint32_u *)&g_14238fe74;
}
