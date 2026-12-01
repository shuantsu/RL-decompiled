/* class_141f20680::vf13 @ 0x141068bf0
 * name: class_141f20680::vf13 (vtable); C name class_141f20680__vf13
 * 965 bytes, 36 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141068cc6 (indirect)
 *   0x141068ce6 sub_140fc9c00
 *   0x141068d09 EnterCriticalSection (import)
 *   0x141068d7f sub_14106a440
 *   0x141068df7 memset (import)
 *   0x141068e2b void AkMixer::MixNinNChannels(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp&, float const*, float const*, float, unsigned int)
 *   0x141068e4b void AkMixer::ApplyGain(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp, bool)
 *   0x141068e6f sub_14106a440
 *   0x141068ed2 memset (import)
 *   0x141068f03 void AkMixer::MixNinNChannels(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp&, float const*, float const*, float, unsigned int)
 *   0x141068f1c void AkMixer::ApplyGain(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp, bool)
 *   0x141068f39 sub_14106a440
 *   0x141068f91 sub_1410688f0
 *   0x141068f9d LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141f20680 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141f20680 vtable_141f20680 [code]
 * interface:
 *   signature: i64@rax class_141f20680__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_32, f0x38_64, f0x40_64, f0x60_64, f0x68_8, f0x68_32, f0x70_16, f0x72_16, f0x118_16, f0x130_64, f0x138_32, f0x140_32, f0x144_32, f0x244_32, f0x267_8 */

struct s_141068bf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068bf0_1) == 20, "");

struct s_141068bf0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068bf0_2) == 20, "");

struct s_141068bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068bf0_32) == 18, "");

struct s_141068bf0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068bf0_33) == 4, "");

// 0x141068bf0 class_141f20680__vf13 (965 bytes)
// likely: the result (heuristic)
uint64_t class_141f20680__vf13(struct class_141f20680 *this, struct s_141068bf0_1 *a2, struct s_141068bf0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v6, v7, v9, v10, v16, v18, v19, v20, v25;
    void *v5, *v13, *v15;
    bool v8;
    uint16_t v11, v12, v17, v24, v26, v27;
    struct s_141068bf0_32 *v14;
    uint32_t v21, v22, v23;
    struct s_141068bf0_33 *v28;
    uint64_t local_c8;
    uint8_t local_c0[4];
    uint32_t local_bc;
    uint16_t local_b8;
    uint16_t local_b6;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint32_t local_68;
    uint16_t local_64;
    uint8_t local_62;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = this->f0x267_8;
    if ((v1 & 8) == 0) {
        v2 = v1;
    } else {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            if ((v1 & 2) != 0) {
                v4 = 0x2d63f10c;
            } else {
                v4 = this->f0x68_32;
            }
            v5 = (void *)this->f0x8_64;
            v6 = this->f0x30_32;
            local_a8 = u128(0x3f800000, 0x0);
            local_78 = 0x3f800000;
            local_84 = 0x3f800000;
            local_80 = 0x3f800000;
            local_7c = 0xffffffff;
            local_90 = 0;
            local_88 = 0;
            local_98 = 0x3f800000;
            local_68 = 0x3f800000;
            local_64 = 0;
            local_62 = 1;
            VCALL(v5, 17)(v5, &local_a8, v6, v4, v3) /* likely */;
        }
        v7 = this->f0x40_64;
        if (v7 != 0) {
            sub_140fc9c00(0x3102, this->f0x68_32, 0.0, v7);
        }
        this->f0x267_8 = this->f0x267_8 & 0xf7;
        v2 = this->f0x267_8;
    }
    if ((v2 & 2) == 0 || this->f0x244_32 == 0) {
        shadow_0 = 0;
    } else {
        shadow_0 = 1;
        EnterCriticalSection((void *)this + 536) /* likely */;
    }
    v8 = (this->f0x267_8 & 2) == 0;
    v9 = a5;
    a5 = v9;
    if (v8) {
        v10 = this->f0x38_64;
        if (this->f0x118_16 == 0) {
            sub_14106a440(this, a2, (void *)this + 96, &a5, v10);
        } else if (v10 == 0) {
            AkMixer__ApplyGain(a2, (void *)this + 96, v9, 0);
        } else {
            memset(this->f0x60_64, 0, (this->f0x68_8 * (uint32_t)this->f0x70_16) << 2) /* likely */;
            v11 = a2->f0x12_16;
            AkMixer__MixNinNChannels(a2, (void *)this + 96, &a5, v10, v10, 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v11)), v11);
        }
        v12 = a2->f0x12_16;
        this->f0x72_16 = v12;
        v13 = (void *)this + 280;
        v14 = (void *)this + 96;
        v15 = (void *)this + 114;
        v16 = v12;
    } else {
        v17 = a2->f0x12_16;
        v18 = this->f0x130_64;
        v19 = this->f0x140_32;
        local_b8 = v17;
        local_b6 = v17;
        local_bc = 43;
        *(uint32_u *)local_c0 = 0x2d63f10c;
        v20 = this->f0x38_64;
        local_c8 = v18 + (v19 << 2);
        sub_14106a440(this, a2, &local_c8, &a5, v20);
        v21 = *(uint8_t *)local_c0 * (uint32_t)a2->f0x12_16;
        v22 = this->f0x140_32 + v21;
        v23 = this->f0x138_32;
        v16 = v22 / v23;
        this->f0x140_32 = v22 % v23;
        this->f0x144_32 = this->f0x144_32 + v21;
        v13 = (void *)this + 280;
        v14 = (void *)this + 96;
        v15 = (void *)this + 114;
    }
    this->f0x267_8 = this->f0x267_8 | 1;
    if (a3 != NULL && a3->f0x0_64 != 0) {
        v24 = *(uint16_u *)v13;
        v25 = this->f0x40_64;
        a5 = v9;
        if (v24 == 0) {
            sub_14106a440(this, a3, v14, &a5, v25);
        } else if (v25 == 0) {
            AkMixer__ApplyGain(a3, v14, v9, 0);
            v15 = (void *)this + 114;
        } else {
            memset(v14->f0x0_64, 0, (v14->f0x8_8 * (uint32_t)v14->f0x10_16) << 2) /* likely */;
            v26 = a3->f0x12_16;
            AkMixer__MixNinNChannels(a3, v14, &a5, v25, v25, 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v26)), v26);
            v15 = (void *)this + 114;
        }
        v27 = a3->f0x12_16;
        *(uint16_u *)v15 = v27;
        v16 = v27;
    }
    if (shadow_0 != 0) {
        v28 = (struct s_141068bf0_33 *)shadow_3;
        if (v28->f0x0_32 != 0) {
            sub_1410688f0(this, v28, v9);
        }
        v16 = LeaveCriticalSection((void *)this + 536) /* likely */;
    }
    return v16;
}
