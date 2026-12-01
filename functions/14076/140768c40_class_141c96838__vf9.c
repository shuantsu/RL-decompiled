/* class_141c96838::vf9 @ 0x140768c40
 * name: class_141c96838::vf9 (vtable); C name class_141c96838__vf9
 * 1913 bytes, 45 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140768d84 sub_1402d7bd0
 *   0x140768dd2 sub_140390380
 *   0x140768e1b memcpy (import)
 *   0x140768e60 sub_14075e0a0
 *   0x140768ffa sub_14041d440
 *   0x1407690a0 (indirect)
 *   0x1407690bb (indirect)
 *   0x140769165 sub_140375a70
 *   0x140769206 sub_140434c20
 *   0x140769216 (indirect)
 *   0x140769224 (indirect)
 *   0x140769254 (indirect)
 *   0x140769262 (indirect)
 *   0x140769270 (indirect)
 *   0x14076927e (indirect)
 *   0x1407692bb sub_1402d2e70
 *   0x1407692cb sub_1402d2e70
 *   0x140769305 sub_140453f80
 *   0x140769320 sub_140324820
 *   0x14076935c sub_1403933c0
 *   0x140769383 __security_check_cookie
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f6920 g_1424f6920 arg|stored
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424f6948 g_1424f6948 read 8
 *   0x1424f6950 g_1424f6950 read|write 8
 *   0x1424f6960 g_1424f6960 read|write 4
 *   0x1424fdd90 g_1424fdd90 write|arg 16
 *   0x1424fdda0 g_1424fdda0 read|write 4
 * class: class_141c96838 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 9 of 0x141c96838 vtable_141c96838 [code]
 * interface:
 *   signature: void class_141c96838__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140768c40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768c40_2) == 976, "");

struct class_141c96838; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x78_64, f0x80_32, f0xe8_64, f0xf0_64, f0xf8_32 */

struct s_140768c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[7];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768c40_32) == 460, "");

struct s_140768c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140768c40_34 * */
    uint8_t _pad_0x10[200];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[4];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768c40_33) == 248, "");

struct s_140768c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[80];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[8];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[160];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768c40_34) == 345, "");

struct s_140768c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768c40_35) == 16, "");

struct s_140768c40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[436];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768c40_36) == 440, "");

struct s_140768c40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768c40_37) == 196, "");

struct s_140768c40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768c40_38) == 180, "");

struct s_140768c40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768c40_39) == 68, "");

struct s_140768c40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768c40_40) == 48, "");

struct s_140768c40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768c40_41) == 56, "");

