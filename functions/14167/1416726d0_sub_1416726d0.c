/* sub_1416726d0 @ 0x1416726d0
 * 2234 bytes, 131 blocks, 601 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141672739 sub_141625540
 *   0x141672759 sub_141613380
 *   0x141672764 sub_14165b0e0
 *   0x141672773 sub_1413c5580
 *   0x141672794 sub_141650600
 *   0x1416727a9 sub_141650390
 *   0x1416727c5 sub_141622590
 *   0x1416727e1 sub_141625540
 *   0x14167289e (indirect)
 *   0x1416728e5 sub_141670050
 *   0x141672915 sub_1416794f0
 *   0x14167297f sub_141650600
 *   0x141672986 sub_141650390
 *   0x1416729c5 sub_14138d9d0
 *   0x141672a6f (indirect)
 *   0x141672a9f sub_1416708c0
 *   0x141672b4c sub_141650600
 *   0x141672b53 sub_141650390
 *   0x141672b89 (indirect)
 *   0x141672ba9 sub_14138d9d0
 *   0x141672c3e (indirect)
 *   0x141672c95 sub_141670ca0
 *   0x141672cc9 sub_1415620c0
 *   0x141672d4b sub_141650600
 *   0x141672d52 sub_141650390
 *   0x141672d80 sub_141675a20
 *   0x141672da2 sub_14138d9d0
 *   0x141672e29 sub_1413c5580
 *   0x141672e47 (indirect)
 *   0x141672e5c sub_141621d70
 *   0x141672e6f class_142027670::class_142027670
 *   0x141672eb9 sub_141677e90
 *   0x141672ec4 sub_14164b510
 *   0x141672efe sub_14138d9d0
 *   0x141672f30 sub_141622880
 *   0x141672f43 (indirect)
 *   0x141672f5e sub_141650600
 *   0x141672f65 sub_141650390
 * structure: 64 ifs, 0 switches, 11 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x142055a40 g_142055a40 addr|stored
 *   0x142055a68 g_142055a68 stored
 *   0x1420560a8 g_1420560a8 addr|stored
 *   0x1420560f8 g_1420560f8 addr|stored
 *   0x142056128 g_142056128 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416726d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416726d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_1) == 4, "");

struct s_1416726d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416726d0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_0) == 40, "");

struct s_1416726d0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_3) == 4, "");

struct s_1416726d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_32) == 64, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416726d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_33) == 28, "");

struct s_1416726d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_34) == 32, "");

struct s_1416726d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_35) == 16, "");

struct s_1416726d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_36) == 32, "");

struct s_1416726d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_37) == 16, "");

struct s_1416726d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_38) == 32, "");

struct s_1416726d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_39) == 32, "");

struct s_1416726d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_40) == 16, "");

struct s_1416726d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_41) == 32, "");

struct s_1416726d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_42) == 28, "");

struct s_1416726d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416726d0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_43) == 48, "");

struct s_1416726d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416726d0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_44) == 136, "");

struct class_142055a68; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_1416726d0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_45) == 64, "");

struct s_1416726d0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416726d0_46) == 56, "");

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

// 0x1416726d0 sub_1416726d0 (2234 bytes)
// likely: that there is no result (heuristic)
void sub_1416726d0(struct s_1416726d0_0 *a1, struct s_1416726d0_1 *a2, uint32_t a3, struct s_1416726d0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v4, v6, v16, v38, v60, v78, v93, v96, v97;
    struct s_1416726d0_32 *v3, *v94;
    void *v5, *v15, *v22, *v26, *v35, *v44, *v45, *v50, *v68, *v69, *v74, *v76, *v80, *v81, *v83, *v92;
    uint64_t v7, v10, v11, v13, v14, v18, v19, v20, v21, v23, v24, v25, v27, v30, v31, v33, v34, v40,
        v41, v42, v43, v46, v47, v48, v49, v53, v54, v58, v59, v62, v64, v65, v66, v67, v70, v71, v72,
        v73, v75, v79, v84, v85, v86, v87, v91;
    int64_t v8, v28, v51;
    struct s_1416726d0_34 *v9;
    struct s_1416726d0_35 *v12;
    uint128_t v17, v61;
    struct s_1416726d0_36 *v29;
    struct s_1416726d0_37 *v32;
    double v36, v37;
    struct s_1416726d0_38 *v39;
    struct s_1416726d0_39 *v52;
    struct s_1416726d0_40 *v55;
    uint8_t v56;
    uint16_t v57;
    struct s_1416726d0_41 *v63;
    struct s_1416726d0_42 *v77;
    struct s_1416726d0_46 *v82;
    struct s_1416726d0_44 *v88;
    struct class_142055a68 *v89;
    struct s_1416726d0_45 *v90;
    struct s_1416726d0_33 *v95;
    uint8_t local_108[4];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint16_t local_c8;
    uint8_t local_c6;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[2]; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_2; // in the caller's frame: entry sp + 26

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_78 = 0;
    local_70 = 0;
    *(uint32_u *)local_108 = 0;
    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a4->f0x0_32 & 0x1f;
        if (v2 > 11 || v2 - 5 < 3) {
            sub_141622590(&local_78, a4);
        } else if (*(uint8_t *)sub_141625540(a4, shadow_2, local_108) == 0) goto L_141672747;
        v1 = *(uint32_u *)local_108;
    }
    if (a3 >= 2) {
        if (*(uint8_t *)sub_141625540((void *)a4 + 32, shadow_2, local_108) == 0) goto L_141672747;
        v1 = *(uint32_u *)local_108;
    }
    v3 = (struct s_1416726d0_32 *)a1->f0x10_64;
    v4 = local_78;
    v5 = (void *)v3->f0x38_64;
    local_a0 = (uint64_t)v5;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    v6 = v4 & 0x1f;
    if (v6 != 0 && (v6 - 12 > 3 || local_68 != 0)) {
        local_100 = 0;
        local_90 = (uint64_t)&local_100;
        v7 = a1->f0x20_64;
        local_f8 = 0;
        local_f0 = 0;
        local_e8 = (uint64_t)v5;
        local_98 = (uint64_t)&g_142056128;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (struct s_1416726d0_34 *)shadow_0;
            v10 = 0;
            v11 = 0;
            v12 = (struct s_1416726d0_35 *)&g_142056128;
            for (;;) {
                ((fn_t)v12->f0x8_64)(&local_98, (uint32_t)v10, v9->f0x18_64 + (v11 << 3), v12) /* likely */;
                v10 = (uint32_t)v10 + 1;
                if (v10 >= v7) break;
                v11 = v10;
                v12 = (struct s_1416726d0_35 *)local_98;
            }
            a1 = (struct s_1416726d0_0 *)shadow_0;
            v8 = local_f8;
            a2 = (struct s_1416726d0_1 *)shadow_1;
        }
        *(uint64_u *)local_d8 = a1->f0x10_64;
        *(ptr_u *)&local_d8[8] = &local_78;
        *(uint128_u *)local_88 = *(uint128_u *)local_d8;
        sub_141670050(&local_100, 0, v8, local_88);
        if ((*(uint8_t *)local_108 & 4) != 0) {
            if (local_f8 >= 2) {
                v13 = 1;
                v14 = 1;
                do {
                    v15 = (void *)local_100;
                    if ((uint8_t)sub_1416794f0(local_d8, *(uint64_u *)(v15 + ((uint64_t)(uint32_t)(v13 - 1) << 3)), *(uint64_u *)(v15 + (v14 << 3))) == 0) goto continue_14167291e;
                    v16 = a2->f0x0_32;
                    if ((uint8_t)(v16 & 0x1f) >= 10) {
                        if (((uint8_t)(v16 >> 9) & 1) == 0) {
                            sub_141650390(a2);
                        } else {
                            sub_141650600(a2);
                        }
                    }
                    a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                    a2->f0x0_32 = a2->f0x0_32 | 0xc;
                    *(uint64_u *)local_d8 = 0;
                    v17 = *(uint128_u *)local_d8;
                    local_98 = (uint64_t)&g_1420088c8;
                    goto L_b67;
                continue_14167291e:
                    v13 = (uint32_t)v13 + 1;
                    v14 = v13;
                } while (v14 < local_f8);
            }
        }
        if (local_f8 == 0) {
            v18 = 0;
        } else {
            v19 = 0;
            v20 = 0;
            v21 = 0;
            do {
                v18 = v19 + 1;
                v22 = *(ptr_u *)(local_100 + (v20 << 3));
                local_e0 = (uint64_t)v22;
                if (v18 >= v19) {
                    if (v18 > v21) {
                        v23 = (v18 >> 2) + v18;
                        sub_14138d9d0(&local_b8, v5, v23);
                        v22 = (void *)local_e0;
                        v21 = local_a8;
                        v5 = (void *)local_a0;
                    }
                } else if (v18 < v21 >> 1) {
                    v24 = v18;
                    sub_14138d9d0(&local_b8, v5, v24);
                    v22 = (void *)local_e0;
                    v21 = local_a8;
                    v5 = (void *)local_a0;
                }
                v25 = local_b8 - 8;
                local_b0 = v18;
                v26 = (void *)(v25 + (v18 << 3));
                if (v26 != NULL) {
                    *(uint64_u *)v26 = *(uint64_u *)v22;
                }
                v20 = v20 + 1;
                v19 = v18;
            } while (v20 < local_f8);
        }
        local_98 = (uint64_t)&g_1420088c8;
        goto L_b108;
    }
    v27 = a1->f0x20_64;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = (uint64_t)v5;
    if (((uint8_t)v1 & 0x10) != 0) {
        *(ptr_u *)&local_d8[8] = &local_100;
        *(ptr_u *)local_d8 = (void *)&g_1420560a8;
        if (v27 == 0) {
            v28 = 0;
        } else {
            v29 = (struct s_1416726d0_36 *)shadow_0;
            v30 = 0;
            v31 = 0;
            v32 = (struct s_1416726d0_37 *)&g_1420560a8;
            for (;;) {
                ((fn_t)v32->f0x8_64)(local_d8, (uint32_t)v30, v29->f0x18_64 + (v31 << 3)) /* likely */;
                v30 = (uint32_t)v30 + 1;
                if (v30 >= v27) break;
                v31 = v30;
                v32 = *(ptr_u *)local_d8;
            }
            v1 = *(uint32_u *)local_108;
            v28 = local_f8;
            a2 = (struct s_1416726d0_1 *)shadow_1;
        }
        sub_1416708c0(&local_100, 0, v28, (uint8_t)(v1 >> 1) & 1);
        if ((*(uint8_t *)local_108 & 4) != 0) {
            if (local_f8 >= 2) {
                v33 = 1;
                v34 = 1;
                do {
                    v35 = (void *)local_100;
                    v36 = *(double_u *)(v35 + ((uint64_t)(uint32_t)(v33 - 1) << 4));
                    v37 = *(double_u *)(v35 + (v34 << 4));
                    if (f64_unordered(v36, v37) || f64_lessgreater(v36, v37)) goto continue_141672adc;
                    v38 = a2->f0x0_32;
                    if ((uint8_t)(v38 & 0x1f) >= 10) {
                        if (((uint8_t)(v38 >> 9) & 1) == 0) {
                            sub_141650390(a2);
                        } else {
                            sub_141650600(a2);
                        }
                    }
                    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe2;
                    a2->f0x0_32 = a2->f0x0_32 | 2;
                    *(uint32_u *)local_88 = 0;
                    v17 = *(uint128_u *)local_88;
                    *(ptr_u *)local_d8 = (void *)&g_1420088c8;
                    goto L_b67;
                continue_141672adc:
                    v33 = (uint32_t)v33 + 1;
                    v34 = v33;
                } while (v34 < local_f8);
            }
        }
        if (local_f8 == 0) {
            v18 = 0;
        } else {
            v39 = (struct s_1416726d0_38 *)shadow_0;
            local_e0 = 0;
            v40 = 0;
            v41 = 0;
            v42 = 0;
            v43 = 0;
            do {
                v44 = (void *)local_100;
                v18 = v40 + 1;
                v45 = (void *)v39->f0x18_64;
                *(ptr_u *)local_88 = v45;
                v46 = *(uint32_u *)(v44 + v41 + 8);
                local_98 = v46;
                if (v18 >= v40) {
                    if (v18 > v42) {
                        v47 = (v18 >> 2) + v18;
                        sub_14138d9d0(&local_b8, v5, v47);
                        v45 = *(ptr_u *)local_88;
                        v46 = local_98;
                        v41 = local_e0;
                        v42 = local_a8;
                        v5 = (void *)local_a0;
                    }
                } else if (v18 < v42 >> 1) {
                    v48 = v18;
                    sub_14138d9d0(&local_b8, v5, v48);
                    v45 = *(ptr_u *)local_88;
                    v46 = local_98;
                    v41 = local_e0;
                    v42 = local_a8;
                    v5 = (void *)local_a0;
                }
                v49 = local_b8 - 8;
                local_b0 = v18;
                v50 = (void *)(v49 + (v18 << 3));
                if (v50 != NULL) {
                    *(uint64_u *)v50 = *(uint64_u *)(v45 + (v46 << 3));
                }
                v41 = v41 + 16;
                v43 = v43 + 1;
                local_e0 = v41;
                v40 = v18;
            } while (v43 < local_f8);
            a2 = (struct s_1416726d0_1 *)shadow_1;
        }
        *(ptr_u *)local_d8 = (void *)&g_1420088c8;
        goto L_b108;
    }
    local_50 = (uint64_t)v3;
    local_58 = (uint64_t)&g_1420560f8;
    local_48 = (uint64_t)&local_100;
    if (v27 == 0) {
        v51 = 0;
    } else {
        v52 = (struct s_1416726d0_39 *)shadow_0;
        v53 = 0;
        v54 = 0;
        v55 = (struct s_1416726d0_40 *)&g_1420560f8;
        for (;;) {
            ((fn_t)v55->f0x8_64)(&local_58, (uint32_t)v53, v52->f0x18_64 + (v54 << 3)) /* likely */;
            v53 = (uint32_t)v53 + 1;
            if (v53 >= v27) break;
            v54 = v53;
            v55 = (struct s_1416726d0_40 *)local_58;
        }
        v1 = *(uint32_u *)local_108;
        v51 = local_f8;
        a2 = (struct s_1416726d0_1 *)shadow_1;
    }
    *(uint8_t *)shadow_2 = (uint8_t)(v1 >> 1) & 1;
    v56 = (uint8_t)(v1 >> 10) & 1;
    *(uint8_t *)&shadow_2[1] = (uint8_t)v1 & 1;
    v57 = *(uint16_u *)shadow_2;
    shadow_2_2 = v56;
    local_c6 = v56;
    local_c8 = v57;
    sub_141670ca0(&local_100, 0, v51, &local_c8);
    if ((*(uint8_t *)local_108 & 4) != 0) {
        if (local_f8 >= 2) {
            v58 = 1;
            v59 = 1;
            do {
                if ((uint32_t)sub_1415620c0(shadow_2, ((uint64_t)(uint32_t)(v59 - 1) << 4) + local_100, (v58 << 4) + local_100) != 0) goto continue_141672cd2;
                v60 = a2->f0x0_32;
                if ((uint8_t)(v60 & 0x1f) >= 10) {
                    if (((uint8_t)(v60 >> 9) & 1) == 0) {
                        sub_141650390(a2);
                    } else {
                        sub_141650600(a2);
                    }
                }
                a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                a2->f0x0_32 = a2->f0x0_32 | 0xc;
                *(uint64_u *)local_d8 = 0;
                v61 = *(uint128_u *)local_d8;
                local_58 = (uint64_t)&g_1420088c8;
                *(uint128_u *)((void *)a2 + 16) = v61;
                sub_141675a20(&local_100);
                v62 = 0;
                goto L_b124;
            continue_141672cd2:
                v58 = (uint32_t)v59 + 1;
                v59 = v58;
            } while (v59 < local_f8);
        }
    }
    if (local_f8 == 0) {
        v18 = 0;
    } else {
        v63 = (struct s_1416726d0_41 *)shadow_0;
        local_e0 = 0;
        v64 = 0;
        v65 = 0;
        v66 = 0;
        v67 = 0;
        do {
            v68 = (void *)local_100;
            v18 = v64 + 1;
            v69 = (void *)v63->f0x18_64;
            local_98 = (uint64_t)v69;
            v70 = *(uint32_u *)(v68 + v65 + 8);
            *(uint64_u *)local_88 = v70;
            if (v18 >= v64) {
                if (v18 > v66) {
                    v71 = (v18 >> 2) + v18;
                    sub_14138d9d0(&local_b8, v5, v71);
                    v69 = (void *)local_98;
                    v70 = *(uint64_u *)local_88;
                    v65 = local_e0;
                    v66 = local_a8;
                    v5 = (void *)local_a0;
                }
            } else if (v18 < v66 >> 1) {
                v72 = v18;
                sub_14138d9d0(&local_b8, v5, v72);
                v69 = (void *)local_98;
                v70 = *(uint64_u *)local_88;
                v65 = local_e0;
                v66 = local_a8;
                v5 = (void *)local_a0;
            }
            v73 = local_b8 - 8;
            local_b0 = v18;
            v74 = (void *)(v73 + (v18 << 3));
            if (v74 != NULL) {
                *(uint64_u *)v74 = *(uint64_u *)(v69 + (v70 << 3));
            }
            v65 = v65 + 16;
            v67 = v67 + 1;
            local_e0 = v65;
            v64 = v18;
        } while (v67 < local_f8);
        a2 = (struct s_1416726d0_1 *)shadow_1;
    }
    v75 = local_f8;
    v76 = (void *)(local_100 - 16 + (v75 << 4));
    local_58 = (uint64_t)&g_1420088c8;
    if (v75 != 0) {
        for (;;) {
            v77 = *(ptr_u *)v76;
            v78 = v77->f0x18_32;
            v77->f0x18_32 = v78 - 1;
            if (v78 == 1) {
                sub_1413c5580(v77);
            }
            if (v75 == 1) goto L_b108;
            v76 = v76 - 16;
            v75 = v75 - 1;
        }
    L_b67:
        v79 = local_100;
        *(uint128_u *)((void *)a2 + 16) = v17;
        v80 = *(ptr_u *)&g_14251f348;
        VCALL(v80, 12)(v80, v79) /* likely */;
        v62 = 0;
        goto L_b124;
    }
