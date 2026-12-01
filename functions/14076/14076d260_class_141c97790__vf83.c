/* class_141c97790::vf83 @ 0x14076d260
 * name: class_141c97790::vf83 (vtable); C name class_141c97790__vf83
 * 1166 bytes, 57 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076d29c sub_1408de020
 *   0x14076d2b1 sub_1408de020
 *   0x14076d303 sub_14076e040
 *   0x14076d32d sub_14076e040
 *   0x14076d382 acosf (import)
 *   0x14076d46e (indirect)
 *   0x14076d493 sub_140463230
 *   0x14076d4bc sub_140530770
 *   0x14076d52a sub_1403963c0
 *   0x14076d53f sub_140463230
 *   0x14076d564 sub_1403b9410
 *   0x14076d599 (indirect)
 *   0x14076d5b6 (indirect)
 *   0x14076d5de (indirect)
 *   0x14076d649 sub_140324c10
 *   0x14076d660 (indirect)
 *   0x14076d696 sub_140762ca0
 *   0x14076d6ca sub_140324820
 * structure: 36 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141c95420 u"UGearMorph_WeightByBoneAngle: WARNING Unable to create Mater..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141c97790 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 83 of 0x141c97790 vtable_141c97790 [code]
 * interface:
 *   signature: void class_141c97790__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140762ca0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c97790; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xa0_64, f0xb0_32, f0xb4_32, f0xb8_64, f0xc0_8, f0xc1_8, f0xc4_8, f0xc4_32, f0xc8_64, f0xd0_32, f0xd4_64, f0xe0_64, f0xe8_64, f0xf0_32 */

struct s_14076d260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* struct s_14076d260_36 * */
    uint8_t _pad_0x288[168];
    uint32_t f0x330_32;
    uint8_t _pad_0x334[436];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d260_32) == 1260, "");

struct s_14076d260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14076d260_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d260_33) == 88, "");

struct s_14076d260_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d260_34) == 8, "");

struct s_14076d260_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14076d260_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d260_35) == 136, "");

struct s_14076d260_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d260_36) == 140, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_14076d260_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d260_37) == 12, "");

