/* RSA_padding_add_PKCS1_PSS_mgf1 @ 0x1412a24a0
 * name: RSA_padding_add_PKCS1_PSS_mgf1 (string, likely)
 * source (likely, from 6 reporter calls): crypto\rsa\rsa_pss.c:182-252
 * name from strings (likely, unique): "RSA_padding_add_PKCS1_PSS_mgf1" in crypto\rsa\rsa_pss.c:182-205
 * 1029 bytes, 42 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a24c4 __chkstk
 *   0x1412a24f3 sub_1411f3b90
 *   0x1412a2516 sub_141214820
 *   0x1412a2522 sub_1412b6d90
 *   0x1412a254d sub_1411f1920
 *   0x1412a2565 sub_1411f1a40
 *   0x1412a2574 sub_1411f1b40
 *   0x1412a258f sub_1411f1920
 *   0x1412a25a7 sub_1411f1a40
 *   0x1412a25b8 sub_1411f1b40
 *   0x1412a25eb sub_1411e16d0
 *   0x1412a25f8 sub_1411f1920
 *   0x1412a2610 sub_1411f1a40
 *   0x1412a2620 sub_1411f1b40
 *   0x1412a262e sub_1411f1920
 *   0x1412a2646 sub_1411f1a40
 *   0x1412a2655 sub_1411f1b40
 *   0x1412a2674 sub_141203d00
 *   0x1412a2692 sub_1411f8690
 *   0x1412a26b1 sub_1411f7d90
 *   0x1412a26ce sub_1411f7dd0
 *   0x1412a26e9 sub_1411f7dd0
 *   0x1412a2703 sub_1411f7dd0
 *   0x1412a271e sub_1411f7bf0
 *   0x1412a2747 sub_1412c1830
 *   0x1412a286e sub_1411f85e0
 *   0x1412a2886 sub_1411e1820
 * structure: 27 ifs, 0 switches, 2 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb9df0 "crypto\\rsa\\rsa_pss.c"
 *   0x141fb9e28 "RSA_padding_add_PKCS1_PSS_mgf1"
 * globals:
 *   0x141fb9db0 g_141fb9db0 arg
 * interface:
 *   signature: i32@rax RSA_padding_add_PKCS1_PSS_mgf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a24a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_141214820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a24a0_0) == 48, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a24a0 RSA_padding_add_PKCS1_PSS_mgf1 (1029 bytes)
// likely: the result (heuristic)
int32_t RSA_padding_add_PKCS1_PSS_mgf1(struct s_1412a24a0_0 *a1, void *a2, void *a3, struct s_1411f3b90_0 *a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v4, v10, v12, v14, v17, v22, v24;
    struct s_1411f3b90_0 *v2, *v3;
    struct s_1411f7bf0_0 *v5;
    uint32_t v6, v9, v11, v13, v25;
    uint64_t v7, v8, v16, v19, v23;
    bool v15;
    void *v18, *v20, *v21, *v26, *v27, *v29, *v30, *v31;
    uint128_t v28;
    int64_t v32, v33;
    uint64_t local_48;

    v1 = a6;
    v2 = (struct s_1411f3b90_0 *)a5;
    __chkstk();
    v3 = v2 != NULL ? v2 : a4;
    local_48 = (uint64_t)v3;
    v4 = (uint32_t)sub_1411f3b90(a4);
    if (v4 < 0) {
        v5 = NULL;
        v6 = 0;
        v7 = (uint32_t)v1;
        v8 = 0;
    } else {
        if (v1 != -1) {
            if (v1 != -2) {
                if (v1 <= -4) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 182, "RSA_padding_add_PKCS1_PSS_mgf1");
                    sub_1411f1b40(4, 136, 0) /* likely */;
                    v5 = NULL;
                    v6 = 0;
                    v7 = (uint32_t)v1;
                    v8 = 0;
                    goto L_b41;
                }
                v7 = (uint32_t)v1;
            } else {
                v7 = 0xfffffffd;
            }
        } else {
            v7 = (uint32_t)v4;
        }
        v9 = (uint32_t)(sub_141214820(a1->f0x28_64) - 1);
        v10 = (uint32_t)sub_1412b6d90(a1);
        v11 = v9 & 7;
        if (v11 != 0) {
            v12 = v10;
        } else {
            *(uint8_t *)a2 = 0;
            v10 = v10 - 1;
            v12 = v10;
            a2 = a2 + 1;
        }
        if (v12 >= v4 + 2) {
            v13 = v12 - v4;
            v14 = v13 - 2;
            if ((uint32_t)v7 != -3) {
                if ((int32_t)v7 > v14) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 199, "RSA_padding_add_PKCS1_PSS_mgf1");
                    sub_1411f1b40(4, 110, 0) /* likely */;
                    v5 = NULL;
                    v6 = 0;
                    v8 = 0;
                    goto L_b41;
                }
            } else {
                v7 = (uint32_t)v14;
            }
            v15 = (int32_t)v7 < 1;
            if (v15) {
                v8 = 0;
            } else {
                v16 = (int32_t)v7;
                v8 = sub_1411e16d0(v16);
                if (v8 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 205, "RSA_padding_add_PKCS1_PSS_mgf1");
                    sub_1411f1b40((uint32_t)(v8 + 4), 0xc0100, 0) /* likely */;
                    v5 = NULL;
                    v6 = 0;
                    goto L_b41;
                }
                if ((int32_t)sub_141203d00(a1->f0x8_64, v8, v16, 0) /* likely */ < 1) {
                    v5 = NULL;
                    v6 = 0;
                    goto L_b41;
                }
            }
            v17 = v13 - 1;
            v18 = a2 + v17;
            v5 = (struct s_1411f7bf0_0 *)sub_1411f8690();
            if (v5 == NULL) {
                v6 = 0;
            } else if ((uint32_t)sub_1411f7d90(v5, a4, 0) == 0) {
                v6 = 0;
            } else if ((uint32_t)sub_1411f7dd0(v5, &g_141fb9db0, 8) == 0) {
                v6 = 0;
            } else if ((uint32_t)sub_1411f7dd0(v5, a3, (int64_t)v4) == 0) {
                v6 = 0;
            } else {
                if ((uint32_t)v7 != 0) {
                    if ((uint32_t)sub_1411f7dd0(v5, v8, (int64_t)(int32_t)v7) == 0) {
                        v6 = 0;
                        goto L_b41;
                    }
                }
                if ((uint32_t)sub_1411f7bf0(v5, v18, 0) == 0) {
                    v6 = 0;
                } else if ((uint32_t)sub_1412c1830(a2, (uint32_t)v17, v18, (uint32_t)v4, v3) != 0) {
                    v6 = 0;
                } else {
                    v19 = (int32_t)(v13 - (uint32_t)v7) + (uint64_t)a2;
                    v20 = (void *)(v19 - 2);
                    *(uint8_t *)v20 = *(uint8_t *)v20 ^ 1;
                    v21 = (void *)(v19 - 1);
                    if (!v15) {
                        if ((uint32_t)v7 < 64) {
                            v22 = 0;
                        } else {
                            v23 = (int32_t)(v7 - 1);
                            if ((uint64_t)v21 > v23 + v8 || v23 + (uint64_t)v21 < v8) {
                                v24 = (uint32_t)v7 & 0x8000003f;
                                if (v24 > -1) {
                                    v25 = v24;
                                } else {
                                    v25 = ((uint32_t)(v24 - 1) | 0xffffffc0) + 1;
                                }
                                v22 = 0;
                                v26 = (void *)(v8 + 16);
                                do {
                                    v22 = v22 + 64;
                                    v27 = v26 + 64;
                                    v28 = *(uint128_u *)v26;
                                    *(uint128_u *)v21 = *(uint128_u *)(v26 - 16) ^ *(uint128_u *)v21;
                                    v29 = v21 + 16;
                                    *(uint128_u *)v29 = *(uint128_u *)v29 ^ v28;
                                    v30 = v21 + 32;
                                    *(uint128_u *)v30 = *(uint128_u *)(v26 + 16) ^ *(uint128_u *)v30;
                                    v31 = v21 + 48;
                                    *(uint128_u *)v31 = *(uint128_u *)(v26 + 32) ^ *(uint128_u *)v31;
                                    v21 = v21 + 64;
                                    v26 = v27;
                                } while ((int64_t)(0xfffffffffffffff0 - v8 + (uint64_t)v26) < (int32_t)((uint32_t)v7 - v25));
                            } else {
                                v22 = 0;
                            }
                        }
                        if (v22 < (int32_t)v7) {
                            v32 = v22;
                            do {
                                v33 = v32 + 1;
                                *(uint8_t *)v21 = *(uint8_t *)v21 ^ *(uint8_t *)(v32 + v8);
                                v32 = v33;
                                v21 = v21 + 1;
                            } while (v32 < (int32_t)v7);
                        }
                    }
                    if (v11 != 0) {
                        *(uint8_t *)a2 = *(uint8_t *)a2 & (uint8_t)ashr32(255, (uint8_t)(8 - v11));
                    }
                    *(uint8_t *)(a2 + v10 - 1) = 188;
                    v6 = 1;
                }
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 193, "RSA_padding_add_PKCS1_PSS_mgf1");
            sub_1411f1b40(4, 110, 0) /* likely */;
            v5 = NULL;
            v6 = 0;
            v8 = 0;
        }
    }
L_b41:
    sub_1411f85e0(v5);
    sub_1411e1820(v8, (int64_t)(int32_t)v7, "crypto\\rsa\\rsa_pss.c", 252) /* likely */;
    return v6;
}
