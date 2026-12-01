/* sub_140da13d0 @ 0x140da13d0
 * 146 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da1418 unsigned int AK::SoundEngine::PostEvent(wchar_t const*, uint64_t, unsigned int, void (*)(enum AkCallbackType, struct AkCallbackInfo*), void*, unsigned int, struct AkExternalSourceInfo*, unsigned int)
 *   0x140da143e sub_140396550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e30590 u"PostEventInternal: ObjID=%d Event=%s, PlayingID=%d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: i32@rax sub_140da13d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140da13d0 sub_140da13d0 (146 bytes)
// likely: the result (heuristic)
int32_t sub_140da13d0(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;

    v1 = a6;
    v2 = a5;
    if (*(uint8_t *)&g_142510000 == 0) {
        return 0;
    }
    v3 = AK__SoundEngine__PostEvent_h0a8835c6(a2, a3, a4, v2, v1, 0, 0, 0);
    sub_140396550(*(uint64_u *)&g_1422b1420, 1121, u"PostEventInternal: ObjID=%d Event=%s, PlayingID=%d", a3, a2, (uint32_t)v3) /* likely */;
    return v3;
}
