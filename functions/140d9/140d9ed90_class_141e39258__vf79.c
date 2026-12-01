/* class_141e39258::vf79 @ 0x140d9ed90
 * name: class_141e39258::vf79 (vtable); C name class_141e39258__vf79
 * 125 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9ed9f sub_140d9c170
 *   0x140d9edb7 sub_140396550
 *   0x140d9edc3 struct AkChannelConfig AK::SoundEngine::GetSpeakerConfiguration(uint64_t)
 *   0x140d9edf2 enum AKRESULT AK::SoundEngine::SetState(wchar_t const*, wchar_t const*)
 *   0x140d9edfe enum AKRESULT AK::SoundEngine::RegisterAudioDeviceStatusCallback(void (*)(class AK::IAkGlobalPluginContext*, unsigned int, unsigned int, enum AK::AkAudioDeviceEvent, enum AKRESULT))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e303a8 u"AK Audio Device initialized."
 *   0x141e304a8 u"MultiChannel"
 *   0x141e304c8 u"Stereo"
 *   0x141e304d8 u"SpeakerConfig"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142510000 g_142510000 read 1
 * class: class_141e39258 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141e39258 vtable_141e39258 [code]
 * interface:
 *   signature: i32@rax class_141e39258__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e39258; /* likely: a class, its layout is in types.h; fields used here: f0x130_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d9ed90 class_141e39258__vf79 (125 bytes)
// likely: the result (heuristic)
int32_t class_141e39258__vf79(struct class_141e39258 *this)
{
    uint8_t v1;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x130_64 = 1;
    sub_140d9c170(this);
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"AK Audio Device initialized.") /* likely */;
    AK__SoundEngine__GetSpeakerConfiguration(&shadow_0, 0);
    v1 = shadow_0;
    if (*(uint8_t *)&g_142510000 != 0) {
        AK__SoundEngine__SetState_wchar_t_const_ptr_wchar_t_const_ptr(u"SpeakerConfig", v1 > 2 ? (uint64_t)u"MultiChannel" : (uint64_t)u"Stereo");
    }
    AK__SoundEngine__RegisterAudioDeviceStatusCallback(sub_140d982a0);
    return 1;
}
