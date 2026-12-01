/* sub_1416742a0 @ 0x1416742a0
 * 2410 bytes, 138 blocks, 642 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141674309 sub_141625540
 *   0x141674328 sub_141613380
 *   0x141674333 sub_14165b0e0
 *   0x141674342 sub_1413c5580
 *   0x141674363 sub_141650600
 *   0x141674378 sub_141650390
 *   0x141674394 sub_141622590
 *   0x1416743b0 sub_141625540
 *   0x14167446f (indirect)
 *   0x1416744b5 sub_14166fd90
 *   0x14167451f sub_141679050
 *   0x141674542 sub_141650600
 *   0x141674549 sub_141650390
 *   0x141674566 sub_141650600
 *   0x14167456d sub_141650390
 *   0x1416745df sub_141650600
 *   0x1416745e6 sub_141650390
 *   0x141674624 sub_1415777f0
 *   0x1416746cf (indirect)
 *   0x1416746fe sub_1416708c0
 *   0x1416747ad sub_141650600
 *   0x1416747b4 sub_141650390
 *   0x1416747eb (indirect)
 *   0x14167480c sub_1415777f0
 *   0x1416748af (indirect)
 *   0x141674909 sub_141670ca0
 *   0x141674949 sub_1415620c0
 *   0x1416749cc sub_141650600
 *   0x1416749d3 sub_141650390
 *   0x1416749ff sub_141675a20
 *   0x141674a22 sub_1415777f0
 *   0x141674aa9 sub_1413c5580
 *   0x141674ac7 (indirect)
 *   0x141674adc sub_141621d70
 *   0x141674aef class_142027670::class_142027670
 *   0x141674b3a sub_141677cb0
 *   0x141674b45 sub_14164b510
 *   0x141674b7f sub_1415777f0
 *   0x141674baf sub_141622880
 *   0x141674bc3 (indirect)
 *   0x141674bde sub_141650600
 *   0x141674be5 sub_141650390
 * structure: 69 ifs, 0 switches, 11 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x142055830 g_142055830 stored
 *   0x142055858 g_142055858 stored
 *   0x1420560b8 g_1420560b8 addr|stored
 *   0x142056108 g_142056108 addr|stored
 *   0x142056128 g_142056128 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416742a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416742a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_1) == 4, "");

struct s_1416742a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416742a0_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_0) == 40, "");

struct s_1416742a0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_3) == 4, "");

struct s_1416742a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_32) == 64, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416742a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_33) == 28, "");

struct s_1416742a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_34) == 16, "");

struct s_1416742a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_35) == 16, "");

struct s_1416742a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_36) == 32, "");

struct s_1416742a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_37) == 16, "");

struct s_1416742a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_38) == 32, "");

struct s_1416742a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_39) == 28, "");

struct s_1416742a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416742a0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_40) == 48, "");

struct s_1416742a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416742a0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_41) == 136, "");

struct class_142055858; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_1416742a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_42) == 64, "");

struct s_1416742a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416742a0_43) == 56, "");

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

// 0x1416742a0 sub_1416742a0 (2410 bytes)
// likely: that there is no result (heuristic)
void sub_1416742a0(struct s_1416742a0_0 *a1, struct s_1416742a0_1 *a2, uint32_t a3, struct s_1416742a0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v4, v6, v19, v20, v21, v42, v64, v82, v97, v100, v101;
    struct s_1416742a0_32 *v3, *v12, *v98;
    void *v5, *v15, *v16, *v17, *v27, *v31, *v39, *v48, *v49, *v54, *v72, *v73, *v78, *v80, *v84, *v85,
        *v87, *v96;
    uint64_t v7, v9, v10, v13, v14, v18, v23, v24, v25, v26, v28, v29, v30, v32, v34, v35, v37, v38, v44,
        v45, v46, v47, v50, v51, v52, v53, v55, v57, v58, v62, v63, v66, v68, v69, v70, v71, v74, v75,
        v76, v77, v79, v83, v88, v89, v90, v91, v95;
    int64_t v8, v33, v56;
    struct s_1416742a0_34 *v11;
    uint128_t v22, v65;
    struct s_1416742a0_35 *v36;
    double v40, v41;
    struct s_1416742a0_36 *v43;
    struct s_1416742a0_37 *v59;
    uint8_t v60;
    uint16_t v61;
    struct s_1416742a0_38 *v67;
    struct s_1416742a0_39 *v81;
    struct s_1416742a0_43 *v86;
    struct s_1416742a0_41 *v92;
    struct class_142055858 *v93;
    struct s_1416742a0_42 *v94;
    struct s_1416742a0_33 *v99;
    uint8_t local_118[4];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint16_t local_e8;
    uint8_t local_e6;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[2]; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_2; // in the caller's frame: entry sp + 26

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_78 = 0;
    local_70 = 0;
    *(uint32_u *)local_118 = 0;
    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a4->f0x0_32 & 0x1f;
        if (v2 > 11 || v2 - 5 < 3) {
            sub_141622590(&local_78, a4);
        } else if (*(uint8_t *)sub_141625540(a4, shadow_2, local_118) == 0) goto L_141674317;
        v1 = *(uint32_u *)local_118;
    }
    if (a3 >= 2) {
        if (*(uint8_t *)sub_141625540((void *)a4 + 32, shadow_2, local_118) == 0) goto L_141674317;
        v1 = *(uint32_u *)local_118;
    }
    v3 = (struct s_1416742a0_32 *)a1->f0x10_64;
    v4 = local_78;
    v5 = (void *)v3->f0x38_64;
    local_b0 = (uint64_t)v5;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    v6 = v4 & 0x1f;
    if (v6 != 0) {
        if (v6 - 12 > 3 || local_68 != 0) {
            local_110 = 0;
            local_80 = (uint64_t)&local_110;
            v7 = a1->f0x20_64;
            local_108 = 0;
            local_100 = 0;
            local_f8 = (uint64_t)v5;
            local_88 = (uint64_t)&g_142056128;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v9 = 0;
                v10 = 0;
                v11 = (struct s_1416742a0_34 *)&g_142056128;
                for (;;) {
                    ((fn_t)v11->f0x8_64)(&local_88, (uint32_t)v9, a1->f0x18_64 + (v10 << 2), v11) /* likely */;
                    v9 = (uint32_t)v9 + 1;
                    if (v9 >= v7) break;
                    v10 = v9;
                    v11 = (struct s_1416742a0_34 *)local_88;
                }
                v8 = local_108;
                a2 = (struct s_1416742a0_1 *)shadow_1;
            }
            v12 = (struct s_1416742a0_32 *)a1->f0x10_64;
            *(ptr_u *)local_a8 = v12;
            *(ptr_u *)&local_a8[8] = &local_78;
            *(uint128_u *)local_a8 = *(uint128_u *)local_a8;
            *(ptr_u *)local_d8 = v12;
            sub_14166fd90(&local_110, 0, v8, local_a8);
            if ((*(uint8_t *)local_118 & 4) != 0) {
                if (local_108 >= 2) {
                    v13 = 1;
                    v14 = 1;
                    do {
                        v15 = (void *)local_110;
                        *(uint32_u *)local_a8 = 3;
                        *(uint64_u *)&local_a8[8] = 0;
                        *(uint32_u *)local_58 = 3;
                        v16 = *(ptr_u *)(v15 + (v13 << 3));
                        local_50 = 0;
                        v17 = *(ptr_u *)(v15 + ((uint64_t)(uint32_t)(v14 - 1) << 3));
                        local_98 = *(uint32_u *)v16;
                        *(uint32_u *)local_48 = *(uint32_u *)v17;
                        v18 = sub_141679050(v12, &local_78, local_58, local_a8);
                        v19 = *(uint32_u *)local_58;
                        if ((uint8_t)(v19 & 0x1f) >= 10) {
                            if (((uint8_t)(v19 >> 9) & 1) == 0) {
                                sub_141650390(local_58);
                            } else {
                                sub_141650600(local_58);
                            }
                        }
                        v20 = *(uint32_u *)local_a8;
                        if ((uint8_t)(v20 & 0x1f) >= 10) {
                            if (((uint8_t)(v20 >> 9) & 1) == 0) {
                                sub_141650390(local_a8);
                            } else {
                                sub_141650600(local_a8);
                            }
                        }
                        if ((uint32_t)v18 != 0) goto continue_141674577;
                        v21 = a2->f0x0_32;
                        if ((uint8_t)(v21 & 0x1f) >= 10) {
                            if (((uint8_t)(v21 >> 9) & 1) == 0) {
                                sub_141650390(a2);
                            } else {
                                sub_141650600(a2);
                            }
                        }
                        a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                        a2->f0x0_32 = a2->f0x0_32 | 0xc;
                        *(uint64_u *)local_a8 = 0;
                        v22 = *(uint128_u *)local_a8;
                        local_88 = (uint64_t)&g_1420088c8;
                        goto L_b75;
                    continue_141674577:
                        v13 = (uint32_t)v14 + 1;
                        v14 = v13;
                        v12 = *(ptr_u *)local_d8;
                    } while (v14 < local_108);
                }
            }
            if (local_108 == 0) {
                v23 = 0;
            } else {
                v24 = 0;
                v25 = 0;
                v26 = 0;
                do {
                    v23 = v24 + 1;
                    v27 = *(ptr_u *)(local_110 + (v25 << 3));
                    local_f0 = (uint64_t)v27;
                    if (v23 >= v24) {
                        if (v23 > v26) {
                            v28 = (v23 >> 2) + v23;
                            sub_1415777f0(&local_c8, v5, v28);
                            v27 = (void *)local_f0;
                            v26 = local_b8;
                            v5 = (void *)local_b0;
                        }
                    } else if (v23 < v26 >> 1) {
                        v29 = v23;
                        sub_1415777f0(&local_c8, v5, v29);
                        v27 = (void *)local_f0;
                        v26 = local_b8;
                        v5 = (void *)local_b0;
                    }
                    v30 = local_c8 - 4;
                    local_c0 = v23;
                    v31 = (void *)(v30 + (v23 << 2));
                    if (v31 != NULL) {
                        *(uint32_u *)v31 = *(uint32_u *)v27;
                    }
                    v25 = v25 + 1;
                    v24 = v23;
                } while (v25 < local_108);
            }
            local_88 = (uint64_t)&g_1420088c8;
            goto L_b115;
        }
    }
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = (uint64_t)v5;
    if (((uint8_t)v1 & 0x10) != 0) {
        *(ptr_u *)&local_a8[8] = &local_110;
        v32 = a1->f0x20_64;
        *(ptr_u *)local_a8 = (void *)&g_1420560b8;
        if (v32 == 0) {
            v33 = 0;
        } else {
            v34 = 0;
            v35 = 0;
            v36 = (struct s_1416742a0_35 *)&g_1420560b8;
            for (;;) {
                ((fn_t)v36->f0x8_64)(local_a8, (uint32_t)v34, a1->f0x18_64 + (v35 << 2)) /* likely */;
                v34 = (uint32_t)v34 + 1;
                if (v34 >= v32) break;
                v35 = v34;
                v36 = *(ptr_u *)local_a8;
            }
            v1 = *(uint32_u *)local_118;
            v33 = local_108;
            a2 = (struct s_1416742a0_1 *)shadow_1;
        }
        sub_1416708c0(&local_110, 0, v33, (uint8_t)(v1 >> 1) & 1);
        if ((*(uint8_t *)local_118 & 4) != 0) {
            if (local_108 >= 2) {
                v37 = 1;
                v38 = 1;
                do {
                    v39 = (void *)local_110;
                    v40 = *(double_u *)(v39 + ((uint64_t)(uint32_t)(v37 - 1) << 4));
                    v41 = *(double_u *)(v39 + (v38 << 4));
                    if (f64_unordered(v40, v41) || f64_lessgreater(v40, v41)) goto continue_14167473c;
                    v42 = a2->f0x0_32;
                    if ((uint8_t)(v42 & 0x1f) >= 10) {
                        if (((uint8_t)(v42 >> 9) & 1) == 0) {
                            sub_141650390(a2);
                        } else {
                            sub_141650600(a2);
                        }
                    }
                    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe2;
                    a2->f0x0_32 = a2->f0x0_32 | 2;
                    *(uint32_u *)local_d8 = 0;
                    v22 = *(uint128_u *)local_d8;
                    *(ptr_u *)local_a8 = (void *)&g_1420088c8;
                    goto L_b75;
                continue_14167473c:
                    v37 = (uint32_t)v37 + 1;
                    v38 = v37;
                } while (v38 < local_108);
            }
        }
        if (local_108 == 0) {
            v23 = 0;
        } else {
            v43 = (struct s_1416742a0_36 *)shadow_0;
            local_f0 = 0;
            v44 = 0;
            v45 = 0;
            v46 = 0;
            v47 = 0;
            do {
                v48 = (void *)local_110;
                v23 = v44 + 1;
                v49 = (void *)v43->f0x18_64;
                *(ptr_u *)local_d8 = v49;
                v50 = *(uint32_u *)(v48 + v45 + 8);
                local_88 = v50;
                if (v23 >= v44) {
                    if (v23 > v46) {
                        v51 = (v23 >> 2) + v23;
                        sub_1415777f0(&local_c8, v5, v51);
                        v49 = *(ptr_u *)local_d8;
                        v50 = local_88;
                        v45 = local_f0;
                        v46 = local_b8;
                        v5 = (void *)local_b0;
                    }
                } else if (v23 < v46 >> 1) {
                    v52 = v23;
                    sub_1415777f0(&local_c8, v5, v52);
                    v49 = *(ptr_u *)local_d8;
                    v50 = local_88;
                    v45 = local_f0;
                    v46 = local_b8;
                    v5 = (void *)local_b0;
                }
                v53 = local_c8 - 4;
                local_c0 = v23;
                v54 = (void *)(v53 + (v23 << 2));
                if (v54 != NULL) {
                    *(uint32_u *)v54 = *(uint32_u *)(v49 + (v50 << 2));
                }
                v45 = v45 + 16;
                v47 = v47 + 1;
                local_f0 = v45;
                v44 = v23;
            } while (v47 < local_108);
            a2 = (struct s_1416742a0_1 *)shadow_1;
        }
        *(ptr_u *)local_a8 = (void *)&g_1420088c8;
        goto L_b115;
    }
    *(ptr_u *)local_48 = &local_110;
    v55 = a1->f0x20_64;
    *(ptr_u *)local_58 = (void *)&g_142056108;
    local_50 = (uint64_t)v3;
    if (v55 == 0) {
        v56 = 0;
    } else {
        v57 = 0;
        v58 = 0;
        v59 = (struct s_1416742a0_37 *)&g_142056108;
        for (;;) {
            ((fn_t)v59->f0x8_64)(local_58, (uint32_t)v57, a1->f0x18_64 + (v58 << 2)) /* likely */;
            v57 = (uint32_t)v57 + 1;
            if (v57 >= v55) break;
            v58 = v57;
            v59 = *(ptr_u *)local_58;
        }
        v1 = *(uint32_u *)local_118;
        v56 = local_108;
        a2 = (struct s_1416742a0_1 *)shadow_1;
    }
    *(uint8_t *)shadow_2 = (uint8_t)(v1 >> 1) & 1;
    v60 = (uint8_t)(v1 >> 10) & 1;
    *(uint8_t *)&shadow_2[1] = (uint8_t)v1 & 1;
    v61 = *(uint16_u *)shadow_2;
    shadow_2_2 = v60;
    local_e6 = v60;
    local_e8 = v61;
    sub_141670ca0(&local_110, 0, v56, &local_e8);
    if ((*(uint8_t *)local_118 & 4) != 0) {
        if (local_108 >= 2) {
            v62 = 1;
            v63 = 1;
            do {
                if ((uint32_t)sub_1415620c0(shadow_2, ((uint64_t)(uint32_t)(v63 - 1) << 4) + local_110, (v62 << 4) + local_110) != 0) goto continue_141674952;
                v64 = a2->f0x0_32;
                if ((uint8_t)(v64 & 0x1f) >= 10) {
                    if (((uint8_t)(v64 >> 9) & 1) == 0) {
                        sub_141650390(a2);
                    } else {
                        sub_141650600(a2);
                    }
                }
                a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                a2->f0x0_32 = a2->f0x0_32 | 0xc;
                *(uint64_u *)local_a8 = 0;
                v65 = *(uint128_u *)local_a8;
                *(ptr_u *)local_58 = (void *)&g_1420088c8;
                *(uint128_u *)((void *)a2 + 16) = v65;
                sub_141675a20(&local_110);
                v66 = 0;
                goto L_b131;
            continue_141674952:
                v62 = (uint32_t)v63 + 1;
                v63 = v62;
            } while (v63 < local_108);
        }
    }
    if (local_108 == 0) {
        v23 = 0;
    } else {
        v67 = (struct s_1416742a0_38 *)shadow_0;
        local_f0 = 0;
        v68 = 0;
        v69 = 0;
        v70 = 0;
        v71 = 0;
        do {
            v72 = (void *)local_110;
            v23 = v68 + 1;
            v73 = (void *)v67->f0x18_64;
            local_88 = (uint64_t)v73;
            v74 = *(uint32_u *)(v72 + v69 + 8);
            *(uint64_u *)local_d8 = v74;
            if (v23 >= v68) {
                if (v23 > v70) {
                    v75 = (v23 >> 2) + v23;
                    sub_1415777f0(&local_c8, v5, v75);
                    v73 = (void *)local_88;
                    v74 = *(uint64_u *)local_d8;
                    v69 = local_f0;
                    v70 = local_b8;
                    v5 = (void *)local_b0;
                }
            } else if (v23 < v70 >> 1) {
                v76 = v23;
                sub_1415777f0(&local_c8, v5, v76);
                v73 = (void *)local_88;
                v74 = *(uint64_u *)local_d8;
                v69 = local_f0;
                v70 = local_b8;
                v5 = (void *)local_b0;
            }
            v77 = local_c8 - 4;
            local_c0 = v23;
            v78 = (void *)(v77 + (v23 << 2));
            if (v78 != NULL) {
                *(uint32_u *)v78 = *(uint32_u *)(v73 + (v74 << 2));
            }
            v69 = v69 + 16;
            v71 = v71 + 1;
            local_f0 = v69;
            v68 = v23;
        } while (v71 < local_108);
        a2 = (struct s_1416742a0_1 *)shadow_1;
    }
    v79 = local_108;
    v80 = (void *)(local_110 - 16 + (v79 << 4));
    *(ptr_u *)local_58 = (void *)&g_1420088c8;
    if (v79 != 0) {
        for (;;) {
            v81 = *(ptr_u *)v80;
            v82 = v81->f0x18_32;
            v81->f0x18_32 = v82 - 1;
            if (v82 == 1) {
                sub_1413c5580(v81);
            }
            if (v79 == 1) goto L_b115;
            v80 = v80 - 16;
            v79 = v79 - 1;
        }
    L_b75:
        v83 = local_110;
        *(uint128_u *)((void *)a2 + 16) = v22;
        v84 = *(ptr_u *)&g_14251f348;
        VCALL(v84, 12)(v84, v83) /* likely */;
        v66 = 0;
        goto L_b131;
    }
