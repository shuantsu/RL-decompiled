/* sub_140d982a0 @ 0x140d982a0
 * 106 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d982bf (indirect)
 *   0x140d982d1 struct AkChannelConfig AK::SoundEngine::GetSpeakerConfiguration(uint64_t)
 *   0x140d98300 enum AKRESULT AK::SoundEngine::SetState(wchar_t const*, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e304a8 u"MultiChannel"
 *   0x141e304c8 u"Stereo"
 *   0x141e304d8 u"SpeakerConfig"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140d982a0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d982a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d982a0_32) == 1888, "");

// 0x140d982a0 sub_140d982a0 (106 bytes)
// likely: that there is no result (heuristic)
void sub_140d982a0(void)
{
    struct s_140d982a0_32 *v1;
    void *v2;
    uint8_t v3;
    uint8_t local_18;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 != NULL) {
        if (VCALL(v2, 86)(v2) /* likely */ != 0) {
            AK__SoundEngine__GetSpeakerConfiguration(&local_18, 0);
            v3 = local_18;
            if (*(uint8_t *)&g_142510000 != 0) {
                AK__SoundEngine__SetState_wchar_t_const_ptr_wchar_t_const_ptr(u"SpeakerConfig", v3 > 2 ? (uint64_t)u"MultiChannel" : (uint64_t)u"Stereo");
            }
        }
    }
    return;
}
