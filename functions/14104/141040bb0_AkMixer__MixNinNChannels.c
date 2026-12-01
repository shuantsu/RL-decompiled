/* void AkMixer::MixNinNChannels(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp&, float const*, float const*, float, unsigned int) @ 0x141040bb0
 * name: ?MixNinNChannels@AkMixer@@YAXPEAVAkAudioBuffer@@0AEAUAkRamp@@PEBM2MI@Z (symbol); C name AkMixer__MixNinNChannels
 * 27 bytes, 3 blocks, 6 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_1410762f0
 *   sub_14106d8b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518c50 g_142518c50 read 4
 * interface:
 *   signature: void AkMixer__MixNinNChannels(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused))  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fceb30_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14106d8b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14106d8b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141040bb0 AkMixer__MixNinNChannels (27 bytes)
// likely: that there is no result (heuristic)
void AkMixer__MixNinNChannels(struct s_14106d8b0_0 *a1, struct s_14106d8b0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142518c50;
    if (v1 == 0 || v1 != 1) {
        sub_14106d8b0(a1, a2, a3, a4, a5, __noarg, a7); return;
    }
    sub_1410762f0(a1, a2, a3, a4, a5, __noarg, a7); return;
}
