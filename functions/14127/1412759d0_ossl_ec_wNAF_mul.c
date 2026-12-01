/* ossl_ec_wNAF_mul @ 0x1412759d0
 * name: ossl_ec_wNAF_mul (string, likely)
 * source (likely, from 28 reporter calls): crypto\ec\ec_mult.c:471-806
 * name from strings (likely, unique): "ossl_ec_wNAF_mul" in crypto\ec\ec_mult.c:471-762
 * 3495 bytes, 153 blocks, 794 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412759ea __chkstk
 *   0x141275a57 sub_1404e7ad0
 *   0x141275a6c sub_1404e7ad0
 *   0x141275aa1 ossl_ec_scalar_mul_ladder
 *   0x141275adc ossl_ec_scalar_mul_ladder
 *   0x141275af2 sub_14028ee20
 *   0x141275b04 sub_1411f1920
 *   0x141275b1c sub_1411f1a40
 *   0x141275b2b sub_1411f1b40
 *   0x141275b6a sub_141225e30
 *   0x141275b83 sub_141214820
 *   0x141275bbc sub_1411f1920
 *   0x141275bd4 sub_1411f1a40
 *   0x141275be5 sub_1411f1b40
 *   0x141275c38 sub_1411e16d0
 *   0x141275c55 sub_1411e16d0
 *   0x141275c73 sub_1411e16d0
 *   0x141275c90 sub_1411e16d0
 *   0x141275d55 sub_141214820
 *   0x141275df3 sub_14127d250
 *   0x141275e63 sub_1411f1920
 *   0x141275e7b sub_1411f1a40
 *   0x141275e8c sub_1411f1b40
 *   0x141275ea1 sub_1412260d0
 *   0x141275ebb sub_1411e1720
 *   0x141275ed5 sub_1411e1720
 *   0x141275f10 sub_1411e1720
 *   0x141275f32 sub_1411e1720
 *   0x141275f4b sub_141225de0
 *   0x141275f6d sub_1411e1720
 *   0x141275f82 sub_1411e1720
 *   0x141275fae sub_1411f1920
 *   0x141275fde sub_14127d250
 *   0x141276053 sub_1411f1920
 *   0x14127606b sub_1411f1a40
 *   0x14127607c sub_1411f1b40
 *   0x141276091 sub_1411e1720
 *   0x141276133 sub_1411e16d0
 *   0x141276156 memcpy (import)
 *   0x1412761c0 sub_1411f1920
 *   0x1412761d8 sub_1411f1a40
 *   0x1412761e9 sub_1411f1b40
 *   0x1412761fe sub_1411e1720
 *   0x141276208 sub_1411f1920
 *   0x141276220 sub_1411f1a40
 *   0x141276231 sub_1411f1b40
 *   0x141276246 sub_1411e1720
 *   0x141276250 sub_1411f1920
 *   0x141276268 sub_1411f1a40
 *   0x141276279 sub_1411f1b40
 *   0x14127628e sub_1411e1720
 *   0x1412762a8 sub_1411e1720
 *   0x1412762cc sub_1411e16d0
 *   0x1412762de sub_1411f1920
 *   0x1412762f6 sub_1411f1a40
 *   0x141276306 sub_1411f1b40
 *   0x14127634a EC_POINT_new
 *   0x14127638c sub_1411f1920
 *   0x1412763a4 sub_1411f1a40
 *   0x1412763b5 sub_1411f1b40
 *   0x1412763c7 EC_POINT_new
 *   0x14127642e EC_POINT_copy
 *   0x141276459 EC_POINT_dbl
 *   0x14127649c EC_POINT_add
 *   0x14127650e (indirect)
 *   0x141276547 EC_POINT_dbl
 *   0x1412765df EC_POINT_invert
 *   0x14127661f EC_POINT_copy
 *   0x14127663a sub_141226f90
 *   0x141276662 EC_POINT_add
 *   0x1412766cc EC_POINT_invert
 *   0x1412766e7 sub_1411f1920
 *   0x1412766ff sub_1411f1a40
 *   0x141276710 sub_1411f1b40
 *   0x14127672a EC_POINT_set_to_infinity
 *   0x141276747 sub_1411f1920
 *   0x14127675f sub_1411f1a40
 *   0x141276770 sub_1411f1b40
 * structure: 83 ifs, 0 switches, 10 loops, 33 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9b988 "crypto\\ec\\ec_mult.c"
 *   0x141f9b9c0 "ossl_ec_wNAF_mul"
 * interface:
 *   signature: i64@rax ossl_ec_wNAF_mul(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412759d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
    uint8_t _pad_0x20[128];
    uint64_t f0xa0_64; /* struct s_1412759d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412759d0_0) == 168, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141225d10_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_141225e30_1; /* likely: accessed elsewhere (types.h) */

