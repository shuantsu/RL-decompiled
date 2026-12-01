/* class_141c95e20::vf102 @ 0x14076fd70
 * name: class_141c95e20::vf102 (vtable); C name class_141c95e20__vf102
 * 1833 bytes, 76 blocks, 446 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076fe3e sub_140762420
 *   0x14076fec5 sub_140324c10
 *   0x14076fedc sub_1402e98d0
 *   0x14076ff71 sub_1402d7bd0
 *   0x14076ff9b sub_140324c10
 *   0x140770044 sub_140324c10
 *   0x140770192 sub_1402d7bd0
 *   0x1407701b5 sub_140324c10
 *   0x14077021e sub_140377990
 *   0x140770295 sqrt (import)
 *   0x1407702ce sqrt (import)
 *   0x140770324 (indirect)
 *   0x140770359 sub_1402d7bd0
 *   0x14077037a sub_140324c10
 *   0x1407703cf sub_140324820
 *   0x14077040f sub_140324820
 *   0x140770422 sub_140324820
 *   0x140770437 sub_140324820
 *   0x140770444 sub_1402d3ad0
 *   0x140770450 __security_check_cookie
 * structure: 39 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c95e20 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 102 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: void class_141c95e20__vf102(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_32, f0x104_32, f0x108_32, f0x258_64, f0x268_64, f0x270_32 */

struct s_14076fd70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fd70_32) == 212, "");

struct s_14076fd70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fd70_33) == 448, "");

struct s_14076fd70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fd70_34) == 16, "");

