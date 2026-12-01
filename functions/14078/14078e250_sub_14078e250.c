/* sub_14078e250 @ 0x14078e250
 * 2441 bytes, 51 blocks, 535 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078e354 sub_1407db430
 *   0x14078e380 sub_1407d4190
 *   0x14078e3e6 (indirect)
 *   0x14078e407 (indirect)
 *   0x14078e41a sub_1407d3350
 *   0x14078e52d sqrt (import)
 *   0x14078e590 sub_1407d4a60
 *   0x14078e5fb (indirect)
 *   0x14078e712 (indirect)
 *   0x14078e72b (indirect)
 *   0x14078e77f sqrt (import)
 *   0x14078e958 sub_14078e250
 *   0x14078e99c sub_1405b0210
 *   0x14078e9d0 sub_140737860
 *   0x14078eae7 sub_1402d7bd0
 *   0x14078eb05 sub_140324c10
 *   0x14078eb5e sub_1405bda80
 * structure: 29 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14078e250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_14078e250_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_3) == 12, "");

struct s_14078e250_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[52];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_2) == 104, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xfc_32, f0x208_64 */

struct s_14078e250_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_32) == 12, "");

struct s_14078e250_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_33) == 12, "");

struct s_1407db430_3; /* likely: accessed elsewhere (types.h) */

struct s_14078e250_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_34) == 16, "");

struct s_1407d4190_0; /* likely: accessed elsewhere (types.h) */

struct s_14078e250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_35) == 144, "");

struct s_14078e250_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_36) == 144, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_14078e250_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_37) == 28, "");

struct s_14078e250_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_38) == 12, "");

struct s_14078e250_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_39) == 144, "");

struct s_14078e250_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_40) == 12, "");

struct s_14078e250_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_41) == 12, "");

struct s_14078e250_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_42) == 12, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14078e250_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14078e250_43 * */
    uint64_t f0x8_64; /* struct s_14078e250_44 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct s_1405bda80_2 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_43) == 104, "");

struct s_14078e250_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14078e250_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e250_44) == 232, "");

struct s_1405bda80_2; /* likely: accessed elsewhere (types.h) */

