/* class_141cdf598::vf81 @ 0x1408e5670
 * name: class_141cdf598::vf81 (vtable); C name class_141cdf598__vf81
 * 2273 bytes, 97 blocks, 509 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e56b8 sub_14094d1d0
 *   0x1408e5710 sub_14052bc40
 *   0x1408e5752 sub_140963590
 *   0x1408e5764 class_141b842f8::vf81
 *   0x1408e57e8 sub_1405d5570
 *   0x1408e5805 (indirect)
 *   0x1408e581f sub_14094d270
 *   0x1408e5874 sub_1405b0510
 *   0x1408e58bf sub_140906ef0
 *   0x1408e58f2 (indirect)
 *   0x1408e5907 sub_1408da9c0
 *   0x1408e5914 sub_14040a3c0
 *   0x1408e592b sub_14036c520
 *   0x1408e5a47 sub_1403886e0
 *   0x1408e5af1 sub_140735830
 *   0x1408e5b2e sub_1405e1590
 *   0x1408e5b60 sub_140324c10
 *   0x1408e5b83 memcpy (import)
 *   0x1408e5b93 sub_1403c4d50
 *   0x1408e5bb3 sub_1403c4d50
 *   0x1408e5bf7 sub_140324c10
 *   0x1408e5c1a memcpy (import)
 *   0x1408e5c49 sub_140324c10
 *   0x1408e5c6c memcpy (import)
 *   0x1408e5c7c sub_1403c4d50
 *   0x1408e5caa sub_1403963c0
 *   0x1408e5cbf sub_140324820
 *   0x1408e5cd8 sub_140324820
 *   0x1408e5cf1 sub_140324820
 *   0x1408e5dea sub_140324c10
 *   0x1408e5e38 sub_140324c10
 *   0x1408e5e57 sub_140396550
 *   0x1408e5f07 (indirect)
 *   0x1408e5f1b sub_14090ef80
 * structure: 53 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cdf460 u"USkeletalMeshComponent::UpdateTransform for %s: BaseBoneName..."
 *   0x141cdf530 u"Skeletal Mesh Morphs are not supported on mobile"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c17cc g_1423c17cc read 4
 *   0x1424f9eb0 g_1424f9eb0 read 4
 *   0x1424ff840 g_1424ff840 read 16
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cdf598 (slot 81, overrides class_141b842f8::vf81; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 81 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 81 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 81 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 81 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 81 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 81 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 81 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x250_32, f0x280_64, f0x2f8_64, f0x318_64, f0x328_64, f0x330_32, f0x390_64, f0x3d8_64, f0x3e0_32, f0x3e4_32, f0x448_64, f0x450_32, f0x480_32, f0x4c4_32, … (20 in all) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e5670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5670_32) == 1364, "");

struct s_1408e5670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[384];
    uint32_t f0x480_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5670_33) == 1156, "");

struct s_1408e5670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[8];
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5670_34) == 496, "");

struct s_1408e5670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[8];
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5670_35) == 496, "");

struct s_1405d5570_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e5670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[188];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[231];
    uint64_t f0x1e0_64; /* pointer */
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5670_36) == 492, "");

struct s_1408e5670_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[96];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[208];
    uint64_t f0x1d0_64; /* pointer */
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5670_37) == 480, "");

struct s_1408e5670_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5670_38) == 1228, "");

