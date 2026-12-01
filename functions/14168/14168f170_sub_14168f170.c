/* sub_14168f170 @ 0x14168f170
 * 1217 bytes, 77 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168f1b9 sub_1416905b0
 *   0x14168f2a9 sub_14168fff0
 *   0x14168f308 sub_141690140
 *   0x14168f348 (indirect)
 *   0x14168f361 sub_14168fff0
 *   0x14168f3ca sub_14168fff0
 *   0x14168f4a5 sub_14168fff0
 *   0x14168f535 sub_14168fff0
 *   0x14168f621 __security_check_cookie
 * structure: 39 ifs, 0 switches, 4 loops, 11 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142057ec0 g_142057ec0 read|addr|indexed 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14168f170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168e9f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14168f170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14168f170_33 * */
    uint8_t _pad_0x30[300];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[148];
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[4];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint64_t f0x208_64; /* pointer */
    uint8_t _pad_0x210[56];
    uint64_t f0x248_64; /* struct s_14168f170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f170_0) == 592, "");

struct s_14168f170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64; /* struct s_141690140_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f170_32) == 96, "");

struct s_141690140_3; /* likely: accessed elsewhere (types.h) */

struct s_14168f170_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f170_33) == 16, "");

struct s_14168f170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14168f170_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f170_34) == 48, "");

struct s_14168f170_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f170_35) == 16, "");

