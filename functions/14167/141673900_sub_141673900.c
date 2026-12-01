/* sub_141673900 @ 0x141673900
 * 2464 bytes, 144 blocks, 678 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141673969 sub_141625540
 *   0x141673988 sub_141613380
 *   0x141673993 sub_14165b0e0
 *   0x1416739a2 sub_1413c5580
 *   0x1416739c3 sub_141650600
 *   0x1416739d8 sub_141650390
 *   0x1416739f4 sub_141622590
 *   0x141673a10 sub_141625540
 *   0x141673ac2 (indirect)
 *   0x141673aff sub_1416705d0
 *   0x141673b37 sub_141679050
 *   0x141673b91 sub_1416202b0
 *   0x141673bb0 sub_141650600
 *   0x141673bb7 sub_141650390
 *   0x141673bed (indirect)
 *   0x141673bf4 sub_14154ec20
 *   0x141673bfe sub_141620270
 *   0x141673c0e sub_141577e30
 *   0x141673c58 sub_1416202b0
 *   0x141673c5f sub_141620270
 *   0x141673c7c sub_141650600
 *   0x141673c83 sub_141650390
 *   0x141673d12 (indirect)
 *   0x141673d3d sub_1416708c0
 *   0x141673db8 sub_141577e30
 *   0x141673e03 sub_1416202b0
 *   0x141673e22 sub_141650600
 *   0x141673e29 sub_141650390
 *   0x141673e61 (indirect)
 *   0x141673e68 sub_14154ec20
 *   0x141673e72 sub_141620270
 *   0x141673ef2 (indirect)
 *   0x141673f45 sub_141670ca0
 *   0x141673f89 sub_1415620c0
 *   0x141673fdd sub_141577e30
 *   0x141674028 sub_1416202b0
 *   0x141674047 sub_141650600
 *   0x14167404e sub_141650390
 *   0x14167407a sub_141675a20
 *   0x141674083 sub_14154ec20
 *   0x14167408d sub_141620270
 *   0x1416740e9 sub_1413c5580
 *   0x141674107 (indirect)
 *   0x14167411c sub_141621d70
 *   0x14167412f class_142027670::class_142027670
 *   0x141674179 sub_141678150
 *   0x141674184 sub_14164b510
 *   0x1416741a1 sub_141577e30
 *   0x1416741eb sub_141622590
 *   0x141674204 sub_141622880
 *   0x141674236 sub_141650600
 *   0x14167423d sub_141650390
 *   0x141674259 (indirect)
 *   0x141674274 sub_141650600
 *   0x14167427b sub_141650390
 * structure: 70 ifs, 0 switches, 13 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x1420555d0 g_1420555d0 stored
 *   0x142055e38 g_142055e38 stored
 *   0x142056088 g_142056088 addr|stored
 *   0x1420560d8 g_1420560d8 addr|stored
 *   0x142056128 g_142056128 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141673900(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141673900_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_1) == 4, "");

struct s_141673900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141673900_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_0) == 40, "");

struct s_141673900_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_3) == 4, "");

struct s_141673900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_32) == 64, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141673900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_33) == 28, "");

struct s_141673900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_34) == 16, "");

struct s_141679050_3; /* likely: accessed elsewhere (types.h) */

struct s_141679050_2; /* likely: accessed elsewhere (types.h) */

struct s_141673900_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_35) == 16, "");

struct s_141673900_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_36) == 16, "");

struct s_141673900_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_37) == 32, "");

struct s_141673900_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_38) == 16, "");

struct s_141673900_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_39) == 32, "");

struct s_141673900_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_40) == 28, "");

struct s_141673900_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141673900_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_41) == 48, "");

struct s_141673900_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141673900_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_42) == 136, "");

struct class_142055e38; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_141673900_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_43) == 64, "");

struct s_141673900_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_44) == 56, "");

struct s_141673900_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_45) == 16, "");

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

struct s_141673900_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141673900_46) == 4, "");

