/* class_141f1a348::vf1 @ 0x140fce6f0
 * name: class_141f1a348::vf1 (vtable); C name class_141f1a348__vf1
 * 18 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   void AkMixer::ApplyGainAndInterleave(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp, bool)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a348 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f1a348 vtable_141f1a348 [code]
 * interface:
 *   signature: void class_141f1a348__vf1(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410409f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1a348; /* likely: a class, its layout is in types.h */

// 0x140fce6f0 class_141f1a348__vf1 (18 bytes)
// likely: that there is no result (heuristic)
void class_141f1a348__vf1(struct class_141f1a348 *this, struct s_1410409f0_0 *a2, uint64_t a3)
{
    AkMixer__ApplyGainAndInterleave(a2, (void *)this + 32, a3, 1); return;
}
