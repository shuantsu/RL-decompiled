/* sub_141655de0 @ 0x141655de0
 * 1315 bytes, 85 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141655e1b sub_141613380
 *   0x141655e2d sub_14165ad40
 *   0x141655e3c sub_1413c5580
 *   0x141655e80 sub_14163b970
 *   0x141655e99 sub_141613380
 *   0x141655eab sub_14165ad40
 *   0x141655eba sub_1413c5580
 *   0x141655ef5 (indirect)
 *   0x141655f07 (indirect)
 *   0x141655f1a sub_141613380
 *   0x141655f32 sub_141622590
 *   0x141655f80 sub_141622590
 *   0x141655f9b sub_141622590
 *   0x141655fb6 sub_141656e70
 *   0x141655fd1 sub_14157ac90
 *   0x14165603f sub_1413c5580
 *   0x141656067 sub_141613380
 *   0x14165608b sub_1416413a0
 *   0x141656093 sub_1416410f0
 *   0x1416560a3 sub_1416411b0
 *   0x1416560cf sub_141613380
 *   0x1416560e1 sub_14165ad40
 *   0x1416560f0 sub_1413c5580
 *   0x141656123 (indirect)
 *   0x141656142 sub_141650390
 *   0x14165614c sub_141640f40
 *   0x1416561dc sub_141633190
 *   0x141656218 (indirect)
 *   0x141656237 sub_141650390
 *   0x141656260 (indirect)
 *   0x141656269 sub_141650390
 *   0x141656295 (indirect)
 *   0x1416562a4 sub_141650390
 *   0x1416562db sub_141650390
 * structure: 38 ifs, 1 switches, 0 loops, 20 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 addr|arg
 *   0x142025710 g_142025710 addr
 *   0x142026858 g_142026858 addr|arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141655de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14163b970_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141655de0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141655de0_0) == 4, "");

struct s_141655de0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[124];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_2) == 177, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141655de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_32) == 28, "");

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_141655de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_33) == 28, "");

struct s_141655de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141655de0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_34) == 24, "");

struct s_141655de0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_35) == 184, "");

struct s_141655de0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_36) == 24, "");

struct s_141655de0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_37) == 24, "");

struct s_141655de0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_38) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141655de0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_39) == 24, "");

struct s_141655de0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_40) == 24, "");

struct s_141655de0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_41) == 24, "");

struct s_141655de0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_42) == 24, "");

struct s_141655de0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_43) == 28, "");

struct s_141655de0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_44) == 28, "");

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416413a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416410f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141655de0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_45) == 28, "");

struct s_141655de0_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141655de0_47 * */
    uint64_t f0x18_64; /* struct s_141655de0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_46) == 32, "");

struct s_141655de0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655de0_47) == 36, "");

// 0x141655de0 sub_141655de0 (1315 bytes)
// likely: the result (heuristic)
void *sub_141655de0(struct s_141655de0_0 *a1, void *a2, struct s_141655de0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1, v28;
    void *v2, *v26, *v29, *v31, *v33, *v35, *v36, *v38, *v42, *v44, *v48, *v50;
    struct s_141613380_0 *v3;
    struct s_14165ad40_2 *v4;
    uint32_t v5, v6, v7, v15, v17, v20, v22, v23, v27, v30, v32, v34, v37, v40, v41, v43, v46, v47, v49,
        v52;
    struct s_141655de0_39 *v8;
    struct s_141655de0_40 *v9;
    struct s_141655de0_41 *v10;
    uint64_t v11, v13, v16, v24;
    struct s_141655de0_43 *v12;
    struct s_141655de0_44 *v14;
    struct s_1416411b0_0 *v18;
    struct s_1416413a0_1 *v19;
    struct s_141655de0_46 *v21;
    struct s_141655de0_47 *v25;
    struct s_141655de0_45 *v39;
    struct s_141655de0_33 *v45;
    struct s_141655de0_32 *v51;
    uint32_t local_78;
    uint8_t local_70[24];
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;

    if ((a1->f0x0_8 & 1) == 0 || (int32_t)a3->f0x30_32 > 0) {
        v1 = *(uint32_u *)a4 & 0x1f;
        local_58 = 0;
        local_50 = 0;
        if (v1 == 13 || (int32_t)((a1->f0x0_32 & 0xffffffe0) << 22) > 1342177280) {
            sub_141622590(&local_58, a4);
        } else {
            v2 = (void *)sub_14163b970(a1, a3);
            if (v2 == NULL) {
                v3 = (struct s_141613380_0 *)sub_141613380(&local_78, 1014, a3);
                v4 = (struct s_14165ad40_2 *)&g_142025710;
                goto L_b9;
            }
            if ((uint8_t)VCALL(v2, 12)(v2, a4, &local_58) /* likely */ == 0) {
                v3 = (struct s_141613380_0 *)sub_141613380(&local_78, 1034, a3);
                v4 = (struct s_14165ad40_2 *)&g_142025580;
                goto L_b9;
            }
        }
        v5 = a1->f0x0_32;
        v6 = (int32_t)(v5 << 5) >> 15;
        v7 = ((int32_t)(v5 << 22) >> 27) - 1;
        if (v7 > 13) {
            *(uint8_t *)a2 = 0;
            goto L_b12;
        }
        switch ((int64_t)(int32_t)v7) {
        case 0:
            sub_141622590(((uint64_t)v6 << 5) + *(uint64_u *)(*(uint64_u *)(a5 + 16) + 176), &local_58);
            *(uint8_t *)a2 = 1;
            goto L_b12;
        case 1:
            sub_141622590(v6 + *(uint64_u *)(a5 + 16), &local_58);
            *(uint8_t *)a2 = 1;
            goto L_b12;
        case 2:
            sub_141656e70(v6 + *(uint64_u *)(a5 + 16), &local_58);
            *(uint8_t *)a2 = 1;
            goto L_b12;
        case 3:
            sub_14157ac90(v6 + *(uint64_u *)(a5 + 16), *(uint64_u *)local_48);
            *(uint8_t *)a2 = 1;
            goto L_b12;
        case 4:
            v8 = (struct s_141655de0_39 *)a5;
            *(uint8_t *)a2 = 1;
            *(uint8_t *)(v6 + v8->f0x10_64) = *(uint8_t *)local_48;
            goto L_b12;
        case 5: case 6:
            v9 = (struct s_141655de0_40 *)a5;
            *(uint8_t *)a2 = 1;
            *(uint32_u *)(v6 + v9->f0x10_64) = *(uint32_u *)local_48;
            goto L_b12;
        case 7:
            v10 = (struct s_141655de0_41 *)a5;
            v11 = *(uint64_u *)local_48;
            *(uint8_t *)a2 = 1;
            *(uint64_u *)(v6 + v10->f0x10_64) = v11;
            goto L_b12;
        case 8:
            v12 = *(ptr_u *)local_48;
            v13 = v6 + *(uint64_u *)(a5 + 16);
            v14 = *(ptr_u *)v13;
            if (v14 != NULL) {
                v15 = v14->f0x18_32;
                v14->f0x18_32 = v15 - 1;
                if (v15 == 1) {
                    sub_1413c5580(v14);
                }
            }
            *(ptr_u *)v13 = v12;
            if (v12 == NULL) {
                *(uint8_t *)a2 = 1;
                goto L_b12;
            }
            v12->f0x18_32 = v12->f0x18_32 + 1;
            *(uint8_t *)a2 = 1;
            goto L_b12;
        case 9: case 11:
            v16 = 1074;
            break;
        case 10:
            v17 = *(uint32_u *)a5 & 0x1f;
            if (v17 >= 5) {
                if (v17 != 10) {
                    v16 = 1037;
                    break;
                }
            }
            v16 = 1056;
            break;
        case 12: case 13:
            v18 = (struct s_1416411b0_0 *)a6;
            v19 = (struct s_1416413a0_1 *)a5;
            if (v18 == NULL) {
                v18 = (struct s_1416411b0_0 *)sub_1416410f0(sub_1416413a0(a3, v19));
            }
            sub_1416411b0(v18, &local_38, v6 + 1);
            v20 = local_38 & 0x1f;
            if (v20 > 11 || v20 - 5 < 3) {
                v21 = (struct s_141655de0_46 *)sub_141640f40();
                local_78 = v21->f0x0_32;
                *(uint64_u *)local_70 = v21->f0x8_64;
                *(uint128_u *)&local_70[8] = *(uint128_u *)&v21->f0x10_64;
                v22 = v21->f0x0_32;
                v23 = v22 & 0x1f;
                if (v23 >= 10) {
                    if (((uint8_t)(v22 >> 9) & 1) == 0) {
                        if (v23 == 10) {
                            v24 = v21->f0x10_64 + 24;
                            *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                        } else if (v23 >= 11) {
                            if (v23 < 16) {
                                v25 = (struct s_141655de0_47 *)v21->f0x10_64;
                            } else {
                                if (v23 > 17) goto L_1416561bc;
                                v25 = (struct s_141655de0_47 *)v21->f0x18_64;
                            }
                            if (v25 != NULL) {
                                v25->f0x20_32 = (v25->f0x20_32 + 1) & 0x8fbfffff;
                            }
                        }
                    } else {
                        v26 = (void *)v21->f0x8_64;
                        *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                    }
                }
            L_1416561bc:
                sub_141633190(a3, &local_38, v19, &local_78, 1, &local_58, 0) /* likely */;
                v27 = local_78;
                v28 = v27 & 0x1f;
                if (a3->f0xb0_8 == 0) {
                    if (v28 >= 10) {
                        if (((uint8_t)(v27 >> 9) & 1) == 0) {
                            sub_141650390(&local_78);
                        } else {
                            v29 = *(ptr_u *)local_70;
                            v30 = *(uint32_u *)v29;
                            *(uint32_u *)v29 = v30 - 1;
                            if (v30 == 1) {
                                v31 = *(ptr_u *)&g_14251f348;
                                VCALL(v31, 12)(v31, v29) /* likely */;
                            }
                        }
                    }
                    v32 = local_38;
                    if ((uint8_t)(v32 & 0x1f) < 10) {
                        *(uint8_t *)a2 = 1;
                        goto L_b12;
                    }
                    if (((uint8_t)(v32 >> 9) & 1) == 0) {
                        sub_141650390(&local_38);
                        *(uint8_t *)a2 = 1;
                        goto L_b12;
                    }
                    v33 = *(ptr_u *)local_30;
                    v34 = *(uint32_u *)v33;
                    *(uint32_u *)v33 = v34 - 1;
                    if (v34 != 1) {
                        *(uint8_t *)a2 = 1;
                        goto L_b12;
                    }
                    v35 = *(ptr_u *)&g_14251f348;
                    VCALL(v35, 12)(v35, v33) /* likely */;
                    *(uint8_t *)a2 = 1;
                    goto L_b12;
                }
                *(uint8_t *)a2 = 0;
                if (v28 >= 10) {
                    if (((uint8_t)(v27 >> 9) & 1) == 0) {
                        sub_141650390(&local_78);
                    } else {
                        v36 = *(ptr_u *)local_70;
                        v37 = *(uint32_u *)v36;
                        *(uint32_u *)v36 = v37 - 1;
                        if (v37 == 1) {
                            v38 = *(ptr_u *)&g_14251f348;
                            VCALL(v38, 12)(v38, v36) /* likely */;
                        }
                        local_78 = local_78 & 0xfffffde0;
                        *(uint128_u *)local_70 = 0;
                        *(uint64_u *)&local_70[16] = 0;
                    }
                }
            } else {
                sub_14165ad40(a3, sub_141613380(&local_78, 1006, a3), &g_142025580);
                v39 = *(ptr_u *)local_70;
                v40 = v39->f0x18_32;
                v39->f0x18_32 = v40 - 1;
                if (v40 == 1) {
                    sub_1413c5580(v39);
                }
                *(uint8_t *)a2 = 0;
            }
            v41 = local_38;
            if ((uint8_t)(v41 & 0x1f) < 10) goto L_b12;
            if (((uint8_t)(v41 >> 9) & 1) == 0) {
                sub_141650390(&local_38);
                goto L_b12;
            }
            v42 = *(ptr_u *)local_30;
            v43 = *(uint32_u *)v42;
            *(uint32_u *)v42 = v43 - 1;
            if (v43 == 1) {
                v44 = *(ptr_u *)&g_14251f348;
                VCALL(v44, 12)(v44, v42) /* likely */;
            }
            local_38 = local_38 & 0xfffffde0;
            *(uint128_u *)local_30 = 0;
            local_20 = 0;
            goto L_b12;
        default:
            __unreachable();
        }
        v3 = (struct s_141613380_0 *)sub_141613380(&local_78, v16, a3);
        v4 = (struct s_14165ad40_2 *)&g_142026858;
    L_b9:
        sub_14165ad40(a3, v3, v4);
        v45 = *(ptr_u *)local_70;
        v46 = v45->f0x18_32;
        v45->f0x18_32 = v46 - 1;
        if (v46 != 1) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_1413c5580(v45);
            *(uint8_t *)a2 = 0;
        }
    L_b12:
        v47 = local_58;
        if ((uint8_t)(v47 & 0x1f) < 10) {
            return a2;
        }
        if (((uint8_t)(v47 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            v48 = (void *)local_50;
            v49 = *(uint32_u *)v48;
            *(uint32_u *)v48 = v49 - 1;
            if (v49 == 1) {
                v50 = *(ptr_u *)&g_14251f348;
                VCALL(v50, 12)(v50, v48) /* likely */;
            }
        }
    } else {
        sub_14165ad40(a3, sub_141613380(&local_78, 1074, a3), &g_142026858);
        v51 = *(ptr_u *)local_70;
        v52 = v51->f0x18_32;
        v51->f0x18_32 = v52 - 1;
        if (v52 == 1) {
            sub_1413c5580(v51);
        }
        *(uint8_t *)a2 = 0;
    }
    return a2;
}
