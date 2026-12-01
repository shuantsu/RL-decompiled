/* sub_1410c2a00 @ 0x1410c2a00
 * 2475 bytes, 88 blocks, 521 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c2a5f sub_1410c8af0
 *   0x1410c2a7e sub_1410c8450
 *   0x1410c2a8f sub_1410c8130
 *   0x1410c2ad5 sub_1410ca110
 *   0x1410c2ae8 sub_1410ca110
 *   0x1410c2afb sub_1410ca110
 *   0x1410c2b0a sub_1410c8a90
 *   0x1410c2b55 (indirect)
 *   0x1410c2bff sub_1410ca400
 *   0x1410c2c1a sub_1410ca400
 *   0x1410c2c2f sub_1410ca5e0
 *   0x1410c2c3b sub_1410ca5e0
 *   0x1410c2c65 powf (import)
 *   0x1410c2cb8 sub_1410ca400
 *   0x1410c2ccd sub_1410ca5e0
 *   0x1410c2d08 (indirect)
 *   0x1410c2d35 memset (import)
 *   0x1410c2d49 memset (import)
 *   0x1410c2e14 sub_1410c99a0
 *   0x1410c2e2e sub_1410ca0f0
 *   0x1410c2e61 sub_1410c87b0
 *   0x1410c2e72 sub_1410c81b0
 *   0x1410c2ea2 sub_1410ca110
 *   0x1410c2eb2 sub_1410ca110
 *   0x1410c2f58 sub_1410ca400
 *   0x1410c2f6c sub_1410ca400
 *   0x1410c2f7d sub_1410ca5e0
 *   0x1410c2f86 sub_1410ca5e0
 *   0x1410c2fae sub_1410ca110
 *   0x1410c2fbd sub_1410c8760
 *   0x1410c2fd2 sub_1410ca5e0
 *   0x1410c3041 sub_1410ca110
 *   0x1410c306e powf (import)
 *   0x1410c30be sub_1410ca400
 *   0x1410c30d3 sub_1410ca5e0
 *   0x1410c30f3 sub_1410ca110
 *   0x1410c310a (indirect)
 *   0x1410c314d (indirect)
 *   0x1410c317a memset (import)
 *   0x1410c318e memset (import)
 *   0x1410c3259 sub_1410c99a0
 *   0x1410c3273 sub_1410ca0f0
 *   0x1410c32ed (indirect)
 *   0x1410c32fa sub_1410c87b0
 *   0x1410c330b sub_1410c81b0
 *   0x1410c3328 sub_1410c1ac0
 *   0x1410c3345 sub_1410c1c40
 *   0x1410c3362 sub_1410c1dc0
 * structure: 55 ifs, 0 switches, 0 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3de98 g_141f3de98 read|addr|indexed 4
 *   0x141f3dea0 g_141f3dea0 read|addr|indexed 8
 *   0x141f3dea8 g_141f3dea8 read|addr|indexed 4
 *   0x141f3deb0 g_141f3deb0 read|addr|indexed 8
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1410c2a00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x120_32, f0x128_32, f0x130_32, f0x138_8, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x1bc_32, f0x1c0_32, f0x1c4_32, f0x1c8_32, f0x1cc_32, f0x1d0_32, f0x1d4_32, f0x1e0_32, … (23 in all) */

struct s_1410c2a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c2a00_1) == 12, "");

struct s_1410c2a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[80];
    uint32_t f0x5c_32;
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t f0x99_8;
    uint8_t f0x9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c2a00_32) == 155, "");

struct s_1410c2a00_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[768];
    uint64_t f0x314_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c2a00_33) == 796, "");

