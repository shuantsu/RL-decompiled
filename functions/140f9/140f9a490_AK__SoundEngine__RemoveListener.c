/* enum AKRESULT AK::SoundEngine::RemoveListener(uint64_t, uint64_t) @ 0x140f9a490
 * name: ?RemoveListener@SoundEngine@AK@@YA?AW4AKRESULT@@_K0@Z (symbol); C name AK__SoundEngine__RemoveListener
 * 36 bytes, 1 blocks, 8 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9a4aa sub_140f92fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__RemoveListener(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9a490 AK__SoundEngine__RemoveListener (36 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__RemoveListener(uint64_t a1, uint64_t a2)
{
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    sub_140f92fb0(a1, &shadow_1, 1, 2);
    return;
}
