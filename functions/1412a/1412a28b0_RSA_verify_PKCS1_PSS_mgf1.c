/* RSA_verify_PKCS1_PSS_mgf1 @ 0x1412a28b0
 * name: RSA_verify_PKCS1_PSS_mgf1 (string, likely)
 * source (likely, from 11 reporter calls): crypto\rsa\rsa_pss.c:69-139
 * name from strings (likely, unique): "RSA_verify_PKCS1_PSS_mgf1" in crypto\rsa\rsa_pss.c:69-132
 * 1364 bytes, 56 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a28c2 __chkstk
 *   0x1412a28fd sub_1411f8690
 *   0x1412a291f sub_1411f3b90
 *   0x1412a2945 sub_141214820
 *   0x1412a2955 sub_1412b6d90
 *   0x1412a296f sub_1411f1920
 *   0x1412a2987 sub_1411f1a40
 *   0x1412a2997 sub_1411f1b40
 *   0x1412a29ab sub_1411f1920
 *   0x1412a29c3 sub_1411f1a40
 *   0x1412a29d4 sub_1411f1b40
 *   0x1412a29ff sub_1411f1920
 *   0x1412a2a17 sub_1411f1a40
 *   0x1412a2a26 sub_1411f1b40
 *   0x1412a2a4f sub_1411f1920
 *   0x1412a2a67 sub_1411f1a40
 *   0x1412a2a78 sub_1411f1b40
 *   0x1412a2a8b sub_1411f1920
 *   0x1412a2aa3 sub_1411f1a40
 *   0x1412a2ab2 sub_1411f1b40
 *   0x1412a2adf sub_1411e16d0
 *   0x1412a2aec sub_1411f1920
 *   0x1412a2b02 sub_1411f1a40
 *   0x1412a2b12 sub_1411f1b40
 *   0x1412a2b3a sub_1412c1830
 *   0x1412a2c6a sub_1411f1920
 *   0x1412a2c82 sub_1411f1a40
 *   0x1412a2c93 sub_1411f1b40
 *   0x1412a2cad sub_1411f1920
 *   0x1412a2cc5 sub_1411f1a40
 *   0x1412a2ce2 sub_1411f1b40
 *   0x1412a2d01 sub_1411f7d90
 *   0x1412a2d1e sub_1411f7dd0
 *   0x1412a2d3b sub_1411f7dd0
 *   0x1412a2d54 sub_1411f7dd0
 *   0x1412a2d68 sub_1411f7bf0
 *   0x1412a2d7e memcmp (import)
 *   0x1412a2d87 sub_1411f1920
 *   0x1412a2d9f sub_1411f1a40
 *   0x1412a2dae sub_1411f1b40
 *   0x1412a2dd0 sub_1411e1720
 *   0x1412a2dd8 sub_1411f85e0
 *   0x1412a2deb __security_check_cookie
 * structure: 32 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fb9dd0 "RSA_verify_PKCS1_PSS_mgf1"
 *   0x141fb9df0 "crypto\\rsa\\rsa_pss.c"
 *   0x141fb9e08 "expected: %d retrieved: %d"
 * globals:
 *   0x141fb9db0 g_141fb9db0 arg
 * interface:
 *   signature: i32@rax RSA_verify_PKCS1_PSS_mgf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a28b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141214820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a28b0_0) == 48, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a28b0 RSA_verify_PKCS1_PSS_mgf1 (1364 bytes)
// likely: the result (heuristic)
int32_t RSA_verify_PKCS1_PSS_mgf1(struct s_1412a28b0_0 *a1, void *a2, struct s_1411f3b90_0 *a3, struct s_1411f3b90_0 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v11, v15, v33;
    struct s_1411f7bf0_0 *v2;
    uint32_t v3, v6, v7, v8, v12, v14, v18, v27;
    int32_t v4, v5, v10, v13, v16, v17, v29, v31, v32;
    bool v9;
    void *v19, *v20, *v21, *v22, *v23, *v24, *v30;
    uint8_t v25, v26, v28;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    __chkstk();
    v1 = a5;
    local_a8 = (uint64_t)a3;
    local_a0 = (uint64_t)a2;
    v2 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    local_c8 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        local_b0 = a4 == NULL ? (uint64_t)a3 : (uint64_t)a4;
        v4 = (uint32_t)sub_1411f3b90(a3);
        local_c0 = v4;
        if (v4 < 0) {
            v2 = (struct s_1411f7bf0_0 *)local_c8;
            v3 = 0;
        } else {
            v5 = a6;
            if (v5 != -1) {
                if (v5 <= -4) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 69, "RSA_verify_PKCS1_PSS_mgf1");
                    sub_1411f1b40(4, 136, 0) /* likely */;
                    v2 = (struct s_1411f7bf0_0 *)local_c8;
                    v3 = 0;
                    goto L_b55;
                }
                v6 = v5;
            } else {
                v6 = v4;
            }
            v7 = (uint32_t)(sub_141214820(a1->f0x28_64) - 1) & 7;
            v8 = (uint32_t)sub_1412b6d90(a1);
            if ((*(uint8_t *)v1 & (uint8_t)shl32(255, (uint8_t)v7)) == 0) {
                v9 = v7 != 0;
                if (v9) {
                    v10 = v8;
                } else {
                    v10 = v8 - 1;
                }
                v11 = v9 ? v1 : v1 + 1;
                if (v10 >= v4 + 2) {
                    v12 = v10 - v4;
                    v13 = v12 - 2;
                    if (v6 != -3) {
                        if ((int32_t)v6 > v13) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 90, "RSA_verify_PKCS1_PSS_mgf1");
                            sub_1411f1b40(4, 109, 0) /* likely */;
                            v2 = (struct s_1411f7bf0_0 *)local_c8;
                            v3 = 0;
                            goto L_b55;
                        }
                    } else {
                        v6 = v13;
                    }
                    if (*(uint8_t *)(v10 + v11 - 1) == 188) {
                        v14 = v12 - 1;
                        local_b8 = v11 + (int32_t)v14;
                        v15 = sub_1411e16d0((int64_t)(int32_t)v14);
                        if (v15 != 0) {
                            if ((int32_t)sub_1412c1830(v15, v14, local_b8, local_c0, local_b0) < 0) {
                                v2 = (struct s_1411f7bf0_0 *)local_c8;
                                v3 = 0;
                            } else {
                                if ((int32_t)v14 < 1) {
                                    v16 = 0;
                                } else if (v14 < 64) {
                                    v16 = 0;
                                } else if (v15 > v13 + v11 || v13 + v15 < v11) {
                                    v17 = v14 & 0x8000003f;
                                    if (v17 > -1) {
                                        v18 = v17;
                                    } else {
                                        v18 = ((uint32_t)(v17 - 1) | 0xffffffc0) + 1;
                                    }
                                    v19 = (void *)v15;
                                    v16 = 0;
                                    do {
                                        v16 = v16 + 64;
                                        v20 = v19 + (v11 - v15);
                                        *(uint128_u *)v19 = *(uint128_u *)v20 ^ *(uint128_u *)v19;
                                        v21 = v19 + 16;
                                        *(uint128_u *)v21 = *(uint128_u *)(v20 + 16) ^ *(uint128_u *)v21;
                                        v22 = v19 + 32;
                                        *(uint128_u *)v22 = *(uint128_u *)(v20 + 32) ^ *(uint128_u *)v22;
                                        v23 = v19 + 48;
                                        *(uint128_u *)v23 = *(uint128_u *)(v20 + 48) ^ *(uint128_u *)v23;
                                        v19 = v19 + 64;
                                    } while ((int64_t)((uint64_t)v19 - v15) < (int32_t)(v14 - v18));
                                } else {
                                    v16 = 0;
                                }
                                if (v16 < (int32_t)v14) {
                                    v24 = (void *)(v16 + v15);
                                    do {
                                        *(uint8_t *)v24 = *(uint8_t *)v24 ^ *(uint8_t *)(v24 + (v11 - v15));
                                        v24 = v24 + 1;
                                    } while ((int64_t)((uint64_t)v24 - v15) < (int32_t)v14);
                                }
                                v25 = *(uint8_t *)v15;
                                if (v7 == 0) {
                                    v26 = v25;
                                } else {
                                    v27 = ashr32(255, (uint8_t)(8 - v7));
                                    v28 = (uint8_t)v27 & v25;
                                    *(uint8_t *)v15 = v28;
                                    v26 = v28;
                                }
                                if (v26 != 0) {
                                    v29 = 0;
                                } else {
                                    v29 = 0;
                                    v30 = (void *)v15;
                                    do {
                                        if (v29 >= v13) break;
                                        v30 = v30 + 1;
                                        v29 = v29 + 1;
                                    } while (*(uint8_t *)v30 == 0);
                                }
                                v31 = v29 + 1;
                                if (*(uint8_t *)(v29 + v15) == 1) {
                                    v32 = v14 - v31;
                                    if (v6 == -2 || (uint32_t)v32 == v6) {
                                        v2 = (struct s_1411f7bf0_0 *)local_c8;
                                        if ((uint32_t)sub_1411f7d90(v2, local_a8, 0) == 0) {
                                            v3 = 0;
                                        } else if ((uint32_t)sub_1411f7dd0(v2, &g_141fb9db0, 8) == 0) {
                                            v3 = 0;
                                        } else {
                                            v33 = (int32_t)local_c0;
                                            if ((uint32_t)sub_1411f7dd0(v2, local_a0, v33) == 0) {
                                                v3 = 0;
                                            } else {
                                                if (v14 != (uint32_t)v31) {
                                                    if ((uint32_t)sub_1411f7dd0(v2, v31 + v15, (int64_t)v32) == 0) {
                                                        v3 = 0;
                                                        goto L_b55;
                                                    }
                                                }
                                                if ((uint32_t)sub_1411f7bf0(v2, local_98, 0) == 0) {
                                                    v3 = 0;
                                                } else if ((uint32_t)memcmp(local_98, local_b8, v33) /* likely */ == 0) {
                                                    v3 = 1;
                                                } else {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 132, "RSA_verify_PKCS1_PSS_mgf1");
                                                    sub_1411f1b40(4, 104, 0) /* likely */;
                                                    v3 = 0;
                                                }
                                            }
                                        }
                                    } else {
                                        sub_1411f1920();
                                        sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 116, "RSA_verify_PKCS1_PSS_mgf1");
                                        sub_1411f1b40(4, 136, "expected: %d retrieved: %d", v6, v32) /* likely */;
                                        v2 = (struct s_1411f7bf0_0 *)local_c8;
                                        v3 = 0;
                                    }
                                } else {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 112, "RSA_verify_PKCS1_PSS_mgf1");
                                    sub_1411f1b40(4, 135, 0) /* likely */;
                                    v2 = (struct s_1411f7bf0_0 *)local_c8;
                                    v3 = 0;
                                }
                            }
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\rsa\\rsa_pss.c", (uint32_t)(v15 + 101), "RSA_verify_PKCS1_PSS_mgf1");
                            sub_1411f1b40((uint32_t)(v15 + 4), 0xc0100, 0) /* likely */;
                            v2 = (struct s_1411f7bf0_0 *)local_c8;
                            v3 = 0;
                        }
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 94, "RSA_verify_PKCS1_PSS_mgf1");
                        sub_1411f1b40(4, 134, 0) /* likely */;
                        v2 = (struct s_1411f7bf0_0 *)local_c8;
                        v3 = 0;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 84, "RSA_verify_PKCS1_PSS_mgf1");
                    sub_1411f1b40(4, 109, 0) /* likely */;
                    v2 = (struct s_1411f7bf0_0 *)local_c8;
                    v3 = 0;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_pss.c", 76, "RSA_verify_PKCS1_PSS_mgf1");
                sub_1411f1b40(4, 133, 0) /* likely */;
                v2 = (struct s_1411f7bf0_0 *)local_c8;
                v3 = 0;
            }
        }
    }
L_b55:
    sub_1411e1720();
    sub_1411f85e0(v2);
    return v3;
}
