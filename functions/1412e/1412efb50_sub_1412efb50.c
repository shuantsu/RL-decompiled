/* sub_1412efb50 @ 0x1412efb50
 * source (likely, from 1 reporter call): crypto\bn\bn_exp2.c:36
 * contains code of (likely; no name: none is this function's alone): BN_mod_exp2_mont (crypto\bn\bn_exp2.c:36)
 * 1712 bytes, 106 blocks, 468 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412efb60 __chkstk
 *   0x1412efbcb sub_141214410
 *   0x1412efbd4 sub_1411f1920
 *   0x1412efbec sub_1411f1a40
 *   0x1412efbfb sub_1411f1b40
 *   0x1412efc0a sub_141214820
 *   0x1412efc14 sub_141214820
 *   0x1412efc29 sub_141214b70
 *   0x1412efc47 sub_14126f3c0
 *   0x1412efc4f sub_14126f0e0
 *   0x1412efc5c sub_14126f0e0
 *   0x1412efc69 sub_14126f0e0
 *   0x1412efc7c sub_14126f0e0
 *   0x1412efca6 sub_141267940
 *   0x1412efcc2 sub_1412679f0
 *   0x1412efd5b sub_141214c10
 *   0x1412efd80 BN_div
 *   0x1412efd93 sub_1404e7ad0
 *   0x1412efda1 sub_141214ca0
 *   0x1412efdcb sub_141214be0
 *   0x1412efdf9 sub_141267e60
 *   0x1412efe23 sub_14126f0e0
 *   0x1412efe4e sub_141267e60
 *   0x1412efe7c sub_141214c10
 *   0x1412efe95 BN_div
 *   0x1412efea8 sub_1404e7ad0
 *   0x1412efeb6 sub_141214ca0
 *   0x1412efed6 sub_141214be0
 *   0x1412efefa sub_141267e60
 *   0x1412eff1b sub_14126f0e0
 *   0x1412eff47 sub_141267e60
 *   0x1412eff6f sub_141214c60
 *   0x1412eff84 sub_141214be0
 *   0x1412effe6 sub_141267e60
 *   0x1412f0002 sub_1412143c0
 *   0x1412f001c sub_1412143c0
 *   0x1412f0039 sub_1412143c0
 *   0x1412f0057 sub_1412143c0
 *   0x1412f0078 sub_1412143c0
 *   0x1412f008d sub_1412143c0
 *   0x1412f00a7 sub_1412143c0
 *   0x1412f00c7 sub_1412143c0
 *   0x1412f0106 sub_141267e60
 *   0x1412f014e sub_141267e60
 *   0x1412f0181 sub_141267dc0
 *   0x1412f01bf sub_1412678e0
 *   0x1412f01c7 sub_14126efa0
 *   0x1412f01e1 __security_check_cookie
 * structure: 58 ifs, 0 switches, 7 loops, 15 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fcb918 "BN_mod_exp2_mont"
 *   0x141fcb930 "crypto\\bn\\bn_exp2.c"
 * interface:
 *   signature: i64@rax sub_1412efb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412efb50_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412efb50_3) == 20, "");

struct s_1412efb50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412efb50_1) == 20, "");

struct s_141214410_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141268390_3; /* likely: accessed elsewhere (types.h) */

struct s_141214c10_1; /* likely: accessed elsewhere (types.h) */

struct s_141268390_1; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141267f30_2; /* likely: accessed elsewhere (types.h) */

