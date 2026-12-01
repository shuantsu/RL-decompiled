/* sub_14168e9f0 @ 0x14168e9f0
 * 1237 bytes, 76 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168ea30 sub_1416905b0
 *   0x14168eb0b sub_14168fff0
 *   0x14168eb65 sub_141690140
 *   0x14168eba8 sub_14168fff0
 *   0x14168ec22 sub_14168fff0
 *   0x14168ec7e sub_141690140
 *   0x14168ecb1 sub_14168fff0
 *   0x14168ed3e sub_14168fff0
 *   0x14168ed66 sub_14168fff0
 *   0x14168edc2 sub_141690140
 *   0x14168edf3 sub_14168fff0
 *   0x14168eeb0 __security_check_cookie
 * structure: 41 ifs, 0 switches, 3 loops, 9 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142057ec0 g_142057ec0 read|addr|indexed 4
 *   0x142057f00 g_142057f00 read|addr|indexed 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14168e9f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168e9f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14168e9f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14168e9f0_33 * */
    uint8_t _pad_0x30[300];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[104];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[124];
    uint64_t f0x248_64; /* struct s_14168e9f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e9f0_0) == 592, "");

struct s_14168e9f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e9f0_32) == 52, "");

struct s_14168e9f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e9f0_33) == 16, "");

struct s_141690140_3; /* likely: accessed elsewhere (types.h) */

