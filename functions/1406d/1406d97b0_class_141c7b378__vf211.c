/* class_141c7b378::vf211 @ 0x1406d97b0
 * name: class_141c7b378::vf211 (vtable); C name class_141c7b378__vf211
 * 3392 bytes, 145 blocks, 764 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d9840 sub_14094d1d0
 *   0x1406d9887 sub_140324c10
 *   0x1406d989b memcpy (import)
 *   0x1406d990b sub_1403a9c70
 *   0x1406d991c (indirect)
 *   0x1406d9933 sub_14094d1d0
 *   0x1406d993f sub_14094d0b0
 *   0x1406d99d3 sub_1406018a0
 *   0x1406d9a22 sub_1406018a0
 *   0x1406d9a9e sub_1402d7bd0
 *   0x1406d9ac6 sub_140324c10
 *   0x1406d9b14 sub_1406018a0
 *   0x1406d9b8d sub_1406e1b60
 *   0x1406d9baf sub_1406e34c0
 *   0x1406d9c37 sqrt (import)
 *   0x1406d9c7a sub_1402d7bd0
 *   0x1406d9ca0 sub_140324c10
 *   0x1406d9d04 rand (import)
 *   0x1406d9d32 sub_1406018a0
 *   0x1406d9db9 sub_1406018a0
 *   0x1406d9e46 rand (import)
 *   0x1406d9e7a sub_140375970
 *   0x1406d9eb5 sub_1409483a0
 *   0x1406d9edd sub_1402d7bd0
 *   0x1406d9efa sub_140324c10
 *   0x1406d9f4d sub_1406f1d20
 *   0x1406d9f63 sub_140324820
 *   0x1406d9f8d sub_14098dac0
 *   0x1406d9fa1 sub_1409a0d20
 *   0x1406d9fcb sub_1402d7bd0
 *   0x1406d9ff9 sub_140324c10
 *   0x1406da039 sub_1406e3180
 *   0x1406da149 sub_1402d7bd0
 *   0x1406da170 sub_140324c10
 *   0x1406da1ee rand (import)
 *   0x1406da22d rand (import)
 *   0x1406da2d1 sub_1403a9c70
 *   0x1406da2e3 (indirect)
 *   0x1406da3fc sub_1406d9310
 *   0x1406da416 sub_1406f1860
 *   0x1406da44f sub_14088b520
 *   0x1406da464 sub_1406eefd0
 *   0x1406da472 sub_140324820
 *   0x1406da480 sub_140324820
 *   0x1406da497 sub_140324820
 * structure: 79 ifs, 0 switches, 7 loops, 12 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * globals:
 *   0x1422c3edc g_1422c3edc read 4
 *   0x1424fc670 g_1424fc670 read 8
 *   0x1424fc7d0 g_1424fc7d0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c7b378 (slot 211, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 211 of 0x141c7b378 vtable_141c7b378 [code]
 *   slot 211 of 0x141c7ba20 vtable_141c7ba20 [code]
 * interface:
 *   signature: i64@rax class_141c7b378__vf211(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7b378; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x268_32, f0x270_64, f0x298_64, f0x2a0_32, f0x2b0_64, f0x2b8_32, f0x2bc_32, f0x2d8_64 */

struct s_1406d97b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[472];
    uint64_t f0x288_64; /* struct s_1406d97b0_33 * */
    uint8_t _pad_0x290[128];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[64];
    uint8_t f0x35c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d97b0_32) == 861, "");

struct s_1406d97b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406d97b0_34 * */
    uint8_t _pad_0x58[496];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
    uint8_t _pad_0x254[4];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[20];
    union { uint32_t f0x270_32; float f0x270_f32; };
    union { uint32_t f0x274_32; float f0x274_f32; };
    union { uint32_t f0x278_32; float f0x278_f32; };
    uint8_t _pad_0x27c[8];
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[4];
    union { uint32_t f0x290_32; float f0x290_f32; };
    uint8_t _pad_0x294[8];
    union { uint32_t f0x29c_32; float f0x29c_f32; };
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    uint8_t _pad_0x2a4[12];
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[24];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[4];
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d97b0_33) == 740, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406d97b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406d97b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d97b0_34) == 136, "");

