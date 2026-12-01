/* sub_14168f9e0 @ 0x14168f9e0
 * 1246 bytes, 77 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168fa22 sub_1416905b0
 *   0x14168fb0a sub_14168fff0
 *   0x14168fb64 sub_141690140
 *   0x14168fba8 sub_14168fff0
 *   0x14168fc22 sub_14168fff0
 *   0x14168fc7e sub_141690140
 *   0x14168fcb1 sub_14168fff0
 *   0x14168fd2d sub_14168fff0
 *   0x14168fd62 sub_14168fff0
 *   0x14168fdbe sub_141690140
 *   0x14168fdef sub_14168fff0
 *   0x14168feaa __security_check_cookie
 * structure: 41 ifs, 0 switches, 3 loops, 8 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142057ec0 g_142057ec0 read|addr|indexed 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14168f9e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168e9f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14168f9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14168f9e0_33 * */
    uint8_t _pad_0x30[300];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[104];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[60];
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint8_t _pad_0x214[52];
    uint64_t f0x248_64; /* struct s_14168f9e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f9e0_0) == 592, "");

struct s_14168f9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f9e0_32) == 52, "");

struct s_14168f9e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f9e0_33) == 16, "");

struct s_141690140_3; /* likely: accessed elsewhere (types.h) */

