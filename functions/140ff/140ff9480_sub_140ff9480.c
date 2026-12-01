/* sub_140ff9480 @ 0x140ff9480
 * 97 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff94d7 void AkMixer::MixNinNChannels(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp&, float const*, float const*, float, unsigned int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140ff9480(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r11, r12, r13, r14, r15, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff9480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff9480_1) == 20, "");

struct s_14106d8b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140ff9480 sub_140ff9480 (97 bytes)
// likely: that there is no result (heuristic)
void sub_140ff9480(uint64_t a1, struct s_140ff9480_1 *a2, struct s_14106d8b0_1 *a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint16_t v1;
    uint64_t v2, v3;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    v1 = a2->f0x12_16;
    v2 = a6;
    shadow_1_4 = a5;
    v3 = a7;
    shadow_1 = as_u32(a4);
    AkMixer__MixNinNChannels(a2, a3, &shadow_1, v2, v3, 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v1)), v1);
    return;
}
