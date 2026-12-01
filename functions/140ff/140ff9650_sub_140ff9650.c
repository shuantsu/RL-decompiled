/* sub_140ff9650 @ 0x140ff9650
 * 69 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff968a void AkMixer::ProcessInterpBiquadFilter(float**, float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, unsigned int*, unsigned int, unsigned int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff9650(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106b520_2; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_1; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_0; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_3; /* likely: accessed elsewhere (types.h) */

// 0x140ff9650 sub_140ff9650 (69 bytes)
// likely: that there is no result (heuristic)
void sub_140ff9650(uint64_t a1, struct s_14106b520_0 *a2, struct s_14106b520_1 *a3, struct s_14106b520_2 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    AkMixer__ProcessInterpBiquadFilter(a2, a3, a4, a5, a6, a7, a8);
    return;
}