struct s_1406d97b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1984];
    uint64_t f0x7c0_64; /* struct s_1406d97b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d97b0_35) == 1992, "");

struct s_1406d97b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[612];
    uint8_t f0x26c_8;
    uint8_t _pad_0x26d[51];
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d97b0_36) == 688, "");

struct s_1406d97b0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d97b0_37) == 12, "");

struct s_1406d97b0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d97b0_38) == 12, "");

struct s_1406d97b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_14098dac0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d97b0_39) == 632, "");

struct s_14098dac0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406d97b0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d97b0_40) == 12, "");

struct s_1406d97b0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d97b0_41) == 12, "");

// 0x1406d97b0 class_141c7b378__vf211 (3392 bytes)
// likely: the result (heuristic)
uint64_t class_141c7b378__vf211(struct class_141c7b378 *this, uint64_t a2, float a3, uint128_t a4, uint32_t a5)
{
    struct s_1406d97b0_33 *v1, *v19, *v24, *v43, *v48, *v112;
    struct s_1406d97b0_32 *v2, *v7, *v23, *v116;
    uint32_t v3, v6, v16, v17, v20, v27, v46;
    int32_t v4, v8, v38, v39, v84, v85, v86, v90, v91, v92, v98, v99, v105, v107, v108, v109;
    uint64_t v5, v9, v12, v13, v14, v21, v25, v41, v44, v47, v49, v52, v72, v80, v88, v89, v93, v94, v95,
        v100, v102, v104, v110, v111, v113, v122, v123, v124;
    void *v10, *v40, *v81, *v82, *v87, *v96, *v101;
    int64_t v11, v15, v28;
    struct s_1406d97b0_35 *v18;
    struct s_1406d97b0_34 *v22, *v26, *v45, *v50, *v114;
    struct s_1406d97b0_37 *v29;
    float v30, v31, v32, v33, v34, v37, v42, v53, v55, v56, v57, v59, v60, v65, v66, v67, v68, v70, v73,
        v74, v76, v77, v78, v79, v117, v118, v119, v120, v121;
    uint128_t v35, v36, v54, v58, v61, v62, v63, v64, v69, v71;
    struct s_1406d97b0_40 *v51;
    struct s_1406d97b0_38 *v75;
    struct s_1406d97b0_39 *v83;
    struct s_1406d97b0_36 *v97, *v103, *v106;
    struct s_1406d97b0_41 *v115;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint8_t local_1a8[16];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[8];
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint128_t local_140;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint8_t local_10c;
    uint32_t local_f8;
    uint8_t local_f0[12];
    uint8_t local_e4[12];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    v1 = *(ptr_u *)(this->f0x270_64 + 648);
    local_208 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v2 = (struct s_1406d97b0_32 *)this->f0x270_64;
    local_200 = 0;
    *(uint64_u *)local_1f8 = 0;
    if ((void *)&local_200 == &v2->f0x310_64) {
        v3 = 0;
    } else {
        v4 = v2->f0x318_32;
        *(uint32_u *)local_1f8 = 0;
        if (v4 < 1) {
            v3 = 0;
        } else {
            *(uint32_u *)&local_1f8[4] = v4;
            v5 = sub_140324c10(0, (uint32_t)v4, 8) /* likely */;
            local_200 = v5;
            memcpy(v5, v2->f0x310_64, (int64_t)(int32_t)v2->f0x318_32) /* likely */;
            v6 = v2->f0x318_32;
            *(uint32_u *)local_1f8 = v6;
            v3 = v6;
        }
    }
    v7 = (struct s_1406d97b0_32 *)this->f0x270_64;
    v8 = v7->f0x318_32;
    if (v8 < 1) {
        v9 = 0;
    } else {
        v10 = (void *)v7->f0x310_64;
        v9 = 0;
        v11 = 0;
        do {
            v9 = *(uint8_t *)(v10 + v11) == 0 ? (uint32_t)v9 : (uint32_t)(v9 + 1);
            v11 = v11 + 1;
        } while (v11 < v8);
    }
    if (v1->f0x2b0_64 != 0 && (uint32_t)v9 == v3) {
        v12 = (uint64_t)this->vt->vf67;
        ((fn_t)v12)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc670, 0), 0, 0) /* likely */;
    }
    shadow_0 = 0;
    local_1d0 = 0;
    sub_14094d0b0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), &local_110);
    local_1e0 = 0;
    local_178 = 0;
    local_1f0 = 0;
    local_170 = 0;
    local_16c = 0;
    local_1e8 = 0;
    local_188 = 0;
    local_1d8 = 0;
    local_180 = 0;
    local_1d4 = 0;
    local_17c = 0;
    if (*(int32_u *)local_1f8 < 1) {
        v13 = 0;
        v14 = 0;
    } else {
        v15 = 0;
        v16 = 0;
        v17 = 0;
        do {
            if (*(uint8_t *)(v15 + local_200) == 0) {
                v18 = (struct s_1406d97b0_35 *)local_208;
            } else {
                v19 = *(ptr_u *)(this->f0x270_64 + 648);
                if (v19 == NULL) {
                    v20 = 0xffffffff;
                } else {
                    v21 = sub_1406018a0();
                    if (v21 == 0) {
                        v20 = v19->f0x2e0_32;
                    } else {
                        v22 = (struct s_1406d97b0_34 *)v19->f0x50_64;
                        if (v22 == NULL) {
                            v20 = 0xffffffff;
                        } else {
                            while ((uint64_t)v22 != v21) {
                                v22 = (struct s_1406d97b0_34 *)v22->f0x80_64;
                                if (v22 == NULL) {
                                    v20 = 0xffffffff;
                                    goto L_b20;
                                }
                            }
                            v20 = v19->f0x2e0_32;
                        }
                    }
                }
            L_b20:
                if (v16 == v20) {
                    v18 = (struct s_1406d97b0_35 *)local_208;
                } else {
                    v23 = (struct s_1406d97b0_32 *)this->f0x270_64;
                    v24 = (struct s_1406d97b0_33 *)v23->f0x288_64;
                    if (v24 == NULL) {
                        v18 = (struct s_1406d97b0_35 *)local_208;
                    } else {
                        v25 = sub_1406018a0();
                        if (v25 != 0) {
                            v26 = (struct s_1406d97b0_34 *)v24->f0x50_64;
                            if (v26 == NULL) {
                                v18 = (struct s_1406d97b0_35 *)local_208;
                                goto continue_b28;
                            }
                            while ((uint64_t)v26 != v25) {
                                v26 = (struct s_1406d97b0_34 *)v26->f0x80_64;
                                if (v26 == NULL) {
                                    v18 = (struct s_1406d97b0_35 *)local_208;
                                    goto continue_b28;
                                }
                            }
                        }
                        if ((v23->f0x35c_8 & 0xc) != 0) {
                            v27 = (uint32_t)sub_1406e1b60(v23, v16) == 0;
                        } else if ((int32_t)v16 < 0 || (int32_t)v16 >= (int32_t)v24->f0x2d8_32) {
                            v27 = 0;
                        } else {
                            v27 = *(uint32_u *)(v15 * 232 + v24->f0x2d0_64 + 208);
                        }
                        if (v27 == 0) {
                            v18 = (struct s_1406d97b0_35 *)local_208;
                        } else {
                            v28 = v16;
                            sub_1406e34c0(this->f0x270_64, local_1a8, v28);
                            v29 = (struct s_1406d97b0_37 *)shadow_1;
                            v30 = (as_f32(local_194) + *(float_u *)&local_1a8[8]) * 0.5f - v29->f0x8_f32;
                            v31 = (as_f32(local_198) + *(float_u *)&local_1a8[4]) * 0.5f - v29->f0x4_f32;
                            v32 = (*(float_u *)&local_1a8[12] + *(float_u *)local_1a8) * 0.5f - v29->f0x0_f32;
                            v33 = v30 * v30;
                            v34 = v32 * v32 + v31 * v31 + v33;
                            v35 = v_fconvert32to64x2((uint64_t)as_u32(v34));
                            if (0.0 > as_f64((uint64_t)v35)) {
                                v36 = sqrt(v35, v33, v34) /* likely */;
                            } else {
                                v36 = v_fsqrt64x2(v35);
                            }
                            v37 = (float)as_f64((uint64_t)v36);
                            if (!(a3 > v37)) {
                                v18 = (struct s_1406d97b0_35 *)local_208;
                            } else {
                                *(uint8_t *)(v15 + local_200) = 0;
                                v38 = local_1f0;
                                v39 = v38 + 1;
                                local_1f0 = v39;
                                local_170 = v39;
                                if (v39 <= (int32_t)v17) {
                                    v40 = (void *)local_1e0;
                                } else {
                                    v41 = sub_1402d7bd0((uint32_t)v39, v17, 4);
                                    v17 = v41;
                                    local_16c = v41;
                                    v40 = (void *)local_1e0;
                                    if (v40 != NULL || (int32_t)v41 >= 1) {
                                        v40 = (void *)sub_140324c10(v40, (uint32_t)(v41 << 2), 8) /* likely */;
                                        local_1e0 = (uint64_t)v40;
                                        local_178 = (uint64_t)v40;
                                    }
                                }
                                *(uint32_u *)(v40 + ((int64_t)v38 << 2)) = v16;
                                if ((local_10c & 1) == 0) {
                                    v42 = v1->f0x290_f32;
                                } else {
                                    v42 = as_f32(local_110);
                                }
                                v18 = (struct s_1406d97b0_35 *)local_208;
                                if (v18->f0x7c0_64 != 0) {
                                    v42 = v42 * *(float_u *)&g_1422c3edc;
                                }
                                if (a5 != 0) {
                                    if (v1->f0x288_32 != 0) {
                                        if (v42 > as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(v40) /* likely */)) / 32767.0f) {
                                            v43 = *(ptr_u *)(this->f0x270_64 + 648);
                                            if (v43 != NULL) {
                                                v44 = sub_1406018a0();
                                                if (v44 != 0) {
                                                    v45 = (struct s_1406d97b0_34 *)v43->f0x50_64;
                                                    if (v45 == NULL) goto L_b80;
                                                    while ((uint64_t)v45 != v44) {
                                                        v45 = (struct s_1406d97b0_34 *)v45->f0x80_64;
                                                        if (v45 == NULL) goto L_b80;
                                                    }
                                                }
                                                if (v15 < 0 || (int32_t)v16 >= (int32_t)v43->f0x2d8_32) {
                                                    v46 = 0;
                                                } else {
                                                    v46 = *(uint32_u *)(v15 * 232 + v43->f0x2d0_64 + 216);
                                                }
                                                if (v46 != 0) goto continue_b28;
                                            }
                                        L_b80:
                                            v47 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64(1.0 - (double)(v37 / a3)), 0, 64));
                                            v48 = *(ptr_u *)(this->f0x270_64 + 648);
                                            if (v48 != NULL) {
                                                v49 = sub_1406018a0();
                                                if (v49 != 0) {
                                                    v50 = (struct s_1406d97b0_34 *)v48->f0x50_64;
                                                    if (v50 == NULL) goto L_b85;
                                                    while ((uint64_t)v50 != v49) {
                                                        v50 = (struct s_1406d97b0_34 *)v50->f0x80_64;
                                                        if (v50 == NULL) goto L_b85;
                                                    }
                                                }
                                                if (v48->f0x2e0_32 != -1) {
                                                    v51 = (struct s_1406d97b0_40 *)sub_1406e3180(this->f0x270_64, local_f0, v28);
                                                    v52 = v51->f0x0_64;
                                                    v53 = f32_max_x86(v51->f0x8_f32, 0.0f) / v1->f0x274_f32;
                                                    v54 = ((uint128_t)(uint32_t)(v52 >> 32) << 96) | (((uint128_t)(uint32_t)(v52 >> 32) << 64) | (((uint64_t)(uint32_t)(v52 >> 32) << 32) | (uint32_t)(v52 >> 32)));
                                                    *(uint64_u *)local_168 = v52;
                                                    v55 = *(float_u *)local_168;
                                                    v56 = v53 * v53;
                                                    v57 = as_f32((uint32_t)(v52 >> 32)) * as_f32((uint32_t)(v52 >> 32)) + v55 * v55 + v56;
                                                    v58 = insert128(v54, as_u32(v57), 0, 32);
                                                    if (f32_unordered(v57, 1.0f) || f32_lessgreater(v57, 1.0f)) {
                                                        if (!(1e-8f > v57)) {
                                                            v59 = f32_sqrt(v57);
                                                            v60 = 1.0f / v59;
                                                            v54 = insert128(v54, as_u32(as_f32((uint32_t)(v52 >> 32)) * v60), 0, 32);
                                                            v61 = (uint128_t)as_u32(v55 * v60);
                                                            v53 = v53 * v60;
                                                            v62 = v54;
                                                            v63 = (uint128_t)as_u32(v59);
                                                            v58 = (uint128_t)as_u32(v60);
                                                        } else {
                                                            v61 = 0;
                                                            v54 = 0;
                                                            v53 = 0.0f;
                                                            v62 = 0;
                                                            v63 = (uint128_t)as_u32(v56);
                                                        }
                                                    } else {
                                                        v61 = (uint128_t)as_u32(v55);
                                                        v62 = v54;
                                                        v63 = (uint128_t)as_u32(v56);
                                                    }
                                                    *(uint64_u *)local_168 = v_shuffle32x4(v61, v54, 0, 4, 1, 5);
                                                    v64 = insert128(a4, as_u32(as_f32((uint32_t)a4) * v1->f0x278_f32 * as_f32((uint32_t)v47) * as_f32(local_f8)), 0, 32);
                                                    goto L_b86;
                                                }
                                            }
                                        L_b85:
                                            v65 = 1.0f / v37;
                                            v66 = v1->f0x278_f32;
                                            v53 = v30 * v65 * as_f32((uint32_t)a4) * as_f32((uint32_t)v47) * v66;
                                            v64 = local_f8;
                                            v62 = (uint128_t)as_u32(v31 * v65 * as_f32((uint32_t)a4) * as_f32((uint32_t)v47) * v66);
                                            v61 = (uint128_t)as_u32(v32 * v65 * as_f32((uint32_t)a4) * as_f32((uint32_t)v47) * v66);
                                            v63 = insert128(0x3f800000, as_u32(v65), 0, 32);
                                            v58 = (uint128_t)as_u32(v66);
                                        L_b86:
                                            v67 = v53 * as_f32((uint32_t)v64);
                                            v68 = as_f32((uint32_t)v62) * as_f32((uint32_t)v64);
                                            v69 = insert128(v62, as_u32(v68), 0, 32);
                                            v70 = as_f32((uint32_t)v61) * as_f32((uint32_t)v64);
                                            v71 = insert128(v61, as_u32(v70), 0, 32);
                                            v72 = rand(v64, v63, v58) /* likely */;
                                            v73 = v1->f0x29c_f32;
                                            v74 = (v1->f0x2a0_f32 - v73) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v72)) / 32767.0f) + v73;
                                            v75 = (struct s_1406d97b0_38 *)sub_140375970(local_e4);
                                            v76 = v1->f0x270_f32;
                                            v77 = v76 * v75->f0x8_f32;
                                            v78 = v76 * v75->f0x4_f32;
                                            v79 = v76 * v75->f0x0_f32;
                                            if ((int32_t)shadow_0 < (int32_t)this->f0x268_32) {
                                                if ((uint32_t)sub_1409483a0(v18) != 0) {
                                                    local_1b8 = 0;
                                                    *(uint64_u *)local_1b0 = 1;
                                                    v80 = sub_1402d7bd0(1, 0, 4);
                                                    *(uint32_u *)&local_1b0[4] = v80;
                                                    if ((int32_t)v80 < 1) {
                                                        v81 = NULL;
                                                        v82 = NULL;
                                                    } else {
                                                        v81 = (void *)sub_140324c10(0, (uint32_t)(v80 << 2), 8) /* likely */;
                                                        local_1b8 = (uint64_t)v81;
                                                        v82 = v81;
                                                    }
                                                    *(uint32_u *)v81 = v16;
                                                    local_1c8 = as_u32(v79);
                                                    local_1c4 = as_u32(v78);
                                                    local_1c0 = as_u32(v77);
                                                    local_158 = v_shuffle32x4(v71, v69, 0, 4, 1, 5);
                                                    local_150 = as_u32(v67);
                                                    v83 = (struct s_1406d97b0_39 *)sub_1406f1d20(this, &local_1b8, &local_158, &local_1c8, v74, 1);
                                                    *(uint64_u *)local_1b0 = 0;
                                                    if (v82 != NULL) {
                                                        sub_140324820(v82) /* likely */;
                                                        local_1b8 = 0;
                                                    }
                                                    if (v83 == NULL) {
                                                        a4 = shadow_3;
                                                        v18 = (struct s_1406d97b0_35 *)local_208;
                                                        goto continue_b28;
                                                    }
                                                    sub_14098dac0(v83->f0x270_64, this->f0x270_64, 1) /* likely */;
                                                    sub_1409a0d20(v83->f0x270_64, 14, 0);
                                                    v84 = local_1d8;
                                                    v85 = v84 + 1;
                                                    local_1d8 = v85;
                                                    local_180 = v85;
                                                    v86 = local_1d4;
                                                    if (v85 <= v86) {
                                                        v87 = (void *)local_1e8;
                                                    } else {
                                                        v88 = sub_1402d7bd0((uint32_t)v85, (uint32_t)v86, 8);
                                                        local_1d4 = v88;
                                                        local_17c = v88;
                                                        v87 = (void *)local_1e8;
                                                        if (v87 != NULL || (int32_t)v88 >= 1) {
                                                            v89 = sub_140324c10(v87, (uint32_t)(v88 << 3), 8) /* likely */;
                                                            local_1e8 = v89;
                                                            local_188 = v89;
                                                            *(ptr_u *)(v89 + ((int64_t)v84 << 3)) = v83;
                                                            shadow_0 = shadow_0 + 1;
                                                            v18 = (struct s_1406d97b0_35 *)local_208;
                                                            goto L_b112;
                                                        }
                                                    }
                                                    *(ptr_u *)(v87 + ((int64_t)v84 << 3)) = v83;
                                                    shadow_0 = shadow_0 + 1;
                                                    v18 = (struct s_1406d97b0_35 *)local_208;
                                                    goto L_b112;
                                                }
                                            }
                                            v90 = this->f0x2b8_32;
                                            v91 = v90 + 1;
                                            this->f0x2b8_32 = v91;
                                            v92 = this->f0x2bc_32;
                                            if (v91 > v92) {
                                                v93 = sub_1402d7bd0((uint32_t)v91, (uint32_t)v92, 36);
                                                this->f0x2bc_32 = v93;
                                                v94 = this->f0x2b0_64;
                                                if (v94 != 0 || (int32_t)v93 >= 1) {
                                                    this->f0x2b0_64 = sub_140324c10(v94, (uint32_t)(v93 * 9) << 2, 8) /* likely */;
                                                }
                                            }
                                            v95 = this->f0x2b0_64 + (int64_t)v90 * 36;
                                            *(uint32_u *)v95 = v16;
                                            *(uint64_u *)(v95 + 4) = v_shuffle32x4(v71, v69, 0, 4, 1, 5);
                                            *(float_u *)(v95 + 12) = v67;
                                            *(float_u *)(v95 + 16) = v79;
                                            *(float_u *)(v95 + 20) = v78;
                                            *(float_u *)(v95 + 24) = v77;
                                            *(float_u *)(v95 + 28) = v74;
                                            v96 = (void *)(v95 + 32);
                                            *(uint32_u *)v96 = *(uint32_u *)v96 | 1;
                                            local_1d0 = 1;
                                        L_b112:
                                            v97 = (struct s_1406d97b0_36 *)v18->f0x7c0_64;
                                            if (v97 == NULL) {
                                                a4 = shadow_3;
                                            } else if ((v97->f0x26c_8 & 2) == 0) {
                                                a4 = shadow_3;
                                            } else {
                                                v98 = this->f0x2a0_32;
                                                if (v98 < 1) {
                                                    v99 = v1->f0x250_32;
                                                    if (v99 < 1) {
                                                        a4 = shadow_3;
                                                        goto continue_b28;
                                                    }
                                                    v100 = (int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) * 3.0517578e-5f * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v99)));
                                                    v101 = (void *)v1->f0x248_64;
                                                } else {
                                                    v100 = (int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) * 3.0517578e-5f * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v98)));
                                                    v101 = (void *)this->f0x298_64;
                                                }
                                                v102 = *(uint64_u *)(v101 + (v100 << 3));
                                                if (v102 == 0) {
                                                    a4 = shadow_3;
                                                } else {
                                                    v103 = (struct s_1406d97b0_36 *)v18->f0x7c0_64;
                                                    if (v103 == NULL) {
                                                        a4 = shadow_3;
                                                        v18 = (struct s_1406d97b0_35 *)local_208;
                                                    } else {
                                                        local_148 = v102;
                                                        local_140 = *(uint128_u *)local_1a8;
                                                        local_130 = local_198;
                                                        local_12c = local_194;
                                                        local_128 = local_190;
                                                        local_124 = as_u32(v70);
                                                        local_120 = as_u32(v68);
                                                        local_11c = as_u32(v67);
                                                        local_118 = v1->f0x258_32;
                                                        v104 = *(uint64_u *)(v103->f0x0_64 + 536);
                                                        ((fn_t)v104)(v103, sub_1403a9c70(v103, *(uint64_u *)&g_1424fc7d0, 0), &local_148, 0) /* likely */;
                                                        a4 = shadow_3;
                                                        v18 = (struct s_1406d97b0_35 *)local_208;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        continue_b28:
            v105 = v16 + 1;
            v15 = v15 + 1;
            v16 = v105;
        } while ((int32_t)v16 < *(int32_u *)local_1f8);
        if (local_1d0 != 0) {
            v106 = (struct s_1406d97b0_36 *)v18->f0x7c0_64;
            if (v106 != NULL) {
                v107 = v106->f0x2a8_32;
                v108 = v107 + 1;
                v106->f0x2a8_32 = v108;
                v109 = v106->f0x2ac_32;
                if (v108 > v109) {
                    v110 = sub_1402d7bd0((uint32_t)v108, (uint32_t)v109, 8);
                    v106->f0x2ac_32 = v110;
                    v111 = v106->f0x2a0_64;
                    if (v111 != 0 || (int32_t)v110 >= 1) {
                        v106->f0x2a0_64 = sub_140324c10(v111, (uint32_t)(v110 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(v106->f0x2a0_64 + ((int64_t)v107 << 3)) = this;
            }
        }
        v13 = local_1e8;
        v14 = local_1e0;
    }
    if (v1->f0x284_32 == 0) {
        v112 = *(ptr_u *)(this->f0x270_64 + 648);
        if (v112 != NULL) {
            v113 = sub_1406018a0();
            if (v113 != 0) {
                v114 = (struct s_1406d97b0_34 *)v112->f0x50_64;
                if (v114 == NULL) goto L_1406da330;
                while ((uint64_t)v114 != v113) {
                    v114 = (struct s_1406d97b0_34 *)v114->f0x80_64;
                    if (v114 == NULL) goto L_1406da330;
                }
            }
            if (v112->f0x2e0_32 != -1) {
                v115 = (struct s_1406d97b0_41 *)shadow_1;
                goto L_b132;
            }
        }
    }
L_1406da330:
    v116 = (struct s_1406d97b0_32 *)this->f0x270_64;
    v115 = (struct s_1406d97b0_41 *)shadow_1;
    v117 = v116->f0xac_f32 - v115->f0x8_f32;
    v118 = v116->f0xa8_f32 - v115->f0x4_f32;
    v119 = v116->f0xa4_f32 - v115->f0x0_f32;
    v120 = v119 * v119 + v118 * v118 + v117 * v117;
    if (f32_unordered(v120, 1.0f) || f32_lessgreater(v120, 1.0f)) {
        if (!(1e-8f > v120)) {
            v121 = 1.0f / f32_sqrt(v120);
            v119 = v121 * v119;
            v118 = v121 * v118;
            v117 = v121 * v117;
        } else {
            v119 = 0.0f;
            v118 = 0.0f;
            v117 = 0.0f;
        }
    }
    local_1c8 = as_u32(v119);
    local_1c4 = as_u32(v118);
    local_1c0 = as_u32(v117);
    sub_1406d9310(this, &local_200, &local_178, &local_1c8, &local_188, a5);
L_b132:
    sub_1406f1860(this->f0x270_64, &local_200);
    v122 = this->f0x2d8_64;
    if (v122 != 0 && (int32_t)local_1f0 >= 4) {
        sub_14088b520(this, v122, 1, 1, 1, v115, 1);
    }
    if (this->f0xc9_8 == 9) {
        sub_1406eefd0(this->f0x270_64);
    }
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    *(uint64_u *)local_1f8 = 0;
    v123 = local_200;
    if (v123 == 0) {
        v124 = 0;
    } else {
        v124 = sub_140324820(v123) /* likely */;
    }
    return v124;
}