// 0x140768c40 class_141c96838__vf9 (1913 bytes)
// likely: that there is no result (heuristic)
void class_141c96838__vf9(struct class_141c96838 *this, uint64_t a2, struct s_140768c40_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v4, v45;
    void *v2, *v11, *v31, *v32, *v34, *v35, *v37, *v38, *v39, *v40, *v42, *v43, *v44;
    uint64_t v3, v9, v12, v14, v46, v47, v50;
    int32_t v5, v8, v10, v13, v15, v33, v48;
    struct s_140768c40_32 *v6;
    uint8_t v7;
    struct s_140768c40_33 *v16;
    struct s_140768c40_34 *v17;
    float v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_140768c40_37 *v36;
    struct s_140768c40_38 *v41;
    struct s_140768c40_39 *v49;
    struct s_140768c40_40 *v51;
    uint64_t local_348;
    uint64_t local_340;
    uint32_t local_338;
    uint64_t local_330;
    uint32_t local_328;
    uint64_t local_320;
    uint32_t local_318;
    uint32_t local_314;
    uint8_t local_310[8];
    uint32_t local_308;
    uint8_t local_300[8];
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint8_t local_2b0[16];
    uint8_t local_2a0[24];
    uint8_t local_288[16];
    uint8_t local_278[64];
    uint8_t local_238[12];
    uint8_t local_22c[12];
    uint8_t local_220[12];
    uint8_t local_214[28];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_16c[8];
    uint32_t local_164;
    uint32_t local_160;
    uint128_t local_158;
    uint64_t local_138;
    uint8_t local_128[8];
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;

    local_328 = a4;
    local_2b8 = a2;
    local_2e0 = (uint64_t)&g_1424f6920;
    local_2d8 = *(uint64_u *)&g_1424f6930;
    local_2d0 = *(uint64_u *)&g_1424f6948;
    local_2c8 = 0;
    local_2c0 = *(uint64_u *)&g_1424f6950;
    *(ptr_u *)&g_1424f6950 = &local_2e0;
    *(uint32_u *)&g_1424f6960 = *(uint32_u *)&g_1424f6960 + 1;
    local_2f0 = 0;
    local_2e8 = 0;
    local_2e4 = 0;
    local_318 = 0;
    if ((int32_t)this->f0x80_32 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        local_320 = 0;
        v3 = 0;
        v1 = 0;
        v4 = 0;
        v2 = NULL;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + this->f0x78_64);
            if ((uint32_t)a4 != v6->f0x1c0_8) goto continue_b18;
            v7 = v6->f0x1c8_32;
            if ((((v7 & 4) == 0 || a7 == 0) && ((v7 & 1) == 0 || a6 == 0)) || ((v7 & 0x40) == 0 && a5 != 0)) goto continue_b18;
            v8 = v1 + 1;
            local_2e8 = v8;
            if (v8 > (int32_t)v4) {
                v9 = sub_1402d7bd0((uint32_t)v8, v4, 8);
                local_2e4 = v9;
                *(ptr_u *)local_300 = v2;
                if ((int32_t)v9 >= 1) {
                    v10 = v9 << 3;
                    v11 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                    *(uint64_u *)local_310 = v10;
                    v12 = v10 + (uint64_t)v11;
                    if (v12 > *(uint64_u *)&g_1424f6938) {
                        sub_140390380(&g_1424f6920, (uint32_t)(v10 + 8));
                        v11 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                        v12 = *(uint64_u *)local_310 + (uint64_t)v11;
                        v2 = *(ptr_u *)local_300;
                    }
                    *(uint64_u *)&g_1424f6930 = v12;
                    local_2f0 = (uint64_t)v11;
                    if (v2 == NULL || (int32_t)v1 < 1) {
                        v2 = v11;
                    } else {
                        memcpy(v11, v2, (int64_t)(int32_t)(((int32_t)v9 <= (int32_t)v1 ? (uint32_t)v9 : v1) << 3)) /* likely */;
                        v2 = v11;
                    }
                }
                v5 = local_318;
                v3 = local_320;
                a4 = local_328;
                v4 = v9;
            }
            *(ptr_u *)(v2 + ((int64_t)(int32_t)v1 << 3)) = v6;
            v1 = v8;
        continue_b18:
            v13 = v5 + 1;
            local_318 = v13;
            v3 = v3 + 8;
            local_320 = v3;
            v5 = v13;
        } while (v5 < (int32_t)this->f0x80_32);
    }
    if (a8 != 0) {
        sub_14075e0a0(v2, v1);
    }
    if ((int32_t)v1 >= 1) {
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v2 + v14);
            v17 = (struct s_140768c40_34 *)v16->f0x8_64;
            if (v17->f0x50_64 == 0) goto continue_b38;
            if (v17->f0xa8_32 == 0) goto continue_b38;
            local_320 = (uint64_t)v16 + 16;
            if (a3->f0x3cc_f32 > 0.0f) {
                v18 = (v16->f0xe4_f32 + v16->f0xd8_f32) * 0.5f;
                v19 = (v16->f0xe8_f32 + v16->f0xdc_f32) * 0.5f;
                v20 = (v16->f0xec_f32 + v16->f0xe0_f32) * 0.5f;
                v21 = v16->f0xf4_f32;
                if (v21 > 0.0f) {
                    v22 = v19 - a3->f0x3c4_f32;
                    v23 = v18 - a3->f0x3c0_f32;
                    v24 = v20 - a3->f0x3c8_f32;
                    if (v23 * v23 + v22 * v22 + v24 * v24 > v21) goto continue_b38;
                }
            }
            v25 = v16->f0xe0_f32;
            v26 = v16->f0xec_f32;
            v27 = v16->f0xdc_f32;
            v28 = v16->f0xe8_f32;
            v29 = v16->f0xd8_f32;
            v30 = v16->f0xe4_f32;
            *(float_u *)local_300 = (v30 - v29) * 0.5f;
            *(float_u *)&local_300[4] = (v28 - v27) * 0.5f;
            local_2f8 = as_u32((v26 - v25) * 0.5f);
            *(float_u *)local_310 = (v29 + v30) * 0.5f;
            *(float_u *)&local_310[4] = (v27 + v28) * 0.5f;
            local_308 = as_u32((v25 + v26) * 0.5f);
            if ((uint32_t)sub_14041d440((void *)a3 + 976, local_310, local_300) == 0) goto continue_b38;
            local_138 = 0;
            *(uint64_u *)local_118 = 0;
            local_110 = (local_110 & 0xff83c008) | 0x20008;
            *(uint128_u *)local_108 = 0;
            local_f8 = 0;
            *(uint128_u *)local_e8 = 0;
            *(uint128_u *)local_d8 = 0;
            local_c8 = 255;
            local_c0 = 0;
            *(uint32_u *)local_128 = 1;
            *(uint32_u *)&local_128[4] = 1;
            *(uint64_u *)local_16c = 0;
            local_158 = 0;
            local_178 = (v17->f0x158_8 & 2) == 0 ? 0 : (uint64_t)v17 + 96;
            v31 = (void *)v17->f0x50_64;
            *(uint64_u *)&local_e8[8] = VCALL(v31, 1)(v31, 0.0) /* likely */;
            v32 = *(ptr_u *)(local_320 + 8);
            *(uint64_u *)local_d8 = VCALL(v32, 97)(v32, 0, 0) /* likely */;
            *(uint64_u *)&local_108[8] = 0;
            if ((*(uint32_u *)(local_320 + 436) & 0x100) != 0) {
                v33 = v17->f0xb4_32;
                if (v33 >= 0 && v33 < (int32_t)this->f0xf8_32) {
                    *(uint64_u *)&local_108[8] = ((int64_t)v33 << 6) + this->f0xf0_64;
                }
            }
            v34 = (void *)this->f0xe8_64;
            local_1f8 = *(uint128_u *)(v34 + 208);
            local_1e8 = *(uint128_u *)(v34 + 224);
            local_1d8 = *(uint128_u *)(v34 + 240);
            local_1c8 = *(uint128_u *)(v34 + 256);
            v35 = (void *)this->f0xe8_64;
            local_1b8 = sub_140375a70(0, *(uint128_u *)(v35 + 224), *(uint128_u *)(v35 + 240), *(uint128_u *)(v35 + 256));
            local_1a8 = __clobbered_xmm1;
            local_198 = __clobbered_xmm2;
            local_188 = __clobbered_xmm3;
            local_170 = 0;
            *(uint32_u *)local_16c = v17->f0xa8_32;
            local_164 = 0;
            local_160 = v17->f0x48_32 - 1;
            v36 = (struct s_140768c40_37 *)local_320;
            *(uint32_u *)local_118 = v36->f0xbc_32;
            *(uint32_u *)&local_118[4] = v36->f0xc0_32;
            *(uint64_u *)&local_d8[8] = 0;
            local_110 = (((local_328 & 7) | 0x10) << 14) | (local_110 & 0xffbe3817);
            sub_140434c20(local_288, v36, &local_1f8, &local_1b8);
            v37 = (void *)v17->f0x50_64;
            VCALL(v37, 2)(v37, local_278, &local_1f8, &local_1b8) /* likely */;
            v38 = (void *)v17->f0x50_64;
            VCALL(v38, 3)(v38, local_238) /* likely */;
            v39 = (void *)v17->f0x50_64;
            v40 = *(ptr_u *)v39;
            v41 = (struct s_140768c40_38 *)local_320;
            local_318 = v41->f0xac_32;
            local_314 = v41->f0xb0_32;
            VTCALL(v40, 4)(v39, &local_318) /* likely */;
            v42 = (void *)v17->f0x50_64;
            VCALL(v42, 5)(v42, local_220) /* likely */;
            v43 = (void *)v17->f0x50_64;
            VCALL(v43, 6)(v43, local_22c) /* likely */;
            v44 = (void *)v17->f0x50_64;
            VCALL(v44, 7)(v44, local_214) /* likely */;
            v45 = *(uint32_u *)&g_1424fdda0;
            if (((uint8_t)v45 & 1) == 0) {
                *(uint32_u *)&g_1424fdda0 = v45 | 1;
                *(uint64_u *)&g_1424fdd90 = 0x3f8000003f000000;
                *(uint64_u *)((void *)&g_1424fdd90 + 8) = 0x3f8000003f000000;
            }
            local_b8 = 0;
            local_b0 = 0;
            v46 = this->f0x10_64;
            sub_1402d2e70(local_2b0, (void *)this + 276);
            sub_1402d2e70(local_2a0, (void *)this + 272);
            local_330 = (uint64_t)&local_b8;
            local_338 = 0;
            local_340 = v46;
            local_348 = (uint64_t)local_2b0;
            sub_140453f80(local_2b8);
            *(uint64_u *)local_128 = 0;
            v47 = local_138;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
            }
        continue_b38:
            v48 = v15 + 1;
            v14 = v14 + 8;
            v15 = v48;
        } while (v15 < (int32_t)v1);
    }
    v49 = (struct s_140768c40_39 *)local_2e0;
    if (v49 != NULL && local_2c8 == 0) {
        local_2c8 = 1;
        v49->f0x40_32 = v49->f0x40_32 - 1;
        v50 = local_2d0;
        v51 = (struct s_140768c40_40 *)local_2e0;
        if (v50 != v51->f0x28_64) {
            sub_1403933c0(v51, v50);
            v51 = (struct s_140768c40_40 *)local_2e0;
        }
        v51->f0x10_64 = local_2d8;
        *(uint64_u *)(local_2e0 + 48) = local_2c0;
    }
    return;
}
