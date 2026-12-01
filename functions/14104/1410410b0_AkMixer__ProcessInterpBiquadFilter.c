/* void AkMixer::ProcessInterpBiquadFilter(float**, float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, unsigned int*, unsigned int, unsigned int) @ 0x1410410b0
 * name: ?ProcessInterpBiquadFilter@AkMixer@@YAXPEAPEAM0PEAPEAUAkBiquadCoefficients@AK@@PEAPEAUAkBiquadMemories@3@PEAIII@Z (symbol); C name AkMixer__ProcessInterpBiquadFilter
 * 27 bytes, 3 blocks, 6 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_141077920
 *   sub_14106f190
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518c50 g_142518c50 read 4
 * interface:
 *   signature: void AkMixer__ProcessInterpBiquadFilter(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106b520_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14106b520_0; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_1; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_2; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_3; /* likely: accessed elsewhere (types.h) */

// 0x1410410b0 AkMixer__ProcessInterpBiquadFilter (27 bytes)
// likely: that there is no result (heuristic)
void AkMixer__ProcessInterpBiquadFilter(struct s_14106b520_0 *a1, struct s_14106b520_1 *a2, struct s_14106b520_2 *a3, struct s_14106b520_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142518c50;
    if (v1 == 0 || v1 != 1) {
        sub_14106f190(a1, a2, a3, a4, a5, a6, a7); return;
    }
    sub_141077920(a1, a2, a3, a4, a5, a6, a7); return;
}
