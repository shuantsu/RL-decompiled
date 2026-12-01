/* class_141d39128::vf13 @ 0x140b351e0
 * name: class_141d39128::vf13 (vtable); C name class_141d39128__vf13
 * 1975 bytes, 59 blocks, 448 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b354a4 sub_140842df0
 *   0x140b354e0 sub_1402d2e70
 *   0x140b35501 (indirect)
 *   0x140b35532 sub_1402d2e70
 *   0x140b3553f sub_1402d2e70
 *   0x140b356d4 (indirect)
 *   0x140b35719 powf (import)
 *   0x140b35744 powf (import)
 *   0x140b3576f powf (import)
 *   0x140b357d1 sub_140842df0
 *   0x140b3580f (indirect)
 *   0x140b358af (indirect)
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_141d39128 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 13 of 0x141d39128 vtable_141d39128 [code]
 * interface:
 *   signature: void class_141d39128__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39090::vf5 at 0x140b3438a, through class_141d39090::vf13
 */
struct class_141d39128; /* likely: a class, its layout is in types.h; fields used here: f0xcc_8, f0xec_32, f0xf0_32, f0xf8_64, f0x108_64, f0x128_32, f0x1b0_32 */

struct s_140b351e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[52];
            union { uint32_t f0x50_32; float f0x50_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b351e0_32) == 84, "");

struct s_140b351e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b351e0_33) == 52, "");

struct s_140b351e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b351e0_34) == 28, "");

