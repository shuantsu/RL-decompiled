/* sub_140da5920 @ 0x140da5920
 * 29 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SetState(wchar_t const*, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: i32@rax sub_140da5920(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140da5920 sub_140da5920 (29 bytes)
// likely: the result (heuristic)
int32_t sub_140da5920(uint64_t a1, uint64_t a2, void *a3)
{
    if (*(uint8_t *)&g_142510000 == 0) {
        return 1;
    }
    return AK__SoundEngine__SetState_wchar_t_const_ptr_wchar_t_const_ptr(a2, a3);
}
