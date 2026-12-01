/* class_141f17088::vf12 @ 0x140f9bb00
 * name: class_141f17088::vf12 (vtable); C name class_141f17088__vf12
 * 70 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9bb3b enum AKRESULT AK::SoundEngine::SendPluginCustomGameData(unsigned int, uint64_t, enum AkPluginType, unsigned int, unsigned int, void const*, unsigned int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17088 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf12(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9bb00 class_141f17088__vf12 (70 bytes)
// likely: that there is no result (heuristic)
void class_141f17088__vf12(uint64_t a1, uint32_t a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    AK__SoundEngine__SendPluginCustomGameData(a2, a3, a4, a5, a6, a7, a8);
    return;
}