// 0x1410c2a00 sub_1410c2a00 (2475 bytes)
// likely: the result (heuristic)
int8_t sub_1410c2a00(struct class_141f3e6c0 *this, struct s_1410c2a00_1 *a2)
{
    struct s_1410c2a00_32 *v1, *v7, *v10, *v16, *v23, *v26, *v33, *v37, *v47, *v50, *v54;
    void *v2, *v4, *v5, *v6, *v9, *v13, *v20, *v27, *v28, *v30, *v34, *v35, *v36, *v41, *v44, *v53;
    struct s_1410c2a00_33 *v3, *v25, *v42, *v49;
    uint64_t v8, v18, v21, v24, v39, v43, v45, v48, v52;
    uint8_t v11, v51;
    uint32_t v12, v14, v15, v22, v29, v31, v32, v46;
    uint128_t v17, v38;
    int64_t v19, v40;

    v1 = (struct s_1410c2a00_32 *)this->f0x158_64;
    if (this->f0x1d4_32 == v1->f0x74_32) {
        if (!f32_lessgreater(v1->f0x70_f32, this->f0x1d0_f32)) {
            if (!f32_lessgreater(v1->f0x6c_f32, this->f0x1cc_f32)) goto L_b5;
        }
    }
    sub_1410c8af0(this, this->f0x160_64);
    v2 = (void *)this->f0x160_64;
    this->f0x128_32 = *(uint32_u *)(this->f0x158_64 + 116);
    v3 = (struct s_1410c2a00_33 *)sub_1410c8450(this, v2);
    if ((uint32_t)(uint64_t)v3 != 1) {
        return 1;
    }
    sub_1410c8130(this);
L_b5:
    if (this->f0x1f9_8 != *(uint8_t *)(this->f0x158_64 + 153)) {
        v4 = (void *)this + 232;
        sub_1410ca110(v4, this->f0x160_64);
        v5 = (void *)this + 256;
        sub_1410ca110(v5, this->f0x160_64);
        v6 = (void *)this + 184;
        sub_1410ca110(v6, this->f0x160_64);
        sub_1410c8a90(this, this->f0x160_64);
        v7 = (struct s_1410c2a00_32 *)this->f0x158_64;
        if (v7->f0x98_8 != 0) {
            if (v7->f0x80_32 != 0 || v7->f0x88_32 != 0 || v7->f0x90_32 != 0) {
                v8 = this->f0x148_64;
                v9 = (void *)this->f0x160_64;
                if (v8 != 0) {
                    VCALL(v9, 2)(v9, v8) /* likely */;
                    this->f0x148_64 = 0;
                }
            }
        }
        v10 = (struct s_1410c2a00_32 *)this->f0x158_64;
        v11 = v10->f0x99_8;
        this->f0x138_8 = -(int32_t)(v11 != 0) & 2;
        if ((a2->f0x8_32 & 0xfffff000) != 0x8000) {
            v12 = a2->f0x8_32;
            v13 = (void *)this->f0x160_64;
            if (v11 != 0) {
                v14 = f32_to_i64_trunc(v10->f0x68_f32 * 0.001f * (float)(int64_t)(uint64_t)this->f0x130_32);
                if (v14 != 0) {
                    v15 = v12 & 0xf00;
                    if (v15 != 256) {
                        if (v15 != 512) goto L_b21;
                    } else if ((v12 & 0x210000) == 0) goto L_b21;
                    v3 = (struct s_1410c2a00_33 *)sub_1410ca400(v4, v13, v14);
                    if ((uint32_t)(uint64_t)v3 != 1) {
                        return 1;
                    }
                    v3 = (struct s_1410c2a00_33 *)sub_1410ca400(v5, v13, v14);
                    if ((uint32_t)(uint64_t)v3 != 1) {
                        return 1;
                    }
                }
            }
        } else {
            this->f0x138_8 = 0;
        }
    L_b21:
        sub_1410ca5e0(v4);
        sub_1410ca5e0(v5);
        if (this->f0x138_8 != 0) {
            v16 = (struct s_1410c2a00_32 *)this->f0x158_64;
            v17 = powf(2.0f, v16->f0x64_f32 * 0.01f) /* likely */;
            v18 = (uint64_t)v16->f0x5c_32 * 40;
            v19 = f32_to_i64_trunc(f32_min_x86(as_f32((uint32_t)v17) * *(float_u *)*(uint64_u *)(g_141f3deb0 + v18), as_f32((uint32_t)v17) * *(float_u *)*(uint64_u *)(g_141f3dea0 + v18)) * (float)(int64_t)(uint64_t)this->f0x130_32 * 0.001f);
            if ((uint32_t)v19 != 0) {
                v3 = (struct s_1410c2a00_33 *)sub_1410ca400(v6, this->f0x160_64, v19);
                if ((uint32_t)(uint64_t)v3 != 1) {
                    return 1;
                }
            }
        }
        sub_1410ca5e0(v6);
        v20 = (void *)this->f0x160_64;
        v21 = *(uint32_u *)(this->f0x158_64 + 92);
        if (this->f0x138_8 != 0) {
            v3 = (struct s_1410c2a00_33 *)VCALL(v20, 1)(v20, 800, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 432) /* likely */;
            if (v3 == NULL) {
                this->f0x150_64 = 0;
                return 1;
            }
            v3->f0x0_32 = 0;
            v3->f0x8_64 = 0;
            v3->f0x10_32 = 0;
            v3->f0x314_64 = 0;
            memset((void *)v3 + 20, 0, 256) /* likely */;
            memset((void *)v3 + 276, 0, 256) /* likely */;
            *(uint128_u *)((void *)v3 + 532) = 0;
            *(uint128_u *)((void *)v3 + 548) = 0;
            *(uint128_u *)((void *)v3 + 564) = 0;
            *(uint128_u *)((void *)v3 + 580) = 0;
            *(uint128_u *)((void *)v3 + 596) = 0;
            *(uint128_u *)((void *)v3 + 612) = 0;
            *(uint128_u *)((void *)v3 + 628) = 0;
            *(uint128_u *)((void *)v3 + 644) = 0;
            *(uint128_u *)((void *)v3 + 660) = 0;
            *(uint128_u *)((void *)v3 + 676) = 0;
            *(uint128_u *)((void *)v3 + 692) = 0;
            *(uint128_u *)((void *)v3 + 708) = 0;
            *(uint128_u *)((void *)v3 + 724) = 0;
            *(uint128_u *)((void *)v3 + 740) = 0;
            *(uint128_u *)((void *)v3 + 756) = 0;
            *(uint128_u *)((void *)v3 + 772) = 0;
            v22 = this->f0x130_32;
            v23 = (struct s_1410c2a00_32 *)this->f0x158_64;
            this->f0x150_64 = (uint64_t)v3;
            v24 = v21 * 40;
            v3 = (struct s_1410c2a00_33 *)sub_1410c99a0(v3, v20, v23->f0x64_32, *(uint64_u *)(g_141f3dea0 + v24), *(uint64_u *)(g_141f3deb0 + v24), *(uint32_u *)(g_141f3de98 + v24), *(uint32_u *)(g_141f3dea8 + v24), v22);
            if ((uint32_t)(uint64_t)v3 != 1) {
                return 1;
            }
        }
        v25 = (struct s_1410c2a00_33 *)this->f0x150_64;
        if (v25 != NULL) {
            sub_1410ca0f0(v25);
        }
        v26 = (struct s_1410c2a00_32 *)this->f0x158_64;
        if (v26->f0x98_8 != 0) {
            if (v26->f0x80_32 != 0 || v26->f0x88_32 != 0 || v26->f0x90_32 != 0) {
                v3 = (struct s_1410c2a00_33 *)sub_1410c87b0(this);
                if ((uint32_t)(uint64_t)v3 != 1) {
                    return 1;
                }
                sub_1410c81b0(this);
            }
        }
    }
    if (f32_lessgreater(*(float_u *)(this->f0x158_64 + 104), this->f0x1c8_f32)) {
        v27 = (void *)this + 232;
        sub_1410ca110(v27, this->f0x160_64);
        v28 = (void *)this + 256;
        sub_1410ca110(v28, this->f0x160_64);
        v29 = a2->f0x8_32;
        v30 = (void *)this->f0x160_64;
        if (this->f0x138_8 != 0) {
            v31 = f32_to_i64_trunc(*(float_u *)(this->f0x158_64 + 104) * 0.001f * (float)(int64_t)(uint64_t)this->f0x130_32);
            if (v31 != 0) {
                v32 = v29 & 0xf00;
                if (v32 != 256) {
                    if (v32 != 512) goto L_b47;
                } else if (((uint8_t)(v29 >> 12) & 0x10) == 0 && !((v29 >> 21) & 1)) goto L_b47;
                v3 = (struct s_1410c2a00_33 *)sub_1410ca400(v27, v30, v31);
                if ((uint32_t)(uint64_t)v3 != 1) {
                    return 1;
                }
                v3 = (struct s_1410c2a00_33 *)sub_1410ca400(v28, v30, v31);
                if ((uint32_t)(uint64_t)v3 != 1) {
                    return 1;
                }
            }
        }
    L_b47:
        sub_1410ca5e0(v27);
        sub_1410ca5e0(v28);
    }
    v33 = (struct s_1410c2a00_32 *)this->f0x158_64;
    if (!f32_lessgreater(v33->f0x60_f32, this->f0x1c0_f32)) {
        v34 = (void *)this + 304;
    } else {
        v35 = (void *)this + 208;
        sub_1410ca110(v35, this->f0x160_64);
        v3 = (struct s_1410c2a00_33 *)sub_1410c8760(this, this->f0x160_64);
        if ((uint32_t)(uint64_t)v3 != 1) {
            return 1;
        }
        sub_1410ca5e0(v35);
        v33 = (struct s_1410c2a00_32 *)this->f0x158_64;
        this->f0x120_32 = f32_to_i64_trunc((v33->f0x60_f32 * 0.001f + v33->f0x8_f32) * (float)(int64_t)(uint64_t)this->f0x130_32);
        v34 = (void *)this + 304;
    }
    if (this->f0x1bc_32 == v33->f0x5c_32) {
        if (!f32_lessgreater(v33->f0x64_f32, this->f0x1c4_f32)) goto L_b67;
    }
    v36 = (void *)this + 184;
    sub_1410ca110(v36, this->f0x160_64);
    if (this->f0x138_8 != 0) {
        v37 = (struct s_1410c2a00_32 *)this->f0x158_64;
        v38 = powf(2.0f, v37->f0x64_f32 * 0.01f) /* likely */;
        v39 = (uint64_t)v37->f0x5c_32 * 40;
        v40 = f32_to_i64_trunc(f32_min_x86(as_f32((uint32_t)v38) * *(float_u *)*(uint64_u *)(g_141f3deb0 + v39), as_f32((uint32_t)v38) * *(float_u *)*(uint64_u *)(g_141f3dea0 + v39)) * (float)(int64_t)(uint64_t)*(uint32_u *)v34 * 0.001f);
        if ((uint32_t)v40 != 0) {
            v3 = (struct s_1410c2a00_33 *)sub_1410ca400(v36, this->f0x160_64, v40);
            if ((uint32_t)(uint64_t)v3 != 1) {
                return 1;
            }
        }
    }
    sub_1410ca5e0(v36);
    v41 = (void *)this->f0x160_64;
    if (this->f0x138_8 != 0) {
        v42 = (struct s_1410c2a00_33 *)this->f0x150_64;
        if (v42 != NULL) {
            sub_1410ca110(v42, v41);
            v43 = this->f0x150_64;
            if (v43 != 0) {
                VCALL(v41, 2)(v41, v43) /* likely */;
            }
            this->f0x150_64 = 0;
        }
    }
    v44 = (void *)this->f0x160_64;
    v45 = *(uint32_u *)(this->f0x158_64 + 92);
    if (this->f0x138_8 != 0) {
        v3 = (struct s_1410c2a00_33 *)VCALL(v44, 1)(v44, 800, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 432) /* likely */;
        if (v3 == NULL) {
            this->f0x150_64 = 0;
            return 1;
        }
        v3->f0x0_32 = 0;
        v3->f0x8_64 = 0;
        v3->f0x10_32 = 0;
        v3->f0x314_64 = 0;
        memset((void *)v3 + 20, 0, 256) /* likely */;
        memset((void *)v3 + 276, 0, 256) /* likely */;
        *(uint128_u *)((void *)v3 + 532) = 0;
        *(uint128_u *)((void *)v3 + 548) = 0;
        *(uint128_u *)((void *)v3 + 564) = 0;
        *(uint128_u *)((void *)v3 + 580) = 0;
        *(uint128_u *)((void *)v3 + 596) = 0;
        *(uint128_u *)((void *)v3 + 612) = 0;
        *(uint128_u *)((void *)v3 + 628) = 0;
        *(uint128_u *)((void *)v3 + 644) = 0;
        *(uint128_u *)((void *)v3 + 660) = 0;
        *(uint128_u *)((void *)v3 + 676) = 0;
        *(uint128_u *)((void *)v3 + 692) = 0;
        *(uint128_u *)((void *)v3 + 708) = 0;
        *(uint128_u *)((void *)v3 + 724) = 0;
        *(uint128_u *)((void *)v3 + 740) = 0;
        *(uint128_u *)((void *)v3 + 756) = 0;
        *(uint128_u *)((void *)v3 + 772) = 0;
        v46 = this->f0x130_32;
        v47 = (struct s_1410c2a00_32 *)this->f0x158_64;
        this->f0x150_64 = (uint64_t)v3;
        v48 = v45 * 40;
        v3 = (struct s_1410c2a00_33 *)sub_1410c99a0(v3, v44, v47->f0x64_32, *(uint64_u *)(g_141f3dea0 + v48), *(uint64_u *)(g_141f3deb0 + v48), *(uint32_u *)(g_141f3de98 + v48), *(uint32_u *)(g_141f3dea8 + v48), v46);
        if ((uint32_t)(uint64_t)v3 != 1) {
            return 1;
        }
    }
    v49 = (struct s_1410c2a00_33 *)this->f0x150_64;
    if (v49 != NULL) {
        sub_1410ca0f0(v49);
    }
L_b67:
    v50 = (struct s_1410c2a00_32 *)this->f0x158_64;
    v51 = v50->f0x98_8;
    if ((this->f0x1f8_8 != v51 || this->f0x1e0_32 != v50->f0x80_32 || this->f0x1e8_32 != v50->f0x88_32 || this->f0x1f0_32 != v50->f0x90_32) && v51 != 0) {
        if (v50->f0x80_32 != 0 || v50->f0x88_32 != 0 || v50->f0x90_32 != 0) {
            v52 = this->f0x148_64;
            v53 = (void *)this->f0x160_64;
            if (v52 != 0) {
                VCALL(v53, 2)(v53, v52) /* likely */;
                this->f0x148_64 = 0;
            }
            v3 = (struct s_1410c2a00_33 *)sub_1410c87b0(this);
            if ((uint32_t)(uint64_t)v3 != 1) {
                return 1;
            }
            sub_1410c81b0(this);
        }
    }
    if (this->f0x1e4_32 != *(uint32_u *)(this->f0x158_64 + 132)) {
        sub_1410c1ac0(this);
    }
    if (this->f0x1ec_32 != *(uint32_u *)(this->f0x158_64 + 140)) {
        sub_1410c1c40(this);
    }
    if (this->f0x1f4_32 != *(uint32_u *)(this->f0x158_64 + 148)) {
        sub_1410c1dc0(this);
    }
    v54 = (struct s_1410c2a00_32 *)this->f0x158_64;
    *(uint128_u *)&this->f0x1bc_32 = *(uint128_u *)&v54->f0x5c_32;
    *(uint128_u *)&this->f0x1cc_32 = *(uint128_u *)&v54->f0x6c_32;
    *(uint128_u *)((void *)this + 476) = *(uint128_u *)((void *)v54 + 124);
    *(uint128_u *)&this->f0x1ec_32 = *(uint128_u *)&v54->f0x8c_32;
    v54->f0x9a_8 = 0;
    return 0;
}
