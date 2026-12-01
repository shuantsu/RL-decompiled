/* class_141f40670::vf6 @ 0x1410fd610
 * name: class_141f40670::vf6 (vtable); C name class_141f40670__vf6
 * 1155 bytes, 38 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fd642 sub_141100250
 *   0x1410fd6bc (indirect)
 *   0x1410fd6dc (indirect)
 *   0x1410fd710 (indirect)
 *   0x1410fd72e (indirect)
 *   0x1410fd73d (indirect)
 *   0x1410fd74e (indirect)
 *   0x1410fd75c (indirect)
 *   0x1410fd770 (indirect)
 *   0x1410fd77e (indirect)
 *   0x1410fd7b0 (indirect)
 *   0x1410fd7d5 (indirect)
 *   0x1410fd7e0 class_141f41140::class_141f41140
 *   0x1410fd805 (indirect)
 *   0x1410fd810 class_141f41080::class_141f41080
 *   0x1410fd84d (indirect)
 *   0x1410fd86a (indirect)
 *   0x1410fd890 sub_1410fdfa0
 *   0x1410fd8ab sub_1410fe210
 *   0x1410fd900 (indirect)
 *   0x1410fd923 (indirect)
 *   0x1410fd972 sub_1410febd0
 *   0x1410fd983 sub_1410fe940
 *   0x1410fd997 (indirect)
 *   0x1410fd9b5 (indirect)
 *   0x1410fda29 (indirect)
 * structure: 21 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f406c0 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 *   0x141f40738 "Plug-in media unavailable: Could not find Impulse Response"
 *   0x141f40780 "Soundbanks have been generated with convolution reverb param..."
 *   0x141f40810 "Convolution reverb media type is not compatible with plug-in..."
 *   0x141f408d0 "Convolution reverb plugin parameters are invalid, effect is ..."
 *   0x141f40920 "Maximum Impulse Response length of hardware Convolution Reve..."
 *   0x141f40f00 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * class: class_141f40670 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f40670 vtable_141f40670 [code]
 * interface:
 *   signature: i32@rax class_141f40670__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x48_64, f0x50_32, f0x84_64, f0x8c_32, f0xa8_32, f0xac_32, f0xb0_32, f0xbc_32, f0xc0_64, f0xc8_32, f0xd8_64, f0xe0_32, … (24 in all) */

struct s_141100250_0; /* likely: accessed elsewhere (types.h) */

struct s_1410fd610_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fd610_32) == 8, "");

struct s_1410fd610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fd610_33) == 12, "");

struct class_141f41140; /* likely: a class, its layout is in types.h */

struct class_141f41080; /* likely: a class, its layout is in types.h; fields used here: f0x10_16, f0x1c_32, f0x2c_32 */

