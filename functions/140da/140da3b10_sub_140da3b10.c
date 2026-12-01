/* sub_140da3b10 @ 0x140da3b10
 * 17 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::RenderAudio(bool)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140da3b10()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140da3b10 sub_140da3b10 (17 bytes)
void sub_140da3b10(void)
{
    if (*(uint8_t *)&g_142510000 == 0) {
        return;
    }
    AK__SoundEngine__RenderAudio(1); return;
}
