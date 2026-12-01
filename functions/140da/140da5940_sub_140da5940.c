/* sub_140da5940 @ 0x140da5940
 * 21 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::Suspend(bool, bool)
 *   enum AKRESULT AK::SoundEngine::WakeupFromSuspend(unsigned int)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140da5940(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140da5940 sub_140da5940 (21 bytes)
// likely: that there is no result (heuristic)
void sub_140da5940(uint64_t a1, uint32_t a2)
{
    if (a2 == 0) {
        AK__SoundEngine__WakeupFromSuspend(0); return;
    }
    AK__SoundEngine__Suspend(1, 1); return;
}
