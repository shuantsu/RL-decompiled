/* class_141f41750::vf7 @ 0x14110b370
 * name: class_141f41750::vf7 (vtable); C name class_141f41750__vf7
 * 762 bytes, 40 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110b399 sub_14110ba20
 *   0x14110b45e log10f (import)
 *   0x14110b488 log10f (import)
 *   0x14110b4d0 log10f (import)
 *   0x14110b5a4 sub_14110c690
 *   0x14110b5bf sub_14110bf40
 *   0x14110b5d0 sub_14110c650
 *   0x14110b62e (indirect)
 *   0x14110b643 sub_14110c700
 *   0x14110b656 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * strings:
 *   0x141f417a0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f41750 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f41750 vtable_141f41750 [code]
 * interface:
 *   signature: void class_141f41750__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41750; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_32, f0x134_32, f0x15c_8, f0x15d_8, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x1b4_8 */

struct s_14110b370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110b370_1) == 18, "");

struct s_14110b370_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110b370_32) == 11, "");

// 0x14110b370 class_141f41750__vf7 (762 bytes)
// likely: that there is no result (heuristic)
void class_141f41750__vf7(struct class_141f41750 *this, struct s_14110b370_1 *a2)
{
    struct s_14110b370_32 *v1, *v3, *v19;
    float v2, v6, v7, v9, v10, v11, v12, v13;
    uint8_t v4, v5, v14, v20, v21;
    uint128_t v8;
    uint32_t v15, v16, v18;
    void *v17, *v22, *v23, *v24;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (struct s_14110b370_32 *)this->f0x8_64;
    sub_14110ba20(v1, (void *)this + 288);
    if (this->f0x15c_8 == 0) {
        this->f0x124_32 = 0;
        this->f0x130_32 = 0;
    }
    if (this->f0x15d_8 == 0) {
        this->f0x128_32 = 0;
        this->f0x134_32 = 0;
    }
    v2 = (float)(int64_t)(uint64_t)this->f0x1b0_32 / (float)(int64_t)(uint64_t)this->f0x1ac_32;
    if (v2 > this->f0x120_f32) {
        this->f0x120_f32 = v2;
    }
    if (v2 > this->f0x12c_f32) {
        this->f0x12c_f32 = v2;
    }
    v3 = (struct s_14110b370_32 *)this->f0x8_64;
    v4 = v3->f0x8_8;
    if ((v4 & 1) == 0 && (v4 & 2) == 0) {
        v5 = v3->f0x9_8;
        if ((v5 & 4) == 0 && (v5 & 8) == 0 && (v5 & 0x10) == 0 && (v5 & 0x40) == 0 && ((uint32_t)v5 & 0x80) == 0 && (v3->f0xa_8 & 1) == 0) goto L_b25;
    }
    v6 = this->f0x120_f32;
    v7 = this->f0x12c_f32;
    if (this->f0x15c_8 == 0) {
        v8 = (uint128_t)as_u32(v2);
        v9 = f32_max_x86(v6, v7);
    } else {
        v10 = -60.0f / f32_min_x86(as_f32((uint32_t)log10f(v1, (void *)this + 288) /* likely */) * 20.0f, -0.1f) * v7;
        v11 = -60.0f / f32_min_x86(as_f32((uint32_t)log10f(this->f0x124_32) /* likely */) * 20.0f, -0.1f) * v6;
        v8 = insert128(0xc2700000, as_u32(v11), 0, 32);
        v9 = f32_max_x86(v10, v11);
    }
    if (this->f0x15d_8 != 0) {
        v12 = -60.0f / f32_min_x86(as_f32((uint32_t)log10f(this->f0x134_f32 * this->f0x128_f32, v8) /* likely */) * 20.0f, -0.1f);
        if (this->f0x15c_8 == 0) {
            v13 = 1.0f;
        } else {
            v13 = 2.0f;
        }
        v9 = v9 + (v6 + v7) * (v13 * v12);
    }
    this->f0x1a8_32 = f32_to_i64_trunc(f32_min_x86(v9, 60.0f) * (float)(int64_t)(uint64_t)this->f0x1ac_32);
L_b25:
    v14 = v3->f0x9_8;
    if ((v14 & 0x40) != 0 || (v14 & 4) != 0) {
        v15 = this->f0x12c_32;
        shadow_0 = this->f0x120_32;
        shadow_0_4 = v15;
        v16 = 0;
        do {
            v17 = (void *)this + ((uint64_t)v16 * 88 + 24);
            sub_14110c690(v17, this->f0x10_64);
            if ((uint32_t)sub_14110bf40(v17, this->f0x10_64, &shadow_0, this->f0x1ac_32) != 1) {
                return;
            }
            sub_14110c650(v17);
            v18 = v16 + 1;
            v16 = v18;
        } while (v16 < 3);
    }
    v19 = (struct s_14110b370_32 *)this->f0x8_64;
    v20 = v19->f0x8_8;
    if ((v20 & 0x20) != 0 || (v20 & 0x40) != 0 || ((uint32_t)v20 & 0x80) != 0 || (v19->f0x9_8 & 1) != 0) {
        v21 = 1;
    } else {
        v21 = 0;
    }
    this->f0x1b4_8 = v21;
    v19->f0x8_16 = 0;
    v19->f0xa_8 = 0;
    v22 = (void *)this->f0x10_64;
    v23 = (void *)VCALL(v22, 1)(v22, (uint64_t)a2->f0x10_16 << 4, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkStereoDelay\\AkStereoDelayFX.cpp", 227) /* likely */;
    if (v23 == NULL) {
        return;
    }
    sub_14110c700(a2, (void *)this + 24, v23);
    v24 = (void *)this->f0x10_64;
    VCALL(v24, 2)(v24, v23) /* likely */;
    return;
}
