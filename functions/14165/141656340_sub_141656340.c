/* sub_141656340 @ 0x141656340
 * 1377 bytes, 86 blocks, 370 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165637b sub_141613380
 *   0x14165638d sub_14165ad40
 *   0x14165639c sub_1413c5580
 *   0x1416563e0 sub_14163b970
 *   0x1416563f9 sub_141613380
 *   0x14165640b sub_14165ad40
 *   0x14165641a sub_1413c5580
 *   0x141656455 (indirect)
 *   0x141656467 (indirect)
 *   0x14165647a sub_141613380
 *   0x141656492 sub_141622590
 *   0x1416564dd sub_141622590
 *   0x1416564f4 sub_141622590
 *   0x14165650b sub_141656e70
 *   0x141656522 sub_14157ac90
 *   0x141656582 sub_1413c5580
 *   0x1416565aa sub_141613380
 *   0x1416565bc sub_14165ad40
 *   0x1416565cf sub_1413c5580
 *   0x1416565e7 sub_1416410f0
 *   0x1416565f6 sub_1416411b0
 *   0x141656622 sub_141613380
 *   0x141656634 sub_14165ad40
 *   0x141656643 sub_1413c5580
 *   0x141656676 (indirect)
 *   0x141656695 sub_141650390
 *   0x14165669f sub_141640f40
 *   0x14165674e sub_141633190
 *   0x14165677a (indirect)
 *   0x141656783 sub_141650390
 *   0x1416567bf (indirect)
 *   0x1416567de sub_141650390
 *   0x141656807 (indirect)
 *   0x141656810 sub_141650390
 *   0x14165683c (indirect)
 *   0x14165684b sub_141650390
 *   0x141656864 sub_141613380
 *   0x141656879 sub_141650390
 * structure: 39 ifs, 1 switches, 0 loops, 18 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 addr|arg
 *   0x142025710 g_142025710 addr
 *   0x142026858 g_142026858 addr|arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141656340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14163b970_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141656340_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_0) == 4, "");

struct s_141656340_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[124];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_2) == 177, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141656340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_32) == 28, "");

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_141656340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_33) == 28, "");

struct s_141656340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_34) == 184, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141656340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_35) == 28, "");

struct s_141656340_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_36) == 28, "");

struct s_141656340_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_37) == 28, "");

struct s_141656340_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1416410f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_38) == 48, "");

struct s_1416410f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141656340_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_39) == 28, "");

struct s_141656340_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141656340_41 * */
    uint64_t f0x18_64; /* struct s_141656340_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_40) == 32, "");

struct s_141656340_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656340_41) == 36, "");

// 0x141656340 sub_141656340 (1377 bytes)
// likely: the result (heuristic)
void *sub_141656340(struct s_141656340_0 *a1, void *a2, struct s_141656340_2 *a3, void *a4, uint64_t a5)
{
    uint8_t v1, v9, v34;
    void *v2, *v8, *v10, *v12, *v27, *v30, *v32, *v35, *v37, *v39, *v41, *v42, *v44, *v48, *v50, *v54,
        *v56;
    struct s_141613380_0 *v3;
    struct s_14165ad40_2 *v4;
    uint32_t v5, v6, v7, v11, v17, v19, v21, v23, v24, v28, v29, v31, v33, v36, v38, v40, v43, v46, v47,
        v49, v52, v53, v55, v58;
    uint64_t v13, v15, v25;
    struct s_141656340_35 *v14;
    struct s_141656340_36 *v16;
    struct s_141656340_37 *v18;
    struct s_141656340_38 *v20;
    struct s_141656340_40 *v22;
    struct s_141656340_41 *v26;
    struct s_141656340_39 *v45;
    struct s_141656340_33 *v51;
    struct s_141656340_32 *v57;
    uint32_t local_98;
    uint8_t local_90[24];
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint32_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if ((a1->f0x0_8 & 1) == 0 || (int32_t)a3->f0x30_32 > 0) {
        v1 = *(uint32_u *)a4 & 0x1f;
        local_78 = 0;
        local_70 = 0;
        if (v1 == 13 || (int32_t)((a1->f0x0_32 & 0xffffffe0) << 22) > 1342177280) {
            sub_141622590(&local_78, a4);
        } else {
            v2 = (void *)sub_14163b970(a1, a3);
            if (v2 == NULL) {
                v3 = (struct s_141613380_0 *)sub_141613380(&local_98, 1014, a3);
                v4 = (struct s_14165ad40_2 *)&g_142025710;
                goto L_b9;
            }
            if ((uint8_t)VCALL(v2, 12)(v2, a4, &local_78) /* likely */ == 0) {
                v3 = (struct s_141613380_0 *)sub_141613380(&local_98, 1034, a3);
                v4 = (struct s_14165ad40_2 *)&g_142025580;
                goto L_b9;
            }
        }
        v5 = a1->f0x0_32;
        v6 = (int32_t)(v5 << 5) >> 15;
        v7 = ((int32_t)(v5 << 22) >> 27) - 1;
        if (v7 <= 13) {
            switch ((int64_t)(int32_t)v7) {
            case 0:
                sub_141622590(((uint64_t)v6 << 5) + *(uint64_u *)(a5 + 176), &local_78);
                *(uint8_t *)a2 = 1;
                goto L_b12;
            case 1:
                sub_141622590(v6 + a5, &local_78);
                *(uint8_t *)a2 = 1;
                goto L_b12;
            case 2:
                sub_141656e70(v6 + a5, &local_78);
                *(uint8_t *)a2 = 1;
                goto L_b12;
            case 3:
                sub_14157ac90(v6 + a5, *(uint64_u *)local_68);
                *(uint8_t *)a2 = 1;
                goto L_b12;
            case 4:
                v8 = (void *)a5;
                v9 = *(uint8_t *)local_68;
                *(uint8_t *)a2 = 1;
                *(uint8_t *)(v8 + v6) = v9;
                goto L_b12;
            case 5: case 6:
                v10 = (void *)a5;
                v11 = *(uint32_u *)local_68;
                *(uint8_t *)a2 = 1;
                *(uint32_u *)(v10 + v6) = v11;
                goto L_b12;
            case 7:
                v12 = (void *)a5;
                v13 = *(uint64_u *)local_68;
                *(uint8_t *)a2 = 1;
                *(uint64_u *)(v12 + v6) = v13;
                goto L_b12;
            case 8:
                v14 = *(ptr_u *)local_68;
                v15 = v6 + a5;
                v16 = *(ptr_u *)v15;
                if (v16 != NULL) {
                    v17 = v16->f0x18_32;
                    v16->f0x18_32 = v17 - 1;
                    if (v17 == 1) {
                        sub_1413c5580(v16);
                    }
                }
                *(ptr_u *)v15 = v14;
                if (v14 != NULL) {
                    v14->f0x18_32 = v14->f0x18_32 + 1;
                    *(uint8_t *)a2 = 1;
                    goto L_b12;
                }
                break;
            case 9: case 11:
                sub_14165ad40(a3, sub_141613380(&local_98, 1074, a3), &g_142026858);
                v18 = *(ptr_u *)local_90;
                v19 = v18->f0x18_32;
                v18->f0x18_32 = v19 - 1;
                if (v19 == 1) {
                    sub_1413c5580(v18);
                    *(uint8_t *)a2 = 1;
                    goto L_b12;
                }
                break;
            case 10:
                v3 = (struct s_141613380_0 *)sub_141613380(&local_98, 1037, a3);
                v4 = (struct s_14165ad40_2 *)&g_142026858;
                goto L_b9;
            case 12: case 13:
                v20 = (struct s_141656340_38 *)a5;
                sub_1416411b0(sub_1416410f0(v20->f0x28_64), &local_58, v6 + 1);
                v21 = local_58 & 0x1f;
                if (v21 > 11 || v21 - 5 < 3) {
                    v22 = (struct s_141656340_40 *)sub_141640f40();
                    local_98 = v22->f0x0_32;
                    *(uint64_u *)local_90 = v22->f0x8_64;
                    *(uint128_u *)&local_90[8] = *(uint128_u *)&v22->f0x10_64;
                    v23 = v22->f0x0_32;
                    v24 = v23 & 0x1f;
                    if (v24 >= 10) {
                        if (((uint8_t)(v23 >> 9) & 1) == 0) {
                            if (v24 == 10) {
                                v25 = v22->f0x10_64 + 24;
                                *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
                            } else if (v24 >= 11) {
                                if (v24 < 16) {
                                    v26 = (struct s_141656340_41 *)v22->f0x10_64;
                                } else {
                                    if (v24 > 17) goto L_14165670b;
                                    v26 = (struct s_141656340_41 *)v22->f0x18_64;
                                }
                                if (v26 != NULL) {
                                    v26->f0x20_32 = (v26->f0x20_32 + 1) & 0x8fbfffff;
                                }
                            }
                        } else {
                            v27 = (void *)v22->f0x8_64;
                            *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
                        }
                    }
                L_14165670b:
                    v28 = (v20->f0x20_32 + 1) & 0x8fbfffff;
                    local_38 = 12;
                    v20->f0x20_32 = v28;
                    local_30 = 0;
                    local_28 = (uint64_t)v20;
                    sub_141633190(a3, &local_58, &local_38, &local_98, 1, &local_78, 0) /* likely */;
                    v29 = local_38;
                    if ((uint8_t)(v29 & 0x1f) >= 10) {
                        if (((uint8_t)(v29 >> 9) & 1) == 0) {
                            sub_141650390(&local_38);
                        } else {
                            v30 = (void *)local_30;
                            v31 = *(uint32_u *)v30;
                            *(uint32_u *)v30 = v31 - 1;
                            if (v31 == 1) {
                                v32 = *(ptr_u *)&g_14251f348;
                                VCALL(v32, 12)(v32, v30) /* likely */;
                            }
                        }
                    }
                    v33 = local_98;
                    v34 = v33 & 0x1f;
                    if (a3->f0xb0_8 == 0) {
                        if (v34 >= 10) {
                            if (((uint8_t)(v33 >> 9) & 1) == 0) {
                                sub_141650390(&local_98);
                            } else {
                                v35 = *(ptr_u *)local_90;
                                v36 = *(uint32_u *)v35;
                                *(uint32_u *)v35 = v36 - 1;
                                if (v36 == 1) {
                                    v37 = *(ptr_u *)&g_14251f348;
                                    VCALL(v37, 12)(v37, v35) /* likely */;
                                }
                            }
                        }
                        v38 = local_58;
                        if ((uint8_t)(v38 & 0x1f) < 10) break;
                        if (((uint8_t)(v38 >> 9) & 1) == 0) {
                            sub_141650390(&local_58);
                            break;
                        }
                        v39 = *(ptr_u *)local_50;
                        v40 = *(uint32_u *)v39;
                        *(uint32_u *)v39 = v40 - 1;
                        if (v40 != 1) break;
                        v41 = *(ptr_u *)&g_14251f348;
                        VCALL(v41, 12)(v41, v39) /* likely */;
                        *(uint8_t *)a2 = 1;
                        goto L_b12;
                    }
                    *(uint8_t *)a2 = 0;
                    if (v34 >= 10) {
                        if (((uint8_t)(v33 >> 9) & 1) == 0) {
                            sub_141650390(&local_98);
                        } else {
                            v42 = *(ptr_u *)local_90;
                            v43 = *(uint32_u *)v42;
                            *(uint32_u *)v42 = v43 - 1;
                            if (v43 == 1) {
                                v44 = *(ptr_u *)&g_14251f348;
                                VCALL(v44, 12)(v44, v42) /* likely */;
                            }
                            local_98 = local_98 & 0xfffffde0;
                            *(uint128_u *)local_90 = 0;
                            *(uint64_u *)&local_90[16] = 0;
                        }
                    }
                } else {
                    sub_14165ad40(a3, sub_141613380(&local_98, 1006, a3), &g_142025580);
                    v45 = *(ptr_u *)local_90;
                    v46 = v45->f0x18_32;
                    v45->f0x18_32 = v46 - 1;
                    if (v46 == 1) {
                        sub_1413c5580(v45);
                    }
                    *(uint8_t *)a2 = 0;
                }
                v47 = local_58;
                if ((uint8_t)(v47 & 0x1f) < 10) goto L_b12;
                if (((uint8_t)(v47 >> 9) & 1) == 0) {
                    sub_141650390(&local_58);
                    goto L_b12;
                }
                v48 = *(ptr_u *)local_50;
                v49 = *(uint32_u *)v48;
                *(uint32_u *)v48 = v49 - 1;
                if (v49 == 1) {
                    v50 = *(ptr_u *)&g_14251f348;
                    VCALL(v50, 12)(v50, v48) /* likely */;
                }
                local_58 = local_58 & 0xfffffde0;
                *(uint128_u *)local_50 = 0;
                local_40 = 0;
                goto L_b12;
            default:
                __unreachable();
            }
            *(uint8_t *)a2 = 1;
            goto L_b12;
        L_b9:
            sub_14165ad40(a3, v3, v4);
            v51 = *(ptr_u *)local_90;
            v52 = v51->f0x18_32;
            v51->f0x18_32 = v52 - 1;
            if (v52 == 1) {
                sub_1413c5580(v51);
            }
        }
        *(uint8_t *)a2 = 0;
    L_b12:
        v53 = local_78;
        if ((uint8_t)(v53 & 0x1f) < 10) {
            return a2;
        }
        if (((uint8_t)(v53 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            v54 = (void *)local_70;
            v55 = *(uint32_u *)v54;
            *(uint32_u *)v54 = v55 - 1;
            if (v55 == 1) {
                v56 = *(ptr_u *)&g_14251f348;
                VCALL(v56, 12)(v56, v54) /* likely */;
            }
        }
    } else {
        sub_14165ad40(a3, sub_141613380(&local_98, 1074, a3), &g_142026858);
        v57 = *(ptr_u *)local_90;
        v58 = v57->f0x18_32;
        v57->f0x18_32 = v58 - 1;
        if (v58 == 1) {
            sub_1413c5580(v57);
        }
        *(uint8_t *)a2 = 0;
    }
    return a2;
}