// 0x14076d260 class_141c97790__vf83 (1166 bytes)
// likely: that there is no result (heuristic)
void class_141c97790__vf83(struct class_141c97790 *this, struct s_140762ca0_0 *a2)
{
    struct s_14076d260_32 *v1, *v4, *v24, *v28, *v35;
    uint64_t v2, v3, v20, v26, v31, v33, v34, v38, v39, v42, v44;
    int32_t v5, v14, v16, v30, v40, v43, v45, v46;
    float v6, v7, v13, v19, v21, v22;
    uint128_t v8, v9, v10, v11, v12;
    bool v15;
    void *v17, *v23, *v41;
    int64_t v18;
    struct s_14076d260_33 *v25;
    struct s_14076d260_35 *v27;
    struct s_14076d260_36 *v29;
    struct s_14076d260_34 *v32, *v36;
    struct s_14076d260_37 *v37;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14076d260_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1408de020(v1, this->f0xb8_64);
    v3 = sub_1408de020(this->f0x88_64, this->f0xc8_64);
    if ((uint32_t)v2 == -1) {
        return;
    }
    if ((uint32_t)v3 == -1) {
        return;
    }
    v4 = (struct s_14076d260_32 *)this->f0x88_64;
    v5 = v4->f0x330_32;
    if (v5 <= (int32_t)v2 || v5 <= (int32_t)v3) {
        return;
    }
    sub_14076e040(&local_58, v4, (uint32_t)v2, this->f0xc0_8, this->f0xc4_32 & 1);
    sub_14076e040(local_48, this->f0x88_64, (uint32_t)v3, this->f0xc1_8, (this->f0xc4_32 >> 1) & 1);
    v6 = as_f32(local_54) * *(float_u *)&local_48[4] + as_f32(local_58) * *(float_u *)local_48 + as_f32(local_50) * as_f32(local_40);
    if (!(-1.0f > v6)) {
        v7 = f32_min_x86(v6, 1.0f);
        if (-1.0f > v7) {
            v8 = 0xbf800000;
            v9 = (uint128_t)as_u32(v7);
        } else {
            v10 = (uint128_t)as_u32(v7);
            v8 = insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), 1.0f)), 0, 32);
            v9 = v8;
        }
    } else {
        v11 = 0xbf800000;
        v8 = insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), 1.0f)), 0, 32);
        v9 = v8;
    }
    v12 = acosf(v8, 1.0f, v9) /* likely */;
    v13 = as_f32((uint32_t)v12) * 180.0f / 3.1415927f;
    this->f0xb0_f32 = v13;
    v14 = this->f0xf0_32;
    v15 = v14 < 1;
    if (v15) {
        v16 = 0;
    } else {
        v17 = (void *)this->f0xe8_64;
        v16 = 0;
        v18 = 0;
        while (v13 > *(float_u *)v17) {
            v16 = v16 + 1;
            v18 = v18 + 1;
            if (v18 >= v14) break;
            v17 = v17 + 8;
        }
    }
    if (v16 < v14) {
        if (v16 < 1) {
            v19 = *(float_u *)(this->f0xe8_64 + ((int64_t)v16 << 3) + 4);
        } else {
            v20 = this->f0xe8_64 + ((int64_t)v16 << 3);
            v21 = *(float_u *)v20;
            if (!(v21 > v13)) {
                v19 = *(float_u *)(this->f0xe8_64 + ((int64_t)v16 << 3) + 4);
            } else {
                v22 = *(float_u *)(v20 - 8);
                if (!(v21 > v22)) {
                    v19 = *(float_u *)(this->f0xe8_64 + ((int64_t)v16 << 3) + 4);
                } else {
                    v23 = (void *)(v20 - 4);
                    v19 = (v13 - v22) / (v21 - v22) * (*(float_u *)(v20 + 4) - *(float_u *)v23) + *(float_u *)v23;
                }
            }
        }
    } else if (v15) {
        v19 = 0.0f;
    } else {
        v19 = *(float_u *)(this->f0xe8_64 + ((int64_t)v14 << 3) - 4);
    }
    this->f0xb4_f32 = v19;
    if ((this->f0xc4_8 & 4) != 0) {
        v24 = (struct s_14076d260_32 *)this->f0x88_64;
        v25 = (struct s_14076d260_33 *)VCALL(v24, 168)(v24, this->f0xd0_32, (int64_t)v14) /* likely */;
        if ((uint64_t)v25 != this->f0xe0_64) {
            this->f0xe0_64 = 0;
            if (v25 != NULL) {
                v26 = sub_140463230();
                if (v26 != 0) {
                    v27 = (struct s_14076d260_35 *)v25->f0x50_64;
                    if (v27 == NULL) goto L_b31;
                    while ((uint64_t)v27 != v26) {
                        v27 = (struct s_14076d260_35 *)v27->f0x80_64;
                        if (v27 == NULL) goto L_b31;
                    }
                }
                this->f0xe0_64 = sub_140530770(v25);
            }
        L_b31:
            if (this->f0xe0_64 == 0) {
                v28 = (struct s_14076d260_32 *)this->f0x88_64;
                v29 = (struct s_14076d260_36 *)v28->f0x280_64;
                if (v29 != NULL) {
                    v30 = this->f0xd0_32;
                    if (v30 < (int32_t)v29->f0x88_32) {
                        if (*(uint64_u *)(v29->f0x80_64 + ((int64_t)v30 << 3)) != 0) {
                            if ((v28->f0x4e8_32 & 0x20000) == 0) {
                                v31 = *(uint64_u *)&g_1423b8e68;
                                shadow_0 = 0;
                                v32 = (struct s_14076d260_34 *)sub_1403b9410(sub_140463230(), v28, 0, 0, 0, v31, 0, 0);
                                v33 = (int32_t)this->f0xd0_32;
                                v34 = *(uint64_u *)(v32->f0x0_64 + 1016);
                                ((fn_t)v34)(v32, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x88_64 + 640) + 128) + (v33 << 3)), v34, v33) /* likely */;
                                v35 = (struct s_14076d260_32 *)this->f0x88_64;
                                VCALL(v35, 170)(v35, this->f0xd0_32, v32) /* likely */;
                                this->f0xe0_64 = (uint64_t)v32;
                            } else {
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UGearMorph_WeightByBoneAngle: WARNING Unable to create MaterialInstanceConstant because bDisableFaceFXMaterialInstanceCreation is true!") /* likely */;
                            }
                        }
                    }
                }
            }
        }
        v36 = (struct s_14076d260_34 *)this->f0xe0_64;
        if (v36 != NULL) {
            VCALL(v36, 129)(v36, this->f0xd4_64, this->f0xb4_32) /* likely */;
        }
    }
    if (1e-5f > this->f0xb4_f32) {
        return;
    }
    v37 = (struct s_14076d260_37 *)this->f0xa0_64;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((int32_t)v37->f0x8_32 < 1) {
        v38 = 0;
    } else {
        v39 = 0;
        v38 = 0;
        v40 = 0;
        do {
            if (*(uint64_u *)(v39 + v37->f0x0_64) == 0) goto continue_b53;
            *(uint32_u *)local_30 = 0;
            if (*(uint32_u *)&local_30[4] != 0) {
                *(uint32_u *)&local_30[4] = 0;
                if (v38 != 0) {
                    local_38 = sub_140324c10(v38, 0, 8) /* likely */;
                }
            }
            v41 = *(ptr_u *)(v39 + v37->f0x0_64);
            VCALL(v41, 83)(v41, &local_38) /* likely */;
            if (*(int32_u *)local_30 >= 1) {
                v42 = 0;
                v43 = 0;
                do {
                    v44 = v42 + local_38;
                    *(uint64_u *)local_48 = *(uint64_u *)v44;
                    local_40 = as_u32(*(float_u *)(v44 + 8) * this->f0xb4_f32);
                    sub_140762ca0(a2, local_48);
                    v45 = v43 + 1;
                    v42 = v42 + 16;
                    v43 = v45;
                } while (v43 < *(int32_u *)local_30);
            }
            v38 = local_38;
        continue_b53:
            v46 = v40 + 1;
            v39 = v39 + 8;
            v40 = v46;
        } while (v40 < (int32_t)v37->f0x8_32);
    }
    *(uint64_u *)local_30 = 0;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
    }
    return;
}