L_b108:
    v81 = *(ptr_u *)&g_14251f348;
    VCALL(v81, 12)(v81, local_100) /* likely */;
    if ((*(uint8_t *)local_108 & 8) == 0) {
        v82 = (struct s_1416726d0_46 *)shadow_0;
        v83 = (void *)v82->f0x30_64;
        if (v18 >= v82->f0x20_64) {
            if (v18 > v82->f0x28_64) {
                v84 = (v18 >> 2) + v18;
                sub_14138d9d0((void *)v82 + 24, v83, v84);
            }
        } else if (v18 < v82->f0x28_64 >> 1) {
            v85 = v18;
            sub_14138d9d0((void *)v82 + 24, v83, v85);
        }
        v82->f0x20_64 = v18;
        if (v18 != 0) {
            v86 = 0;
            do {
                v87 = v86 << 3;
                *(uint64_u *)(v82->f0x18_64 + v87) = *(uint64_u *)(local_b8 + v87);
                v86 = v86 + 1;
            } while (v86 < v82->f0x20_64);
        }
        sub_141622880(a2, a5);
        v62 = local_b8;
    } else {
        v88 = *(ptr_u *)(a5 + 40);
        v89 = (struct class_142055a68 *)sub_141621d70(v88);
        if (v89 != NULL) {
            class_142027670__ctor((struct class_142027670 *)v89, v88);
            v89->vt = (void *)&g_142055a68;
            v90 = (struct s_1416726d0_45 *)v88->f0x80_64;
            v91 = v90->f0x38_64;
            v89->f0x50_64 = (uint64_t)v90;
            v89->f0x40_64 = (uint64_t)&g_142055a40;
            v89->f0x48_8 = 0;
            v89->f0x58_64 = 0;
            v89->f0x60_64 = 0;
            v89->f0x68_64 = 0;
            v89->f0x70_64 = v91;
        }
        sub_141677e90((void *)v89 + 64, &local_b8);
        sub_14164b510(a2, v89);
        v62 = local_b8;
    }
L_b124:
    v92 = *(ptr_u *)&g_14251f348;
    VCALL(v92, 12)(v92, v62) /* likely */;
    v93 = local_78;
    if ((uint8_t)(v93 & 0x1f) >= 10) {
        if (((uint8_t)(v93 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            sub_141650600(&local_78);
        }
    }
    return;
L_141672747:
    v94 = (struct s_1416726d0_32 *)a1->f0x10_64;
    sub_14165b0e0(v94, sub_141613380(local_d8, 1034, v94));
    v95 = *(ptr_u *)&local_d8[8];
    v96 = v95->f0x18_32;
    v95->f0x18_32 = v96 - 1;
    if (v96 == 1) {
        sub_1413c5580(v95);
    }
    v97 = local_78;
    if ((uint8_t)(v97 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v97 >> 9) & 1) == 0) {
        sub_141650390(&local_78);
        return;
    }
    sub_141650600(&local_78);
    return;
}