struct s_1408e5670_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[104];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[100];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5670_39) == 424, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e5670_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5670_40) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x30_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408e5670 class_141cdf598__vf81 (2273 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf81(struct class_141cdf598 *this)
{
    float v1;
    struct s_1408e5670_33 *v2, *v5, *v48;
    uint32_t v3, v7, v8, v10, v30, v37, v47, v49;
    struct s_1408e5670_34 *v4;
    struct s_1408e5670_35 *v6;
    struct s_1405d5570_0 *v9;
    struct s_1408e5670_36 *v11, *v29, *v36;
    uint64_t v12, v16, v18, v28, v31, v33, v35, v38, v40, v42, v43, v44, v52, v53, v57, v58, v60;
    int32_t v13, v32, v39, v41, v45, v50, v51, v54, v59, v62;
    struct s_1408e5670_37 *v14;
    struct s_1408e5670_38 *v15;
    struct s_1408e5670_39 *v17;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_1408e5670_40 *v34;
    struct class_141ce4200 *v46, *v63;
    void *v55, *v56, *v61;
    uint64_t local_218;
    uint8_t local_210[8];
    uint64_t local_208;
    uint8_t local_200[8];
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(float_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1360) - 1.0f;
    this->f0x4fc_32 = this->f0x4fc_32 & 0xffffefff;
    this->f0x4fc_32 = this->f0x4fc_32 | (this->f0x250_f32 > v1 ? (uint32_t)4096 : 0);
    v2 = (struct s_1408e5670_33 *)this->f0x390_64;
    if (v2 != NULL && this->f0x4c4_32 != 0) {
        sub_14052bc40(this, (void *)v2 + 208);
    }
    if (this->f0x2f8_64 != 0) {
        v3 = this->f0x4e8_32;
        if (!((v3 >> 25) & 1)) {
            v4 = *(ptr_u *)&g_1424ffc98;
            if (v4->f0x1e0_32 != 0 && v4->f0x1ec_32 != 0) {
                if ((this->f0x4fc_32 & 0x1000) != 0 || (v3 >> 8) & 1) {
                    sub_140963590(this);
                }
                this->f0x4e8_32 = this->f0x4e8_32 | 0x2000000;
            }
        }
    }
    class_141b842f8__vf81((struct class_141b842f8 *)this);
    shadow_0 = 1;
    if (this->f0x2f8_64 == 0) {
        v5 = (struct s_1408e5670_33 *)this->f0x390_64;
        if (v5 == NULL || v5->f0x2f8_64 == 0) goto L_b17;
    }
    v6 = *(ptr_u *)&g_1424ffc98;
    if (v6->f0x1e0_32 != 0 && v6->f0x1ec_32 == 0) {
        shadow_0 = 0;
        this->f0x98_32 = this->f0x98_32 | 8;
        if ((this->f0x4e8_32 & 0x4000000) == 0) {
            v7 = 0;
            goto L_b66;
        }
    }
L_b17:
    if (this->f0x450_32 != 0) {
        v8 = 0;
        do {
            v9 = *(ptr_u *)((int64_t)(int32_t)v8 * 56 + this->f0x448_64);
            if (v9 != NULL) {
                sub_1405d5570(v9);
            }
            v10 = v8 + 1;
            v8 = v10;
        } while (v8 < this->f0x450_32);
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        this->vt->vf85_DumpTempAllocsToFile(this) /* likely */;
    }
    if (this->f0x90_64 == 0) {
        v7 = shadow_0;
    } else if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
        v7 = shadow_0;
    } else {
        v11 = (struct s_1408e5670_36 *)this->f0x90_64;
        if ((int32_t)v11->f0x1e8_32 < 1) {
            v7 = shadow_0;
        } else {
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12 + v11->f0x1e0_64);
                if (v14 == NULL || v14->f0x1d0_64 != (uint64_t)this) goto continue_b64;
                v15 = (struct s_1408e5670_38 *)sub_1405b0510(v14);
                if (v15 == NULL || v15->f0x4c8_32 != 0 || *(uint32_u *)&g_1424f9eb0 != 0) goto continue_b64;
                v16 = v14->f0x1d8_64;
                if (v16 != 0) {
                    v17 = (struct s_1408e5670_39 *)this->f0x280_64;
                    if (v17 != NULL) {
                        v18 = sub_140906ef0(v17, v16);
                        if ((uint32_t)v18 != -1) {
                            if ((uint32_t)VCALL(v14, 104)(v14, shadow_3, shadow_2, shadow_1) /* likely */ != 0) goto continue_b64;
                            sub_1408da9c0(this, &local_158, (uint32_t)v18);
                            sub_14040a3c0(&local_158, 1e-8f);
                            sub_14036c520(&local_118, (void *)v14 + 508, (void *)v14 + 496);
                            v19 = local_118;
                            v20 = local_148;
                            v21 = local_158;
                            v22 = local_138;
                            v23 = local_128;
                            local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 4, 4), v21)), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v22)), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v23));
                            v24 = local_108;
                            local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), v21)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v22)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v23));
                            v25 = local_f8;
                            local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v21)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v22)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v23));
                            v26 = local_e8;
                            v27 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), v21)), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v22)), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v23));
                            local_a8 = v27;
                            sub_1403886e0(&local_d8, local_1d8);
                            local_1c8 = 0;
                            local_1b8 = 0;
                            local_1a8 = 0;
                            local_1a0 = 0x3f800000;
                            local_19c = 0xffffffff;
                            local_198 = 0;
                            local_188 = 0;
                            local_178 = 0;
                            local_170 = 0;
                            local_168 = 0xffffffff;
                            local_164 = 0;
                            if ((v14->f0xfc_32 & 0x1000) != 0) {
                                v28 = (uint64_t)v14 + 156;
                            } else {
                                v28 = (uint64_t)local_1d8;
                            }
                            local_1f8 = as_u32(as_f32((uint32_t)v27) - v14->f0x90_f32);
                            local_1f4 = as_u32(as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 5, 5)) - v14->f0x94_f32);
                            local_1f0 = as_u32(as_f32((uint32_t)v_shuffle32x4(v27, v27, 2, 2, 6, 6)) - v14->f0x98_f32);
                            sub_140735830(*(uint64_u *)&g_1424ffc98, v14, &local_1f8, v28, 1, &local_1c8);
                            v29 = (struct s_1408e5670_36 *)this->f0x90_64;
                            if (v29 == NULL) {
                                v7 = shadow_0;
                                goto L_b66;
                            }
                            if ((v29->f0xf8_8 & 0x10) != 0) {
                                v7 = shadow_0;
                                goto L_b66;
                            }
                            if ((this->f0x4e8_32 & 0x4000000) == 0) goto continue_b64;
                            sub_1405e1590(v14, 0, 1);
                            goto continue_b64;
                        }
                    }
                }
                if (v14->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v14 + 72, &local_208);
                    v30 = *(uint32_u *)local_200;
                } else {
                    local_208 = 0;
                    *(uint32_u *)local_200 = 16;
                    *(uint32_u *)&local_200[4] = 16;
                    v31 = sub_140324c10(0, 32, 8) /* likely */;
                    local_208 = v31;
                    v32 = *(uint32_u *)local_200;
                    if (v32 == 0) {
                        v30 = v32;
                    } else {
                        memcpy(v31, u"<uninitialized>", (int64_t)v32 << 1) /* likely */;
                        v30 = *(uint32_u *)local_200;
                    }
                }
                v33 = v30 != 0 ? local_208 : (uint64_t)&g_141a682c0;
                v34 = (struct s_1408e5670_40 *)sub_1403c4d50((void *)v14 + 472, &local_1e8);
                if (v34->f0x8_32 == 0) {
                    v35 = (uint64_t)&g_141a682c0;
                } else {
                    v35 = v34->f0x0_64;
                }
                v36 = (struct s_1408e5670_36 *)this->f0x90_64;
                if (v36 != NULL) {
                    if (v36->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v36 + 72, &local_218);
                        v37 = *(uint32_u *)local_210;
                    } else {
                        local_218 = 0;
                        *(uint32_u *)local_210 = 16;
                        *(uint32_u *)&local_210[4] = 16;
                        v38 = sub_140324c10(0, 32, 8) /* likely */;
                        local_218 = v38;
                        v39 = *(uint32_u *)local_210;
                        if (v39 == 0) {
                            v37 = v39;
                        } else {
                            memcpy(v38, u"<uninitialized>", (int64_t)v39 << 1) /* likely */;
                            v37 = *(uint32_u *)local_210;
                        }
                    }
                } else {
                    local_218 = 0;
                    *(uint32_u *)local_210 = 5;
                    *(uint32_u *)&local_210[4] = 5;
                    v40 = sub_140324c10(v36, 10, 8) /* likely */;
                    local_218 = v40;
                    v41 = *(uint32_u *)local_210;
                    if (v41 == 0) {
                        v37 = v41;
                    } else {
                        memcpy(v40, u"None", (int64_t)v41 << 1) /* likely */;
                        v37 = *(uint32_u *)local_210;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkeletalMeshComponent::UpdateTransform for %s: BaseBoneName (%s) not found for attached Actor %s!", v37 != 0 ? local_218 : (uint64_t)&g_141a682c0, v35, v33) /* likely */;
                *(uint64_u *)local_210 = 0;
                v42 = local_218;
                if (v42 != 0) {
                    sub_140324820(v42) /* likely */;
                    local_218 = 0;
                }
                local_1e0 = 0;
                v43 = local_1e8;
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                    local_1e8 = 0;
                }
                *(uint64_u *)local_200 = 0;
                v44 = local_208;
                if (v44 != 0) {
                    sub_140324820(v44) /* likely */;
                    local_208 = 0;
                }
            continue_b64:
                v45 = v13 + 1;
                v11 = (struct s_1408e5670_36 *)this->f0x90_64;
                v12 = v12 + 8;
                v13 = v45;
            } while (v13 < (int32_t)v11->f0x1e8_32);
            v7 = shadow_0;
        }
    }
