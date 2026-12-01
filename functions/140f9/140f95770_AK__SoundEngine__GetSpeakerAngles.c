/* enum AKRESULT AK::SoundEngine::GetSpeakerAngles(float*, unsigned int&, float&, uint64_t) @ 0x140f95770
 * name: ?GetSpeakerAngles@SoundEngine@AK@@YA?AW4AKRESULT@@PEAMAEAIAEAM_K@Z (symbol); C name AK__SoundEngine__GetSpeakerAngles
 * 141 bytes, 6 blocks, 38 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f95791 sub_140fa0100
 *   0x140f957b1 sub_140fa1b30
 *   0x140f957b9 sub_140fd01e0
 *   0x140f957cf sub_140fd0540
 *   0x140f957db sub_140fa1ef0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__GetSpeakerAngles(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd0540_0; /* likely: accessed elsewhere (types.h) */

// 0x140f95770 AK__SoundEngine__GetSpeakerAngles (141 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__GetSpeakerAngles(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_140fd0540_0 *v1;
    uint32_t v2, v3;
    uint8_t local_18[16];

    if ((uint32_t)sub_140fa0100() == 1) {
        sub_140fa1b30(local_18);
        v1 = (struct s_140fd0540_0 *)sub_140fd01e0(a4);
        if (v1 == NULL) {
            v2 = 15;
        } else {
            v2 = (uint32_t)sub_140fd0540(v1, a1, a2, a3);
        }
        sub_140fa1ef0(local_18) /* likely */;
        v3 = v2;
    } else {
        v3 = 102;
    }
    return v3;
}