// 0x14168f170 sub_14168f170 (1217 bytes)
// likely: the result (heuristic)
uint64_t sub_14168f170(struct s_14168f170_0 *a1, void *a2)
{
    uint64_t v1, v10, v20, v23, v51;
    uint32_t v2, v5, v9, v12, v18, v22, v24, v25, v27, v28, v29, v30, v31, v32, v34, v35, v40, v42, v47,
        v49;
    struct s_14168f170_32 *v3;
    void *v4, *v7, *v33, *v37, *v38, *v43, *v46;
    int32_t v6, v14, v15, v21, v26, v39, v44, v52;
    struct s_141690140_3 *v8;
    uint8_t v11;
    struct s_14168f170_33 *v13;
    int64_t v16, v19, v36, v45, v53;
    uint16_t v17, v50;
    int16_t v41, v48;
    uint8_t local_1e8[48];
    uint32_t local_1b8;
    uint8_t local_1b4[4];
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_148[96];
    uint8_t local_e8[160];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1e8;
    v2 = a1->f0x15c_32;
    v3 = (struct s_14168f170_32 *)a1->f0x248_64;
    local_190 = (uint64_t)v3;
    local_168 = (uint64_t)a1;
    if (v2 != 0 && v3->f0x30_32 == 0) {
        v1 = sub_1416905b0(a1);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        a1 = (struct s_14168f170_0 *)local_168;
    }
    if (v3->f0x2c_8 != 0) {
        v3->f0x30_32 = v3->f0x30_32 - 1;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v4 = (void *)a1->f0x208_64;
    v5 = v3->f0x18_32;
    v6 = a1->f0x1f4_32;
    v7 = *(ptr_u *)a2;
    v8 = (struct s_141690140_3 *)v3->f0x58_64;
    v9 = v3->f0x10_32;
    v10 = v3->f0x14_32;
    v11 = (uint8_t)a1->f0x200_32 & 0x1f;
    v12 = shl32(0xffffffff, v11);
    v13 = (struct s_14168f170_33 *)a1->f0x28_64;
    local_1a8 = shl32(1, v11);
    local_170 = (uint64_t)a1;
    v14 = a1->f0x1f8_32;
    local_188 = v13->f0x0_64;
    local_180 = v13->f0x8_64;
    *(uint32_u *)local_1b4 = v12;
    local_198 = (uint64_t)v4;
    local_1b8 = v5;
    local_1a0 = (uint64_t)v7;
    local_158 = (uint64_t)v8;
    local_1a4 = 0;
    local_1b0 = v14;
    if (v5 != 0) {
        v15 = v6;
        v16 = v14;
        v17 = v12;
        v18 = v5;
    } else {
        if (v6 > v14) {
            v18 = v5;
            v3 = (struct s_14168f170_32 *)local_190;
            goto L_b72;
        }
        local_160 = (uint64_t)local_148;
        v19 = v6;
        v15 = v6;
        for (;;) {
            if ((int32_t)v10 <= 7) {
                v20 = sub_14168fff0(&local_188, v9, (uint32_t)v10, 0);
                if ((uint8_t)v20 == 0) goto L_b65;
                v21 = local_174;
                v9 = local_178;
                if (v21 <= 7) {
                    v22 = 1;
                    v10 = (uint32_t)v21;
                    goto L_b15;
                }
                v10 = (uint32_t)v21;
            }
            v23 = (uint8_t)((int32_t)v9 >> ((uint8_t)(v10 - 8) & 0x1f));
            v24 = *(uint32_u *)((void *)v8 + (v23 << 2) + 152);
            if (v24 != 0) {
                v25 = *(uint8_t *)((void *)v8 + v23 + 1176);
                v10 = (uint32_t)v10 - v24;
                goto L_b17;
            }
            v22 = 9;
        L_b15:
            v20 = sub_141690140(&local_188, v9, (uint32_t)v10, v8, v22);
            if ((int32_t)v20 < 0) goto L_b65;
            v25 = v20;
            v10 = local_174;
            v9 = local_178;
        L_b17:
            v26 = (int32_t)v25 >> 4;
            v27 = v25 & 0xf;
            if (v27 == 0) {
                if (v26 != 15) {
                    v28 = (uint32_t)1 << ((uint8_t)(v25 >> 4) & 0x1f);
                    local_1b8 = v28;
                    if (v26 == 0) {
                        v18 = v28;
                    } else {
                        if ((int32_t)v10 >= v26) {
                            v29 = v28;
                        } else {
                            v20 = sub_14168fff0(&local_188, v9, (uint32_t)v10, (uint32_t)v26);
                            if ((uint8_t)v20 == 0) goto L_b65;
                            v10 = local_174;
                            v9 = local_178;
                            v29 = local_1b8;
                        }
                        v30 = (uint32_t)v10 - v26;
                        v31 = v29 + (*(uint32_u *)(g_142057ec0 + ((int64_t)v26 << 2)) & ((int32_t)v9 >> ((uint8_t)v30 & 0x1f)));
                        local_1b8 = v31;
                        v18 = v31;
                        v10 = v30;
                    }
                    if (v18 == 0) {
                        v3 = (struct s_14168f170_32 *)local_190;
                        goto L_b72;
                    }
                    v16 = local_1b0;
                    v4 = (void *)local_198;
                    v17 = *(uint32_u *)local_1b4;
                    break;
                }
                v32 = v27;
            } else {
                if (v27 != 1) {
                    v33 = (void *)local_168;
                    *(uint32_u *)(*(uint64_u *)v33 + 40) = 121;
                    VCALL(v33, 1)(v33, 0xffffffff) /* likely */;
                }
                if ((int32_t)v10 <= 0) {
                    v20 = sub_14168fff0(&local_188, v9, (uint32_t)v10, 1);
                    if ((uint8_t)v20 == 0) goto L_b65;
                    v10 = local_174;
                    v9 = local_178;
                }
                v34 = (uint32_t)v10 - 1;
                v10 = v34;
                v32 = ((uint8_t)((int32_t)v9 >> ((uint8_t)v34 & 0x1f)) & 1) != 0 ? local_1a8 : *(uint32_u *)local_1b4;
            }
            v35 = v26;
            v36 = local_1b0;
            for (;;) {
                v37 = (void *)local_198;
                v38 = v7 + ((int64_t)*(int32_u *)(v37 + (v19 << 2)) << 1);
                if (*(uint16_u *)v38 == 0) {
                    v39 = v35 - 1;
                    if (v39 < 0) break;
                    v35 = v39;
                } else {
                    if ((int32_t)v10 <= 0) {
                        v20 = sub_14168fff0(&local_188, v9, (uint32_t)v10, 1);
                        if ((uint8_t)v20 == 0) {
                            v7 = (void *)local_1a0;
                            goto L_b65;
                        }
                        v10 = local_174;
                        v9 = local_178;
                    }
                    v40 = (uint32_t)v10 - 1;
                    if (((uint8_t)((int32_t)v9 >> ((uint8_t)v40 & 0x1f)) & 1) != 0) {
                        v41 = *(uint16_u *)v38;
                        v42 = local_1a8;
                        if ((v42 & v41) == 0) {
                            v36 = local_1b0;
                            if (v41 < 0) {
                                *(uint16_u *)v38 = v41 + *(uint16_u *)local_1b4;
                                v10 = v40;
                                goto continue_b38;
                            }
                            *(uint16_u *)v38 = v41 + (uint16_t)v42;
                            v10 = v40;
                            goto continue_b38;
                        }
                    }
                    v36 = local_1b0;
                    v10 = v40;
                }
            continue_b38:
                v15 = v15 + 1;
                v19 = v19 + 1;
                if (v19 > v36) {
                    v37 = (void *)local_198;
                    break;
                }
                v7 = (void *)local_1a0;
            }
            v7 = (void *)local_1a0;
            if (v32 != 0) {
                v43 = (void *)local_160;
                v44 = *(uint32_u *)(v37 + (v19 << 2));
                local_1a4 = local_1a4 + 1;
                *(uint32_u *)v43 = v44;
                local_160 = (uint64_t)v43 + 4;
                *(uint16_u *)(v7 + ((int64_t)v44 << 1)) = v32;
            }
            v19 = v19 + 1;
            if (v19 > v36) {
                v18 = local_1b8;
                v3 = (struct s_14168f170_32 *)local_190;
                goto L_b72;
            }
            v8 = (struct s_141690140_3 *)local_158;
            v15 = v15 + 1;
        }
    }
    v45 = v15;
    if (v45 <= v16) {
        for (;;) {
            v46 = v7 + ((int64_t)*(int32_u *)(v4 + (v45 << 2)) << 1);
            if (*(uint16_u *)v46 != 0) {
                if ((int32_t)v10 <= 0) {
                    v20 = sub_14168fff0(&local_188, v9, (uint32_t)v10, 1);
                    if ((uint8_t)v20 == 0) {
                        v7 = (void *)local_1a0;
                        goto L_b65;
                    }
                    v10 = local_174;
                    v9 = local_178;
                    v16 = local_1b0;
                }
                v47 = (uint32_t)v10 - 1;
                if (((uint8_t)((int32_t)v9 >> ((uint8_t)v47 & 0x1f)) & 1) == 0) {
                    v10 = v47;
                } else {
                    v48 = *(uint16_u *)v46;
                    v49 = local_1a8;
                    if ((v49 & v48) != 0) {
                        v10 = v47;
                    } else {
                        if (v48 < 0) {
                            v50 = v48 + v17;
                        } else {
                            v50 = v48 + (uint16_t)v49;
                        }
                        *(uint16_u *)v46 = v50;
                        v10 = v47;
                    }
                }
            }
            v45 = v45 + 1;
            if (v45 > v16) break;
            v4 = (void *)local_198;
            v7 = (void *)local_1a0;
        }
        v18 = local_1b8;
    }
    v18 = v18 - 1;
    v3 = (struct s_14168f170_32 *)local_190;
L_b72:
    v51 = local_168 + 40;
    *(uint64_u *)*(uint64_u *)v51 = local_188;
    v1 = local_180;
    *(uint64_u *)(*(uint64_u *)v51 + 8) = v1;
    v3->f0x10_32 = v9;
    v3->f0x14_32 = v10;
    v3->f0x18_32 = v18;
    v3->f0x30_32 = v3->f0x30_32 - 1;
    return (v1 & 0xffffffffffffff00) | 1;
L_b65:
    v52 = local_1a4;
    if (v52 >= 1) {
        v53 = v52;
        do {
            v20 = *(int32_u *)(local_e8 + (v53 << 2) - 100);
            v53 = v53 - 1;
            *(uint16_u *)(v7 + (v20 << 1)) = 0;
        } while (v53 > 0);
    }
    return (v20 & 0xffffffffffffff00) | 0;
}