// 0x1410fd610 class_141f40670__vf6 (1155 bytes)
// likely: the result (heuristic)
int32_t class_141f40670__vf6(struct class_141f40670 *this, void *a2, void *a3, struct s_141100250_0 *a4, uint64_t a5)
{
    struct s_1410fd610_32 *v1;
    uint32_t v2, v10, v12, v16, v20, v21, v22, v24, v29, v31, v37, v38, v40;
    void *v3, *v8, *v9, *v11, *v13, *v32, *v33, *v42;
    uint128_t v4, v5;
    uint64_t v6, v14, v23, v27, v41;
    struct s_1410fd610_33 *v7;
    uint16_t v15, v35, v36, v39;
    struct class_141f41080 *v17;
    struct class_141f41080 *v18, *v26, *v30;
    struct class_141f41140 *v19;
    float v25, v28;
    uint8_t v34;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    this->f0x118_64 = (uint64_t)a2;
    this->f0x110_64 = (uint64_t)a4;
    this->f0x8_64 = (uint64_t)a3;
    sub_141100250(a4, (void *)this + 24);
    v1 = (struct s_1410fd610_32 *)a5;
    v2 = this->f0x50_32;
    v3 = (void *)this->f0x8_64;
    v4 = *(uint128_u *)((void *)this + 40);
    *(uint128_u *)((void *)this + 84) = *(uint128_u *)&this->f0x18_32;
    v5 = *(uint128_u *)((void *)this + 56);
    *(uint128_u *)((void *)this + 100) = v4;
    v6 = this->f0x48_64;
    *(uint128_u *)((void *)this + 116) = v5;
    this->f0x84_64 = v6;
    this->f0x8c_32 = v2;
    this->f0xac_32 = v1->f0x4_32;
    this->f0xbc_32 = v1->f0x0_32;
    this->f0xc8_32 = 0;
    shadow_1 = 0;
    *(uint32_u *)&a5 = 0;
    VCALL(v3, 4)(v3, 0, &shadow_1, &a5) /* likely */;
    v7 = (struct s_1410fd610_33 *)shadow_1;
    if (v7 == NULL) {
        VCALL(a3, 8)(a3, "Plug-in media unavailable: Could not find Impulse Response", 2) /* likely */;
        return 79;
    }
    v8 = *(ptr_u *)a3;
    if (v7->f0x8_32 != v1->f0x0_32) {
        VTCALL(v8, 8)(a3, "Soundbanks have been generated with convolution reverb parameters that do not match sound engine runtime conditions. No wet path will be heard.", 2) /* likely */;
        return 2;
    }
    v9 = (void *)VTCALL(v8, 11)(a3) /* likely */;
    v10 = (uint32_t)-(int32_t)((uint8_t)VCALL(v9, 1)(v9, 64) /* likely */ != 0) & 0x40;
    v11 = (void *)VCALL(a3, 11)(a3) /* likely */;
    v12 = (uint8_t)VCALL(v11, 1)(v11, 32) /* likely */ == 0 ? v10 : v10 | 0x20;
    v13 = (void *)VCALL(a3, 11)(a3) /* likely */;
    v14 = VCALL(v13, 1)(v13, 128) /* likely */;
    v15 = v7->f0x2_16;
    v16 = (uint8_t)v14 == 0 ? v12 : v12 | 0x80;
    if (v15 == 0) {
        v17 = (struct class_141f41080 *)VCALL(a2, 1)(a2, 144, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFX.cpp", 167) /* likely */;
        if (v17 == NULL) {
            v18 = NULL;
        } else {
            v18 = (struct class_141f41080 *)class_141f41080__ctor(v17);
        }
    } else {
        if (v15 != 2) {
            VCALL(a3, 8)(a3, "Convolution reverb media type is not compatible with plug-in. Soundbanks may need to be re-generated due to plug-in version differences, or were generated for the wrong platform.", 2) /* likely */;
            return 4;
        }
        v19 = (struct class_141f41140 *)VCALL(a2, 1)(a2, 176, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFX.cpp", 175) /* likely */;
        if (v19 == NULL) {
            v18 = NULL;
        } else {
            v18 = (struct class_141f41080 *)class_141f41140__ctor(v19);
        }
    }
    this->f0x10_64 = (uint64_t)v18;
    if (v18 == NULL) {
        return 52;
    }
    v20 = (uint32_t)v18->vt->vf1__purecall(v18, a2, shadow_1, (uint32_t)a5, v16) /* likely */;
    if (v20 == 31) {
        VCALL(a3, 8)(a3, "Convolution reverb plugin parameters are invalid, effect is disabled", 2) /* likely */;
        return (uint64_t)v20;
    }
    if (v20 != 1) {
        v21 = v20;
        return (uint64_t)v21;
    }
    v22 = *(uint32_u *)(this->f0x10_64 + 28);
    v23 = sub_1410fdfa0(this, v1->f0x4_32, v22);
    if ((uint32_t)v23 != v20) {
        return v23;
    }
    v24 = this->f0xb0_32;
    v23 = sub_1410fe210(this, v24, v22);
    if ((uint32_t)v23 != 1) {
        return v23;
    }
    v25 = this->f0x18_f32 * 0.001f;
    v26 = (struct class_141f41080 *)this->f0x10_64;
    v27 = this->f0xc0_64;
    v28 = (float)(int64_t)(uint64_t)this->f0xbc_32;
    local_48 = (uint64_t)&shadow_0;
    shadow_0 = f32_to_i64_trunc(v25 * v28);
    v29 = (uint32_t)v26->vt->vf5__purecall(v26, a2, (uint8_t)v24, v27) /* likely */;
    if (v29 == 1) {
        v30 = (struct class_141f41080 *)this->f0x10_64;
        v31 = shadow_0;
        this->f0xa8_32 = v30->f0x10_16 * v30->f0x2c_32 + (uint32_t)f32_to_i64_trunc((this->f0x1c_f32 + this->f0x18_f32) * 0.001f * (float)(int64_t)(uint64_t)this->f0xbc_32);
        v23 = sub_1410febd0(this, v31);
        if ((uint32_t)v23 != 1) {
            return v23;
        }
        v23 = sub_1410fe940(this);
        if ((uint32_t)v23 != 1) {
            return v23;
        }
        v32 = (void *)VCALL(a3, 1)(a3) /* likely */;
        v33 = (void *)this->f0x118_64;
        v34 = v1->f0x4_8;
        v35 = *(uint16_u *)(this->f0x10_64 + 16);
        v36 = (uint16_t)VCALL(v32, 2)(v32) /* likely */;
        if (v35 <= v36) {
            if (v35 < v36) {
                if (v36 % v35 != 0) goto L_1410fd9fa;
            }
            this->f0x108_32 = 0;
            this->f0xd8_64 = 0;
            v37 = 1;
            this->f0xe0_32 = 0;
            goto L_b35;
        }
        this->f0xe0_32 = v35;
        v38 = (uint64_t)v35 - 1;
        v39 = v35 % v36;
        this->f0x108_32 = v38 - v38 % v36;
        if (v39 == 0) {
            v40 = v35;
        } else {
        L_1410fd9fa:
            v40 = (uint64_t)v35 << 1;
            this->f0x108_32 = v35;
            this->f0xe0_32 = v40;
        }
        if (v40 == 0) {
            v37 = 1;
        } else {
            v41 = VCALL(v33, 1)(v33, (uint64_t)(v40 * v34) << 2, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\AkMismatchBuffering.h", 116) /* likely */;
            this->f0xd8_64 = v41;
            if (v41 != 0) {
                v37 = 1;
            } else {
                v37 = 2;
                this->f0xe0_32 = 0;
            }
        }
    L_b35:
        this->f0xe4_32 = v35;
        this->f0xe8_32 = v34;
        this->f0xec_64 = 0;
        this->f0xf4_32 = 0;
        this->f0x104_32 = 0;
        return (uint64_t)v37;
    }
    if (v29 != 9) {
        v21 = v29;
    } else {
        v42 = (void *)this->f0x8_64;
        VCALL(v42, 8)(v42, "Maximum Impulse Response length of hardware Convolution Reverb reached.", 2) /* likely */;
        v21 = v29;
    }
    return (uint64_t)v21;
}
