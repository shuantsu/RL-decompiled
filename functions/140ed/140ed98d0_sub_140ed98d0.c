/* sub_140ed98d0 @ 0x140ed98d0
 * 1925 bytes, 107 blocks, 510 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f81e0, unwind sub_1419f81f0
 * calls:
 *   0x140ed992d sub_14038e7a0
 *   0x140ed994c strlen (import)
 *   0x140ed995f sub_1403c57e0
 *   0x140ed99b9 lstrlenW (import)
 *   0x140ed99d9 sub_14038f5c0
 *   0x140ed9aea static class std::locale::_Locimp* std::locale::_Init(bool) (import)
 *   0x140ed9af9 sub_140e9f600
 *   0x140ed9b08 sub_140e9f840
 *   0x140ed9b15 strlen (import)
 *   0x140ed9b29 sub_140e9eae0
 *   0x140ed9b86 sub_140e9fa20
 *   0x140ed9ba4 sub_140f7de50
 *   0x140ed9bee sub_140e9f130
 *   0x140ed9c06 memset (import)
 *   0x140ed9c33 sub_140f7abc0
 *   0x140ed9c6a sub_140f7b470
 *   0x140ed9c98 sub_140f7de50
 *   0x140ed9ce2 sub_140e9f130
 *   0x140ed9cfa memset (import)
 *   0x140ed9d27 sub_140f7abc0
 *   0x140ed9d43 sub_140f7b470
 *   0x140ed9d6c sub_140f7de50
 *   0x140ed9db6 sub_140e9f130
 *   0x140ed9dce memset (import)
 *   0x140ed9dfb sub_140f7abc0
 *   0x140ed9e0e sub_140ea3060
 *   0x140ed9e17 sub_140ea3060
 *   0x140ed9e20 sub_140f7b7f0
 *   0x140ed9e29 sub_140ea3060
 *   0x140ed9e33 sub_140f7b7f0
 *   0x140ed9e83 (indirect)
 *   0x140ed9e9c (indirect)
 *   0x140ed9eb0 (indirect)
 *   0x140ed9ed6 sub_14038f780
 *   0x140ed9f3c _invoke_watson (import)
 *   0x140ed9f83 (indirect)
 *   0x140ed9f9c (indirect)
 *   0x140ed9fb0 (indirect)
 *   0x140ed9fde sub_14038f780
 *   0x140ed9fe8 sub_1417096b8
 *   0x140eda023 sub_14038f780
 *   0x140eda035 __security_check_cookie
 * structure: 64 ifs, 0 switches, 5 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140ed98d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ed98d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ed98d0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed98d0_2) == 12, "");

struct s_140ed98d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed98d0_1) == 12, "");

struct s_140ed98d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed98d0_32) == 12, "");

struct s_140ed98d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed98d0_33) == 48, "");

struct s_140f7abc0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ed98d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140ed98d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed98d0_34) == 24, "");

struct s_140ed98d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed98d0_35) == 48, "");

struct s_140ed98d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140ed98d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed98d0_36) == 24, "");

// 0x140ed98d0 sub_140ed98d0 (1925 bytes)
// likely: the result (heuristic)
int32_t sub_140ed98d0(uint64_t a1, struct s_140ed98d0_1 *a2, struct s_140ed98d0_2 *a3)
{
    void *v1, *v47, *v48, *v49, *v51, *v52, *v57, *v58, *v59;
    uint64_t v2, v4, v5, v7, v8, v12, v23, v24, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v50;
    struct s_140ed98d0_32 *v3;
    uint32_t v6, v9, v10, v44, v54;
    int32_t v11;
    uint16_t v13;
    uint8_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v32;
    struct s_140ed98d0_33 *v25;
    struct s_140ed98d0_34 *v45, *v46;
    struct s_140ed98d0_35 *v53;
    struct s_140ed98d0_36 *v55, *v56;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[8];
    uint64_t local_290;
    uint64_t local_288;
    uint8_t local_280[32];
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_240[32];
    uint8_t local_220[24];
    uint8_t local_208[24];
    uint64_t local_1f0;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1cc;
    uint16_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[128];
    uint64_t local_e8;
    uint8_t local_d8[128];
    uint64_t local_58;

    if (a3->f0x8_32 == 0) {
        return 1;
    }
    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    sub_14038e7a0(local_d8, v1);
    *(uint128_u *)local_188 = 0;
    *(uint128_u *)local_178 = 0;
    v2 = strlen(local_58, 0.0) /* likely */;
    sub_1403c57e0(local_188, local_58, v2);
    v3 = (struct s_140ed98d0_32 *)a3->f0x0_64;
    v4 = ((int64_t)(int32_t)a3->f0x8_32 << 4) + (uint64_t)v3;
    local_198 = v4;
    if ((uint64_t)v3 == v4) {
        v5 = 0;
        v6 = v5;
    } else {
        for (;;) {
            if (v3->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = v3->f0x0_64;
                if (v5 == 0) {
                    local_e8 = v5;
                    v7 = v5;
                    goto L_b38;
                }
            }
            v8 = lstrlenW(v5) /* likely */;
            v9 = (v8 << 2) + 4;
            if (v9 < 129) {
                v7 = (uint64_t)local_168;
            } else {
                v7 = sub_14038f5c0(v9) /* likely */;
            }
            v10 = v8;
            v11 = v9;
            v12 = v7;
            while (v10 != 0) {
                v13 = *(uint16_u *)v5;
                if (v13 == 0) break;
                if (v11 == 0) goto continue_b36;
                if ((uint32_t)((uint64_t)v13 - 0xfffe) < 2) {
                    v14 = 63;
                    *(uint8_t *)v12 = v14;
                    v11 = v11 - 1;
                    v12 = v12 + 1;
                } else {
                    if (v13 > 0xdbff) {
                        if (v13 == 0xdc00) {
                            v15 = 63;
                            *(uint8_t *)v12 = v15;
                            v11 = v11 - 1;
                            v12 = v12 + 1;
                            goto continue_b36;
                        }
                        if (v13 == 0xdf80) {
                            v16 = 63;
                            *(uint8_t *)v12 = v16;
                            v11 = v11 - 1;
                            v12 = v12 + 1;
                            goto continue_b36;
                        }
                        if (v13 == 0xdfff) {
                            v17 = 63;
                            *(uint8_t *)v12 = v17;
                            v11 = v11 - 1;
                            v12 = v12 + 1;
                            goto continue_b36;
                        }
                    } else {
                        if (v13 == 0xdbff) {
                            v18 = 63;
                            *(uint8_t *)v12 = v18;
                            v11 = v11 - 1;
                            v12 = v12 + 1;
                            goto continue_b36;
                        }
                        if (v13 == 0xd800) {
                            v19 = 63;
                            *(uint8_t *)v12 = v19;
                            v11 = v11 - 1;
                            v12 = v12 + 1;
                            goto continue_b36;
                        }
                        if (v13 == 0xdb7f) {
                            v20 = 63;
                            *(uint8_t *)v12 = v20;
                            v11 = v11 - 1;
                            v12 = v12 + 1;
                            goto continue_b36;
                        }
                        if (v13 == 0xdb80) {
                            v21 = 63;
                            *(uint8_t *)v12 = v21;
                            v11 = v11 - 1;
                            v12 = v12 + 1;
                            goto continue_b36;
                        }
                        if (v13 < 128) {
                            v22 = v13;
                            *(uint8_t *)v12 = v22;
                            v11 = v11 - 1;
                            v12 = v12 + 1;
                            goto continue_b36;
                        }
                        if (v13 <= 2047) {
                            if (v11 > 1) {
                                *(uint8_t *)v12 = (uint8_t)(v13 >> 6) | 0xc0;
                                *(uint8_t *)(v12 + 1) = ((uint8_t)v13 & 0x3f) | 0x80;
                                v11 = v11 - 2;
                                v12 = v12 + 2;
                                goto continue_b36;
                            }
                            v11 = 0;
                            goto continue_b36;
                        }
                    }
                    if (v11 > 2) {
                        *(uint8_t *)v12 = (uint8_t)((uint32_t)v13 >> 12) | 0xe0;
                        *(uint8_t *)(v12 + 1) = ((uint8_t)(v13 >> 6) & 0x3f) | 0x80;
                        *(uint8_t *)(v12 + 2) = ((uint8_t)v13 & 0x3f) | 0x80;
                        v11 = v11 - 3;
                        v12 = v12 + 3;
                    } else {
                        v11 = 0;
                    }
                }
            continue_b36:
                v10 = v10 - 1;
                v5 = v5 + 2;
            }
            *(uint8_t *)v12 = 0;
            local_e8 = v7;
            v5 = 0;
        L_b38:
            local_2b0 = v5;
            local_190 = (uint64_t)&local_2a8;
            local_290 = std__locale__Init(1) /* likely */;
            local_2a8 = sub_140e9f600(local_298);
            local_2a0 = sub_140e9f840(local_298);
            sub_140e9eae0(&local_2b0, v7, strlen(v7) /* likely */ + v7, 1);
            v23 = *(uint64_u *)&local_178[8] > 15 ? *(uint64_u *)local_188 : (uint64_t)local_188;
            v24 = *(uint64_u *)local_178 + v23;
            v25 = (struct s_140ed98d0_33 *)local_2b0;
            if (v25 != NULL) {
                sub_140e9fa20(&local_288, v23, v24, &local_2a8, v25, v25->f0x28_32, v25->f0x20_32, 16);
                v26 = local_1e0;
                local_1f0 = v26;
                local_288 = v26;
                sub_140f7de50(local_280, local_1c4, 0);
                v27 = local_258;
                v28 = local_260;
                v29 = (int64_t)(v27 - v28) >> 4;
                v30 = local_1c4;
                if (v30 >= v29) {
                    if (v30 > v29) {
                        if (v30 <= (uint64_t)((int64_t)(local_250 - v28) >> 4)) {
                            if (v30 != v29) {
                                v31 = (v30 - v29) << 4;
                                memset(v27, 0, v31) /* likely */;
                                v27 = v27 + v31;
                            }
                            local_258 = v27;
                        } else {
                            sub_140e9f130(&local_260, v30);
                        }
                    }
                } else {
                    local_258 = (v30 << 4) + v28;
                }
                local_1c8 = 0;
                local_1b0 = 0;
                local_1ac = 0x989680;
                local_1a8 = 600;
                if ((uint8_t)sub_140f7abc0(&local_288, local_1d8) == 0) {
                    if (v23 == v24) {
                        v32 = 0;
                    } else {
                        local_1cc = (local_1cc & 0xffffdfff) | 0x100;
                        v33 = sub_140f7b470(&local_288, v23 + 1, v24, 0);
                        while (v33 != v24) {
                            local_1e0 = v33;
                            local_1f0 = v33;
                            local_288 = v33;
                            sub_140f7de50(local_280, local_1c4, 0);
                            v34 = local_258;
                            v35 = local_260;
                            v36 = (int64_t)(v34 - v35) >> 4;
                            v37 = local_1c4;
                            if (v37 >= v36) {
                                if (v37 > v36) {
                                    if (v37 <= (uint64_t)((int64_t)(local_250 - v35) >> 4)) {
                                        if (v37 != v36) {
                                            v38 = (v37 - v36) << 4;
                                            memset(v34, 0, v38) /* likely */;
                                            v34 = v34 + v38;
                                        }
                                        local_258 = v34;
                                    } else {
                                        sub_140e9f130(&local_260, v37);
                                    }
                                }
                            } else {
                                local_258 = (v37 << 4) + v35;
                            }
                            local_1c8 = 0;
                            local_1b0 = 0;
                            local_1ac = 0x989680;
                            local_1a8 = 600;
                            if ((uint8_t)sub_140f7abc0(&local_288, local_1d8) != 0) {
                                v32 = 1;
                                goto L_b71;
                            }
                            v33 = sub_140f7b470(&local_288, v33 + 1, v24, 0);
                        }
                        local_1e0 = v24;
                        local_1f0 = v24;
                        local_288 = v24;
                        sub_140f7de50(local_280, local_1c4, 0);
                        v39 = local_258;
                        v40 = local_260;
                        v41 = (int64_t)(v39 - v40) >> 4;
                        v42 = local_1c4;
                        if (v42 >= v41) {
                            if (v42 > v41) {
                                if (v42 <= (uint64_t)((int64_t)(local_250 - v40) >> 4)) {
                                    if (v42 != v41) {
                                        v43 = (v42 - v41) << 4;
                                        memset(v39, 0, v43) /* likely */;
                                        v39 = v39 + v43;
                                    }
                                    local_258 = v39;
                                } else {
                                    sub_140e9f130(&local_260, v42);
                                }
                            }
                        } else {
                            local_258 = (v42 << 4) + v40;
                        }
                        local_1c8 = 0;
                        local_1b0 = 0;
                        local_1ac = 0x989680;
                        local_1a8 = 600;
                        v32 = (uint8_t)sub_140f7abc0(&local_288, local_1d8) != 0;
                    }
                } else {
                    v32 = 1;
                }
            L_b71:
                sub_140ea3060(local_208);
                sub_140ea3060(local_220);
                sub_140f7b7f0(local_240);
                sub_140ea3060(&local_260);
                sub_140f7b7f0(local_280);
                if (v32 != 0) {
                    v6 = 1;
                    goto L_b90;
                }
                v25 = (struct s_140ed98d0_33 *)local_2b0;
                v5 = 0;
            }
            if (v25 != NULL) {
                v44 = v25->f0x2c_32;
                v25->f0x2c_32 = v44 - 1;
                if (v44 == 1) {
                    v45 = (struct s_140ed98d0_34 *)local_2b0;
                    while (v45 != NULL) {
                        v46 = (struct s_140ed98d0_34 *)v45->f0x10_64;
                        v45->f0x10_64 = v5;
                        VCALL(v45, 0)(v45, 1) /* likely */;
                        v45 = v46;
                    }
                }
            }
            local_2b0 = v5;
            v47 = (void *)local_290;
            if (v47 != NULL) {
                v48 = (void *)VCALL(v47, 2)(v47) /* likely */;
                if (v48 != NULL) {
                    VCALL(v48, 0)(v48, 1) /* likely */;
                }
            }
            v49 = (void *)local_e8;
            if (v49 == NULL) goto continue_b84;
            *(uint8_t *)v49 = 0;
            if (local_e8 != (uint64_t)local_168) {
                sub_14038f780();
            }
        continue_b84:
            v3 = (void *)v3 + 16;
            if ((uint64_t)v3 == local_198) {
                v6 = v5;
                break;
            }
        }
    }
