/* class_141f17088::vf9 @ 0x140f9ffb0
 * name: class_141f17088::vf9 (vtable); C name class_141f17088__vf9
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::UnregisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17088 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf9(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9ffb0 class_141f17088__vf9 (11 bytes)
// likely: that there is no result (heuristic)
void class_141f17088__vf9(uint64_t a1, uint64_t a2, uint32_t a3)
{
    AK__SoundEngine__UnregisterGlobalCallback(a2, a3); return;
}
