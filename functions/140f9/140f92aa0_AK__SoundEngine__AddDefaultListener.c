/* enum AKRESULT AK::SoundEngine::AddDefaultListener(uint64_t) @ 0x140f92aa0
 * name: ?AddDefaultListener@SoundEngine@AK@@YA?AW4AKRESULT@@_K@Z (symbol); C name AK__SoundEngine__AddDefaultListener
 * 32 bytes, 1 blocks, 8 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f92ab6 sub_140f92eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__AddDefaultListener(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f92aa0 AK__SoundEngine__AddDefaultListener (32 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__AddDefaultListener(uint64_t a1)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    sub_140f92eb0(&shadow_0, 1, 1);
    return;
}
