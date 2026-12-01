/* enum AKRESULT AK::SoundEngine::SetRTPCValueByPlayingID(unsigned int, float, unsigned int, int, enum AkCurveInterpolation, bool) @ 0x140f9dbc0
 * name: ?SetRTPCValueByPlayingID@SoundEngine@AK@@YA?AW4AKRESULT@@IMIHW4AkCurveInterpolation@@_N@Z (symbol); C name AK__SoundEngine__SetRTPCValueByPlayingID_h52886871
 * 138 bytes, 6 blocks, 36 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9dbf8 sub_140fe1fb0
 *   0x140f9dc29 sub_140fa03e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetRTPCValueByPlayingID_h52886871(i32 a0@rcx, v128 a1@xmm1, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f9dbc0 AK__SoundEngine__SetRTPCValueByPlayingID_h52886871 (138 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetRTPCValueByPlayingID_h52886871(uint32_t a1, uint128_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    if (*(uint8_t *)&g_142517b94 != 0) {
        v3 = sub_140fe1fb0(*(uint64_u *)&g_142517c18, a3);
        if (v3 == -1) {
            v4 = 94;
        } else {
            v4 = sub_140fa03e0(a1, a2, v3, a3, a4, v1, v2);
        }
    } else {
        v4 = 102;
    }
    return v4;
}
