/* sub_140ff95e0 @ 0x140ff95e0
 * 30 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   void AkMixer::ApplyGainAndInterleave(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp, bool)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ff95e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410409f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1410409f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff95e0 sub_140ff95e0 (30 bytes)
// likely: that there is no result (heuristic)
void sub_140ff95e0(uint64_t a1, struct s_1410409f0_0 *a2, struct s_1410409f0_1 *a3, uint64_t a4, uint8_t a5)
{
    AkMixer__ApplyGainAndInterleave(a2, a3, a4, a5); return;
}
