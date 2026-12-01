/* enum AKRESULT AK::SoundEngine::RegisterAudioDeviceStatusCallback(void (*)(class AK::IAkGlobalPluginContext*, unsigned int, unsigned int, enum AK::AkAudioDeviceEvent, enum AKRESULT)) @ 0x140f99e30
 * name: ?RegisterAudioDeviceStatusCallback@SoundEngine@AK@@YA?AW4AKRESULT@@P6AXPEAVIAkGlobalPluginContext@2@IIW4AkAudioDeviceEvent@2@W43@@Z@Z (symbol); C name AK__SoundEngine__RegisterAudioDeviceStatusCallback
 * 13 bytes, 1 blocks, 3 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425184e0 g_1425184e0 write 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__RegisterAudioDeviceStatusCallback(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f99e30 AK__SoundEngine__RegisterAudioDeviceStatusCallback (13 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__RegisterAudioDeviceStatusCallback(uint64_t a1)
{
    *(uint64_u *)&g_1425184e0 = a1;
    return 1;
}