// 0x14168e9f0 sub_14168e9f0 (1237 bytes)
// likely: the result (heuristic)
uint64_t sub_14168e9f0(struct s_14168e9f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v10, v11, v13, v17, v20, v22, v29, v33, v47;
    uint32_t v2, v8, v9, v19, v21, v26, v27, v30, v32, v34, v36, v38, v40, v41, v46, v48, v50, v54;
    struct s_14168e9f0_32 *v3;
    int32_t v4, v18, v24, v25, v28, v31, v35, v37, v39, v42, v44, v45, v49, v51, v52, v53;
    struct s_14168e9f0_33 *v5;
    void *v6, *v12, *v14, *v15;
    uint128_t v7;
    struct s_141690140_3 *v16;
    struct s_141690140_3 *v23;
    uint16_t v43;
    uint8_t local_d8[48];
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint32_t local_50;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    v2 = a1->f0x15c_32;
    v3 = (struct s_14168e9f0_32 *)a1->f0x248_64;
    local_78 = (uint64_t)a1;
    if (v2 != 0 && v3->f0x30_32 == 0) {
        v1 = sub_1416905b0(a1);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        a1 = (struct s_14168e9f0_0 *)local_78;
    }
    if (v3->f0x2c_8 != 0) {
        v3->f0x30_32 = v3->f0x30_32 - 1;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v4 = a1->f0x1c8_32;
    v5 = (struct s_14168e9f0_33 *)a1->f0x28_64;
    v6 = (void *)v3 + 24;
    v7 = *(uint128_u *)v6;
    v8 = v3->f0x28_32;
    v9 = v3->f0x10_32;
    v10 = v5->f0x0_64;
    v11 = v5->f0x8_64;
    v1 = v3->f0x14_32;
    local_a8 = v10;
    local_a0 = v11;
    local_90 = (uint64_t)a1;
    *(uint128_u *)local_60 = v7;
    local_50 = v8;
    local_88 = 0;
    if (v4 >= 1) {
        v12 = (void *)a1 + 460;
        local_80 = (uint64_t)v12;
        v13 = a2 - (uint64_t)v3 - 240;
        local_70 = (uint64_t)v3 - (uint64_t)a1 - 140;
        local_68 = v13;
        v14 = (void *)v3 + 240;
        for (;;) {
            v15 = *(ptr_u *)(v14 + v13);
            v16 = *(ptr_u *)(v14 - 80);
            if ((int32_t)v1 <= 7) {
                v17 = sub_14168fff0(&local_a8, v9, (uint32_t)v1, 0);
                if ((uint8_t)v17 == 0) break;
                v18 = local_94;
                v9 = local_98;
                if (v18 <= 7) {
                    v19 = 1;
                    v1 = (uint32_t)v18;
                    goto L_b14;
                }
                v1 = (uint32_t)v18;
            }
            v20 = (uint8_t)((int32_t)v9 >> ((uint8_t)(v1 - 8) & 0x1f));
            v21 = *(uint32_u *)((void *)v16 + (v20 << 2) + 152);
            if (v21 != 0) {
                v22 = *(uint8_t *)((void *)v16 + v20 + 1176);
                v1 = (uint32_t)v1 - v21;
                goto L_b16;
            }
            v19 = 9;
        L_b14:
            v17 = sub_141690140(&local_a8, v9, (uint32_t)v1, v16, v19);
            if ((int32_t)v17 < 0) break;
            v22 = (uint32_t)v17;
            v1 = local_94;
            v9 = local_98;
        L_b16:
            v23 = *(ptr_u *)v14;
            v24 = *(uint32_u *)(v12 + local_70);
            if (v24 == 0) {
                if ((uint32_t)v22 == 0) {
                    v25 = 1;
                } else {
                    if ((int32_t)v1 < (int32_t)v22) {
                        v17 = sub_14168fff0(&local_a8, v9, (uint32_t)v1, (uint32_t)v22);
                        if ((uint8_t)v17 == 0) break;
                        v1 = local_94;
                        v9 = local_98;
                    }
                    v1 = (uint32_t)v1 - (uint32_t)v22;
                    v25 = 1;
                }
            } else {
                if ((uint32_t)v22 != 0) {
                    if ((int32_t)v1 < (int32_t)v22) {
                        v17 = sub_14168fff0(&local_a8, v9, (uint32_t)v1, (uint32_t)v22);
                        if ((uint8_t)v17 == 0) break;
                        v1 = local_94;
                        v9 = local_98;
                    }
                    v26 = (uint32_t)v1 - (uint32_t)v22;
                    v27 = *(uint32_u *)(g_142057ec0 + ((int64_t)(int32_t)v22 << 2));
                    v28 = ((int32_t)v9 >> ((uint8_t)v26 & 0x1f)) & v27;
                    if (v28 > *(int32_u *)(g_142057ec0 + ((int64_t)(int32_t)(v22 - 1) << 2))) {
                        v22 = (uint32_t)v28;
                        v1 = v26;
                    } else {
                        v22 = v28 - v27;
                        v1 = v26;
                    }
                }
                v29 = (uint64_t)&local_60[1] + ((int64_t)*(int32_u *)local_80 << 2) + 3;
                *(uint32_u *)v29 = *(uint32_u *)v29 + (uint32_t)v22;
                *(uint16_u *)v15 = *(uint32_u *)v29;
                if (v24 < 2) {
                    v25 = 1;
                } else {
                    v30 = 1;
                    for (;;) {
                        if ((int32_t)v1 <= 7) {
                            v17 = sub_14168fff0(&local_a8, v9, (uint32_t)v1, 0);
                            if ((uint8_t)v17 == 0) {
                                return (v17 & 0xffffffffffffff00) | 0;
                            }
                            v31 = local_94;
                            v9 = local_98;
                            if (v31 <= 7) {
                                v32 = 1;
                                v1 = (uint32_t)v31;
                                goto L_b32;
                            }
                            v1 = (uint32_t)v31;
                        }
                        v33 = (uint8_t)((int32_t)v9 >> ((uint8_t)(v1 - 8) & 0x1f));
                        v34 = *(uint32_u *)((void *)v23 + (v33 << 2) + 152);
                        if (v34 != 0) {
                            v35 = *(uint8_t *)((void *)v23 + v33 + 1176);
                            v1 = (uint32_t)v1 - v34;
                            goto L_b34;
                        }
                        v32 = 9;
                    L_b32:
                        v17 = sub_141690140(&local_a8, v9, (uint32_t)v1, v23, v32);
                        if ((int32_t)v17 < 0) {
                            return (v17 & 0xffffffffffffff00) | 0;
                        }
                        v35 = v17;
                        v1 = local_94;
                        v9 = local_98;
                    L_b34:
                        v36 = v35 >> 4;
                        v37 = (uint32_t)v35 & 0xf;
                        if (v37 == 0) {
                            if (v36 != 15) goto L_b67;
                            v38 = v30 + v36;
                        } else {
                            v39 = v30 + v36;
                            if ((int32_t)v1 < v37) {
                                v17 = sub_14168fff0(&local_a8, v9, (uint32_t)v1, (uint32_t)v37);
                                if ((uint8_t)v17 == 0) {
                                    return (v17 & 0xffffffffffffff00) | 0;
                                }
                                v1 = local_94;
                                v9 = local_98;
                            }
                            v40 = (uint32_t)v1 - v37;
                            v41 = *(uint32_u *)(g_142057ec0 + ((uint64_t)(uint32_t)v37 << 2));
                            v42 = ((int32_t)v9 >> ((uint8_t)v40 & 0x1f)) & v41;
                            if (v42 > *(int32_u *)(g_142057ec0 + ((int64_t)(v37 - 1) << 2))) {
                                v43 = v42;
                            } else {
                                v43 = v42 - v41;
                            }
                            *(uint16_u *)(v15 + ((int64_t)*(int32_u *)(g_142057f00 + ((int64_t)v39 << 2)) << 1)) = v43;
                            v38 = v39;
                            v1 = v40;
                        }
                        v44 = v38 + 1;
                        if (v44 >= v24) {
                            if (v44 > 63) goto L_b67;
                            v25 = v44;
                            break;
                        }
                        v30 = v44;
                    }
                }
            }
            do {
                if ((int32_t)v1 <= 7) {
                    v17 = sub_14168fff0(&local_a8, v9, (uint32_t)v1, 0);
                    if ((uint8_t)v17 == 0) {
                        return (v17 & 0xffffffffffffff00) | 0;
                    }
                    v45 = local_94;
                    v9 = local_98;
                    if (v45 <= 7) {
                        v46 = 1;
                        v1 = (uint32_t)v45;
                        goto L_b58;
                    }
                    v1 = (uint32_t)v45;
                }
                v47 = (uint8_t)((int32_t)v9 >> ((uint8_t)(v1 - 8) & 0x1f));
                v48 = *(uint32_u *)((void *)v23 + (v47 << 2) + 152);
                if (v48 != 0) {
                    v49 = *(uint8_t *)((void *)v23 + v47 + 1176);
                    v1 = (uint32_t)v1 - v48;
                    goto L_b60;
                }
                v46 = 9;
            L_b58:
                v17 = sub_141690140(&local_a8, v9, (uint32_t)v1, v23, v46);
                if ((int32_t)v17 < 0) {
                    return (v17 & 0xffffffffffffff00) | 0;
                }
                v49 = v17;
                v1 = local_94;
                v9 = local_98;
            L_b60:
                v50 = v49 >> 4;
                v51 = (uint32_t)v49 & 0xf;
                if (v51 == 0) {
                    if (v50 != 15) break;
                } else {
                    if ((int32_t)v1 < v51) {
                        v17 = sub_14168fff0(&local_a8, v9, (uint32_t)v1, (uint32_t)v51);
                        if ((uint8_t)v17 == 0) {
                            return (v17 & 0xffffffffffffff00) | 0;
                        }
                        v1 = local_94;
                        v9 = local_98;
                    }
                    v1 = (uint32_t)v1 - v51;
                }
                v52 = v25 + 1 + v50;
                v25 = v52;
            } while (v25 < 64);
        L_b67:
            v53 = local_88 + 1;
            a1 = (struct s_14168e9f0_0 *)local_78;
            v12 = (void *)(local_80 + 4);
            local_88 = v53;
            local_80 = (uint64_t)v12;
            if (v53 >= (int32_t)a1->f0x1c8_32) {
                v10 = local_a8;
                v11 = local_a0;
                v7 = *(uint128_u *)local_60;
                v54 = local_50;
                goto L_b70;
            }
            v13 = local_68;
            v14 = v14 + 8;
        }
        return (v17 & 0xffffffffffffff00) | 0;
    }
    v54 = v8;
L_b70:
    *(uint64_u *)a1->f0x28_64 = v10;
    *(uint64_u *)(a1->f0x28_64 + 8) = v11;
    *(uint128_u *)v6 = v7;
    v3->f0x28_32 = v54;
    v3->f0x10_32 = v9;
    v3->f0x14_32 = v1;
    v3->f0x30_32 = v3->f0x30_32 - 1;
    return (v1 & 0xffffffffffffff00) | 1;
}