L_b66:
    v46 = (struct class_141ce4200 *)this->f0x318_64;
    if (v46 == NULL) {
        return;
    }
    v47 = this->f0x4e8_32;
    if (!((v47 >> 20) & 1) && (v7 == 0 || ((this->f0x4fc_32 & 0x1000) == 0 && !((v47 >> 8) & 1) && *(uint32_u *)&g_1423b8e00 == 0 && v46->f0x30_32 != 0))) {
        return;
    }
    v48 = (struct s_1408e5670_33 *)this->f0x390_64;
    if (v48 == NULL) {
        v49 = this->f0x480_32;
    } else {
        v50 = *(uint32_u *)(this->f0x280_64 + 312) - 1;
        v51 = v48->f0x480_32;
        if (v51 > -1) {
            v49 = v51 < v50 ? v51 : v50;
        } else {
            v49 = 0;
        }
    }
    if ((*(uint8_t *)(*(uint64_u *)(this->f0x280_64 + 416) + (int64_t)(int32_t)v49 * 80 + 72) & 2) != 0) {
        this->f0x3e0_32 = 0;
        if (this->f0x3e4_32 != 0) {
            this->f0x3e4_32 = 0;
            v52 = this->f0x3d8_64;
            if (v52 != 0) {
                this->f0x3d8_64 = sub_140324c10(v52, 0, 8) /* likely */;
            }
        }
    }
    if (*(uint32_u *)&g_1423c17cc != 0) {
        if (this->f0x3e0_32 != 0) {
            this->f0x3e0_32 = 0;
            if (this->f0x3e4_32 != 0) {
                this->f0x3e4_32 = 0;
                v53 = this->f0x3d8_64;
                if (v53 != 0) {
                    this->f0x3d8_64 = sub_140324c10(v53, 0, 8) /* likely */;
                }
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Skeletal Mesh Morphs are not supported on mobile") /* likely */;
        }
    }
    v54 = this->f0x748_32;
    if ((uint32_t)v54 == this->f0x330_32) {
        v55 = (void *)this->f0x740_64;
        v56 = (void *)this->f0x328_64;
        if (v54 >= 1) {
            v57 = 0;
            v58 = 0;
            v59 = 0;
            do {
                if (*(uint8_t *)v55 == 1) goto continue_b94;
                if (v57 != 0) {
                    v60 = ((int64_t)*(int32_u *)(*(uint64_u *)(this->f0x280_64 + 200) + v58 + 64) << 5) + this->f0x328_64;
                    *(uint128_u *)v56 = *(uint128_u *)v60;
                    *(uint128_u *)(v56 + 16) = *(uint128_u *)(v60 + 16);
                }
                v61 = v56 + 16;
                *(uint128_u *)v61 = *(uint128_u *)&g_1424ff840 & *(uint128_u *)v61;
            continue_b94:
                v62 = v59 + 1;
                v55 = v55 + 1;
                v57 = v57 + 1;
                v58 = v58 + 80;
                v56 = v56 + 32;
                v59 = v62;
            } while (v59 < (int32_t)this->f0x748_32);
        }
    }
    v63 = (struct class_141ce4200 *)this->f0x318_64;
    v63->vt->vf4__purecall(v63, v49, this, (void *)this + 984) /* likely */;
    *(uint32_u *)(this->f0x318_64 + 48) = 1;
    sub_14090ef80(this);
    return;
}
