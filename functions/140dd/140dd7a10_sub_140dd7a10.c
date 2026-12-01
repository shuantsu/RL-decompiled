/* sub_140dd7a10 @ 0x140dd7a10
 * 238 bytes, 5 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd7a25 sub_140610460
 *   0x140dd7a50 sub_1403973a0
 *   0x140dd7a6e sub_140ddab90
 *   0x140dd7a80 sub_140ddab90
 *   0x140dd7a92 sub_140ddab90
 *   0x140dd7aa4 sub_140ddab90
 *   0x140dd7ab6 sub_140ddab90
 *   0x140dd7ac8 sub_140ddab90
 *   0x140dd7ada sub_140ddab90
 *   0x140dd7aec sub_140ddab90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e473f8 u"TestVorbisDecompressionSpeed"
 *   0x141e47440 u"TestSounds.44Mono_TestWeaponSynthetic"
 *   0x141e47490 u"TestSounds.44Mono_TestDialogFemale"
 *   0x141e474e0 u"TestSounds.44Mono_TestDialogMale"
 *   0x141e47530 u"TestSounds.22Mono_TestWeaponSynthetic"
 *   0x141e47580 u"TestSounds.22Mono_TestDialogFemale"
 *   0x141e475d0 u"TestSounds.22Mono_TestDialogMale"
 *   0x141e47620 u"TestSounds.22Stereo_TestMusicAcoustic"
 *   0x141e47670 u"TestSounds.44Stereo_TestMusicAcoustic"
 * interface:
 *   signature: i32@rax sub_140dd7a10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140610460_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140610460_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd7a10 sub_140dd7a10 (238 bytes)
// likely: the result (heuristic)
int32_t sub_140dd7a10(struct s_140610460_0 *a1, uint64_t a2, struct s_1403963c0_0 *a3)
{
    void *v1;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if ((uint32_t)sub_140610460(a1, a2, a3) != 0) {
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"TestVorbisDecompressionSpeed", 1) /* likely */ != 0) {
        v1 = (void *)a1 - 96;
        sub_140ddab90(__noarg, a3, u"TestSounds.44Mono_TestWeaponSynthetic");
        sub_140ddab90(v1, a3, u"TestSounds.44Mono_TestDialogFemale");
        sub_140ddab90(v1, a3, u"TestSounds.44Mono_TestDialogMale");
        sub_140ddab90(v1, a3, u"TestSounds.22Mono_TestWeaponSynthetic");
        sub_140ddab90(v1, a3, u"TestSounds.22Mono_TestDialogFemale");
        sub_140ddab90(v1, a3, u"TestSounds.22Mono_TestDialogMale");
        sub_140ddab90(v1, a3, u"TestSounds.22Stereo_TestMusicAcoustic");
        sub_140ddab90(v1, a3, u"TestSounds.44Stereo_TestMusicAcoustic");
    }
    return 0;
}
