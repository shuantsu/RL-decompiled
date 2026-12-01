/* void AK::MusicEngine::Term(void) @ 0x14108d100
 * name: ?Term@MusicEngine@AK@@YAXXZ (symbol); C name AK__MusicEngine__Term
 * 42 bytes, 1 blocks, 8 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x14108d110 enum AKRESULT AK::SoundEngine::UnregisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::UnregisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__MusicEngine__Term()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14108d100 AK__MusicEngine__Term (42 bytes)
// likely: that there is no result (heuristic)
void AK__MusicEngine__Term(void)
{
    AK__SoundEngine__UnregisterGlobalCallback(sub_14108c860, 16);
    AK__SoundEngine__UnregisterGlobalCallback(sub_14108c120, 16); return;
}
