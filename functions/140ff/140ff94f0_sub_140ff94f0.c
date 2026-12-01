/* sub_140ff94f0 @ 0x140ff94f0
 * 161 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff9586 void AkMixer::MixOneInNChannels(unsigned int*, float&, class AkAudioBuffer*, struct AkChannelConfig, struct AkRamp&, float const*, struct AkRamp&, float, unsigned int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140ff94f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff94f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff94f0_2) == 18, "");

// 0x140ff94f0 sub_140ff94f0 (161 bytes)
// likely: that there is no result (heuristic)
void sub_140ff94f0(uint64_t a1, uint64_t a2, struct s_140ff94f0_2 *a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v2;
    uint16_t v3;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    v1 = a3->f0x8_32;
    v2 = v1 >> 12;
    shadow_2_4 = a5;
    shadow_2 = as_u32(a4);
    v3 = a3->f0x10_16;
    AkMixer__MixOneInNChannels(a2, a3, (uint8_t)(v1 - ((v2 - (v2 & 0xffff7)) >> 3)), &shadow_2, a6, a7, 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v3)), v3);
    return;
}