struct s_1412143c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141268390_2; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412efb50 sub_1412efb50 (1712 bytes)
// likely: the result (heuristic)
uint64_t sub_1412efb50(struct s_141214b70_0 *a1, struct s_1412efb50_1 *a2, struct s_141214820_0 *a3, struct s_1412efb50_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v6, v9, v10, v14, v15, v16, v20, v24, v25, v27, v28, v30, v35, v36, v38, v45, v52, v68,
        v70;
    struct s_141214410_0 *v2;
    struct s_141214820_0 *v3;
    struct s_14126efa0_0 *v4;
    int32_t v5, v21, v32, v42, v46, v49, v50, v59, v66, v71;
    struct s_1412efb50_1 *v7;
    struct s_1412efb50_3 *v8;
    struct s_1412678e0_0 *v11, *v12, *v72;
    uint32_t v13, v41, v43, v44, v47, v48, v54, v55, v56, v57, v58, v61, v62, v63, v64, v65;
    struct s_141214c10_1 *v17;
    struct s_141268390_1 *v18;
    struct s_141214fd0_0 *v19;
    int64_t v22, v33, v40;
    struct s_141214fd0_0 *v23;
    struct s_141268390_3 *v26;
    struct s_141268390_3 *v29;
    struct s_14126f0e0_0 *v31;
    struct s_141214fd0_0 *v34;
    struct s_141268390_1 *v37;
    struct s_141267f30_2 *v39;
    struct s_141214fd0_0 *v51;
    struct s_1412143c0_0 *v53;
    struct s_1412143c0_0 *v60;
    struct s_141214fd0_0 *v67;
    struct s_141214fd0_0 *v69;
    struct s_141214b70_0 *v73;
    uint8_t local_2d8[48];
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint64_t local_298;
    uint8_t local_290[8];
    uint32_t local_288;
    uint8_t local_280[8];
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_158;

    __chkstk();
    v1 = a8;
    v2 = (struct s_141214410_0 *)a6;
    v3 = (struct s_141214820_0 *)a5;
    v4 = (struct s_14126efa0_0 *)a7;
    *(ptr_u *)local_280 = a1;
    local_268 = (uint64_t)a3;
    local_260 = (uint64_t)v3;
    local_2a8 = (uint64_t)v4;
    local_270 = v1;
    local_298 = 0;
    if ((uint32_t)sub_141214410(v2) != 0) {
        v5 = (uint32_t)sub_141214820(a3);
        v6 = sub_141214820(v3);
        if (v5 != 0 || (uint32_t)v6 != 0) {
            local_288 = v5 > (int32_t)v6 ? (uint32_t)v5 : (uint32_t)v6;
            sub_14126f3c0(v4);
            *(uint64_u *)local_290 = sub_14126f0e0(v4);
            local_278 = sub_14126f0e0(v4);
            v7 = (struct s_1412efb50_1 *)sub_14126f0e0(v4);
            local_258 = (uint64_t)v7;
            v8 = (struct s_1412efb50_3 *)sub_14126f0e0(v4);
            local_158 = (uint64_t)v8;
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v10 = local_270;
                if (v10 == 0) {
                    v11 = (struct s_1412678e0_0 *)sub_141267940();
                    local_298 = (uint64_t)v11;
                    if (v11 == NULL) {
                        v9 = 0;
                        sub_1412678e0(v11);
                        sub_14126efa0(v4);
                        return (uint32_t)v9;
                    }
                    if ((uint32_t)sub_1412679f0(v11, v2, v4) == 0) {
                        v9 = 0;
                        v12 = (struct s_1412678e0_0 *)local_298;
                        sub_1412678e0(v12);
                        sub_14126efa0(v4);
                        return (uint32_t)v9;
                    }
                } else {
                    local_298 = v10;
                }
                if (v5 < 672) {
                    if (v5 < 240) {
                        if (v5 < 80) {
                            v13 = v5 > 23 ? (uint32_t)3 : 1;
                            local_2a0 = v13;
                            v14 = v13;
                        } else {
                            local_2a0 = 4;
                            v14 = 4;
                        }
                    } else {
                        local_2a0 = 5;
                        v14 = 5;
                    }
                } else {
                    local_2a0 = 6;
                    v14 = 6;
                }
                if ((int32_t)v6 > 671) {
                    v15 = 6;
                } else if ((int32_t)v6 < 240) {
                    if ((int32_t)v6 < 80) {
                        v15 = (int32_t)v6 > 23 ? (uint32_t)3 : 1;
                    } else {
                        v15 = 4;
                    }
                } else {
                    v15 = 5;
                }
                if (a2->f0x10_32 == 0) {
                    if ((int32_t)sub_141214c10(a2, v2) <= -1) {
                        v4 = (struct s_14126efa0_0 *)local_2a8;
                        goto L_b28;
                    }
                }
                v4 = (struct s_14126efa0_0 *)local_2a8;
                if ((uint32_t)BN_div(0, v7, a2, v2, v4) == 0) {
                    v9 = 0;
                    goto L_b98;
                }
                a2 = v7;
            L_b28:
                if ((uint32_t)sub_1404e7ad0(a2) == 0) {
                    v16 = sub_141214be0(v7, a2, local_298, v4, /*out r12*/ &v17, /*out rbp*/ &v18);
                    if ((uint32_t)v16 == 0) {
                        v4 = (struct s_14126efa0_0 *)local_2a8;
                        v9 = 0;
                    } else {
                        v19 = *(ptr_u *)local_290;
                        if ((uint32_t)v14 < 2) {
                            v4 = (struct s_14126efa0_0 *)local_2a8;
                        } else {
                            v20 = sub_141267e60(v19, v18, v18, local_298, v4, /*out r12*/ &v17);
                            if ((uint32_t)v20 == 0) {
                                v4 = (struct s_14126efa0_0 *)local_2a8;
                                v9 = 0;
                                goto L_b98;
                            }
                            v4 = (struct s_14126efa0_0 *)local_2a8;
                            v21 = (uint32_t)1 << ((uint8_t)(v14 - 1) & 0x1f);
                            if (v21 >= 2) {
                                v22 = 1;
                                for (;;) {
                                    v23 = (struct s_141214fd0_0 *)sub_14126f0e0(v4);
                                    v24 = (uint64_t)local_2d8 + (v22 << 3);
                                    *(ptr_u *)(v24 + 128) = v23;
                                    if (v23 == NULL) break;
                                    v25 = sub_141267e60(v23, *(uint64_u *)(v24 + 120), v19, local_298, v4, /*out r12*/ &v17, /*out rbp*/ &v4);
                                    if ((uint32_t)v25 == 0) break;
                                    v22 = v22 + 1;
                                    if (v22 >= v21) goto L_b41;
                                }
                                v9 = 0;
                                goto L_b98;
                            }
                        }
                    L_b41:
                        if (a4->f0x10_32 == 0) {
                            if ((int32_t)sub_141214c10(a4, v17) < 0) goto L_b45;
                        }
                        if ((uint32_t)BN_div(0, v8, a4, v17, v4) == 0) {
                            v4 = (struct s_14126efa0_0 *)local_2a8;
                            v9 = 0;
                            goto L_b98;
                        }
                        a4 = v8;
                    L_b45:
                        if ((uint32_t)sub_1404e7ad0(a4) == 0) {
                            v26 = (struct s_141268390_3 *)local_298;
                            v27 = sub_141214be0(v8, a4, v26, v4, /*out rbp*/ &v28, /*out r12*/ &v29);
                            if ((uint32_t)v27 == 0) {
                                v4 = (struct s_14126efa0_0 *)local_2a8;
                                v9 = 0;
                                goto L_b98;
                            }
                            if ((uint32_t)v15 >= 2) {
                                v30 = sub_141267e60(v19, v8, v8, v29, v28, /*out r12*/ &v29, /*out rbp*/ &v31);
                                if ((uint32_t)v30 == 0) {
                                    v4 = (struct s_14126efa0_0 *)local_2a8;
                                    v9 = 0;
                                    goto L_b98;
                                }
                                v32 = (uint32_t)1 << ((uint8_t)(v15 - 1) & 0x1f);
                                if (v32 >= 2) {
                                    v33 = 1;
                                    do {
                                        v34 = (struct s_141214fd0_0 *)sub_14126f0e0(v31);
                                        v35 = (uint64_t)local_2d8 + (v33 << 3);
                                        *(ptr_u *)(v35 + 384) = v34;
                                        if (v34 == NULL) {
                                            v4 = (struct s_14126efa0_0 *)local_2a8;
                                            v9 = 0;
                                            goto L_b98;
                                        }
                                        v36 = sub_141267e60(v34, *(uint64_u *)(v35 + 376), v19, v29, v31, /*out r12*/ &v29, /*out rbp*/ &v31);
                                        if ((uint32_t)v36 != 0) goto continue_1412eff54;
                                        v4 = (struct s_14126efa0_0 *)local_2a8;
                                        v9 = 0;
                                        goto L_b98;
                                    continue_1412eff54:
                                        v33 = v33 + 1;
                                    } while (v33 < v32);
                                }
                            }
                            *(uint32_u *)local_290 = 1;
                            v37 = (struct s_141268390_1 *)sub_141214c60();
                            v38 = sub_141214be0(local_278, v37, v29, local_2a8, /*out r12*/ &v39, /*out rbp*/ &v40);
                            if ((uint32_t)v38 != 0) {
                                v41 = local_288;
                                v42 = v41 - 1;
                                if (v42 < 0) {
                                    v4 = (struct s_14126efa0_0 *)local_2a8;
                                } else {
                                    v43 = 2 - (uint32_t)v15;
                                    local_288 = (uint32_t)v15 - local_2a0;
                                    v44 = *(uint32_u *)local_290;
                                    local_2a0 = v43;
                                    v45 = v41 - 2;
                                    v46 = 0;
                                    v47 = v42;
                                    v48 = v43;
                                    v49 = 0;
                                    v50 = 0;
                                    for (;;) {
                                        if (v44 == 0) {
                                            v51 = (struct s_141214fd0_0 *)local_278;
                                            v4 = (struct s_14126efa0_0 *)local_2a8;
                                            v52 = sub_141267e60(v51, v51, v51, local_298, v4, /*out rbp*/ &v40, /*out r12*/ &v45);
                                            if ((uint32_t)v52 == 0) {
                                                v9 = 0;
                                                goto L_b98;
                                            }
                                        }
                                        if (v46 == 0) {
                                            v53 = (struct s_1412143c0_0 *)local_268;
                                            if ((uint32_t)sub_1412143c0(v53, v47) != 0) {
                                                v54 = local_288 + v48 + (uint32_t)v45;
                                                if ((uint32_t)sub_1412143c0(v53, v54) != 0) {
                                                    v50 = v54;
                                                } else {
                                                    v55 = v54;
                                                    for (;;) {
                                                        v56 = v55 + 1;
                                                        if ((uint32_t)sub_1412143c0(v53, v56) == 0) {
                                                            v55 = v56;
                                                        } else {
                                                            v50 = v56;
                                                            break;
                                                        }
                                                    }
                                                }
                                                v57 = v45;
                                                v46 = 1;
                                                while ((int32_t)v57 >= v50) {
                                                    v58 = v46 << 1;
                                                    if ((uint32_t)sub_1412143c0(v53, v57) == 0) {
                                                        v46 = v58;
                                                    } else {
                                                        v46 = v58 + 1;
                                                    }
                                                    v59 = v57 - 1;
                                                    v57 = v59;
                                                }
                                            }
                                        }
                                        if (v49 == 0) {
                                            v60 = (struct s_1412143c0_0 *)local_260;
                                            if ((uint32_t)sub_1412143c0(v60, v47) != 0) {
                                                v61 = local_2a0 + (uint32_t)v45;
                                                if ((uint32_t)sub_1412143c0(v60, v61) != 0) {
                                                    v40 = v61;
                                                } else {
                                                    v62 = v61;
                                                    for (;;) {
                                                        v63 = v62 + 1;
                                                        if ((uint32_t)sub_1412143c0(v60, v63) == 0) {
                                                            v62 = v63;
                                                        } else {
                                                            v40 = v63;
                                                            break;
                                                        }
                                                    }
                                                }
                                                v64 = v45;
                                                v49 = 1;
                                                while ((int32_t)v64 >= (int32_t)v40) {
                                                    v65 = v49 << 1;
                                                    if ((uint32_t)sub_1412143c0(v60, v64) == 0) {
                                                        v49 = v65;
                                                    } else {
                                                        v49 = v65 + 1;
                                                    }
                                                    v66 = v64 - 1;
                                                    v64 = v66;
                                                }
                                            }
                                        }
                                        v4 = (struct s_14126efa0_0 *)local_2a8;
                                        if (v46 == 0 || v47 != (uint32_t)v50) {
                                            v44 = *(uint32_u *)local_290;
                                        } else {
                                            v67 = (struct s_141214fd0_0 *)local_278;
                                            v68 = sub_141267e60(v67, v67, *(uint64_u *)(local_2d8 + ((int64_t)v46 >> 1 << 3) + 128), local_298, v4, /*out r12*/ &v45, /*out rbp*/ &v40);
                                            if ((uint32_t)v68 == 0) {
                                                v9 = 0;
                                                goto L_b98;
                                            }
                                            *(uint32_u *)local_290 = 0;
                                            v44 = 0;
                                            v46 = 0;
                                        }
                                        if (v49 != 0 && v47 == (uint32_t)v40) {
                                            v69 = (struct s_141214fd0_0 *)local_278;
                                            v70 = sub_141267e60(v69, v69, *(uint64_u *)(local_2d8 + ((int64_t)v49 >> 1 << 3) + 384), local_298, v4, /*out rbp*/ &v40, /*out r12*/ &v45);
                                            if ((uint32_t)v70 == 0) {
                                                v9 = 0;
                                                goto L_b98;
                                            }
                                            *(uint32_u *)local_290 = 0;
                                            v44 = 0;
                                            v49 = 0;
                                        }
                                        v71 = v47 - 1;
                                        if (v71 <= -1) {
                                            v39 = (struct s_141267f30_2 *)local_298;
                                            break;
                                        }
                                        v45 = (uint32_t)v45 - 1;
                                        v47 = v71;
                                        v48 = local_2a0;
                                    }
                                }
                                v9 = (uint32_t)sub_141267dc0(*(uint64_u *)local_280, local_278, v39, v4) != 0;
                                *(uint64_u *)local_280 = v9;
                                goto L_b98;
                            }
                            v9 = 0;
                        } else {
                            sub_141214ca0(*(uint64_u *)local_280);
                            v9 = 1;
                        }
                        v4 = (struct s_14126efa0_0 *)local_2a8;
                    }
                } else {
                    sub_141214ca0(*(uint64_u *)local_280);
                    v4 = (struct s_14126efa0_0 *)local_2a8;
                    *(uint32_u *)local_280 = 1;
                    v9 = *(uint64_u *)local_280;
                }
            }
        L_b98:
            if (local_270 != 0) {
                sub_14126efa0(v4);
                return (uint32_t)v9;
            }
            v72 = (struct s_1412678e0_0 *)local_298;
            sub_1412678e0(v72);
            sub_14126efa0(v4);
            return (uint32_t)v9;
        }
        v73 = (struct s_141214b70_0 *)sub_141214b70(a1, (uint32_t)(v6 + 1));
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_exp2.c", 36, "BN_mod_exp2_mont");
        sub_1411f1b40(3, 102, 0) /* likely */;
        v73 = NULL;
    }
    return (uint64_t)v73;
}