L_b115:
    v85 = *(ptr_u *)&g_14251f348;
    VCALL(v85, 12)(v85, local_110) /* likely */;
    if ((*(uint8_t *)local_118 & 8) == 0) {
        v86 = (struct s_1416742a0_43 *)shadow_0;
        v87 = (void *)v86->f0x30_64;
        if (v23 >= v86->f0x20_64) {
            if (v23 > v86->f0x28_64) {
                v88 = (v23 >> 2) + v23;
                sub_1415777f0((void *)v86 + 24, v87, v88);
            }
        } else if (v23 < v86->f0x28_64 >> 1) {
            v89 = v23;
            sub_1415777f0((void *)v86 + 24, v87, v89);
        }
        v86->f0x20_64 = v23;
        if (v23 != 0) {
            v90 = 0;
            do {
                v91 = v90 << 2;
                *(uint32_u *)(v86->f0x18_64 + v91) = *(uint32_u *)(local_c8 + v91);
                v90 = v90 + 1;
            } while (v90 < v86->f0x20_64);
        }
        sub_141622880(a2, a5);
        v66 = local_c8;
    } else {
        v92 = *(ptr_u *)(a5 + 40);
        v93 = (struct class_142055858 *)sub_141621d70(v92);
        if (v93 != NULL) {
            class_142027670__ctor((struct class_142027670 *)v93, v92);
            v93->vt = (void *)&g_142055858;
            v94 = (struct s_1416742a0_42 *)v92->f0x80_64;
            v95 = v94->f0x38_64;
            v93->f0x50_64 = (uint64_t)v94;
            v93->f0x40_64 = (uint64_t)&g_142055830;
            v93->f0x48_8 = 0;
            v93->f0x58_64 = 0;
            v93->f0x60_64 = 0;
            v93->f0x68_64 = 0;
            v93->f0x70_64 = v95;
        }
        sub_141677cb0((void *)v93 + 64, &local_c8);
        sub_14164b510(a2, v93);
        v66 = local_c8;
    }
L_b131:
    v96 = *(ptr_u *)&g_14251f348;
    VCALL(v96, 12)(v96, v66) /* likely */;
    v97 = local_78;
    if ((uint8_t)(v97 & 0x1f) >= 10) {
        if (((uint8_t)(v97 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            sub_141650600(&local_78);
        }
    }
    return;
L_141674317:
    v98 = (struct s_1416742a0_32 *)a1->f0x10_64;
    sub_14165b0e0(v98, sub_141613380(local_a8, 1034, v98));
    v99 = *(ptr_u *)&local_a8[8];
    v100 = v99->f0x18_32;
    v99->f0x18_32 = v100 - 1;
    if (v100 == 1) {
        sub_1413c5580(v99);
    }
    v101 = local_78;
    if ((uint8_t)(v101 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v101 >> 9) & 1) == 0) {
        sub_141650390(&local_78);
        return;
    }
    sub_141650600(&local_78);
    return;
}
