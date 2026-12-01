/* sub_140d9b170 @ 0x140d9b170
 * 53 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9b17b sub_140d9d290
 *   0x140d9b185 sub_140da79f0
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::RenderAudio(bool)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140d9b170(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9d290_0; /* likely: accessed elsewhere (types.h) */

// 0x140d9b170 sub_140d9b170 (53 bytes)
// likely: that there is no result (heuristic)
void sub_140d9b170(struct s_140d9d290_0 *a1)
{
    sub_140d9d290(a1, 0);
    sub_140da79f0(a1);
    if (*(uint8_t *)&g_142510000 == 0) {
        return;
    }
    AK__SoundEngine__RenderAudio(1); return;
}