struct s_1412759d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412759d0_32) == 48, "");

struct s_141225e30_2; /* likely: accessed elsewhere (types.h) */

struct s_141226650_16; /* likely: accessed elsewhere (types.h) */

struct s_141225fb0_1; /* likely: accessed elsewhere (types.h) */

struct s_141225ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_141225d10_3; /* likely: accessed elsewhere (types.h) */

struct s_141225d10_2; /* likely: accessed elsewhere (types.h) */

// 0x1412759d0 ossl_ec_wNAF_mul (3495 bytes)
// likely: the result (heuristic)
uint64_t ossl_ec_wNAF_mul(struct s_1412759d0_0 *a1, struct s_141225d10_1 *a2, struct s_1412141c0_1 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1404e7ad0_0 *v1, *v4;
    uint64_t v2, v3, v5, v7, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29,
        v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v51, v52, v53, v55,
        v56, v57, v59, v60, v61, v64, v65, v68, v69, v70, v72, v75, v76, v77, v81, v82, v84, v86, v87,
        v88, v89, v90, v91, v92;
    struct s_1412141c0_1 *v6, *v30, *v34;
    struct s_1412759d0_32 *v8;
    struct s_141225e30_1 *v9;
    void *v10, *v20, *v22, *v35, *v45, *v50, *v54, *v58, *v62, *v63, *v71, *v78, *v80, *v98, *v99;
    uint32_t v11, v31, v94, v95;
    bool v21;
    struct s_141226650_16 *v66;
    struct s_141225fb0_1 *v67;
    struct s_141225ef0_0 *v73;
    struct s_141225ef0_1 *v74;
    struct s_141225d10_3 *v79;
    int32_t v83, v85, v97;
    uint8_t v93;
    struct s_141225d10_3 *v96;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    __chkstk();
    v1 = (struct s_1404e7ad0_0 *)a1->f0x10_64;
    local_b8 = 0;
    local_50 = 0;
    local_70 = 0;
    local_a0 = 0;
    local_58 = 0;
    shadow_0 = 0;
    local_88 = 0;
    local_78 = 0;
    local_80 = 0;
    local_90 = 0;
    local_c8 = 0;
    v2 = sub_1404e7ad0(v1);
    v3 = a6;
    if ((uint32_t)v2 == 0) {
        if ((uint32_t)sub_1404e7ad0(a1->f0x18_64) == 0) {
            v4 = (struct s_1404e7ad0_0 *)a1->f0x10_64;
            if ((void *)a3 != v4) {
                if (a3 == NULL) goto L_141275ab0;
                if (a4 == 0) {
                    v5 = ossl_ec_scalar_mul_ladder(a1, a2, a3, 0, a7);
                    return v5;
                }
            }
            if (a3 != NULL) goto L_b11;
        L_141275ab0:
            if (a4 == 1) {
                v6 = *(ptr_u *)v3;
                if ((void *)v6 != v4) {
                    v5 = ossl_ec_scalar_mul_ladder(a1, a2, v6, *(uint64_u *)a5, a7);
                    return v5;
                }
            }
        }
    }
    if (a3 == NULL) {
        v7 = 0;
        v8 = NULL;
    } else {
    L_b11:
        v9 = (struct s_141225e30_1 *)sub_14028ee20(a1);
        local_50 = (uint64_t)v9;
        if (v9 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_mult.c", 471, "ossl_ec_wNAF_mul");
            sub_1411f1b40(16, 113, 0) /* likely */;
            v10 = NULL;
            v11 = 0;
            goto L_b55;
        }
        v8 = (struct s_1412759d0_32 *)a1->f0xa0_64;
        if (v8 == NULL) {
            local_c8 = 1;
            v7 = 1;
            v8 = NULL;
            local_b8 = v7;
        } else {
            if (v8->f0x10_64 == 0) {
                local_c8 = 1;
                v7 = 1;
                v8 = NULL;
            } else if ((uint32_t)sub_141225e30(a1, v9, *(uint64_u *)v8->f0x20_64, a7) /* likely */ != 0) {
                local_c8 = 1;
                v7 = 1;
                v8 = NULL;
            } else {
                v12 = v8->f0x8_64;
                local_a0 = v12;
                v13 = (int32_t)sub_141214820(a3) / v12;
                v14 = v8->f0x10_64;
                v15 = (uint64_t)1 << ((v8->f0x18_8 - 1) & 0x3f);
                local_58 = v15;
                v16 = v13 + 1;
                if (v8->f0x28_64 != v14 * v15) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ec_mult.c", 499, "ossl_ec_wNAF_mul");
                    sub_1411f1b40(16, 0xc0103, 0) /* likely */;
                    v10 = NULL;
                    v11 = 0;
                    goto L_b55;
                }
                v7 = v16 <= v14 ? v16 : v14;
                a4 = shadow_3;
            }
            local_b8 = v7;
        }
    }
    v17 = v7 + a4;
    v18 = v17 << 3;
    local_c0 = v17;
    local_88 = sub_1411e16d0(v18);
    local_80 = sub_1411e16d0(v18);
    local_78 = sub_1411e16d0(v18 + 8);
    v19 = sub_1411e16d0(v18);
    v20 = (void *)local_78;
    local_d8 = v19;
    v21 = v20 == NULL;
    if (!v21) {
        *(uint64_u *)v20 = 0;
    }
    v22 = (void *)local_88;
    if (v22 != NULL) {
        v23 = local_80;
        if (v23 != 0 && !v21 && v19 != 0) {
            v24 = local_c8;
            v25 = shadow_3;
            v26 = v24 + v25;
            local_a8 = 0;
            local_b0 = v26;
            if (v26 != 0) {
                v27 = (uint64_t)v20 - v3;
                v28 = (uint64_t)v22 - v3;
                local_98 = v27;
                local_48 = v27 + 8;
                local_68 = v28;
                local_60 = v23 - v3;
                v29 = 0;
                for (;;) {
                    if (v29 >= v25) {
                        v30 = a3;
                    } else {
                        v30 = *(ptr_u *)v3;
                    }
                    v31 = (uint32_t)sub_141214820(v30);
                    if (v31 < 2000) {
                        if (v31 < 800) {
                            if (v31 < 300) {
                                if (v31 < 70) {
                                    v32 = (int64_t)-(int32_t)(v31 < 20) + 2;
                                } else {
                                    v32 = 3;
                                }
                            } else {
                                v32 = 4;
                            }
                        } else {
                            v32 = 5;
                        }
                    } else {
                        v32 = 6;
                    }
                    *(uint64_u *)(v28 + v3) = v32;
                    v33 = local_48;
                    local_a8 = local_a8 + ((uint64_t)1 << ((uint8_t)(v32 + 255) & 0x3f));
                    *(uint64_u *)(v33 + v3) = 0;
                    if (v29 >= shadow_3) {
                        v34 = a3;
                    } else {
                        v34 = *(ptr_u *)v3;
                    }
                    v35 = (void *)(local_60 + v3);
                    v36 = sub_14127d250(v34, *(uint32_u *)(local_68 + v3), v35);
                    *(uint64_u *)(local_98 + v3) = v36;
                    if (v36 == 0) break;
                    v37 = *(uint64_u *)v35;
                    v29 = v29 + 1;
                    v28 = local_68;
                    local_90 = v37 <= local_90 ? local_90 : v37;
                    if (v29 >= local_b0) {
                        v24 = local_c8;
                        v22 = (void *)local_88;
                        goto L_b48;
                    }
                    v25 = shadow_3;
                    v3 = v3 + 8;
                }
                v10 = NULL;
                v11 = 0;
                goto L_b55;
            }
        L_b48:
            v38 = local_b8;
            if (v38 != 0) {
                if (v8 != NULL) {
                    local_b8 = 0;
                    if ((uint32_t)v24 == 0) {
                        v39 = v8->f0x18_64;
                        v40 = shadow_3;
                        v41 = v40 << 3;
                        *(uint64_u *)(v22 + v41) = v39;
                        v42 = sub_14127d250(a3, (uint32_t)v39, &local_b8);
                        if (v42 == 0) {
                            v10 = NULL;
                            v11 = 0;
                            goto L_b55;
                        }
                        v43 = local_b8;
                        if (v43 <= local_90) {
                            local_c0 = v40 + 1;
                            v44 = local_78 + v41;
                            *(uint64_u *)v44 = v42;
                            v45 = (void *)local_d8;
                            *(uint64_u *)(v44 + 8) = 0;
                            *(uint64_u *)(local_80 + v41) = v43;
                            *(uint64_u *)(v45 + v41) = v8->f0x20_64;
                            goto L_b91;
                        }
                        v46 = local_a0;
                        if (v43 >= v38 * v46) {
                            v47 = local_c0;
                        } else {
                            v48 = (v46 - 1 + v43) / v46;
                            if (v48 > v8->f0x10_64) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\ec\\ec_mult.c", 606, "ossl_ec_wNAF_mul");
                                sub_1411f1b40(16, 0xc0103, 0) /* likely */;
                                sub_1411e1720();
                                v10 = NULL;
                                v11 = 0;
                                goto L_b55;
                            }
                            v47 = v48 + v40;
                            local_c0 = v47;
                        }
                        v49 = shadow_3;
                        v50 = (void *)v8->f0x20_64;
                        if (v49 < v47) {
                            v51 = local_80;
                            v52 = v47 - 1;
                            v53 = local_78 - v51;
                            local_60 = v52;
                            local_68 = v53;
                            local_98 = local_d8 - v51;
                            v54 = (void *)(v51 + (v49 << 3));
                            for (;;) {
                                if (v40 >= v52) {
                                    *(uint64_u *)v54 = v43;
                                } else {
                                    *(uint64_u *)v54 = v46;
                                    if (v43 < v46) {
                                        sub_1411f1920();
                                        sub_1411f1a40("crypto\\ec\\ec_mult.c", 621, "ossl_ec_wNAF_mul");
                                        sub_1411f1b40(16, 0xc0103, 0) /* likely */;
                                        sub_1411e1720();
                                        v10 = NULL;
                                        v11 = 0;
                                        goto L_b55;
                                    }
                                    local_b8 = v43 - v46;
                                }
                                *(uint64_u *)(v54 + v53 + 8) = 0;
                                v55 = sub_1411e16d0(*(uint64_u *)v54);
                                *(uint64_u *)(v54 + local_68) = v55;
                                if (v55 == 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\ec\\ec_mult.c", 636, "ossl_ec_wNAF_mul");
                                    sub_1411f1b40(16, 0xc0100, 0) /* likely */;
                                    sub_1411e1720();
                                    v10 = NULL;
                                    v11 = 0;
                                    goto L_b55;
                                }
                                memcpy(v55, v42, *(uint64_u *)v54) /* likely */;
                                v56 = *(uint64_u *)v54;
                                local_90 = v56 <= local_90 ? local_90 : v56;
                                if (*(uint64_u *)v50 == 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\ec\\ec_mult.c", 645, "ossl_ec_wNAF_mul");
                                    sub_1411f1b40(16, 0xc0103, 0) /* likely */;
                                    sub_1411e1720();
                                    v10 = NULL;
                                    v11 = 0;
                                    goto L_b55;
                                }
                                v40 = v40 + 1;
                                v46 = local_a0;
                                *(ptr_u *)(v54 + local_98) = v50;
                                v50 = v50 + (local_58 << 3);
                                if (v40 >= local_c0) break;
                                v52 = local_60;
                                v54 = v54 + 8;
                                v43 = local_b8;
                                v53 = local_68;
                                v42 = v42 + v46;
                            }
                        }
                        sub_1411e1720();
                        v45 = (void *)local_d8;
                        goto L_b91;
                    }
                    sub_1411f1920();
                    v57 = 563;
                    v58 = (void *)"ossl_ec_wNAF_mul";
                } else {
                    if ((uint32_t)v24 == 1) {
                        v45 = (void *)local_d8;
                        goto L_b91;
                    }
                    sub_1411f1920();
                    v57 = 554;
                    v58 = (void *)"ossl_ec_wNAF_mul";
                }
                sub_1411f1a40("crypto\\ec\\ec_mult.c", v57, v58);
                sub_1411f1b40(16, 0xc0103, 0) /* likely */;
                v10 = NULL;
                v11 = 0;
                goto L_b55;
            }
            v45 = (void *)local_d8;
        L_b91:
            v59 = local_a8 << 3;
            v10 = (void *)sub_1411e16d0(v59 + 8);
            local_d0 = (uint64_t)v10;
            if (v10 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_mult.c", 665, "ossl_ec_wNAF_mul");
                sub_1411f1b40((uint32_t)((uint64_t)v10 + 16), 0xc0100, 0) /* likely */;
                v11 = 0;
                goto L_b55;
            }
            v60 = local_b0;
            v61 = v59 + (uint64_t)v10;
            local_98 = v61;
            *(uint64_u *)v61 = 0;
            if (v60 != 0) {
                v62 = (void *)local_88;
                v63 = v62;
                v64 = 0;
                for (;;) {
                    *(ptr_u *)(v45 - (uint64_t)v62 + (uint64_t)v63) = v10;
                    v65 = 0;
                    do {
                        v66 = (struct s_141226650_16 *)EC_POINT_new(a1);
                        *(ptr_u *)v10 = v66;
                        if (v66 == NULL) goto L_b102;
                        v10 = v10 + 8;
                        v65 = v65 + 1;
                    } while (v65 < (uint64_t)1 << ((*(uint8_t *)v63 - 1) & 0x3f));
                    v60 = local_b0;
                    v64 = v64 + 1;
                    if (v64 >= v60) {
                        v61 = local_98;
                        break;
                    }
                    v63 = v63 + 8;
                }
            }
            if ((uint64_t)v10 == v61) {
                v67 = (struct s_141225fb0_1 *)EC_POINT_new(a1);
                local_70 = (uint64_t)v67;
                if (v67 != NULL) {
                    if (v60 != 0) {
                        v68 = local_d8;
                        v69 = local_88;
                        v70 = a5 - v68;
                        local_98 = v70;
                        v71 = (void *)v68;
                        v72 = 0;
                        do {
                            v73 = *(ptr_u *)*(uint64_u *)v71;
                            if (v72 >= shadow_3) {
                                v74 = (struct s_141225ef0_1 *)local_50;
                            } else {
                                v74 = *(ptr_u *)(v71 + v70);
                            }
                            if ((uint32_t)EC_POINT_copy(v73, v74) == 0) goto L_b102;
                            v75 = v69 - v68 + (uint64_t)v71;
                            if (*(uint64_u *)v75 < 2) goto continue_b117;
                            v76 = a7;
                            if ((uint32_t)EC_POINT_dbl(a1, v67, *(uint64_u *)*(uint64_u *)v71, v76) /* likely */ == 0) goto L_b102;
                            if ((uint64_t)1 << ((*(uint8_t *)v75 - 1) & 0x3f) >= 2) {
                                v77 = 1;
                                do {
                                    v78 = *(ptr_u *)v71;
                                    v79 = (struct s_141225d10_3 *)local_70;
                                    local_e8 = v76;
                                    v80 = v78 + (v77 << 3);
                                    if ((uint32_t)EC_POINT_add(a1, *(uint64_u *)v80, *(uint64_u *)(v80 - 8), v79) == 0) goto L_b102;
                                    v77 = v77 + 1;
                                } while (v77 < (uint64_t)1 << ((*(uint8_t *)v75 - 1) & 0x3f));
                            }
                            v67 = (struct s_141225fb0_1 *)local_70;
                        continue_b117:
                            v72 = v72 + 1;
                            v71 = v71 + 8;
                            v70 = local_98;
                        } while (v72 < local_b0);
                    }
                    v10 = (void *)local_d0;
                    v81 = *(uint64_u *)(a1->f0x0_64 + 216);
                    if (v81 == 0) {
                        v11 = 0;
                        goto L_b55;
                    }
                    v82 = a7;
                    if ((uint32_t)((fn_t)v81)(a1, local_a8, v10, v82) /* likely */ == 0) {
                        v11 = 0;
                        goto L_b55;
                    }
                    v83 = (uint32_t)local_90 - 1;
                    local_c8 = v83;
                    if (v83 >= 0) {
                        local_b0 = v83;
                        v84 = 1;
                        v85 = v83;
                        v86 = v83;
                        for (;;) {
                            if ((uint32_t)v84 == 0) {
                                if ((uint32_t)EC_POINT_dbl(a1, a2, a2, v82) /* likely */ == 0) goto L_b102;
                                v85 = local_c8;
                            }
                            if (local_c0 == 0) goto continue_b143;
                            v87 = local_78;
                            v88 = local_80 - v87;
                            v89 = local_d8 - v87;
                            v90 = v85;
                            v91 = local_c0;
                            local_a0 = v89;
                            local_a8 = v90;
                            v92 = 0;
                            for (;;) {
                                if (*(uint64_u *)(v88 + v87) <= v90) goto continue_b141;
                                v93 = *(uint8_t *)(v86 + *(uint64_u *)v87);
                                if (v93 != 0) {
                                    v94 = shadow_0;
                                    if ((uint32_t)v93 >> 7 != v94) {
                                        if ((uint32_t)v84 != 0) {
                                            v95 = v94;
                                        } else {
                                            if ((uint32_t)EC_POINT_invert(a1, a2, a7) /* likely */ == 0) goto L_b102;
                                            v95 = shadow_0;
                                            v89 = local_a0;
                                        }
                                        shadow_0 = v95 == 0;
                                    }
                                    v96 = *(ptr_u *)(*(uint64_u *)(v89 + v87) + ((int64_t)(v93 < 128 ? (int32_t)(int8_t)v93 : -(int32_t)(int8_t)v93) >> 1 << 3));
                                    if ((uint32_t)v84 == 0) {
                                        local_e8 = a7;
                                        if ((uint32_t)EC_POINT_add(a1, a2, a2, v96) == 0) goto L_b102;
                                    } else {
                                        if ((uint32_t)EC_POINT_copy(a2, v96) == 0) goto L_b102;
                                        if ((uint32_t)sub_141226f90(a1, a2, a7) /* likely */ == 0) {
                                            sub_1411f1920();
                                            sub_1411f1a40("crypto\\ec\\ec_mult.c", 762, "ossl_ec_wNAF_mul");
                                            sub_1411f1b40(16, 163, 0) /* likely */;
                                            v10 = (void *)local_d0;
                                            v11 = 0;
                                            goto L_b55;
                                        }
                                        v84 = 0;
                                    }
                                    v86 = local_b0;
                                    v89 = local_a0;
                                }
                                v91 = local_c0;
                                v90 = local_a8;
                            continue_b141:
                                v92 = v92 + 1;
                                if (v92 >= v91) {
                                    v85 = local_c8;
                                    v82 = a7;
                                    break;
                                }
                                v87 = v87 + 8;
                            }
                        continue_b143:
                            v97 = v85 - 1;
                            v86 = v86 - 1;
                            local_c8 = v97;
                            local_b0 = v86;
                            if (v97 <= -1) {
                                if ((uint32_t)v84 != 0) {
                                    v10 = (void *)local_d0;
                                    break;
                                }
                                if (shadow_0 == 0) {
                                    v10 = (void *)local_d0;
                                    v11 = 1;
                                    goto L_b55;
                                }
                                if ((uint32_t)EC_POINT_invert(a1, a2, v82) /* likely */ == 0) goto L_b102;
                                v10 = (void *)local_d0;
                                v11 = v84 + 1;
                                goto L_b55;
                            }
                            v85 = v97;
                        }
                    }
                    if ((uint32_t)EC_POINT_set_to_infinity(a1, a2) == 0) {
                        v11 = 0;
                        goto L_b55;
                    }
                    v10 = (void *)local_d0;
                    v11 = 1;
                    goto L_b55;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_mult.c", 682, "ossl_ec_wNAF_mul");
                sub_1411f1b40(16, 0xc0103, 0) /* likely */;
            }
        L_b102:
            v10 = (void *)local_d0;
            v11 = 0;
            goto L_b55;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_mult.c", 524, "ossl_ec_wNAF_mul");
    sub_1411f1b40(16, 0xc0100, 0) /* likely */;
    v10 = NULL;
    v11 = 0;
L_b55:
    sub_1412260d0(local_70);
    sub_1411e1720();
    sub_1411e1720();
    v98 = (void *)local_78;
    if (v98 != NULL) {
        while (*(uint64_u *)v98 != 0) {
            sub_1411e1720();
            v98 = v98 + 8;
        }
        sub_1411e1720();
    }
    if (v10 != NULL) {
        v99 = *(ptr_u *)v10;
        while (v99 != NULL) {
            sub_141225de0(v99);
            v10 = v10 + 8;
            v99 = *(ptr_u *)v10;
        }
        sub_1411e1720();
    }
    sub_1411e1720();
    return v11;
}
