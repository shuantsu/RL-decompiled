/* sub_1417038a0 @ 0x1417038a0
 * 1422 bytes, 69 blocks, 357 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417038ee sub_141703700
 *   0x141703904 sub_1416e8fe0
 *   0x141703954 sub_1416fc820
 *   0x14170396e sub_1416f6900
 *   0x14170397a (indirect)
 *   0x14170398b (indirect)
 *   0x141703995 sub_1416e4340
 *   0x1417039ce sub_1416ea6c0
 *   0x1417039e6 sub_1416e4bb0
 *   0x1417039fd sub_1416d9a30
 *   0x141703a18 sub_1416d9a30
 *   0x141703a33 sub_1416d9a30
 *   0x141703a56 sub_1416d9a30
 *   0x141703a77 sub_1416d9a30
 *   0x141703a99 sub_1416d9a30
 *   0x141703ab5 sub_1416d9a30
 *   0x141703ad0 sub_1416d9a30
 *   0x141703af2 sub_1416d9a30
 *   0x141703b17 sub_1416d9a30
 *   0x141703b3e sub_1416d9a30
 *   0x141703b63 sub_1416d9a30
 *   0x141703b8a sub_1416d9a30
 *   0x141703baf sub_1416d9a30
 *   0x141703bd6 sub_1416d9a30
 *   0x141703bfd sub_1416d9a30
 *   0x141703c21 sub_1416d9a30
 *   0x141703c45 sub_1416d9a30
 *   0x141703c69 sub_1416d9a30
 *   0x141703c8d sub_1416d9a30
 *   0x141703cb1 sub_1416d9a30
 *   0x141703cd5 sub_1416d9a30
 *   0x141703cfc sub_1416d9a30
 *   0x141703d20 sub_1416d9a30
 *   0x141703d44 sub_1416d9a30
 *   0x141703d6b sub_1416d9a30
 *   0x141703d92 sub_1416d9a30
 *   0x141703db6 sub_1416d9a30
 *   0x141703dda sub_1416d9a30
 *   0x141703e11 sub_1416da270
 *   0x141703e21 (indirect)
 * structure: 58 ifs, 0 switches, 0 loops, 25 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142067380 "Failed to encode DOH packet [%d]\n"
 *   0x1420673a8 "%s?dns=%s"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1417038a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1417038a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[516];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417038a0_1) == 552, "");

struct s_1417038a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2640];
    uint8_t f0xa50_8;
    uint8_t f0xa51_8;
    uint8_t f0xa52_8;
    uint8_t _pad_0xa53[29];
    uint64_t f0xa70_64;
    uint64_t f0xa78_64;
    uint8_t _pad_0xa80[40];
    uint8_t f0xaa8_8;
    uint8_t f0xaa9_8;
    uint8_t _pad_0xaaa[1];
    uint8_t f0xaab_8;
    uint8_t _pad_0xaac[76];
    uint8_t f0xaf8_8;
    uint8_t f0xaf9_8;
    uint8_t _pad_0xafa[89];
    uint8_t f0xb53_8;
    uint8_t _pad_0xb54[324];
    uint64_t f0xc98_64;
    uint64_t f0xca0_64;
    uint64_t f0xca8_64;
    uint64_t f0xcb0_64;
    uint8_t _pad_0xcb8[48];
    uint64_t f0xce8_64;
    uint64_t f0xcf0_64;
    uint8_t _pad_0xcf8[8];
    uint64_t f0xd00_64;
    uint64_t f0xd08_64;
    uint8_t _pad_0xd10[401];
    uint8_t f0xea1_8;
    uint8_t _pad_0xea2[3];
    uint8_t f0xea5_8;
    uint8_t _pad_0xea6[22];
    uint8_t f0xebc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417038a0_0) == 3773, "");

struct s_1416d7a20_0; /* likely: accessed elsewhere (types.h) */

struct s_1417038a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416da270_1 * */
    uint8_t _pad_0x8[520];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417038a0_32) == 532, "");

struct s_1417038a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3680];
    uint64_t f0xe60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417038a0_33) == 3688, "");

