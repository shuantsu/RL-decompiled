/* sub_140da5270 @ 0x140da5270
 * 182 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da52a4 (indirect)
 *   0x140da52be sub_1403ac8d0
 *   0x140da52d0 _isnan (import)
 *   0x140da52dd _finite (import)
 *   0x140da5311 enum AKRESULT AK::SoundEngine::SetRTPCValue(wchar_t const*, float, uint64_t, int, enum AkCurveInterpolation, bool)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140da5270(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da5270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5270_32) == 1888, "");

// 0x140da5270 sub_140da5270 (182 bytes)
// likely: that there is no result (heuristic)
void sub_140da5270(uint64_t a1, void *a2, uint64_t a3, uint128_t a4)
{
    struct s_140da5270_32 *v1;
    void *v2;
    uint64_t v3;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return;
    }
    if (VCALL(v2, 86)(v2) /* likely */ == 0) {
        return;
    }
    v3 = sub_1403ac8d0(&shadow_2);
    if ((uint32_t)_isnan(&shadow_2) /* likely */ != 0) {
        a4 = 0;
    } else if ((uint32_t)_finite((double)as_f32((uint32_t)a4)) /* likely */ == 0) {
        a4 = 0;
    }
    if (*(uint8_t *)&g_142510000 != 0) {
        AK__SoundEngine__SetRTPCValue_h5bac3052(v3, a4, a2, 0, 4, 0);
    }
    return;
}
