/* enum AKRESULT AK::SoundEngine::SetDefaultListeners(uint64_t const*, unsigned int) @ 0x140f9cde0
 * name: ?SetDefaultListeners@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_KI@Z (symbol); C name AK__SoundEngine__SetDefaultListeners
 * 8 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140f92eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__SetDefaultListeners(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9cde0 AK__SoundEngine__SetDefaultListeners (8 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__SetDefaultListeners(void *a1, uint32_t a2)
{
    sub_140f92eb0(a1, a2, 0); return;
}
