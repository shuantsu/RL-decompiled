/* enum AKRESULT AK::SoundEngine::SetRTPCValueByPlayingID(char const*, float, unsigned int, int, enum AkCurveInterpolation, bool) @ 0x140f9dc50
 * name: ?SetRTPCValueByPlayingID@SoundEngine@AK@@YA?AW4AKRESULT@@PEBDMIHW4AkCurveInterpolation@@_N@Z (symbol); C name AK__SoundEngine__SetRTPCValueByPlayingID_h84334cbd
 * 116 bytes, 6 blocks, 33 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SetRTPCValueByPlayingID(unsigned int, float, unsigned int, int, enum AkCurveInterpolation, bool)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetRTPCValueByPlayingID_h84334cbd(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i8 a5@stack+0x30)  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9dc50 AK__SoundEngine__SetRTPCValueByPlayingID_h84334cbd (116 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetRTPCValueByPlayingID_h84334cbd(void *a1, uint128_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v2, v3, v5;
    uint32_t v4;

    v1 = a6;
    if (a1 == NULL) {
        return 14;
    }
    v2 = *(uint8_t *)a1;
    v3 = v2;
    v4 = 0x811c9dc5;
    while (v3 != 0) {
        a1 = a1 + 1;
        v5 = *(uint8_t *)a1;
        v4 = (v4 * 0x1000193) ^ ((uint8_t)(v3 - 65) > 25 ? (uint32_t)v3 : (uint32_t)(uint8_t)(v3 + 32));
        v3 = v5;
    }
    return AK__SoundEngine__SetRTPCValueByPlayingID_h52886871(v4, a2, a3, a4, a5, v1);
}