// 0x141673900 sub_141673900 (2464 bytes)
// likely: that there is no result (heuristic)
void sub_141673900(struct s_141673900_0 *a1, struct s_141673900_1 *a2, uint32_t a3, struct s_141673900_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v4, v6, v10, v17, v26, v30, v33, v40, v47, v51, v58, v63, v65, v66, v80, v82, v85,
        v86;
    struct s_141673900_32 *v3, *v53, *v83;
    void *v5, *v20, *v24, *v27, *v28, *v41, *v45, *v57, *v60, *v67, *v78, *v81;
    uint64_t v7, v9, v14, v15, v16, v19, v22, v23, v25, v32, v35, v36, v37, v43, v44, v46, v48, v50, v54,
        v55, v56, v59, v61, v64, v69, v71, v72, v73, v77;
    int64_t v8, v31, v49;
    struct s_141673900_38 *v11;
    uint8_t v12;
    uint16_t v13;
    uint128_t v18;
    struct s_141673900_39 *v21;
    struct s_141673900_40 *v29;
    struct s_141673900_36 *v34;
    double v38, v39;
    struct s_141673900_37 *v42;
    struct s_141673900_34 *v52;
    struct s_141673900_35 *v62;
    struct s_141673900_44 *v68;
    struct s_141673900_45 *v70;
    struct s_141673900_42 *v74;
    struct class_142055e38 *v75;
    struct s_141673900_43 *v76;
    struct s_141673900_46 *v79;
    struct s_141673900_33 *v84;
    uint8_t local_f8[4];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint16_t local_c8;
    uint8_t local_c6;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[2]; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_2; // in the caller's frame: entry sp + 26

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_60 = 0;
    local_58 = 0;
    *(uint32_u *)local_f8 = 0;
    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a4->f0x0_32 & 0x1f;
        if (v2 > 11 || v2 - 5 < 3) {
            sub_141622590(&local_60, a4);
        } else if (*(uint8_t *)sub_141625540(a4, shadow_2, local_f8) == 0) goto L_141673977;
        v1 = *(uint32_u *)local_f8;
    }
    if (a3 >= 2) {
        if (*(uint8_t *)sub_141625540((void *)a4 + 32, shadow_2, local_f8) == 0) goto L_141673977;
        v1 = *(uint32_u *)local_f8;
    }
    v3 = (struct s_141673900_32 *)a1->f0x10_64;
    v4 = local_60;
    v5 = (void *)v3->f0x38_64;
    local_68 = (uint64_t)v5;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    v6 = v4 & 0x1f;
    if (v6 == 0 || (v6 - 12 <= 3 && local_50 == 0)) {
        v7 = a1->f0x20_64;
        local_f0 = 0;
        local_e8 = 0;
        local_e0 = 0;
        local_d8 = (uint64_t)v5;
        if (((uint8_t)v1 & 0x10) == 0) {
            local_90 = (uint64_t)v3;
            local_98 = (uint64_t)&g_1420560d8;
            local_88 = (uint64_t)&local_f0;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v9 = 0;
                v10 = 0;
                v11 = (struct s_141673900_38 *)&g_1420560d8;
                for (;;) {
                    ((fn_t)v11->f0x8_64)(&local_98, v10, (v9 << 5) + a1->f0x18_64) /* likely */;
                    v9 = v10 + 1;
                    if (v9 >= v7) break;
                    v10 = v9;
                    v11 = (struct s_141673900_38 *)local_98;
                }
                v1 = *(uint32_u *)local_f8;
                v8 = local_e8;
            }
            *(uint8_t *)shadow_2 = (uint8_t)(v1 >> 1) & 1;
            v12 = (uint8_t)(v1 >> 10) & 1;
            *(uint8_t *)&shadow_2[1] = (uint8_t)v1 & 1;
            v13 = *(uint16_u *)shadow_2;
            shadow_2_2 = v12;
            local_c6 = v12;
            local_c8 = v13;
            sub_141670ca0(&local_f0, 0, v8, &local_c8);
            v14 = local_e8;
            if ((*(uint8_t *)local_f8 & 4) != 0) {
                if (v14 >= 2) {
                    v15 = 1;
                    v16 = 1;
                    do {
                        if ((uint32_t)sub_1415620c0(shadow_2, ((uint64_t)(uint32_t)(v16 - 1) << 4) + local_f0, (v15 << 4) + local_f0) != 0) goto continue_141673f96;
                        v17 = a2->f0x0_32;
                        if ((uint8_t)(v17 & 0x1f) >= 10) {
                            if (((uint8_t)(v17 >> 9) & 1) == 0) {
                                sub_141650390(a2);
                            } else {
                                sub_141650600(a2);
                            }
                        }
                        a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                        a2->f0x0_32 = a2->f0x0_32 | 0xc;
                        *(uint64_u *)local_b8 = 0;
                        v18 = *(uint128_u *)local_b8;
                        local_98 = (uint64_t)&g_1420088c8;
                        *(uint128_u *)((void *)a2 + 16) = v18;
                        sub_141675a20(&local_f0);
                        sub_14154ec20(&local_80);
                        goto L_b137;
                    continue_141673f96:
                        v14 = local_e8;
                        v15 = (uint32_t)v16 + 1;
                        v16 = v15;
                    } while (v16 < v14);
                }
            }
            if (v14 == 0) {
                v19 = 0;
                v20 = (void *)local_80;
            } else {
                v21 = (struct s_141673900_39 *)shadow_0;
                v19 = 0;
                v22 = 0;
                v23 = 0;
                for (;;) {
                    v24 = (void *)(((uint64_t)*(uint32_u *)(local_f0 + v22 + 8) << 5) + v21->f0x18_64);
                    sub_141577e30(&local_80, v5, v19 + 1);
                    v20 = (void *)local_80;
                    v19 = local_78;
                    v25 = (uint64_t)v20 - 32 + (v19 << 5);
                    if (v25 != 0) {
                        *(uint32_u *)v25 = *(uint32_u *)v24;
                        *(uint64_u *)(v25 + 8) = *(uint64_u *)(v24 + 8);
                        *(uint128_u *)(v25 + 16) = *(uint128_u *)(v24 + 16);
                        v26 = *(uint32_u *)v24;
                        if ((uint8_t)(v26 & 0x1f) >= 10) {
                            if (((uint8_t)(v26 >> 9) & 1) == 0) {
                                sub_141620270(v24);
                            } else {
                                sub_1416202b0(v24);
                            }
                        }
                    }
                    v14 = local_e8;
                    v23 = v23 + 1;
                    if (v23 >= v14) break;
                    v5 = (void *)local_68;
                    v22 = v22 + 16;
                }
                a2 = (struct s_141673900_1 *)shadow_1;
            }
            v27 = (void *)local_f0;
            local_98 = (uint64_t)&g_1420088c8;
            if (v14 != 0) {
                v28 = v27 - 16 + (v14 << 4);
                do {
                    v29 = *(ptr_u *)v28;
                    v30 = v29->f0x18_32;
                    v29->f0x18_32 = v30 - 1;
                    if (v30 == 1) {
                        sub_1413c5580(v29);
                    }
                    v28 = v28 - 16;
                    v14 = v14 - 1;
                } while (v14 != 0);
                v27 = (void *)local_f0;
            }
        } else {
            local_90 = (uint64_t)&local_f0;
            local_98 = (uint64_t)&g_142056088;
            if (v7 == 0) {
                v31 = 0;
            } else {
                v32 = 0;
                v33 = 0;
                v34 = (struct s_141673900_36 *)&g_142056088;
                for (;;) {
                    ((fn_t)v34->f0x8_64)(&local_98, v33, (v32 << 5) + a1->f0x18_64) /* likely */;
                    v32 = v33 + 1;
                    if (v32 >= v7) break;
                    v33 = v32;
                    v34 = (struct s_141673900_36 *)local_98;
                }
                v1 = *(uint32_u *)local_f8;
                v31 = local_e8;
            }
            sub_1416708c0(&local_f0, 0, v31, (uint8_t)(v1 >> 1) & 1);
            v27 = (void *)local_f0;
            v35 = local_e8;
            if ((*(uint8_t *)local_f8 & 4) != 0) {
                if (v35 >= 2) {
                    v36 = 1;
                    v37 = 1;
                    do {
                        v38 = *(double_u *)(v27 + ((uint64_t)(uint32_t)(v36 - 1) << 4));
                        v39 = *(double_u *)(v27 + (v37 << 4));
                        if (f64_unordered(v38, v39) || f64_lessgreater(v38, v39)) goto continue_141673d7d;
                        v40 = a2->f0x0_32;
                        if ((uint8_t)(v40 & 0x1f) >= 10) {
                            if (((uint8_t)(v40 >> 9) & 1) == 0) {
                                sub_141650390(a2);
                            } else {
                                sub_141650600(a2);
                            }
                            v27 = (void *)local_f0;
                        }
                        a2->f0x0_32 = a2->f0x0_32 & 0xffffffe2;
                        a2->f0x0_32 = a2->f0x0_32 | 2;
                        local_98 = (uint64_t)&g_1420088c8;
                        *(uint32_u *)local_b8 = 0;
                        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_b8;
                        v41 = *(ptr_u *)&g_14251f348;
                        VCALL(v41, 12)(v41, v27) /* likely */;
                        sub_14154ec20(&local_80);
                        goto L_b137;
                    continue_141673d7d:
                        v36 = (uint32_t)v36 + 1;
                        v37 = v36;
                    } while (v37 < v35);
                }
            }
            if (v35 == 0) {
                v20 = (void *)local_80;
                local_98 = (uint64_t)&g_1420088c8;
                v19 = 0;
            } else {
                v42 = (struct s_141673900_37 *)shadow_0;
                v43 = 0;
                v19 = 0;
                v44 = 0;
                for (;;) {
                    v45 = (void *)(((uint64_t)*(uint32_u *)(v27 + v43 + 8) << 5) + v42->f0x18_64);
                    sub_141577e30(&local_80, v5, v19 + 1);
                    v20 = (void *)local_80;
                    v19 = local_78;
                    v46 = (uint64_t)v20 - 32 + (v19 << 5);
                    if (v46 != 0) {
                        *(uint32_u *)v46 = *(uint32_u *)v45;
                        *(uint64_u *)(v46 + 8) = *(uint64_u *)(v45 + 8);
                        *(uint128_u *)(v46 + 16) = *(uint128_u *)(v45 + 16);
                        v47 = *(uint32_u *)v45;
                        if ((uint8_t)(v47 & 0x1f) >= 10) {
                            if (((uint8_t)(v47 >> 9) & 1) == 0) {
                                sub_141620270(v45);
                            } else {
                                sub_1416202b0(v45);
                            }
                        }
                    }
                    v27 = (void *)local_f0;
                    v44 = v44 + 1;
                    if (v44 >= local_e8) break;
                    v43 = v43 + 16;
                    v5 = (void *)local_68;
                }
                a2 = (struct s_141673900_1 *)shadow_1;
                local_98 = (uint64_t)&g_1420088c8;
            }
        }
    } else {
        v48 = a1->f0x20_64;
        local_f0 = 0;
        local_e8 = 0;
        local_e0 = 0;
        local_d8 = (uint64_t)v5;
        local_98 = (uint64_t)&g_142056128;
        local_90 = (uint64_t)&local_f0;
        if (v48 == 0) {
            v49 = 0;
        } else {
            v50 = 0;
            v51 = 0;
            v52 = (struct s_141673900_34 *)&g_142056128;
            for (;;) {
                ((fn_t)v52->f0x8_64)(&local_98, v51, (v50 << 5) + a1->f0x18_64, v52) /* likely */;
                v50 = v51 + 1;
                if (v50 >= v48) break;
                v51 = v50;
                v52 = (struct s_141673900_34 *)local_98;
            }
            v49 = local_e8;
        }
        v53 = (struct s_141673900_32 *)a1->f0x10_64;
        *(ptr_u *)local_b8 = v53;
        *(ptr_u *)&local_b8[8] = &local_60;
        *(uint128_u *)local_b8 = *(uint128_u *)local_b8;
        sub_1416705d0(&local_f0, 0, v49, local_b8);
        v54 = local_e8;
        if ((*(uint8_t *)local_f8 & 4) != 0) {
            if (v54 >= 2) {
                v55 = 1;
                v56 = 1;
                do {
                    v57 = (void *)local_f0;
                    if ((uint32_t)sub_141679050(v53, &local_60, *(uint64_u *)(v57 + ((uint64_t)(uint32_t)(v55 - 1) << 3)), *(uint64_u *)(v57 + (v56 << 3))) != 0) goto continue_141673b40;
                    v58 = a2->f0x0_32;
                    if ((uint8_t)(v58 & 0x1f) >= 10) {
                        if (((uint8_t)(v58 >> 9) & 1) == 0) {
                            sub_141650390(a2);
                        } else {
                            sub_141650600(a2);
                        }
                    }
                    a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                    a2->f0x0_32 = a2->f0x0_32 | 0xc;
                    v59 = local_f0;
                    local_98 = (uint64_t)&g_1420088c8;
                    *(uint64_u *)local_b8 = 0;
                    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_b8;
                    v60 = *(ptr_u *)&g_14251f348;
                    VCALL(v60, 12)(v60, v59) /* likely */;
                    sub_14154ec20(&local_80);
                    goto L_b137;
                continue_141673b40:
                    v54 = local_e8;
                    v55 = (uint32_t)v55 + 1;
                    v56 = v55;
                } while (v56 < v54);
            }
        }
        if (v54 == 0) {
            v19 = 0;
            v20 = (void *)local_80;
        } else {
            v61 = 0;
            v19 = 0;
            for (;;) {
                v62 = *(ptr_u *)(local_f0 + (v61 << 3));
                *(uint32_u *)local_b8 = v62->f0x0_32;
                *(uint64_u *)&local_b8[8] = v62->f0x8_64;
                local_a8 = *(uint128_u *)((void *)v62 + 16);
                v63 = v62->f0x0_32;
                if ((uint8_t)(v63 & 0x1f) >= 10) {
                    if (((uint8_t)(v63 >> 9) & 1) == 0) {
                        sub_141620270(v62);
                    } else {
                        sub_1416202b0(v62);
                    }
                }
                sub_141577e30(&local_80, v5, v19 + 1);
                v20 = (void *)local_80;
                v19 = local_78;
                v64 = (uint64_t)v20 - 32 + (v19 << 5);
                if (v64 == 0) {
                    v65 = *(uint32_u *)local_b8;
                } else {
                    *(uint32_u *)v64 = *(uint32_u *)local_b8;
                    *(uint64_u *)(v64 + 8) = *(uint64_u *)&local_b8[8];
                    *(uint128_u *)(v64 + 16) = local_a8;
                    v66 = *(uint32_u *)local_b8;
                    if ((uint8_t)(v66 & 0x1f) < 10) {
                        v65 = v66;
                    } else if (((uint8_t)(v66 >> 9) & 1) == 0) {
                        sub_141620270(local_b8);
                        v65 = *(uint32_u *)local_b8;
                    } else {
                        sub_1416202b0(local_b8);
                        v65 = *(uint32_u *)local_b8;
                    }
                }
                if ((uint8_t)(v65 & 0x1f) >= 10) {
                    if (((uint8_t)(v65 >> 9) & 1) == 0) {
                        sub_141650390(local_b8);
                    } else {
                        sub_141650600(local_b8);
                    }
                }
                v61 = v61 + 1;
                if (v61 >= local_e8) break;
                v5 = (void *)local_68;
            }
        }
        local_98 = (uint64_t)&g_1420088c8;
        v27 = (void *)local_f0;
    }
    v67 = *(ptr_u *)&g_14251f348;
    VCALL(v67, 12)(v67, v27) /* likely */;
    if ((*(uint8_t *)local_f8 & 8) == 0) {
        v68 = (struct s_141673900_44 *)shadow_0;
        v69 = v68->f0x20_64;
        sub_141577e30((void *)v68 + 24, v68->f0x30_64, v19);
        if (v19 > v69) {
            v70 = (struct s_141673900_45 *)((v69 << 5) + v68->f0x18_64);
            if (v19 != v69) {
                v71 = v19 - v69;
                do {
                    if (v70 != NULL) {
                        v70->f0x0_32 = 0;
                        v70->f0x8_64 = 0;
                    }
                    v70 = (void *)v70 + 32;
                    v71 = v71 - 1;
                } while (v71 != 0);
            }
        }
        if (v68->f0x20_64 != 0) {
            v72 = 0;
            v73 = 0;
            do {
                sub_141622590(v68->f0x18_64 + v72, v20 + v72);
                v73 = v73 + 1;
                v72 = v72 + 32;
            } while (v73 < v68->f0x20_64);
        }
        sub_141622880(a2, a5);
    } else {
        v74 = *(ptr_u *)(a5 + 40);
        v75 = (struct class_142055e38 *)sub_141621d70(v74);
        if (v75 != NULL) {
            class_142027670__ctor((struct class_142027670 *)v75, v74);
            v75->vt = (void *)&g_142055e38;
            v76 = (struct s_141673900_43 *)v74->f0x80_64;
            v77 = v76->f0x38_64;
            v75->f0x50_64 = (uint64_t)v76;
            v75->f0x40_64 = (uint64_t)&g_1420555d0;
            v75->f0x48_8 = 0;
            v75->f0x58_64 = 0;
            v75->f0x60_64 = 0;
            v75->f0x68_64 = 0;
            v75->f0x70_64 = v77;
        }
        sub_141678150((void *)v75 + 64, &local_80);
        sub_14164b510(a2, v75);
    }
    if (v19 == 0) {
        v78 = *(ptr_u *)&g_14251f348;
        VCALL(v78, 12)(v78, v20) /* likely */;
    } else {
        v79 = v20 - 32 + (v19 << 5);
        do {
            v80 = v79->f0x0_32;
            if ((uint8_t)(v80 & 0x1f) < 10) goto continue_b135;
            if (((uint8_t)(v80 >> 9) & 1) == 0) {
                sub_141650390(v79);
            } else {
                sub_141650600(v79);
            }
        continue_b135:
            v79 = (void *)v79 - 32;
            v19 = v19 - 1;
        } while (v19 != 0);
        v81 = *(ptr_u *)&g_14251f348;
        VCALL(v81, 12)(v81, v20) /* likely */;
    }
L_b137:
    v82 = local_60;
    if ((uint8_t)(v82 & 0x1f) >= 10) {
        if (((uint8_t)(v82 >> 9) & 1) == 0) {
            sub_141650390(&local_60);
        } else {
            sub_141650600(&local_60);
        }
    }
    return;
L_141673977:
    v83 = (struct s_141673900_32 *)a1->f0x10_64;
    sub_14165b0e0(v83, sub_141613380(local_b8, 1034, v83));
    v84 = *(ptr_u *)&local_b8[8];
    v85 = v84->f0x18_32;
    v84->f0x18_32 = v85 - 1;
    if (v85 == 1) {
        sub_1413c5580(v84);
    }
    v86 = local_60;
    if ((uint8_t)(v86 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v86 >> 9) & 1) == 0) {
        sub_141650390(&local_60);
        return;
    }
    sub_141650600(&local_60);
    return;
}
