/* sub_141671d30 @ 0x141671d30
 * 2455 bytes, 148 blocks, 664 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141671d99 sub_141625540
 *   0x141671db7 sub_141613380
 *   0x141671dc2 sub_14165b0e0
 *   0x141671dd1 sub_1413c5580
 *   0x141671df2 sub_141650600
 *   0x141671e07 sub_141650390
 *   0x141671e23 sub_141622590
 *   0x141671e3f sub_141625540
 *   0x141671eff (indirect)
 *   0x141671f43 sub_141670310
 *   0x141671f84 sub_1416795a0
 *   0x141671fd2 sub_1415f74c0
 *   0x141672005 sub_1413c5580
 *   0x141672032 sub_141650600
 *   0x141672039 sub_141650390
 *   0x141672070 (indirect)
 *   0x141672077 sub_141675a90
 *   0x1416720ff (indirect)
 *   0x14167212e sub_1416708c0
 *   0x1416721a4 sub_1415f74c0
 *   0x141672204 sub_141650600
 *   0x14167220b sub_141650390
 *   0x141672244 (indirect)
 *   0x14167224b sub_141675a90
 *   0x1416722bf (indirect)
 *   0x141672317 sub_141670ca0
 *   0x141672357 sub_1415620c0
 *   0x1416723a8 sub_1415f74c0
 *   0x141672405 sub_141650600
 *   0x14167240c sub_141650390
 *   0x141672438 sub_141675a20
 *   0x141672441 sub_141675a90
 *   0x141672480 sub_1413c5580
 *   0x14167249d (indirect)
 *   0x1416724b6 sub_141621d70
 *   0x1416724c9 class_142027670::class_142027670
 *   0x141672521 sub_141613380
 *   0x14167252c sub_14165b0c0
 *   0x14167253b sub_1413c5580
 *   0x14167255f sub_1415f74c0
 *   0x14167259b sub_14164b510
 *   0x1416725b8 sub_1415f74c0
 *   0x141672621 sub_1413c5580
 *   0x141672640 sub_141622880
 *   0x141672664 sub_1413c5580
 *   0x141672680 (indirect)
 *   0x14167269b sub_141650600
 *   0x1416726a2 sub_141650390
 * structure: 76 ifs, 0 switches, 14 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x1420555f8 g_1420555f8 stored
 *   0x142055c50 g_142055c50 stored
 *   0x142056098 g_142056098 addr|stored
 *   0x1420560e8 g_1420560e8 addr|stored
 *   0x142056128 g_142056128 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141671d30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141671d30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_1) == 4, "");

struct s_141671d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141671d30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_0) == 24, "");

struct s_141671d30_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_3) == 4, "");

struct s_141671d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_32) == 64, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141671d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_33) == 28, "");

struct s_141671d30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_34) == 40, "");

struct s_141671d30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_35) == 16, "");

struct s_141671d30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_36) == 28, "");

struct s_141671d30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_37) == 40, "");

struct s_141671d30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_38) == 16, "");

struct s_141671d30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_39) == 32, "");

struct s_141671d30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_40) == 28, "");

struct s_141671d30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_41) == 40, "");

struct s_141671d30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_42) == 16, "");

struct s_141671d30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_43) == 32, "");

struct s_141671d30_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_44) == 28, "");

struct s_141671d30_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_45) == 28, "");

struct s_141671d30_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141671d30_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_46) == 48, "");

struct s_141671d30_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141671d30_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_47) == 136, "");

struct class_142055c50; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_141671d30_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_48) == 64, "");

struct s_141671d30_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_49) == 28, "");

struct s_141671d30_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_50) == 28, "");

struct s_141671d30_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_51) == 56, "");

struct s_141671d30_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_52) == 28, "");

struct s_141671d30_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_53) == 28, "");

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

struct s_141671d30_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671d30_54) == 28, "");

// 0x141671d30 sub_141671d30 (2455 bytes)
// likely: that there is no result (heuristic)
void sub_141671d30(struct s_141671d30_0 *a1, struct s_141671d30_1 *a2, uint32_t a3, struct s_141671d30_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v4, v6, v18, v33, v45, v65, v73, v84, v91, v99, v101, v104, v105;
    struct s_141671d30_32 *v3, *v102;
    void *v5, *v21, *v25, *v28, *v30, *v31, *v46, *v51, *v53, *v64, *v67, *v69, *v74, *v77, *v79, *v94,
        *v96, *v97, *v100;
    struct s_141671d30_41 *v7;
    uint64_t v8, v10, v11, v15, v16, v17, v20, v23, v24, v26, v27, v35, v37, v38, v40, v41, v42, v48,
        v49, v50, v52, v56, v58, v59, v61, v62, v63, v66, v68, v72, v76, v78, v80, v82, v88, v92, v93;
    int64_t v9, v36, v57;
    struct s_141671d30_42 *v12;
    uint8_t v13;
    uint16_t v14;
    uint128_t v19;
    struct s_141671d30_43 *v22;
    struct s_141671d30_44 *v29;
    struct s_141671d30_45 *v32;
    struct s_141671d30_37 *v34;
    struct s_141671d30_38 *v39;
    double v43, v44;
    struct s_141671d30_39 *v47;
    struct s_141671d30_40 *v54;
    struct s_141671d30_34 *v55;
    struct s_141671d30_35 *v60;
    struct s_141671d30_36 *v70, *v71;
    struct s_141671d30_51 *v75;
    struct s_141671d30_52 *v81;
    struct s_141671d30_53 *v83;
    struct s_141671d30_47 *v85;
    struct class_142055c50 *v86;
    struct s_141671d30_48 *v87, *v89;
    struct s_141671d30_49 *v90;
    struct s_141671d30_50 *v95;
    struct s_141671d30_54 *v98;
    struct s_141671d30_33 *v103;
    uint8_t local_108[4];
    uint16_t local_f8;
    uint8_t local_f6;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_68[16];
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[2]; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_2; // in the caller's frame: entry sp + 26

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_58 = 0;
    local_50 = 0;
    *(uint32_u *)local_108 = 0;
    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a4->f0x0_32 & 0x1f;
        if (v2 > 11 || v2 - 5 < 3) {
            sub_141622590(&local_58, a4);
        } else if (*(uint8_t *)sub_141625540(a4, shadow_2, local_108) == 0) goto L_141671da7;
        v1 = *(uint32_u *)local_108;
    }
    if (a3 >= 2) {
        if (*(uint8_t *)sub_141625540((void *)a4 + 32, shadow_2, local_108) == 0) goto L_141671da7;
        v1 = *(uint32_u *)local_108;
    }
    v3 = (struct s_141671d30_32 *)a1->f0x10_64;
    v4 = local_58;
    v5 = (void *)v3->f0x38_64;
    local_90 = (uint64_t)v5;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    v6 = v4 & 0x1f;
    if (v6 == 0 || (v6 - 12 <= 3 && local_48 == 0)) {
        if (((uint8_t)v1 & 0x10) == 0) {
            local_c8 = 0;
            local_78 = (uint64_t)&local_c8;
            v7 = (struct s_141671d30_41 *)shadow_0;
            local_c0 = 0;
            local_b8 = 0;
            local_b0 = (uint64_t)v5;
            v8 = v7->f0x20_64;
            *(ptr_u *)local_88 = (void *)&g_1420560e8;
            *(ptr_u *)&local_88[8] = v3;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v10 = 0;
                v11 = 0;
                v12 = (struct s_141671d30_42 *)&g_1420560e8;
                for (;;) {
                    ((fn_t)v12->f0x8_64)(local_88, (uint32_t)v10, v7->f0x18_64 + (v11 << 3)) /* likely */;
                    v10 = (uint32_t)v10 + 1;
                    if (v10 >= v8) break;
                    v11 = v10;
                    v12 = *(ptr_u *)local_88;
                }
                v1 = *(uint32_u *)local_108;
                v9 = local_c0;
                a2 = (struct s_141671d30_1 *)shadow_1;
            }
            *(uint8_t *)shadow_2 = (uint8_t)(v1 >> 1) & 1;
            v13 = (uint8_t)(v1 >> 10) & 1;
            *(uint8_t *)&shadow_2[1] = (uint8_t)v1 & 1;
            v14 = *(uint16_u *)shadow_2;
            shadow_2_2 = v13;
            local_f6 = v13;
            local_f8 = v14;
            sub_141670ca0(&local_c8, 0, v9, &local_f8);
            v15 = local_c0;
            if ((*(uint8_t *)local_108 & 4) != 0) {
                if (v15 >= 2) {
                    v16 = 1;
                    v17 = 1;
                    do {
                        if ((uint32_t)sub_1415620c0(shadow_2, ((uint64_t)(uint32_t)(v17 - 1) << 4) + local_c8, (v16 << 4) + local_c8) != 0) goto continue_141672364;
                        v18 = a2->f0x0_32;
                        if ((uint8_t)(v18 & 0x1f) >= 10) {
                            if (((uint8_t)(v18 >> 9) & 1) == 0) {
                                sub_141650390(a2);
                            } else {
                                sub_141650600(a2);
                            }
                        }
                        a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                        a2->f0x0_32 = a2->f0x0_32 | 0xc;
                        *(uint64_u *)local_68 = 0;
                        v19 = *(uint128_u *)local_68;
                        *(ptr_u *)local_88 = (void *)&g_1420088c8;
                        *(uint128_u *)((void *)a2 + 16) = v19;
                        sub_141675a20(&local_c8);
                        sub_141675a90(&local_a8);
                        goto L_b141;
                    continue_141672364:
                        v15 = local_c0;
                        v16 = (uint32_t)v17 + 1;
                        v17 = v16;
                    } while (v17 < v15);
                }
            }
            if (v15 == 0) {
                v20 = 0;
                v21 = NULL;
            } else {
                v22 = (struct s_141671d30_43 *)shadow_0;
                v20 = 0;
                v23 = 0;
                v24 = 0;
                for (;;) {
                    v25 = (void *)v22->f0x18_64;
                    v26 = *(uint32_u *)(local_c8 + v23 + 8);
                    sub_1415f74c0(&local_a8, v5, v20 + 1);
                    v20 = local_a0;
                    v27 = local_a8 + ((v20 - 1) << 3);
                    if (v27 != 0) {
                        v28 = v25 + (v26 << 3);
                        v29 = *(ptr_u *)v28;
                        if (v29 != NULL) {
                            v29->f0x18_32 = v29->f0x18_32 + 1;
                        }
                        *(uint64_u *)v27 = *(uint64_u *)v28;
                    }
                    v15 = local_c0;
                    v24 = v24 + 1;
                    if (v24 >= v15) break;
                    v5 = (void *)local_90;
                    v23 = v23 + 16;
                }
                v21 = (void *)local_a8;
                a2 = (struct s_141671d30_1 *)shadow_1;
            }
            v30 = (void *)local_c8;
            *(ptr_u *)local_88 = (void *)&g_1420088c8;
            if (v15 != 0) {
                v31 = v30 - 16 + (v15 << 4);
                do {
                    v32 = *(ptr_u *)v31;
                    v33 = v32->f0x18_32;
                    v32->f0x18_32 = v33 - 1;
                    if (v33 == 1) {
                        sub_1413c5580(v32);
                    }
                    v31 = v31 - 16;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v30 = (void *)local_c8;
            }
        } else {
            local_e8 = 0;
            local_c0 = (uint64_t)&local_e8;
            v34 = (struct s_141671d30_37 *)shadow_0;
            local_e0 = 0;
            local_d8 = 0;
            local_d0 = (uint64_t)v5;
            v35 = v34->f0x20_64;
            local_c8 = (uint64_t)&g_142056098;
            if (v35 == 0) {
                v36 = 0;
            } else {
                v37 = 0;
                v38 = 0;
                v39 = (struct s_141671d30_38 *)&g_142056098;
                for (;;) {
                    ((fn_t)v39->f0x8_64)(&local_c8, (uint32_t)v37, v34->f0x18_64 + (v38 << 3)) /* likely */;
                    v37 = (uint32_t)v37 + 1;
                    if (v37 >= v35) break;
                    v38 = v37;
                    v39 = (struct s_141671d30_38 *)local_c8;
                }
                v1 = *(uint32_u *)local_108;
                v36 = local_e0;
                a2 = (struct s_141671d30_1 *)shadow_1;
            }
            sub_1416708c0(&local_e8, 0, v36, (uint8_t)(v1 >> 1) & 1);
            v30 = (void *)local_e8;
            v40 = local_e0;
            if ((*(uint8_t *)local_108 & 4) != 0) {
                if (v40 >= 2) {
                    v41 = 1;
                    v42 = 1;
                    do {
                        v43 = *(double_u *)(v30 + ((uint64_t)(uint32_t)(v41 - 1) << 4));
                        v44 = *(double_u *)(v30 + (v42 << 4));
                        if (f64_unordered(v43, v44) || f64_lessgreater(v43, v44)) goto continue_14167216d;
                        v45 = a2->f0x0_32;
                        if ((uint8_t)(v45 & 0x1f) >= 10) {
                            if (((uint8_t)(v45 >> 9) & 1) == 0) {
                                sub_141650390(a2);
                            } else {
                                sub_141650600(a2);
                            }
                            v30 = (void *)local_e8;
                        }
                        a2->f0x0_32 = a2->f0x0_32 & 0xffffffe2;
                        a2->f0x0_32 = a2->f0x0_32 | 2;
                        local_c8 = (uint64_t)&g_1420088c8;
                        *(uint32_u *)local_68 = 0;
                        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_68;
                        v46 = *(ptr_u *)&g_14251f348;
                        VCALL(v46, 12)(v46, v30) /* likely */;
                        sub_141675a90(&local_a8);
                        goto L_b141;
                    continue_14167216d:
                        v41 = (uint32_t)v41 + 1;
                        v42 = v41;
                    } while (v42 < v40);
                }
            }
            if (v40 == 0) {
                v20 = 0;
                v21 = NULL;
            } else {
                v47 = (struct s_141671d30_39 *)shadow_0;
                v48 = 0;
                v20 = 0;
                v49 = 0;
                for (;;) {
                    v50 = *(uint32_u *)(v30 + v48 + 8);
                    v51 = (void *)v47->f0x18_64;
                    sub_1415f74c0(&local_a8, v5, v20 + 1);
                    v20 = local_a0;
                    v52 = local_a8 + ((v20 - 1) << 3);
                    if (v52 != 0) {
                        v53 = v51 + (v50 << 3);
                        v54 = *(ptr_u *)v53;
                        if (v54 != NULL) {
                            v54->f0x18_32 = v54->f0x18_32 + 1;
                        }
                        *(uint64_u *)v52 = *(uint64_u *)v53;
                    }
                    v30 = (void *)local_e8;
                    v49 = v49 + 1;
                    if (v49 >= local_e0) break;
                    v48 = v48 + 16;
                    v5 = (void *)local_90;
                }
                v21 = (void *)local_a8;
                a2 = (struct s_141671d30_1 *)shadow_1;
            }
            local_c8 = (uint64_t)&g_1420088c8;
        }
    } else {
        local_e8 = 0;
        local_c0 = (uint64_t)&local_e8;
        v55 = (struct s_141671d30_34 *)shadow_0;
        local_e0 = 0;
        local_d8 = 0;
        local_d0 = (uint64_t)v5;
        v56 = v55->f0x20_64;
        local_c8 = (uint64_t)&g_142056128;
        if (v56 == 0) {
            v57 = 0;
        } else {
            v58 = 0;
            v59 = 0;
            v60 = (struct s_141671d30_35 *)&g_142056128;
            for (;;) {
                ((fn_t)v60->f0x8_64)(&local_c8, (uint32_t)v58, v55->f0x18_64 + (v59 << 3), v60) /* likely */;
                v58 = (uint32_t)v58 + 1;
                if (v58 >= v56) break;
                v59 = v58;
                v60 = (struct s_141671d30_35 *)local_c8;
            }
            v55 = (struct s_141671d30_34 *)shadow_0;
            v57 = local_e0;
            a2 = (struct s_141671d30_1 *)shadow_1;
        }
        *(uint64_u *)local_88 = v55->f0x10_64;
        *(ptr_u *)&local_88[8] = &local_58;
        *(uint128_u *)local_68 = *(uint128_u *)local_88;
        sub_141670310(&local_e8, 0, v57, local_68);
        v61 = local_e0;
        if ((*(uint8_t *)local_108 & 4) != 0) {
            if (v61 >= 2) {
                v62 = 1;
                v63 = 1;
                do {
                    v64 = (void *)local_e8;
                    if ((uint8_t)sub_1416795a0(local_88, *(uint64_u *)(v64 + ((uint64_t)(uint32_t)(v62 - 1) << 3)), *(uint64_u *)(v64 + (v63 << 3))) == 0) goto continue_141671f91;
                    v65 = a2->f0x0_32;
                    if ((uint8_t)(v65 & 0x1f) >= 10) {
                        if (((uint8_t)(v65 >> 9) & 1) == 0) {
                            sub_141650390(a2);
                        } else {
                            sub_141650600(a2);
                        }
                    }
                    a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                    a2->f0x0_32 = a2->f0x0_32 | 0xc;
                    v66 = local_e8;
                    local_c8 = (uint64_t)&g_1420088c8;
                    *(uint64_u *)local_68 = 0;
                    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_68;
                    v67 = *(ptr_u *)&g_14251f348;
                    VCALL(v67, 12)(v67, v66) /* likely */;
                    sub_141675a90(&local_a8);
                    goto L_b141;
                continue_141671f91:
                    v61 = local_e0;
                    v62 = (uint32_t)v62 + 1;
                    v63 = v62;
                } while (v63 < v61);
            }
        }
        if (v61 == 0) {
            v20 = 0;
            v21 = NULL;
        } else {
            v68 = 0;
            v20 = 0;
            for (;;) {
                v69 = *(ptr_u *)(local_e8 + (v68 << 3));
                v70 = *(ptr_u *)v69;
                if (v70 != NULL) {
                    v70->f0x18_32 = v70->f0x18_32 + 1;
                }
                v71 = *(ptr_u *)v69;
                sub_1415f74c0(&local_a8, v5, v20 + 1);
                v20 = local_a0;
                v72 = local_a8 + ((v20 - 1) << 3);
                if (v72 != 0) {
                    if (v71 != NULL) {
                        v71->f0x18_32 = v71->f0x18_32 + 1;
                    }
                    *(ptr_u *)v72 = v71;
                }
                if (v71 != NULL) {
                    v73 = v71->f0x18_32;
                    v71->f0x18_32 = v73 - 1;
                    if (v73 == 1) {
                        sub_1413c5580(v71);
                    }
                }
                v68 = v68 + 1;
                if (v68 >= local_e0) break;
                v5 = (void *)local_90;
            }
            v21 = (void *)local_a8;
            a2 = (struct s_141671d30_1 *)shadow_1;
        }
        v30 = (void *)local_e8;
        local_c8 = (uint64_t)&g_1420088c8;
    }
    v74 = *(ptr_u *)&g_14251f348;
    VCALL(v74, 12)(v74, v30) /* likely */;
    if ((*(uint8_t *)local_108 & 8) == 0) {
        v75 = (struct s_141671d30_51 *)shadow_0;
        v76 = v75->f0x20_64;
        sub_1415f74c0((void *)v75 + 24, v75->f0x30_64, v20);
        if (v20 > v76) {
            if (v20 != v76) {
                v77 = (void *)(v75->f0x18_64 + (v76 << 3));
                v78 = v20 - v76;
                do {
                    if (v77 != NULL) {
                        *(uint64_u *)v77 = 0;
                    }
                    v77 = v77 + 8;
                    v78 = v78 - 1;
                } while (v78 != 0);
            }
        }
        if (v75->f0x20_64 != 0) {
            v79 = v21;
            v80 = 0;
            do {
                v81 = *(ptr_u *)v79;
                v82 = (uint64_t)v79 - (uint64_t)v21 + v75->f0x18_64;
                if (v81 != NULL) {
                    v81->f0x18_32 = v81->f0x18_32 + 1;
                }
                v83 = *(ptr_u *)v82;
                if (v83 == NULL) goto continue_b133;
                v84 = v83->f0x18_32;
                v83->f0x18_32 = v84 - 1;
                if (v84 == 1) {
                    sub_1413c5580(v83);
                }
            continue_b133:
                v80 = v80 + 1;
                *(uint64_u *)v82 = *(uint64_u *)v79;
                v79 = v79 + 8;
            } while (v80 < v75->f0x20_64);
        }
        sub_141622880(a2, a5);
    } else {
        v85 = *(ptr_u *)(a5 + 40);
        v86 = (struct class_142055c50 *)sub_141621d70(v85);
        if (v86 != NULL) {
            class_142027670__ctor((struct class_142027670 *)v86, v85);
            v86->vt = (void *)&g_142055c50;
            v87 = (struct s_141671d30_48 *)v85->f0x80_64;
            v88 = v87->f0x38_64;
            v86->f0x50_64 = (uint64_t)v87;
            v86->f0x40_64 = (uint64_t)&g_1420555f8;
            v86->f0x48_8 = 0;
            v86->f0x58_64 = 0;
            v86->f0x60_64 = 0;
            v86->f0x68_64 = 0;
            v86->f0x70_64 = v88;
        }
        if (v86->f0x48_8 != 0) {
            v89 = (struct s_141671d30_48 *)v86->f0x50_64;
            sub_14165b0c0(v89, sub_141613380(local_68, 1126, v89));
            v90 = *(ptr_u *)&local_68[8];
            v91 = v90->f0x18_32;
            v90->f0x18_32 = v91 - 1;
            if (v91 == 1) {
                sub_1413c5580(v90);
            }
            if (v86->f0x48_8 != 0) goto L_b120;
        }
        if (v20 != 0) {
            v92 = 0;
            do {
                sub_1415f74c0((void *)v86 + 88, v86->f0x70_64, v86->f0x60_64 + 1);
                v93 = v86->f0x58_64 + ((v86->f0x60_64 - 1) << 3);
                if (v93 == 0) goto continue_14167258d;
                v94 = v21 + (v92 << 3);
                v95 = *(ptr_u *)v94;
                if (v95 != NULL) {
                    v95->f0x18_32 = v95->f0x18_32 + 1;
                }
                *(uint64_u *)v93 = *(uint64_u *)v94;
            continue_14167258d:
                v92 = v92 + 1;
            } while (v92 < v20);
        }
    L_b120:
        sub_14164b510(a2, v86);
    }
    v96 = (void *)local_a8;
    v97 = v96 - 8 + (v20 << 3);
    while (v20 != 0) {
        v98 = *(ptr_u *)v97;
        if (v98 == NULL) goto continue_b139;
        v99 = v98->f0x18_32;
        v98->f0x18_32 = v99 - 1;
        if (v99 == 1) {
            sub_1413c5580(v98);
        }
    continue_b139:
        v97 = v97 - 8;
        v20 = v20 - 1;
    }
    v100 = *(ptr_u *)&g_14251f348;
    VCALL(v100, 12)(v100, v96) /* likely */;
L_b141:
    v101 = local_58;
    if ((uint8_t)(v101 & 0x1f) >= 10) {
        if (((uint8_t)(v101 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            sub_141650600(&local_58);
        }
    }
    return;
L_141671da7:
    v102 = (struct s_141671d30_32 *)a1->f0x10_64;
    sub_14165b0e0(v102, sub_141613380(local_88, 1034, v102));
    v103 = *(ptr_u *)&local_88[8];
    v104 = v103->f0x18_32;
    v103->f0x18_32 = v104 - 1;
    if (v104 == 1) {
        sub_1413c5580(v103);
    }
    v105 = local_58;
    if ((uint8_t)(v105 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v105 >> 9) & 1) == 0) {
        sub_141650390(&local_58);
        return;
    }
    sub_141650600(&local_58);
    return;
}