// 0x14076fd70 class_141c95e20__vf102 (1833 bytes)
// likely: that there is no result (heuristic)
void class_141c95e20__vf102(struct class_141c95e20 *this, uint64_t a2)
{
    uint64_t v1, v12, v23, v27, v30, v35, v43, v47, v52, v64, v70, v71, v73, v75, v76;
    int32_t v2, v4, v6, v9, v10, v11, v15, v19, v22, v33, v42, v45, v65, v66, v67, v68, v69, v72, v74;
    uint16_t v3;
    void *v5, *v7, *v14, *v17, *v24, *v25, *v31, *v44, *v46, *v48, *v53, *v62;
    uint32_t v8, v13, v16, v18, v20, v21, v26, v28;
    int64_t v29, v32;
    struct s_14076fd70_32 *v34;
    float v36, v37, v38, v39, v40, v41, v49, v50, v51, v54, v55, v56, v57;
    uint128_t v58, v60, v61;
    double v59;
    struct s_14076fd70_34 *v63;
    uint32_t local_168;
    uint64_t local_160;
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint32_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_a0;

    local_100 = a2;
    local_108 = (uint64_t)this;
    if (this->f0x258_64 == 0) {
        return;
    }
    local_120 = (uint64_t)&local_e8;
    local_e8 = 0;
    *(uint64_u *)local_e0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    *(uint64_u *)local_b8 = 0;
    local_a8 = 0;
    local_a0 = 0;
    if ((int32_t)this->f0x270_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint16_u *)(this->f0x268_64 + v1);
            *(uint32_u *)local_150 = *(uint32_u *)(((uint64_t)v3 << 6) + *(uint64_u *)(this->f0x258_64 + 104) + 20);
            *(uint32_u *)&local_150[4] = v3;
            sub_140762420(&local_e8, &local_148, local_150, 0);
            v4 = v2 + 1;
            v1 = v1 + 2;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x270_32);
    }
    local_160 = 0;
    *(uint64_u *)local_158 = 0;
    local_130 = 0;
    *(uint64_u *)local_128 = 0;
    local_168 = 0;
    if (*(int32_u *)(this->f0x258_64 + 208) < 1) {
        v5 = NULL;
    } else {
        *(uint64_u *)local_150 = 0;
        v6 = 0;
        v7 = NULL;
        v8 = 0;
        v5 = NULL;
        v9 = 0;
        do {
            *(uint32_u *)local_158 = 0;
            if (v6 <= -1 && v6 != 0) {
                *(uint32_u *)&local_158[4] = 0;
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    local_160 = sub_140324c10(v7, 0, 8) /* likely */;
                    v6 = 0;
                }
            }
            sub_1402e98d0(&local_e8, *(uint32_u *)local_e0 - *(uint32_u *)&local_b8[4], 0);
            v10 = local_a0;
            if (v10 == 0) {
                v7 = (void *)local_160;
            } else {
                v11 = local_168;
                v12 = local_a8;
                v13 = *(uint32_u *)(((v12 != 0 ? 0 : (uint64_t)local_b0) | v12) + ((((int64_t)v10 - 1) & v11) << 2));
                v14 = (void *)local_e8;
                if (v13 == -1) {
                    v15 = v13;
                    v16 = v13;
                } else {
                    v15 = v13;
                    for (;;) {
                        v17 = v14 + ((int64_t)v15 << 4);
                        v18 = *(uint32_u *)(v17 + 8);
                        if (*(uint32_u *)v17 == (uint32_t)v11) {
                            v16 = v18;
                            break;
                        }
                        if (v18 == -1) {
                            v15 = v18;
                            v16 = v18;
                            break;
                        }
                        v15 = v18;
                    }
                }
                v7 = (void *)local_160;
                if (v15 != -1) {
                    v19 = 0;
                    v20 = *(uint32_u *)&local_158[4];
                    v21 = v11;
                    for (;;) {
                        v22 = v19 + 1;
                        *(uint32_u *)local_158 = v22;
                        if (v22 > (int32_t)v20) {
                            v23 = sub_1402d7bd0((uint32_t)v22, v20, 4);
                            *(uint32_u *)&local_158[4] = v23;
                            v7 = (void *)local_160;
                            if (v7 != NULL || (int32_t)v23 >= 1) {
                                v7 = (void *)sub_140324c10(v7, (uint32_t)(v23 << 2), 8) /* likely */;
                                local_160 = (uint64_t)v7;
                            }
                            v14 = (void *)local_e8;
                            v21 = local_168;
                            v20 = v23;
                        }
                        v24 = v7 + ((int64_t)v19 << 2);
                        if (v24 != NULL) {
                            *(uint32_u *)v24 = *(uint32_u *)(v14 + ((int64_t)v15 << 4) + 4);
                            v14 = (void *)local_e8;
                        }
                        v15 = v16;
                        if (v16 == -1) goto continue_b28;
                        for (;;) {
                            v25 = v14 + ((int64_t)v15 << 4);
                            v26 = *(uint32_u *)(v25 + 8);
                            if (*(uint32_u *)v25 == v21) {
                                v16 = v26;
                                break;
                            }
                            if (v26 == -1) {
                                v15 = v26;
                                v16 = v26;
                                break;
                            }
                            v15 = v26;
                        }
                    continue_b28:
                        if (v15 != -1) {
                            v19 = v22;
                        } else {
                            break;
                        }
                    }
                    this = (struct class_141c95e20 *)local_108;
                    if (v19 != -1) {
                        v27 = *(uint64_u *)(this->f0x258_64 + 200);
                        local_120 = v27;
                        *(uint32_u *)local_128 = 0;
                        if ((int32_t)v8 <= -1 && v8 != 0) {
                            *(uint32_u *)&local_128[4] = 0;
                            if (v5 == NULL) {
                                v8 = 0;
                            } else {
                                v5 = (void *)sub_140324c10(v5, 0, 8) /* likely */;
                                local_130 = (uint64_t)v5;
                                v7 = (void *)local_160;
                                v8 = 0;
                            }
                        }
                        if (v22 < 1) {
                            v28 = 0;
                        } else {
                            local_118 = (uint64_t)v7;
                            local_110 = (uint32_t)v22;
                            v28 = 0;
                            v29 = (uint32_t)v22;
                            do {
                                v30 = ((int64_t)*(int32_u *)v7 << 6) + *(uint64_u *)(this->f0x258_64 + 104);
                                v31 = (void *)(v30 + 54);
                                if (*(uint8_t *)v31 == 0) {
                                    v32 = v29;
                                    goto continue_b43;
                                }
                                v33 = 0;
                                do {
                                    v34 = (struct s_14076fd70_32 *)this->f0x258_64;
                                    v35 = v34->f0xb0_64 + (int64_t)*(int32_u *)(v34->f0x80_64 + (int64_t)(int32_t)(*(uint32_u *)(v30 + 16) + v33) * 24) * 12;
                                    v36 = *(float_u *)(v35 + 8);
                                    v37 = *(float_u *)(v35 + 4);
                                    v38 = *(float_u *)v35;
                                    v39 = v38 * this->f0xd0_f32 + v37 * this->f0xe0_f32 + v36 * this->f0xf0_f32 + this->f0x100_f32;
                                    v40 = v38 * this->f0xd4_f32 + v37 * this->f0xe4_f32 + v36 * this->f0xf4_f32 + this->f0x104_f32;
                                    v41 = v38 * this->f0xd8_f32 + v37 * this->f0xe8_f32 + v36 * this->f0xf8_f32 + this->f0x108_f32;
                                    local_148 = v28;
                                    v42 = v28 + 1;
                                    *(uint32_u *)local_128 = v42;
                                    if (v42 <= (int32_t)v8) goto continue_b41;
                                    v43 = sub_1402d7bd0((uint32_t)v42, v8, 12);
                                    v8 = v43;
                                    *(uint32_u *)&local_128[4] = v43;
                                    if (v5 != NULL || (int32_t)v43 >= 1) {
                                        v5 = (void *)sub_140324c10(v5, (uint32_t)(v43 * 3) << 2, 8) /* likely */;
                                        local_130 = (uint64_t)v5;
                                    }
                                continue_b41:
                                    v44 = v5 + (int64_t)(int32_t)local_148 * 12;
                                    *(float_u *)v44 = v39;
                                    *(float_u *)(v44 + 4) = v40;
                                    *(float_u *)(v44 + 8) = v41;
                                    v45 = v33 + 1;
                                    v33 = v45;
                                    v28 = v42;
                                } while (v33 < *(uint8_t *)v31);
                                v32 = local_110;
                                v28 = v42;
                            continue_b43:
                                v7 = (void *)(local_118 + 4);
                                local_118 = (uint64_t)v7;
                                v29 = v32 - 1;
                                local_110 = v29;
                            } while (v32 != 1);
                            v27 = local_120;
                        }
                        sub_140377990(&local_f8, v5, v28);
                        v46 = *(ptr_u *)(this->f0x258_64 + 152);
                        v47 = v27 + *(uint64_u *)local_150;
                        v48 = v46 + (int64_t)*(int32_u *)(v47 + 24) * 12;
                        v49 = *(float_u *)(v48 + 8);
                        v50 = *(float_u *)v48;
                        v51 = *(float_u *)(v48 + 4);
                        v52 = *(int32_u *)(v47 + 20);
                        v53 = v46 + v52 * 12;
                        v54 = *(float_u *)(v53 + 8);
                        v55 = *(float_u *)v53;
                        v56 = *(float_u *)(v53 + 4);
                        v57 = v55 * v55 + v56 * v56 + v54 * v54;
                        v58 = v_fconvert32to64x2((uint64_t)as_u32(v57));
                        if (0.0 > as_f64((uint64_t)v58)) {
                            v59 = as_f64((uint64_t)sqrt(v52 * 3, v46, v57) /* likely */);
                        } else {
                            v59 = as_f64((uint64_t)v_fsqrt64x2(v58));
                        }
                        v60 = v_fconvert32to64x2((uint64_t)as_u32(v51 * v51 + v50 * v50 + v49 * v49));
                        if (0.0 > as_f64((uint64_t)v60)) {
                            v61 = sqrt(v60) /* likely */;
                        } else {
                            v61 = v_fsqrt64x2(v60);
                        }
                        v62 = *(ptr_u *)v47;
                        if (v62 == NULL) {
                            v62 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                        }
                        local_140 = 0;
                        *(uint64_u *)local_138 = 0;
                        VCALL(v62, 99)(v62, &local_140, 2, 1, 1) /* likely */;
                        if (*(int32_u *)local_138 >= 1) {
                            v63 = (struct s_14076fd70_34 *)local_100;
                            v64 = 0;
                            v65 = 0;
                            do {
                                v66 = v63->f0x8_32;
                                v67 = v66 + 1;
                                v63->f0x8_32 = v67;
                                v68 = v63->f0xc_32;
                                if (v67 <= v68) goto continue_140770386;
                                v69 = (uint32_t)sub_1402d7bd0((uint32_t)v67, (uint32_t)v68, 32);
                                v63->f0xc_32 = v69;
                                v70 = v63->f0x0_64;
                                if (v70 != 0 || v69 >= 1) {
                                    v63->f0x0_64 = sub_140324c10(v70, (uint32_t)(v69 << 5), 8) /* likely */;
                                }
                            continue_140770386:
                                v71 = ((int64_t)v66 << 5) + v63->f0x0_64;
                                *(uint128_u *)(v71 + 8) = local_f8;
                                *(float_u *)(v71 + 24) = 128.0f / f32_max_x86((float)v59, (float)as_f64((uint64_t)v61));
                                *(uint64_u *)v71 = *(uint64_u *)(v64 + local_140);
                                v72 = v65 + 1;
                                v64 = v64 + 8;
                                v65 = v72;
                            } while (v65 < *(int32_u *)local_138);
                        }
                        *(uint64_u *)local_138 = 0;
                        v73 = local_140;
                        if (v73 != 0) {
                            sub_140324820(v73) /* likely */;
                            local_140 = 0;
                        }
                        v9 = local_168;
                        v6 = *(uint32_u *)&local_158[4];
                        v7 = (void *)local_160;
                        goto continue_b65;
                    }
                    v6 = *(uint32_u *)&local_158[4];
                }
                v9 = local_168;
            }
        continue_b65:
            v74 = v9 + 1;
            local_168 = v74;
            *(uint64_u *)local_150 = *(uint64_u *)local_150 + 96;
            v9 = v74;
        } while (v9 < *(int32_u *)(this->f0x258_64 + 208));
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    v75 = local_160;
    if (v75 != 0) {
        sub_140324820(v75) /* likely */;
    }
    local_a0 = 0;
    v76 = local_a8;
    if (v76 != 0) {
        sub_140324820(v76) /* likely */;
        local_a8 = 0;
    }
    sub_1402d3ad0(&local_e8);
    return;
}
