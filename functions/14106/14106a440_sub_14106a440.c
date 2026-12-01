/* sub_14106a440 @ 0x14106a440
 * 266 bytes, 5 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106a49f memset (import)
 *   0x14106a4f2 void AkMixer::MixNinNChannels(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp&, float const*, float const*, float, unsigned int)
 *   0x14106a52f void AkMixer::ApplyGainAndInterleave(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp, bool)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f20680 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14106a440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r11, r12, r13, xmm0, xmm1, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106a440_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106a440_2) == 12, "");

struct s_14106a440_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106a440_1) == 24, "");

struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x14106a440 sub_14106a440 (266 bytes)
// likely: that there is no result (heuristic)
void sub_14106a440(struct class_141f20680 *this, struct s_14106a440_1 *a2, struct s_14106a440_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint16_t v5;
    uint8_t local_48[16];
    uint8_t local_38[8];

    v1 = a5;
    v2 = *(uint64_u *)a4;
    *(uint32_u *)&local_48[12] = 43;
    if (v1 == 0) {
        v3 = a2->f0x10_64;
        *(uint128_u *)local_48 = *(uint128_u *)a2;
        *(uint64_u *)local_38 = v3;
    } else {
        v4 = a3->f0x8_32;
        memset(this->f0x48_64, 0, ((uint8_t)v4 * (uint32_t)a2->f0x12_16) << 2) /* likely */;
        *(uint64_u *)local_48 = this->f0x48_64;
        v5 = a2->f0x12_16;
        *(uint16_u *)local_38 = v5;
        *(uint16_u *)&local_38[2] = v5;
        *(uint32_u *)&local_48[8] = v4;
        AkMixer__MixNinNChannels(a2, local_48, a4, v1, v1, 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v5)), v5);
        v2 = 0x3f8000003f800000;
    }
    AkMixer__ApplyGainAndInterleave(local_48, a3, v2, 0);
    return;
}