// 0x140b351e0 class_141d39128__vf13 (1975 bytes)
// likely: that there is no result (heuristic)
void class_141d39128__vf13(struct class_141d39128 *this, void *a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v31, *v52;
    uint64_t v2, v5, v30, v32, v74;
    int32_t v3, v10, v28, v29, v33, v35, v61, v63, v65, v68, v70, v77;
    uint32_t v4, v8, v9, v12, v15, v22, v34, v71;
    struct s_140b351e0_32 *v6, *v13, *v17, *v23;
    struct s_140b351e0_33 *v7, *v14, *v24;
    float v11, v18, v19, v26, v27, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v53, v54, v55, v56, v57, v58, v60, v67, v72, v73;
    uint8_t v16, v20, v21, v25, v62, v64, v66, v69;
    struct s_140b351e0_34 *v36;
    uint128_t v59, v75;
    bool v76;
    uint8_t local_1b8[4];
    uint8_t local_1b4[4];
    uint8_t local_1b0[4];
    uint8_t local_1ac[4];
    uint8_t local_1a8;
    uint16_t local_1a7;
    uint8_t local_1a5;
    uint8_t local_1a4[4];
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint64_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    if ((this->f0xcc_8 & 0xc) == 0) {
        return;
    }
    v1 = (void *)this->f0xf8_64;
    local_108 = (uint64_t)v1;
    local_138 = 0;
    local_190 = 0;
    if ((int32_t)this->f0xec_32 < 1) {
        return;
    }
    local_100 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = this->f0xf0_32;
        v5 = (int32_t)this->f0x1b0_32;
        v6 = v1 + (int32_t)(*(uint16_u *)(this->f0x108_64 + v2) * v4);
        v7 = (void *)v6 + v5;
        v8 = v7->f0x0_32;
        *(ptr_u *)local_178 = v6;
        v9 = v8 & 0xf0000000;
        local_168 = (uint64_t)v7;
        if (v9 != 0x40000000 && v9 != 0x10000000) goto continue_b54;
        v10 = *(uint32_u *)((void *)v7 + 8);
        v11 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((v10 - (v10 >> 31)) >> 1)));
        local_148 = as_u32(v11);
        v12 = v8;
        v13 = v6;
        v14 = v7;
        for (;;) {
            v15 = v12 & 0x3fff;
            if (v15 == 0x3fff) {
                *(ptr_u *)local_178 = v13;
                local_138 = (uint64_t)v14;
                break;
            }
            v13 = v1 + (int32_t)(v4 * v15);
            v14 = (void *)v13 + v5;
            if (v14 == NULL) {
                v14 = (struct s_140b351e0_33 *)local_138;
                v13 = v6;
                break;
            }
            v12 = v14->f0x0_32;
        }
        if (v14 == v7) goto continue_b54;
        v16 = v14->f0x24_8 & 1;
        *(uint8_t *)local_1b8 = 0;
        v17 = v16 != 0 ? NULL : v13;
        *(uint8_t *)&local_1b8[3] = 255;
        local_110 = (uint64_t)v17;
        *(uint8_t *)local_1b4 = 0;
        *(uint8_t *)&local_1b4[3] = 255;
        v18 = 0.0f;
        v19 = v11;
        v20 = 255;
        v21 = 0;
        do {
            v22 = (uint32_t)((int32_t)v14->f0x0_32 >> 14) & 0x3fff;
            if (v22 != 0x3fff) {
                v23 = v1 + (int32_t)(v22 * this->f0xf0_32);
                v24 = (void *)v23 + (int32_t)this->f0x1b0_32;
                if (v24 != NULL && (v24->f0x24_8 & 1) == 0 && v17 == NULL) {
                    local_110 = (uint64_t)v23;
                }
            } else {
                v23 = NULL;
                v24 = NULL;
            }
            v25 = this->f0xcc_8 & 4;
            v26 = v18 + v19;
            *(uint64_u *)local_1a0 = v13->f0x10_64;
            local_198 = v13->f0x18_32;
            v27 = v13->f0x50_f32 * this->f0x128_f32;
            *(uint8_t *)&local_1b8[2] = v20;
            *(uint8_t *)&local_1b8[1] = v21;
            local_150 = *(uint32_u *)local_1b8;
            v28 = f32_to_i32_trunc((1.0f - v26) * 255.0f);
            local_144 = v28;
            *(uint8_t *)&local_1b4[2] = v28;
            v29 = f32_to_i32_trunc(v26 * 255.0f);
            *(uint8_t *)&local_1b4[1] = v29;
            local_140 = v29;
            local_14c = *(uint32_u *)local_1b4;
            if (v25 != 0) {
                if ((v14->f0x24_8 & 1) != 0) {
                    *(uint16_u *)&local_1ac[1] = 255;
                    *(uint8_t *)local_1ac = 0;
                    *(uint8_t *)&local_1ac[3] = 255;
                    v30 = *(uint32_u *)local_1ac;
                } else {
                    *(uint16_u *)&local_1b0[1] = 0xff00;
                    *(uint8_t *)local_1b0 = 0;
                    *(uint8_t *)&local_1b0[3] = 255;
                    v30 = *(uint32_u *)local_1b0;
                }
                sub_140842df0(a2, local_1a0, v27, v30, a4);
                if ((this->f0xcc_8 & 0x10) != 0 && v23 != NULL) {
                    v31 = *(ptr_u *)a2;
                    local_1a7 = 0;
                    local_1a8 = 255;
                    local_1a5 = 255;
                    v32 = *(uint64_u *)(v31 + 48);
                    sub_1402d2e70(local_d8, &local_1a8);
                    ((fn_t)v32)(a2, local_1a0, (void *)v23 + 16, local_d8, a4, 0) /* likely */;
                    v33 = v14->f0x1c_32;
                    v34 = local_198;
                    local_130 = *(uint64_u *)local_1a0;
                    local_128 = v34;
                    sub_1402d2e70(&local_e8, &local_150);
                    sub_1402d2e70(&local_f8, &local_14c);
                    if (v33 >= 1) {
                        v35 = 0;
                        do {
                            v36 = *(ptr_u *)local_178;
                            v37 = (float)v35 * (1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v33)));
                            v38 = v37 * v37;
                            v39 = v38 * 3.0f;
                            v40 = v38 * v37;
                            v41 = v40 + v40;
                            v42 = v40 - v38;
                            v43 = v39 - v41;
                            v44 = v40 - (v38 + v38) + v37;
                            v45 = v41 - v39 + 1.0f;
                            v46 = v44 * v14->f0x2c_f32;
                            v47 = v44 * v14->f0x30_f32;
                            v48 = v42 * v24->f0x2c_f32;
                            v49 = v42 * v24->f0x30_f32;
                            v50 = v45 * v36->f0x14_f32;
                            v51 = v45 * v36->f0x18_f32;
                            v52 = *(ptr_u *)a2;
                            *(float_u *)local_160 = v44 * v14->f0x28_f32 + v45 * v36->f0x10_f32 + v42 * v24->f0x28_f32 + v43 * v23->f0x10_f32;
                            v53 = (as_f32(local_f4) - as_f32(local_e4)) * v37 + as_f32(local_e4);
                            v54 = (as_f32(local_f8) - as_f32(local_e8)) * v37;
                            v55 = v47 + v51 + v49 + v43 * v23->f0x18_f32;
                            *(float_u *)&local_160[4] = v46 + v50 + v48 + v43 * v23->f0x14_f32;
                            v56 = v54 + as_f32(local_e8);
                            local_184 = as_u32(v53);
                            v57 = as_f32(local_ec) - as_f32(local_dc);
                            local_158 = as_u32(v55);
                            local_188 = as_u32(v56);
                            v58 = (as_f32(local_f0) - as_f32(local_e0)) * v37 + as_f32(local_e0);
                            local_17c = as_u32(v57 * v37 + as_f32(local_dc));
                            local_180 = as_u32(v58);
                            VTCALL(v52, 6)(a2, &local_130, local_160, &local_188, a4, 0) /* likely */;
                            if (v35 == 0) {
                                v59 = local_188;
                            } else {
                                v60 = 1.0f - v37;
                                local_188 = as_u32(v60);
                                local_184 = as_u32(v60);
                                local_180 = as_u32(1.0f - v60);
                                v59 = insert128(0x3f800000, as_u32(v60), 0, 32);
                            }
                            v61 = f32_to_i32_trunc(as_f32((uint32_t)powf(v59, 0.45454544f) /* likely */) * 255.0f);
                            if (v61 > -1) {
                                v62 = v61 < 255 ? v61 : 255;
                            } else {
                                v62 = 0;
                            }
                            *(uint8_t *)&local_1a4[2] = v62;
                            v63 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v61, 0.45454544f) /* likely */) * 255.0f);
                            if (v63 > -1) {
                                v64 = v63 < 255 ? v63 : 255;
                            } else {
                                v64 = 0;
                            }
                            *(uint8_t *)&local_1a4[1] = v64;
                            v65 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v63, 0.45454544f) /* likely */) * 255.0f);
                            if (v65 > -1) {
                                v66 = v65 < 255 ? v65 : 255;
                            } else {
                                v66 = 0;
                            }
                            v67 = as_f32(local_17c) * 255.0f;
                            *(uint8_t *)local_1a4 = v66;
                            v68 = f32_to_i32_trunc(v67);
                            if (v68 > -1) {
                                v69 = v68 < 255 ? v68 : 255;
                            } else {
                                v69 = 0;
                            }
                            *(uint8_t *)&local_1a4[3] = v69;
                            sub_140842df0(a2, local_160, v27 * 0.3f, *(uint32_u *)local_1a4, a4);
                            v70 = v35 + 1;
                            v71 = local_158;
                            local_130 = *(uint64_u *)local_160;
                            local_128 = v71;
                            v35 = v70;
                        } while (v35 < v33);
                    }
                    VCALL(a2, 6)(a2, &local_130, (void *)v23 + 16, &local_f8, a4, 0) /* likely */;
                    this = (struct class_141d39128 *)shadow_0;
                    v13 = *(ptr_u *)local_178;
                }
                v7 = (struct s_140b351e0_33 *)local_168;
            }
            if ((this->f0xcc_8 & 8) == 0) goto continue_b52;
            v72 = as_f32(local_198) + v14->f0x30_f32;
            v73 = *(float_u *)local_1a0 + v14->f0x28_f32;
            v74 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            local_11c = as_u32(*(float_u *)&local_1a0[4] + v14->f0x2c_f32);
            local_118 = as_u32(v72);
            local_120 = as_u32(v73);
            if (v14 != v7) {
                if ((uint64_t)v14 != local_138) {
                    v75 = u128(0x3f80000000000000, 0x3f8000003f800000);
                } else {
                    v75 = u128(0x3f80000000000000, 0x3f800000);
                }
            } else {
                v75 = u128(0x3f80000000000000, 0x3f80000000000000);
            }
            *(uint128_u *)local_178 = v75;
            ((fn_t)v74)(a2, local_1a0, &local_120, local_178, a4, 0) /* likely */;
        continue_b52:
            v19 = as_f32(local_148);
            v17 = (struct s_140b351e0_32 *)local_110;
            v20 = local_144;
            v76 = v23 == NULL;
            v13 = v76 ? v13 : v23;
            v21 = local_140;
            v1 = (void *)local_108;
            v14 = v76 ? NULL : v24;
            v7 = (struct s_140b351e0_33 *)local_168;
            *(ptr_u *)local_178 = v13;
            v18 = v26;
        } while (v14 != NULL);
        v3 = local_190;
    continue_b54:
        v77 = v3 + 1;
        v2 = local_100 + 2;
        local_190 = v77;
        local_100 = v2;
        v3 = v77;
    } while (v3 < (int32_t)this->f0xec_32);
    return;
}
