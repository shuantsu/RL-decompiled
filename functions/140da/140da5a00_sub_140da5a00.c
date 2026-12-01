/* sub_140da5a00 @ 0x140da5a00
 * 120 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da5a2d sub_140d9d6b0
 *   0x140da5a51 enum AKRESULT AK::SoundEngine::SetSwitch(wchar_t const*, wchar_t const*, uint64_t)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: i32@rax sub_140da5a00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9d6b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140da5a00 sub_140da5a00 (120 bytes)
// likely: the result (heuristic)
int32_t sub_140da5a00(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140d9d6b0_1 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    if (a4 == NULL) {
        v2 = 2;
    } else {
        v2 = sub_140d9d6b0(__noarg, a4, v1, 0);
        if (v2 == 0) {
            return 2;
        }
    }
    if (*(uint8_t *)&g_142510000 == 0) {
        v3 = 1;
    } else {
        v3 = AK__SoundEngine__SetSwitch_wchar_t_const_ptr_wchar_t_const_ptr_uint64_t(a2, a3, v2);
    }
    return v3;
}