// 0x14168f9e0 sub_14168f9e0 (1246 bytes)
// likely: the result (heuristic)
uint64_t sub_14168f9e0(struct s_14168f9e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v10, v11, v12, v13, v17, v20, v22, v30, v34, v48;
    uint32_t v2, v6, v8, v19, v21, v27, v28, v31, v33, v35, v37, v39, v41, v42, v47, v49, v51, v55;
    struct s_14168f9e0_32 *v3;
    int32_t v4, v7, v18, v25, v26, v29, v32, v36, v38, v40, v43, v45, v46, v50, v52, v53, v54;
    uint128_t v5;
    struct s_14168f9e0_33 *v9;
    void *v14, *v15, *v23;
    struct s_141690140_3 *v16;
    struct s_141690140_3 *v24;
    uint16_t v44;
    uint8_t local_e8[48];
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint32_t local_50;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_e8;
    v2 = a1->f0x15c_32;
    v3 = (struct s_14168f9e0_32 *)a1->f0x248_64;
    local_68 = (uint64_t)v3;
    local_88 = (uint64_t)a1;
    if (v2 != 0 && v3->f0x30_32 == 0) {
        v1 = sub_1416905b0(a1);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        a1 = (struct s_14168f9e0_0 *)local_88;
    }
    if (v3->f0x2c_8 != 0) {
        v3->f0x30_32 = v3->f0x30_32 - 1;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v4 = a1->f0x1c8_32;
    v5 = *(uint128_u *)((void *)v3 + 24);
    v6 = v3->f0x28_32;
    v7 = a1->f0x210_32;
    v8 = v3->f0x10_32;
    local_80 = a1->f0x208_64;
    v9 = (struct s_14168f9e0_33 *)a1->f0x28_64;
    local_a0 = (uint64_t)a1;
    *(uint128_u *)local_60 = v5;
    local_50 = v6;
    v10 = v9->f0x0_64;
    v11 = v9->f0x8_64;
    v1 = v3->f0x14_32;
    local_b8 = v10;
    local_b0 = v11;
    local_98 = 0;
    if (v4 >= 1) {
        v12 = (uint64_t)v3 - (uint64_t)a1 - 140;
        local_90 = (uint64_t)a1 + 460;
        local_70 = v12;
        v13 = a2 - (uint64_t)v3 - 240;
        local_78 = v13;
        v14 = (void *)v3 + 240;
        for (;;) {
            v15 = *(ptr_u *)(v14 + v13);
            v16 = *(ptr_u *)(v14 - 80);
            if ((int32_t)v1 <= 7) {
                v17 = sub_14168fff0(&local_b8, v8, (uint32_t)v1, 0);
                if ((uint8_t)v17 == 0) break;
                v18 = local_a4;
                v8 = local_a8;
                if (v18 <= 7) {
                    v19 = 1;
                    v1 = (uint32_t)v18;
                    goto L_b14;
                }
                v1 = (uint32_t)v18;
            }
            v20 = (uint8_t)((int32_t)v8 >> ((uint8_t)(v1 - 8) & 0x1f));
            v21 = *(uint32_u *)((void *)v16 + (v20 << 2) + 152);
            if (v21 != 0) {
                v22 = *(uint8_t *)((void *)v16 + v20 + 1176);
                v1 = (uint32_t)v1 - v21;
                goto L_b16;
            }
            v19 = 9;
        L_b14:
            v17 = sub_141690140(&local_b8, v8, (uint32_t)v1, v16, v19);
            if ((int32_t)v17 < 0) break;
            v22 = (uint32_t)v17;
            v1 = local_a4;
            v8 = local_a8;
        L_b16:
            v23 = (void *)local_90;
            v24 = *(ptr_u *)v14;
            v25 = *(uint32_u *)(v23 + v12);
            if (v25 == 0) {
                if ((uint32_t)v22 == 0) {
                    v26 = 1;
                } else {
                    if ((int32_t)v1 < (int32_t)v22) {
                        v17 = sub_14168fff0(&local_b8, v8, (uint32_t)v1, (uint32_t)v22);
                        if ((uint8_t)v17 == 0) break;
                        v1 = local_a4;
                        v8 = local_a8;
                    }
                    v26 = 1;
                    v1 = (uint32_t)v1 - (uint32_t)v22;
                }
            } else {
                if ((uint32_t)v22 != 0) {
                    if ((int32_t)v1 < (int32_t)v22) {
                        v17 = sub_14168fff0(&local_b8, v8, (uint32_t)v1, (uint32_t)v22);
                        if ((uint8_t)v17 == 0) break;
                        v1 = local_a4;
                        v8 = local_a8;
                        v23 = (void *)local_90;
                    }
                    v27 = (uint32_t)v1 - (uint32_t)v22;
                    v28 = *(uint32_u *)(g_142057ec0 + ((int64_t)(int32_t)v22 << 2));
                    v29 = ((int32_t)v8 >> ((uint8_t)v27 & 0x1f)) & v28;
                    if (v29 > *(int32_u *)(g_142057ec0 + ((int64_t)(int32_t)(v22 - 1) << 2))) {
                        v22 = (uint32_t)v29;
                        v1 = v27;
                    } else {
                        v22 = v29 - v28;
                        v1 = v27;
                    }
                }
                v30 = (uint64_t)&local_60[1] + ((int64_t)*(int32_u *)v23 << 2) + 3;
                *(uint32_u *)v30 = *(uint32_u *)v30 + (uint32_t)v22;
                *(uint16_u *)v15 = *(uint32_u *)v30;
                if (v25 < 2) {
                    v26 = 1;
                } else {
                    v31 = 1;
                    for (;;) {
                        if ((int32_t)v1 <= 7) {
                            v17 = sub_14168fff0(&local_b8, v8, (uint32_t)v1, 0);
                            if ((uint8_t)v17 == 0) {
                                return (v17 & 0xffffffffffffff00) | 0;
                            }
                            v32 = local_a4;
                            v8 = local_a8;
                            if (v32 <= 7) {
                                v33 = 1;
                                v1 = (uint32_t)v32;
                                goto L_b32;
                            }
                            v1 = (uint32_t)v32;
                        }
                        v34 = (uint8_t)((int32_t)v8 >> ((uint8_t)(v1 - 8) & 0x1f));
                        v35 = *(uint32_u *)((void *)v24 + (v34 << 2) + 152);
                        if (v35 != 0) {
                            v36 = *(uint8_t *)((void *)v24 + v34 + 1176);
                            v1 = (uint32_t)v1 - v35;
                            goto L_b34;
                        }
                        v33 = 9;
                    L_b32:
                        v17 = sub_141690140(&local_b8, v8, (uint32_t)v1, v24, v33);
                        if ((int32_t)v17 < 0) {
                            return (v17 & 0xffffffffffffff00) | 0;
                        }
                        v36 = v17;
                        v1 = local_a4;
                        v8 = local_a8;
                    L_b34:
                        v37 = v36 >> 4;
                        v38 = (uint32_t)v36 & 0xf;
                        if (v38 == 0) {
                            if (v37 != 15) goto L_b68;
                            v39 = v31 + v37;
                        } else {
                            v40 = v31 + v37;
                            if ((int32_t)v1 < v38) {
                                v17 = sub_14168fff0(&local_b8, v8, (uint32_t)v1, (uint32_t)v38);
                                if ((uint8_t)v17 == 0) {
                                    return (v17 & 0xffffffffffffff00) | 0;
                                }
                                v1 = local_a4;
                                v8 = local_a8;
                            }
                            v41 = (uint32_t)v1 - v38;
                            v42 = *(uint32_u *)(g_142057ec0 + ((uint64_t)(uint32_t)v38 << 2));
                            v43 = ((int32_t)v8 >> ((uint8_t)v41 & 0x1f)) & v42;
                            if (v43 > *(int32_u *)(g_142057ec0 + ((int64_t)(v38 - 1) << 2))) {
                                v44 = v43;
                            } else {
                                v44 = v43 - v42;
                            }
                            *(uint16_u *)(v15 + ((int64_t)*(int32_u *)(local_80 + ((int64_t)v40 << 2)) << 1)) = v44;
                            v39 = v40;
                            v1 = v41;
                        }
                        v45 = v39 + 1;
                        if (v45 >= v25) {
                            v26 = v45;
                            break;
                        }
                        v31 = v45;
                    }
                }
            }
            while (v26 <= v7) {
                if ((int32_t)v1 <= 7) {
                    v17 = sub_14168fff0(&local_b8, v8, (uint32_t)v1, 0);
                    if ((uint8_t)v17 == 0) {
                        return (v17 & 0xffffffffffffff00) | 0;
                    }
                    v46 = local_a4;
                    v8 = local_a8;
                    if (v46 <= 7) {
                        v47 = 1;
                        v1 = (uint32_t)v46;
                        goto L_b59;
                    }
                    v1 = (uint32_t)v46;
                }
                v48 = (uint8_t)((int32_t)v8 >> ((uint8_t)(v1 - 8) & 0x1f));
                v49 = *(uint32_u *)((void *)v24 + (v48 << 2) + 152);
                if (v49 != 0) {
                    v50 = *(uint8_t *)((void *)v24 + v48 + 1176);
                    v1 = (uint32_t)v1 - v49;
                    goto L_b61;
                }
                v47 = 9;
            L_b59:
                v17 = sub_141690140(&local_b8, v8, (uint32_t)v1, v24, v47);
                if ((int32_t)v17 < 0) {
                    return (v17 & 0xffffffffffffff00) | 0;
                }
                v50 = v17;
                v1 = local_a4;
                v8 = local_a8;
            L_b61:
                v51 = v50 >> 4;
                v52 = (uint32_t)v50 & 0xf;
                if (v52 == 0) {
                    if (v51 != 15) break;
                } else {
                    if ((int32_t)v1 < v52) {
                        v17 = sub_14168fff0(&local_b8, v8, (uint32_t)v1, (uint32_t)v52);
                        if ((uint8_t)v17 == 0) {
                            return (v17 & 0xffffffffffffff00) | 0;
                        }
                        v1 = local_a4;
                        v8 = local_a8;
                    }
                    v1 = (uint32_t)v1 - v52;
                }
                v53 = v26 + 1 + v51;
                v26 = v53;
            }
        L_b68:
            a1 = (struct s_14168f9e0_0 *)local_88;
            v54 = local_98 + 1;
            local_90 = local_90 + 4;
            local_98 = v54;
            if (v54 >= (int32_t)a1->f0x1c8_32) {
                v10 = local_b8;
                v11 = local_b0;
                v5 = *(uint128_u *)local_60;
                v3 = (struct s_14168f9e0_32 *)local_68;
                v55 = local_50;
                goto L_b71;
            }
            v13 = local_78;
            v14 = v14 + 8;
            v12 = local_70;
        }
        return (v17 & 0xffffffffffffff00) | 0;
    }
    v55 = v6;
L_b71:
    *(uint64_u *)a1->f0x28_64 = v10;
    *(uint64_u *)(a1->f0x28_64 + 8) = v11;
    *(uint128_u *)((void *)v3 + 24) = v5;
    v3->f0x28_32 = v55;
    v3->f0x10_32 = v8;
    v3->f0x14_32 = v1;
    v3->f0x30_32 = v3->f0x30_32 - 1;
    return (v1 & 0xffffffffffffff00) | 1;
}
