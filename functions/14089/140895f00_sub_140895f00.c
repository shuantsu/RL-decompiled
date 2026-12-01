/* sub_140895f00 @ 0x140895f00
 * 313 bytes, 5 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140895f5d sub_1402ed320
 *   0x140895f8b sub_1402ed320
 *   0x140895faf sub_1402ed320
 *   0x140895fd1 sub_1402ed320
 *   0x140895ff5 sub_1402ed320
 *   0x140896017 sub_1402ed320
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb2fc0 u"CinematicMode"
 *   0x141cb2fe0 u"MatineeCreateMovieOptions"
 *   0x141cb3018 u"DisableMovement"
 *   0x141cb3038 u"MatineeCreateMovieOptions"
 *   0x141cb3070 u"DisableTurning"
 *   0x141cb3090 u"MatineeCreateMovieOptions"
 *   0x141cb3100 u"HidePlayer"
 *   0x141cb3118 u"MatineeCreateMovieOptions"
 *   0x141cb3150 u"DisableInput"
 *   0x141cb3170 u"MatineeCreateMovieOptions"
 *   0x141cb31a8 u"HideHUD"
 *   0x141cb31b8 u"MatineeCreateMovieOptions"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423ba700 g_1423ba700 stored
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_140895f00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140895f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1108];
    uint8_t f0x454_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895f00_32) == 1109, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140895f00 sub_140895f00 (313 bytes)
// likely: the result (heuristic)
int32_t sub_140895f00(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140895f00_32 *v1;
    uint32_t v2, v3;
    uint32_t local_18;

    v1 = *(ptr_u *)&g_1424fb810;
    local_18 = 0;
    if ((v1->f0x454_8 & 4) == 0) {
        v2 = 0;
    } else {
        sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"MatineeCreateMovieOptions", u"CinematicMode", &local_18, &g_1423ba700);
        v3 = local_18;
        if (v3 != 0) {
            sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"MatineeCreateMovieOptions", u"DisableMovement", a4, &g_1423ba700);
            sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"MatineeCreateMovieOptions", u"DisableTurning", a5, &g_1423ba700);
            sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"MatineeCreateMovieOptions", u"HidePlayer", a2, &g_1423ba700);
            sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"MatineeCreateMovieOptions", u"DisableInput", a6, &g_1423ba700);
            sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"MatineeCreateMovieOptions", u"HideHUD", a3, &g_1423ba700);
            return local_18;
        }
        v2 = v3;
    }
    return v2;
}