struct s_1417038a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3688];
    uint64_t f0xe68_64; /* struct s_1417038a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417038a0_34) == 3696, "");

struct s_1416da270_0; /* likely: accessed elsewhere (types.h) */

struct s_1416da270_1; /* likely: accessed elsewhere (types.h) */

// 0x1417038a0 sub_1417038a0 (1422 bytes)
// likely: the result (heuristic)
int32_t sub_1417038a0(struct s_1417038a0_0 *a1, struct s_1417038a0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint32_t v2, v5, v8, v9, v10, v14, v16, v18, v19, v20, v21, v22, v23, v24, v25, v27, v29, v31, v33,
        v35, v37, v38, v40, v42, v43, v44, v46, v48;
    uint64_t v3, v4, v6, v11, v13, v15, v17, v26, v28, v30, v32, v34, v36, v39, v41, v45, v47;
    int64_t v7;
    struct s_1417038a0_32 *v12;
    struct s_1416da270_0 *v49;
    struct s_1416da270_1 *v50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (void *)a2 + 12;
    local_48 = 0;
    v2 = (uint32_t)sub_141703700(a4, (uint16_t)a3, v1, 512, (void *)a2 + 528);
    if (v2 == 0) {
        a2->f0x218_64 = 0;
        a2->f0x8_32 = a3;
        a2->f0x220_64 = 0;
        if (a1->f0xebc_8 == 0) {
            v3 = a5;
            v4 = 0;
        } else {
            v5 = (uint32_t)sub_1416fc820(a1, v1, a2->f0x210_64, &local_40, local_38);
            if (v5 != 0) {
                v3 = 0;
                v6 = v5;
                goto L_b6;
            }
            v3 = sub_1416f6900("%s\?dns=%s", a5, local_40) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(local_40) /* likely */;
            if (v3 == 0) {
                v6 = (uint32_t)(v3 + 27);
                goto L_b6;
            }
            v4 = v3;
        }
        v7 = sub_1416ea6c0(a1, 0, 1);
        if (v7 > 0) {
            v8 = (uint32_t)sub_1416e4bb0(&local_48);
            if (v8 != 0) {
                v3 = v4;
                v6 = v8;
            } else {
                v9 = (uint32_t)sub_1416d9a30(local_48, 0x2712, v3) /* likely */;
                if (v9 != 0) {
                    v3 = v4;
                    v6 = v9;
                } else {
                    v10 = (uint32_t)sub_1416d9a30(local_48, 0x4e2b, sub_141703820) /* likely */;
                    if (v10 != 0) {
                        v3 = v4;
                        v6 = v10;
                    } else {
                        v11 = sub_1416d9a30(local_48, 0x2711, (void *)a2 + 536) /* likely */;
                        if ((uint32_t)v11 != 0) {
                            v3 = v4;
                            v6 = (uint32_t)v11;
                        } else {
                            if (a1->f0xebc_8 != (uint8_t)v11) {
                                v12 = (struct s_1417038a0_32 *)shadow_1;
                            } else {
                                v13 = sub_1416d9a30(local_48, 0x271f, v1) /* likely */;
                                if ((uint32_t)v13 != 0) {
                                    v3 = v4;
                                    v6 = (uint32_t)v13;
                                    goto L_b6;
                                }
                                v12 = (struct s_1417038a0_32 *)shadow_1;
                                v14 = (uint32_t)sub_1416d9a30(local_48, (uint32_t)(v13 + 60), v12->f0x210_32) /* likely */;
                                if (v14 != 0) {
                                    v3 = v4;
                                    v6 = v14;
                                    goto L_b6;
                                }
                            }
                            v15 = sub_1416d9a30(local_48, 0x2727, a7) /* likely */;
                            if ((uint32_t)v15 != 0) {
                                v3 = v4;
                                v6 = (uint32_t)v15;
                            } else {
                                v16 = (uint32_t)sub_1416d9a30(local_48, 181, (uint32_t)(v15 + 2)) /* likely */;
                                if (v16 != 0) {
                                    v3 = v4;
                                    v6 = v16;
                                } else {
                                    v17 = sub_1416d9a30(local_48, 155, (uint32_t)v7) /* likely */;
                                    v6 = (uint32_t)v17;
                                    if ((uint32_t)v17 != 0) {
                                        v3 = v4;
                                    } else {
                                        if (a1->f0xea1_8 != (uint8_t)v17) {
                                            v18 = (uint32_t)sub_1416d9a30(local_48, (uint32_t)(v17 + 41), (uint32_t)(v17 + 1)) /* likely */;
                                            if (v18 != 0) {
                                                v3 = v4;
                                                v6 = v18;
                                                goto L_b6;
                                            }
                                            v6 = v18;
                                        }
                                        if (a1->f0xea5_8 != 0) {
                                            v19 = (uint32_t)sub_1416d9a30(local_48, 99, 1) /* likely */;
                                            if (v19 != 0) {
                                                v3 = v4;
                                                v6 = v19;
                                                goto L_b6;
                                            }
                                            v6 = v19;
                                        }
                                        if (a1->f0xaa9_8 != 0) {
                                            v20 = (uint32_t)sub_1416d9a30(local_48, 233, 1) /* likely */;
                                            if (v20 != 0) {
                                                v3 = v4;
                                                v6 = v20;
                                                goto L_b6;
                                            }
                                            v6 = v20;
                                        }
                                        if (a1->f0xa51_8 != 0) {
                                            v21 = (uint32_t)sub_1416d9a30(local_48, 81, 2) /* likely */;
                                            if (v21 != 0) {
                                                v3 = v4;
                                                v6 = v21;
                                                goto L_b6;
                                            }
                                            v6 = v21;
                                        }
                                        if (a1->f0xaf9_8 != 0) {
                                            v22 = (uint32_t)sub_1416d9a30(local_48, 249, 2) /* likely */;
                                            if (v22 != 0) {
                                                v3 = v4;
                                                v6 = v22;
                                                goto L_b6;
                                            }
                                            v6 = v22;
                                        }
                                        if (a1->f0xa50_8 != 0) {
                                            v23 = (uint32_t)sub_1416d9a30(local_48, 64, 1) /* likely */;
                                            if (v23 != 0) {
                                                v3 = v4;
                                                v6 = v23;
                                                goto L_b6;
                                            }
                                            v6 = v23;
                                        }
                                        if (a1->f0xaf8_8 != 0) {
                                            v24 = (uint32_t)sub_1416d9a30(local_48, 248, 1) /* likely */;
                                            if (v24 != 0) {
                                                v3 = v4;
                                                v6 = v24;
                                                goto L_b6;
                                            }
                                            v6 = v24;
                                        }
                                        if (a1->f0xa52_8 != 0) {
                                            v25 = (uint32_t)sub_1416d9a30(local_48, 232, 1) /* likely */;
                                            if (v25 != 0) {
                                                v3 = v4;
                                                v6 = v25;
                                                goto L_b6;
                                            }
                                            v6 = v25;
                                        }
                                        v26 = a1->f0xca8_64;
                                        if (v26 != 0) {
                                            v27 = (uint32_t)sub_1416d9a30(local_48, 0x2751, v26) /* likely */;
                                            if (v27 != 0) {
                                                v3 = v4;
                                                v6 = v27;
                                                goto L_b6;
                                            }
                                            v6 = v27;
                                        }
                                        v28 = a1->f0xcb0_64;
                                        if (v28 != 0) {
                                            v29 = (uint32_t)sub_1416d9a30(local_48, 0x2806, v28) /* likely */;
                                            if (v29 != 0) {
                                                v3 = v4;
                                                v6 = v29;
                                                goto L_b6;
                                            }
                                            v6 = v29;
                                        }
                                        v30 = a1->f0xc98_64;
                                        if (v30 != 0) {
                                            v31 = (uint32_t)sub_1416d9a30(local_48, 0x2771, v30) /* likely */;
                                            if (v31 != 0) {
                                                v3 = v4;
                                                v6 = v31;
                                                goto L_b6;
                                            }
                                            v6 = v31;
                                        }
                                        v32 = a1->f0xca0_64;
                                        if (v32 != 0) {
                                            v33 = (uint32_t)sub_1416d9a30(local_48, 0x2807, v32) /* likely */;
                                            if (v33 != 0) {
                                                v3 = v4;
                                                v6 = v33;
                                                goto L_b6;
                                            }
                                            v6 = v33;
                                        }
                                        v34 = a1->f0xd00_64;
                                        if (v34 != 0) {
                                            v35 = (uint32_t)sub_1416d9a30(local_48, 0x27b9, v34) /* likely */;
                                            if (v35 != 0) {
                                                v3 = v4;
                                                v6 = v35;
                                                goto L_b6;
                                            }
                                            v6 = v35;
                                        }
                                        v36 = a1->f0xd08_64;
                                        if (v36 != 0) {
                                            v37 = (uint32_t)sub_1416d9a30(local_48, 0x2814, v36) /* likely */;
                                            if (v37 != 0) {
                                                v3 = v4;
                                                v6 = v37;
                                                goto L_b6;
                                            }
                                            v6 = v37;
                                        }
                                        if (a1->f0xaa8_8 != 0) {
                                            v38 = (uint32_t)sub_1416d9a30(local_48, 172, 1) /* likely */;
                                            if (v38 != 0) {
                                                v3 = v4;
                                                v6 = v38;
                                                goto L_b6;
                                            }
                                            v6 = v38;
                                        }
                                        v39 = a1->f0xcf0_64;
                                        if (v39 != 0) {
                                            v40 = (uint32_t)sub_1416d9a30(local_48, 0x275c, v39) /* likely */;
                                            if (v40 != 0) {
                                                v3 = v4;
                                                v6 = v40;
                                                goto L_b6;
                                            }
                                            v6 = v40;
                                        }
                                        v41 = a1->f0xce8_64;
                                        if (v41 != 0) {
                                            v42 = (uint32_t)sub_1416d9a30(local_48, 0x275d, v41) /* likely */;
                                            if (v42 != 0) {
                                                v3 = v4;
                                                v6 = v42;
                                                goto L_b6;
                                            }
                                            v6 = v42;
                                        }
                                        if (a1->f0xaab_8 != 0) {
                                            v43 = (uint32_t)sub_1416d9a30(local_48, 216, 2) /* likely */;
                                            if (v43 != 0) {
                                                v3 = v4;
                                                v6 = v43;
                                                goto L_b6;
                                            }
                                            v6 = v43;
                                        }
                                        if (a1->f0xb53_8 != 0) {
                                            v44 = (uint32_t)sub_1416d9a30(local_48, 261, 2) /* likely */;
                                            if (v44 != 0) {
                                                v3 = v4;
                                                v6 = v44;
                                                goto L_b6;
                                            }
                                            v6 = v44;
                                        }
                                        v45 = a1->f0xa70_64;
                                        if (v45 != 0) {
                                            v46 = (uint32_t)sub_1416d9a30(local_48, 0x4e8c, v45) /* likely */;
                                            if (v46 != 0) {
                                                v3 = v4;
                                                v6 = v46;
                                                goto L_b6;
                                            }
                                            v6 = v46;
                                        }
                                        v47 = a1->f0xa78_64;
                                        if (v47 != 0) {
                                            v48 = (uint32_t)sub_1416d9a30(local_48, 0x277d, v47) /* likely */;
                                            if (v48 != 0) {
                                                v3 = v4;
                                                v6 = v48;
                                                goto L_b6;
                                            }
                                            v6 = v48;
                                        }
                                        *(ptr_u *)(local_48 + 3680) = (void *)sub_141702c80;
                                        v49 = (struct s_1416da270_0 *)a6;
                                        *(ptr_u *)(local_48 + 3688) = a1;
                                        v50 = (struct s_1416da270_1 *)local_48;
                                        v12->f0x0_64 = (uint64_t)v50;
                                        if ((uint32_t)sub_1416da270(v49, v50) == 0) {
                                            ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
                                            return 0;
                                        }
                                        v3 = v4;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v3 = v4;
            v6 = 28;
        }
    L_b6:
        ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
        sub_1416e4340(&local_48);
        return (uint64_t)(uint32_t)v6;
    }
    sub_1416e8fe0(a1, "Failed to encode DOH packet [%d]\n", v2) /* likely */;
    return 27;
}
