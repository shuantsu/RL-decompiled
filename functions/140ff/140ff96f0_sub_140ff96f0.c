/* sub_140ff96f0 @ 0x140ff96f0
 * 101 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff974a void AkMixer::ProcessPairedInterpBiquadFilter(float**, float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, unsigned int*, unsigned int, unsigned int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff96f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106bc70_2; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_1; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_0; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_3; /* likely: accessed elsewhere (types.h) */

// 0x140ff96f0 sub_140ff96f0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_140ff96f0(uint64_t a1, struct s_14106bc70_0 *a2, struct s_14106bc70_1 *a3, struct s_14106bc70_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10)
{
    AkMixer__ProcessPairedInterpBiquadFilter(a2, a3, a4, a5, a6, a7, a8, a9, a10);
    return;
}