// 0x14078e250 sub_14078e250 (2441 bytes)
// likely: the result (heuristic)
int32_t sub_14078e250(struct class_141c20438 *a1, void *a2, struct s_14078e250_2 *a3, struct s_14078e250_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    struct s_14078e250_32 *v1;
    struct s_14078e250_33 *v2;
    uint64_t v3, v4, v6, v44, v86, v95, v96;
    struct s_1407db430_3 *v5;
    struct s_14078e250_34 *v7;
    bool v8;
    uint32_t v9, v10, v12, v13, v40;
    struct s_14078e250_35 *v11;
    void *v14, *v15, *v45, *v49, *v85, *v87, *v88;
    struct s_1407d3350_0 *v16;
    float v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v36, v37, v38,
        v39, v43, v46, v47, v48, v50, v51, v52, v53, v54, v57, v58, v59, v61, v62, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    uint128_t v33, v34, v63, v83, v84;
    struct s_14078e250_37 *v35;
    struct s_14078e250_38 *v41;
    int32_t v42, v91, v92, v93, v94;
    struct s_14078e250_40 *v55;
    struct s_14078e250_41 *v56;
    struct s_14078e250_42 *v60;
    double v64;
    struct s_1405b0210_1 *v81;
    struct s_14078e250_43 *v82;
    struct s_14078e250_44 *v89;
    struct class_141c20438 *v90;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_158[48];
    uint8_t local_128[16];
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_14078e250_32 *)a5;
    v2 = (struct s_14078e250_33 *)a6;
    v3 = v2->f0x0_64;
    local_170 = v2->f0x8_32;
    local_190 = v1->f0x8_32;
    local_1a0 = a4->f0x8_32;
    *(uint64_u *)local_178 = v3;
    *(uint64_u *)local_198 = v1->f0x0_64;
    v4 = a4->f0x0_64;
    v5 = (struct s_1407db430_3 *)a8;
    local_1b8 = 0;
    local_168 = 0;
    local_160 = 0;
    *(uint64_u *)local_1a8 = v4;
    v6 = sub_1407db430(local_1a8, local_198, local_178, v5, &local_168, &a5, &local_1b8);
    v7 = (struct s_14078e250_34 *)a9;
    v8 = (uint32_t)v6 == 0;
    if (v8) {
        v9 = v8;
    } else {
        sub_1407d4190(local_1b8, local_188, 1);
        v10 = local_160;
        v11 = (struct s_14078e250_35 *)shadow_1;
        a3->f0x10_64 = local_168;
        a3->f0x1c_64 = *(uint64_u *)local_188;
        v12 = a5;
        a3->f0x18_32 = v10;
        v13 = local_180;
        a3->f0x28_32 = v12;
        a3->f0x24_32 = v13;
        v14 = (void *)v11->f0x88_64;
        if (v14 == NULL || local_1b8 == 0) {
            v9 = v8;
        } else {
            VCALL(v14, 11)(v14, &local_1c8, 0, 1) /* likely */;
            v15 = *(ptr_u *)(shadow_1 + 136);
            VCALL(v15, 11)(v15, local_198, 1, 1) /* likely */;
            v16 = (struct s_1407d3350_0 *)local_1b8;
            sub_1407d3350(v16, local_1a8, 1);
            v17 = v2->f0x0_f32;
            if ((int32_t)a10 > 9) {
                v9 = v8;
            } else {
                v18 = as_f32(local_1c8);
                v19 = as_f32(local_1c4);
                v20 = *(float_u *)local_1a8;
                v21 = *(float_u *)&local_1a8[4];
                v22 = *(float_u *)local_188;
                v23 = *(float_u *)&local_188[4];
                v24 = as_f32(local_1a0);
                v25 = as_f32(local_180);
                v26 = as_f32(local_190);
                v27 = *(float_u *)&local_198[4];
                v28 = *(float_u *)local_198;
                v29 = as_f32(local_1c0);
                if (!(v17 > (v18 - v20) * v22 + (v19 - v21) * v23 + (v29 - v24) * v25)) {
                    if (!(v17 > (v28 - v20) * v22 + (v27 - v21) * v23 + (v26 - v24) * v25)) {
                        v9 = v8;
                        goto L_b28;
                    }
                    v29 = as_f32(local_1c0);
                }
                v30 = v26 - v29;
                v31 = v28 - v18;
                v32 = v27 - v19;
                v33 = v_fconvert32to64x2((uint64_t)as_u32(v32 * v32 + v31 * v31 + v30 * v30));
                if (0.0 > as_f64((uint64_t)v33)) {
                    v34 = sqrt(v16, local_1a8, 1) /* likely */;
                } else {
                    v34 = v_fsqrt64x2(v33);
                }
                v35 = (struct s_14078e250_37 *)local_1b8;
                v36 = (float)as_f64((uint64_t)v34);
                v37 = 1.0f / v36;
                if ((int32_t)v35->f0x18_32 < 1) {
                    v38 = -3.4e38f;
                    v39 = 3.4e38f;
                } else {
                    v40 = 0;
                    v38 = -3.4e38f;
                    v39 = 3.4e38f;
                    do {
                        v41 = (struct s_14078e250_38 *)sub_1407d4a60(v35, local_178, v40, 1);
                        v42 = v40 + 1;
                        v35 = (struct s_14078e250_37 *)local_1b8;
                        v43 = (v41->f0x4_f32 - as_f32(local_1c4)) * (v37 * v32) + (v41->f0x0_f32 - as_f32(local_1c8)) * (v37 * v31) + (v41->f0x8_f32 - as_f32(local_1c0)) * (v37 * v30);
                        v38 = f32_min_x86(v43, v38);
                        v39 = f32_max_x86(v43, v39);
                        v40 = v42;
                    } while ((int32_t)v40 < (int32_t)v35->f0x18_32);
                }
                v44 = shadow_1 + 136;
                v45 = *(ptr_u *)v44;
                if ((uint32_t)VCALL(v45, 19)(v45) /* likely */ == 0 || (v38 >= v36 && 0.0f >= v39)) {
                    v46 = a3->f0x10_f32;
                    v47 = a3->f0x14_f32;
                    v48 = a3->f0x18_f32;
                    v49 = *(ptr_u *)v44;
                    v50 = *(float_u *)local_198 - as_f32(local_1c8);
                    v51 = *(float_u *)&local_198[4] - as_f32(local_1c4);
                    v52 = as_f32(local_190) - as_f32(local_1c0);
                    v53 = (v47 - *(float_u *)&local_1a8[4]) * *(float_u *)&local_188[4] + (v46 - *(float_u *)local_1a8) * *(float_u *)local_188 + (v48 - as_f32(local_1a0)) * as_f32(local_180);
                    v54 = ((v47 - v53 * *(float_u *)&local_188[4] - as_f32(local_1c4)) * v51 + (v46 - v53 * *(float_u *)local_188 - as_f32(local_1c8)) * v50 + (v48 - v53 * as_f32(local_180) - as_f32(local_1c0)) * v52) / (v51 * v51 + v50 * v50 + v52 * v52);
                    v55 = (struct s_14078e250_40 *)VCALL(v49, 11)(v49, local_178, 0, 0) /* likely */;
                    v56 = (struct s_14078e250_41 *)VCALL(v49, 11)(v49, local_158, 1, 0) /* likely */;
                    v57 = v55->f0x4_f32 - v56->f0x4_f32;
                    v58 = v55->f0x0_f32 - v56->f0x0_f32;
                    v59 = v55->f0x8_f32 - v56->f0x8_f32;
                    v60 = (struct s_14078e250_42 *)a6;
                    v61 = v60->f0x0_f32;
                    v62 = v57 * v57 + v58 * v58 + v59 * v59;
                    v63 = v_fconvert32to64x2((uint64_t)as_u32(v62));
                    if (0.0 > as_f64((uint64_t)v63)) {
                        v64 = as_f64((uint64_t)sqrt(v60, v63, v62) /* likely */);
                        v60 = (struct s_14078e250_42 *)a6;
                    } else {
                        v64 = as_f64((uint64_t)v_fsqrt64x2(v63));
                    }
                    a4 = (struct s_14078e250_3 *)shadow_3;
                    v65 = v61 / (float)v64;
                    if (!(v54 > as_f32((uint32_t)((uint128_t)as_u32(v65) ^ u128(0x8000000080000000, 0x8000000080000000))))) {
                        v9 = v8;
                    } else if (!(v65 + 1.0f > v54)) {
                        v9 = v8;
                    } else {
                        v66 = v1->f0x0_f32;
                        v67 = v1->f0x4_f32;
                        v68 = v66 - a4->f0x0_f32;
                        v69 = v1->f0x8_f32;
                        v70 = v67 - a4->f0x4_f32;
                        v71 = v69 - a4->f0x8_f32;
                        v72 = v70 * v70 + v68 * v68 + v71 * v71;
                        if (f32_unordered(v72, 1.0f) || f32_lessgreater(v72, 1.0f)) {
                            if (!(1e-8f > v72)) {
                                v73 = 1.0f / f32_sqrt(v72);
                                v74 = v68 * v73;
                                v75 = v70 * v73;
                                v76 = v71 * v73;
                            } else {
                                v74 = 0.0f;
                                v75 = 0.0f;
                                v76 = 0.0f;
                            }
                        } else {
                            v74 = v68;
                            v75 = v70;
                            v76 = v71;
                        }
                        v77 = as_f32((uint32_t)((uint128_t)as_u32(v60->f0x4_f32 * 1.05f * a3->f0x20_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + as_f32(as_u32(v61 * 1.05f * a3->f0x1c_f32) & 0x7fffffff) + as_f32((uint32_t)((uint128_t)as_u32(v60->f0x8_f32 * 1.05f * a3->f0x24_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v78 = v74 * v77 + a3->f0x10_f32;
                        v79 = v75 * v77 + a3->f0x14_f32;
                        v80 = v76 * v77 + a3->f0x18_f32;
                        *(float_u *)local_178 = v78;
                        *(float_u *)&local_178[4] = v79;
                        local_170 = as_u32(v80);
                        if (!((v67 - v79) * v70 + (v66 - v78) * v68 + (v69 - v80) * v71 > 0.0f)) {
                            v9 = 1;
                        } else {
                            v9 = (uint32_t)sub_14078e250(a1, shadow_1, a3, local_178, v1, v60, a7, a8, v7, a10 + 1) /* likely */;
                        }
                    }
                } else {
                    v9 = v8;
                }
            }
        }
    }
L_b28:
    if (v9 == 0) {
        return v9;
    }
    if (a10 != 0) {
        return v9;
    }
    if ((a1->f0xfc_32 & 0xc000000) == 0 || a1->f0x208_64 == 0) {
        return v9;
    }
    v81 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_158);
    v82 = (struct s_14078e250_43 *)sub_140737860(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, v1, a4, v81, 1, a1, 0);
    if ((a1->f0xfc_32 & 0x28000000) == 0) {
        return v9;
    }
    *(uint64_u *)local_128 = 0;
    *(uint32_u *)&local_128[8] = 0x3f800000;
    *(uint32_u *)&local_128[12] = 0xffffffff;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint32_u *)local_e8 = 0xffffffff;
    *(uint32_u *)&local_e8[4] = 0;
    *(uint128_u *)a3 = 0;
    v83 = *(uint128_u *)local_128;
    *(uint128_u *)&a3->f0x10_32 = 0;
    *(uint128_u *)&a3->f0x20_32 = v83;
    v84 = *(uint128_u *)local_f8;
    v85 = (void *)a3 + 48;
    *(uint128_u *)v85 = 0;
    v86 = *(uint64_u *)local_e8;
    v87 = (void *)a3 + 64;
    *(uint128_u *)v87 = 0;
    v88 = (void *)a3 + 80;
    *(uint128_u *)v88 = v84;
    a3->f0x60_64 = v86;
    if (v82 == NULL) {
        return v9;
    }
    do {
        v89 = (struct s_14078e250_44 *)v82->f0x8_64;
        v90 = a1;
        while ((void *)v90 != v89) {
            v90 = (struct class_141c20438 *)v90->f0xe0_64;
            if (v90 == NULL) {
                while (v89 != NULL) {
                    if ((void *)v89 == a1) goto break_b46;
                    v89 = (struct s_14078e250_44 *)v89->f0xe0_64;
                }
                *(uint128_u *)a3 = *(uint128_u *)v82;
                *(uint128_u *)&a3->f0x10_32 = *(uint128_u *)((void *)v82 + 16);
                *(uint128_u *)&a3->f0x20_32 = *(uint128_u *)((void *)v82 + 32);
                *(uint128_u *)v85 = *(uint128_u *)((void *)v82 + 48);
                *(uint128_u *)v87 = *(uint128_u *)&v82->f0x40_64;
                *(uint128_u *)v88 = *(uint128_u *)((void *)v82 + 80);
                a3->f0x60_64 = v82->f0x60_64;
                v91 = v7->f0x8_32;
                v92 = v7->f0xc_32;
                v93 = v91 + 1;
                v7->f0x8_32 = v93;
                if (v93 > v92) {
                    v94 = (uint32_t)sub_1402d7bd0((uint32_t)v93, (uint32_t)v92, 104);
                    v7->f0xc_32 = v94;
                    v95 = v7->f0x0_64;
                    if (v95 != 0 || v94 >= 1) {
                        v7->f0x0_64 = sub_140324c10(v95, (uint32_t)(v94 * 104), 8) /* likely */;
                    }
                }
                v96 = (int64_t)v91 * 104 + v7->f0x0_64;
                *(uint128_u *)v96 = *(uint128_u *)a3;
                *(uint128_u *)(v96 + 16) = *(uint128_u *)&a3->f0x10_32;
                *(uint128_u *)(v96 + 32) = *(uint128_u *)&a3->f0x20_32;
                *(uint128_u *)(v96 + 48) = *(uint128_u *)v85;
                *(uint128_u *)(v96 + 64) = *(uint128_u *)v87;
                *(uint128_u *)(v96 + 80) = *(uint128_u *)v88;
                *(uint64_u *)(v96 + 96) = a3->f0x60_64;
                if ((uint32_t)sub_1405bda80(a1, v82->f0x8_64, v82->f0x40_64) == 0) break;
                return 0;
            }
        }
    break_b46:
        v82 = (struct s_14078e250_43 *)v82->f0x0_64;
    } while (v82 != NULL);
    return v9;
}