L_b86:
    v50 = *(uint64_u *)&local_178[8];
    if (v50 >= 16) {
        v51 = *(ptr_u *)local_188;
        if (v50 + 1 >= 4096) {
            if ((uint64_t)v51 - *(uint64_u *)(v51 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, v5) /* likely */;
                goto L_b90;
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_178 = 0;
    *(uint64_u *)&local_178[8] = 15;
    *(uint8_t *)local_188 = 0;
    v52 = (void *)local_58;
    if (v52 != NULL) {
        *(uint8_t *)v52 = 0;
        if (local_58 != (uint64_t)local_d8) {
            sub_14038f780();
        }
    }
    return v6;
L_b90:
    v53 = (struct s_140ed98d0_35 *)local_2b0;
    if (v53 != NULL) {
        v54 = v53->f0x2c_32;
        v53->f0x2c_32 = v54 - 1;
        if (v54 == 1) {
            v55 = (struct s_140ed98d0_36 *)local_2b0;
            while (v55 != NULL) {
                v56 = (struct s_140ed98d0_36 *)v55->f0x10_64;
                v55->f0x10_64 = 0;
                VCALL(v55, 0)(v55, v6) /* likely */;
                v55 = v56;
            }
        }
    }
    local_2b0 = 0;
    v57 = (void *)local_290;
    if (v57 != NULL) {
        v58 = (void *)VCALL(v57, 2)(v57) /* likely */;
        if (v58 != NULL) {
            VCALL(v58, 0)(v58, v6) /* likely */;
        }
    }
    v59 = (void *)local_e8;
    if (v59 == NULL) {
        v5 = 0;
        goto L_b86;
    }
    *(uint8_t *)v59 = 0;
    if (local_e8 == (uint64_t)local_168) {
        v5 = 0;
        goto L_b86;
    }
    sub_14038f780();
    v5 = 0;
    goto L_b86;
}
