/* sub_140da55f0 @ 0x140da55f0
 * 132 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da5617 _isnan (import)
 *   0x140da5624 _finite (import)
 *   0x140da5653 enum AKRESULT AK::SoundEngine::SetRTPCValue(wchar_t const*, float, uint64_t, int, enum AkCurveInterpolation, bool)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: i32@rax sub_140da55f0(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2, i64 a3@r9)  [parameters at least these (an indirect call may also read r8, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140da55f0 sub_140da55f0 (132 bytes)
// likely: the result (heuristic)
int32_t sub_140da55f0(uint64_t a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    uint128_t v1;
    uint64_t v2;

    v1 = (uint128_t)as_u64((double)as_f32((uint32_t)a3));
    if ((uint32_t)_isnan(v1) /* likely */ != 0) {
        a3 = 0;
    } else if ((uint32_t)_finite(v1) /* likely */ == 0) {
        a3 = 0;
    }
    if (*(uint8_t *)&g_142510000 == 0) {
        v2 = 1;
    } else {
        v2 = AK__SoundEngine__SetRTPCValue_h5bac3052(a2, a3, a4, 0, 4, 0);
    }
    return v2;
}
