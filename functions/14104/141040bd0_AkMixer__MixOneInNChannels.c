/* void AkMixer::MixOneInNChannels(unsigned int*, float&, class AkAudioBuffer*, struct AkChannelConfig, struct AkRamp&, float const*, struct AkRamp&, float, unsigned int) @ 0x141040bd0
 * name: ?MixOneInNChannels@AkMixer@@YAXPEIAMPEAVAkAudioBuffer@@UAkChannelConfig@@AEAUAkRamp@@PEBM4MI@Z (symbol); C name AkMixer__MixOneInNChannels
 * 27 bytes, 3 blocks, 6 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_141076650
 *   sub_14106dc00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518c50 g_142518c50 read 4
 * interface:
 *   signature: void AkMixer__MixOneInNChannels(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused))  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106dc00_1; /* likely: accessed elsewhere (types.h) */

// 0x141040bd0 AkMixer__MixOneInNChannels (27 bytes)
// likely: that there is no result (heuristic)
void AkMixer__MixOneInNChannels(uint64_t a1, struct s_14106dc00_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142518c50;
    if (v1 == 0 || v1 != 1) {
        sub_14106dc00(a1, a2, a3, a4, a5, a6, __noarg, a8); return;
    }
    sub_141076650(a1, a2, a3, a4, a5, a6, __noarg, a8); return;
}
