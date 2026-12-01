/* float AK::SoundEngine::Query::GetMaxRadius(uint64_t) @ 0x140fa0d70
 * name: ?GetMaxRadius@Query@SoundEngine@AK@@YAM_K@Z (symbol); C name AK__SoundEngine__Query__GetMaxRadius_uint64_t
 * 59 bytes, 1 blocks, 16 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa0d83 sub_140fa1b30
 *   0x140fa0d8b sub_140ff4810
 *   0x140fa0d98 sub_140fa1ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void AK__SoundEngine__Query__GetMaxRadius_uint64_t(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa0d70 AK__SoundEngine__Query__GetMaxRadius_uint64_t (59 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__Query__GetMaxRadius_uint64_t(uint64_t a1)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140fa1b30(shadow_1);
    sub_140ff4810(a1);
    sub_140fa1ef0(shadow_1) /* likely */;
    return;
}
