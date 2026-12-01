/* sub_140ff9620 @ 0x140ff9620
 * 36 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   void AkMixer::ProcessBiquadFilter(class AkAudioBuffer*, class AkAudioBuffer*, struct AK::AkBiquadCoefficients*, struct AK::AkBiquadMemories*, unsigned int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ff9620(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141040bf0_1; /* likely: accessed elsewhere (types.h) */

struct s_141040bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff9620 sub_140ff9620 (36 bytes)
// likely: that there is no result (heuristic)
void sub_140ff9620(uint64_t a1, struct s_141040bf0_0 *a2, struct s_141040bf0_1 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;

    v1 = a5;
    *(uint32_u *)&a5 = a6;
    AkMixer__ProcessBiquadFilter(a2, a3, a4, v1); return;
}
