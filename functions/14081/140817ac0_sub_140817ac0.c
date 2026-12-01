/* sub_140817ac0 @ 0x140817ac0
 * 2087 bytes, 61 blocks, 437 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140817ba3 sqrt (import)
 *   0x140817c03 (indirect)
 *   0x140817c2c sub_14094bd90
 *   0x140817c7c sub_140828f00
 *   0x140817ec7 sub_14094d270
 *   0x140817fa7 sub_14073d160
 *   0x140818145 sub_14073d160
 * structure: 29 ifs, 0 switches, 5 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140817ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140805990_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140817ac0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817ac0_2) == 12, "");

struct s_140817ac0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140817ac0_3) == 12, "");

struct s_140817ac0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140817ac0_1) == 12, "");

struct s_140817ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817ac0_0) == 424, "");

struct s_14094bd90_0; /* likely: accessed elsewhere (types.h) */

struct s_140817ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817ac0_32) == 12, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140817ac0 sub_140817ac0 (2087 bytes)
// likely: the result (heuristic)
int32_t sub_140817ac0(struct s_140817ac0_0 *a1, struct s_140817ac0_1 *a2, struct s_140817ac0_2 *a3, struct s_140817ac0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    float v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v16, v17, v18, v19, v20, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v36, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66;
    uint128_t v8, v9, v15, v21;
    void *v14;
    uint32_t v34, v59;
    struct s_140817ac0_32 *v35;
    struct s_14094d270_0 *v37;
    struct s_140737860_0 *v43;
    struct s_140737860_0 *v49;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_178;
    uint8_t local_170[8];
    uint32_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0x4_f32 - a4->f0x4_f32;
    v2 = a3->f0x0_f32 - a4->f0x0_f32;
    v3 = 1.0f - as_f32(a7);
    v4 = a3->f0x8_f32 - a4->f0x8_f32;
    a7 = as_u32(v1);
    v5 = f32_max_x86(v3, 0.05f);
    v6 = v5;
    local_190 = as_u32(v4);
    local_194 = as_u32(v5);
    v7 = v1 * v1 + v2 * v2 + 0.0f;
    v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
    if (0.0 > as_f64((uint64_t)v8)) {
        v9 = sqrt(v8, v7) /* likely */;
    } else {
        v9 = v_fsqrt64x2(v8);
    }
    v10 = (float)as_f64((uint64_t)v9);
    if (f32_unordered(v10, 0.0f) || f32_lessgreater(v10, 0.0f)) {
        v11 = as_f32(a5);
        if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
            v12 = as_f32(a10);
            if (f32_unordered(v12, 0.0f) || f32_lessgreater(v12, 0.0f)) {
                v13 = v11;
            } else {
                v14 = (void *)a1->f0x1a0_64;
                if (v14 == NULL) {
                    sub_14094bd90(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v15);
                    v12 = as_f32((uint32_t)v15);
                } else {
                    v12 = as_f32((uint32_t)VCALL(v14, 82)(v14) /* likely */);
                }
                v13 = as_f32(a5);
            }
            v16 = as_f32(a6);
            v17 = v5 * v13;
            v18 = v10 / v17;
            v19 = as_f32(a9);
            v20 = v4 / v18 - v18 * v12 - v16;
            if (!f32_unordered(v19, 0.0f) && !f32_lessgreater(v19, 0.0f)) {
                sub_140828f00(a1, /*out xmm0*/ &v21);
                v19 = as_f32((uint32_t)v21);
                v13 = as_f32(a5);
                v16 = as_f32(a6);
            }
            v22 = v13 * v13;
            local_178 = as_u32(v22);
            v23 = f32_min_x86(v22, v19 * v19);
            v24 = v20 * v20 + v17 * v17;
            v25 = as_f32(local_194);
            if (f32_unordered(v25, 1.0f) || f32_lessgreater(v25, 1.0f)) {
                if (1.0f > v25) {
                    while (v24 > v23 || v23 * 0.9f > v24) {
                        v26 = v6 + 0.05f;
                        v6 = v26;
                        v17 = v26 * v13;
                        v27 = v10 / v17;
                        v20 = v4 / v27 - v27 * v12 - v16;
                        v24 = v20 * v20 + v17 * v17;
                        if (!(1.0f > v26)) break;
                    }
                }
            } else if (v25 > 0.0f) {
                while (v24 > v23 || v23 * 0.9f > v24) {
                    v28 = v6 + -0.05f;
                    v6 = v28;
                    v17 = v28 * v13;
                    v29 = v10 / v17;
                    v20 = v4 / v29 - v29 * v12 - as_f32(a6);
                    v24 = v20 * v20 + v17 * v17;
                    if (!(v28 > 0.0f)) break;
                }
            }
            v30 = 1.0f / v10;
            v31 = v30 * as_f32(a7);
            v32 = v30 * 0.0f;
            shadow_2 = as_u32(v31);
            v33 = v30 * v2;
            a7 = as_u32(v32);
            if (!(v24 > v23 * 1.15f)) {
                if (!(v23 * 0.85f > v24)) {
                    v34 = a11;
                    v35 = (struct s_140817ac0_32 *)a8;
                    local_138 = 0;
                    local_128 = 0;
                    local_108 = 0;
                    local_f8 = 0;
                    local_e8 = 0;
                    local_e0 = 0;
                    local_d4 = 0;
                    local_118 = 0;
                    local_110 = 0x3f800000;
                    local_10c = 0xffffffff;
                    local_d8 = 0xffffffff;
                    v36 = v32;
                    for (;;) {
                        if (v6 > 0.0f) {
                            v37 = *(ptr_u *)&g_1424ffc98;
                            local_180 = a4->f0x8_32;
                            shadow_3 = as_u32(v33 * v17 + 0.0f);
                            local_198 = as_u32(v31 * v17 + 0.0f);
                            v38 = v36 * v17 + (v20 + as_f32(a6));
                            local_188 = a4->f0x0_64;
                            if ((uint32_t)sub_14094d270(v37) == 0) {
                                v39 = 0.0f;
                                for (;;) {
                                    v40 = v39 + 0.125f;
                                    v41 = v40 * v10 / v17;
                                    if (v34 != 0) {
                                        if (0.0f >= v41 * v12 + v38) {
                                            v31 = as_f32(shadow_2);
                                            v42 = as_f32(a7);
                                            goto L_b42;
                                        }
                                    }
                                    v43 = *(ptr_u *)&g_1424ffc98;
                                    v44 = v38 * v41 + a4->f0x8_f32;
                                    v45 = as_f32(local_198) * v41 + a4->f0x4_f32 + 0.0f;
                                    *(float_u *)local_160 = as_f32(shadow_3) * v41 + a4->f0x0_f32 + 0.0f;
                                    *(float_u *)&local_160[4] = v45;
                                    local_158 = as_u32(v44 + v41 * v12 * v41);
                                    if ((uint32_t)sub_14073d160(v43, &local_138, a1, local_160, &local_188, 8838, v35, 0) == 0) break;
                                    local_180 = local_158;
                                    local_188 = *(uint64_u *)local_160;
                                    if (!(1.0f > v40)) {
                                        v31 = as_f32(shadow_2);
                                        v42 = as_f32(a7);
                                        goto L_b42;
                                    }
                                    v39 = v40;
                                }
                            } else {
                                v46 = 0.0f;
                                for (;;) {
                                    v47 = v46 + 0.125f;
                                    v48 = v47 * v10 / v17;
                                    if (v34 != 0) {
                                        if (0.0f >= v48 * v12 + v38) {
                                            v31 = as_f32(shadow_2);
                                            v42 = as_f32(a7);
                                            goto L_b42;
                                        }
                                    }
                                    v49 = *(ptr_u *)&g_1424ffc98;
                                    v50 = as_f32(shadow_3) * v48 + a4->f0x0_f32;
                                    v51 = as_f32(local_198) * v48;
                                    local_150 = 0;
                                    v52 = v51 + a4->f0x4_f32;
                                    local_148 = 0;
                                    v53 = v48 * v12 * v48 - v35->f0x8_f32;
                                    *(float_u *)local_170 = v50 + 0.0f;
                                    *(float_u *)&local_170[4] = v52 + 0.0f;
                                    local_168 = as_u32(v53 + (v38 * v48 + a4->f0x8_f32));
                                    if ((uint32_t)sub_14073d160(v49, &local_138, a1, local_170, &local_188, 8838, &local_150, 0) == 0) break;
                                    local_180 = local_168;
                                    local_188 = *(uint64_u *)local_170;
                                    if (!(1.0f > v47)) {
                                        v31 = as_f32(shadow_2);
                                        v42 = as_f32(a7);
                                        goto L_b42;
                                    }
                                    v46 = v47;
                                }
                            }
                            v54 = as_f32(a5);
                            if (!(v6 >= as_f32(local_194))) goto continue_140818180;
                        L_1408181e7:
                            v55 = v54 * 0.7f;
                            v56 = v10 / v55;
                            v57 = v55 * as_f32(a7);
                            v58 = v55 * as_f32(shadow_2) + 0.0f;
                            a2->f0x0_f32 = v33 * v55 + 0.0f;
                            a2->f0x4_f32 = v58;
                            a2->f0x8_f32 = as_f32(local_190) / v56 - v56 * v12 - as_f32(a6) + v57;
                            v59 = 0;
                            break;
                        }
                        v42 = v36;
                    L_b42:
                        a2->f0x0_f32 = v33 * v17 + 0.0f;
                        a2->f0x4_f32 = v31 * v17 + 0.0f;
                        a2->f0x8_f32 = v42 * v17 + v20;
                        v59 = 1;
                        break;
                    continue_140818180:
                        v60 = v6 + -0.1f;
                        v17 = v60 * v54;
                        v61 = v10 / v17;
                        v20 = as_f32(local_190) / v61 - v61 * v12 - as_f32(a6);
                        if (v20 * v20 + v17 * v17 > as_f32(local_178)) goto L_1408181e7;
                        v6 = v60;
                        v36 = as_f32(a7);
                        v31 = as_f32(shadow_2);
                    }
                    return v59;
                }
            }
            v62 = v33 * v17 + 0.0f;
            v63 = v31 * v17 + 0.0f;
            v64 = v32 * v17 + v20;
            v65 = v63 * v63 + v62 * v62 + v64 * v64;
            if (f32_unordered(v65, 1.0f) || f32_lessgreater(v65, 1.0f)) {
                if (!(1e-8f > v65)) {
                    v66 = 1.0f / f32_sqrt(v65);
                    v62 = v62 * v66;
                    v63 = v63 * v66;
                    v64 = v64 * v66;
                } else {
                    v62 = 0.0f;
                    v63 = 0.0f;
                    v64 = 0.0f;
                }
            }
            a2->f0x0_f32 = v62 * v13;
            a2->f0x4_f32 = v63 * v13;
            a2->f0x8_f32 = v64 * v13;
            return 0;
        }
    } else {
        v11 = as_f32(a5);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_f32 = v11;
    return 0;
}
