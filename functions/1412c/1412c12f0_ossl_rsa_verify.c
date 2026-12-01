/* ossl_rsa_verify @ 0x1412c12f0
 * name: ossl_rsa_verify (string, likely)
 * source (likely, from 8 reporter calls): crypto\rsa\rsa_sign.c:340-445
 * name from strings (likely, unique): "ossl_rsa_verify" in crypto\rsa\rsa_sign.c:340-418
 * 1003 bytes, 66 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c1308 __chkstk
 *   0x1412c1338 sub_1412b6d90
 *   0x1412c134d sub_1411f1920
 *   0x1412c1365 sub_1411f1a40
 *   0x1412c1374 sub_1411f1b40
 *   0x1412c1395 sub_1411e16d0
 *   0x1412c13a2 sub_1411f1920
 *   0x1412c13ba sub_1411f1a40
 *   0x1412c13e6 sub_1412b6a90
 *   0x1412c1405 sub_1411f1920
 *   0x1412c144f sub_1411f1920
 *   0x1412c1467 sub_1411f1a40
 *   0x1412c1482 memcmp (import)
 *   0x1412c148f sub_1411f1920
 *   0x1412c14df sub_1411f1920
 *   0x1412c1505 sub_1411f1920
 *   0x1412c15be sub_1411f1920
 *   0x1412c15d6 sub_1411f1a40
 *   0x1412c1605 encode_pkcs1
 *   0x1412c1626 memcmp (import)
 *   0x1412c163d memcpy (import)
 *   0x1412c1654 sub_1411f1920
 *   0x1412c166c sub_1411f1a40
 *   0x1412c167d sub_1411f1b40
 *   0x1412c1697 sub_1411e1820
 *   0x1412c16b4 sub_1411e1820
 * structure: 35 ifs, 0 switches, 0 loops, 17 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3c18 "crypto\\rsa\\rsa_sign.c"
 *   0x141fc3c40 "ossl_rsa_verify"
 * interface:
 *   signature: i32@rax ossl_rsa_verify(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c12f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c12f0_3) == 36, "");

struct s_1412c12f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c12f0_1) == 16, "");

struct s_1412b6a90_3; /* likely: accessed elsewhere (types.h) */

struct s_1412c12f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint64_t f0x2_64;
    uint64_t f0xa_64;
    uint8_t _pad_0x12[14];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c12f0_32) == 36, "");

// 0x1412c12f0 ossl_rsa_verify (1003 bytes)
// likely: the result (heuristic)
int32_t ossl_rsa_verify(int32_t a1, struct s_1412c12f0_1 *a2, uint32_t a3, struct s_1412c12f0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1412b6a90_3 *v1;
    int64_t v2;
    uint64_t v3, v5, v6, v8, v12, v13, v14, v15, v17, v18, v20, v21, v22, v23, v24, v25;
    struct s_1412c12f0_32 *v4;
    int32_t v7;
    void *v9, *v19;
    bool v10;
    uint32_t v11, v16, v26;
    uint32_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    __chkstk();
    v1 = (struct s_1412b6a90_3 *)a8;
    local_38 = 0;
    local_30 = 0;
    v2 = sub_1412b6d90(v1);
    v3 = a7;
    if (v3 == (uint64_t)(int32_t)v2) {
        v4 = (struct s_1412c12f0_32 *)sub_1411e16d0(v3);
        if (v4 != NULL) {
            v5 = a6;
            v6 = (uint32_t)a7;
            local_48 = 1;
            v7 = (uint32_t)sub_1412b6a90(v6, v5, v4, v1);
            if (v7 < 1) {
                v8 = 0;
                v9 = NULL;
                goto L_b62;
            }
            if (a1 != 114) {
                if (a1 != 95 || v7 != 18 || v4->f0x0_8 != 4 || v4->f0x1_8 != 16) {
                    v10 = a4 == NULL;
                    if (v10) {
                        v11 = a3;
                    } else {
                        if (a1 > 672) {
                            if (a1 > 1094) {
                                if (a1 == 1095) {
                                    v11 = 32;
                                } else if (a1 == 1096) {
                                    v11 = 28;
                                } else if (a1 == 1097) {
                                    v11 = 32;
                                } else if (a1 == 1098) {
                                    v11 = 48;
                                } else {
                                    if (a1 != 1099) {
                                        v8 = 0;
                                        v9 = NULL;
                                        goto L_b62;
                                    }
                                    v11 = 64;
                                }
                            } else if (a1 == 1094) {
                                v11 = 28;
                            } else if (a1 == 673) {
                                v11 = 48;
                            } else if (a1 == 674) {
                                v11 = 64;
                            } else {
                                if (a1 != 675) {
                                    v8 = 0;
                                    v9 = NULL;
                                    goto L_b62;
                                }
                                v11 = 28;
                            }
                        } else if (a1 == 672) {
                            v11 = 32;
                        } else if (a1 == 4) {
                            v11 = 16;
                        } else if (a1 == 64) {
                            v11 = 20;
                        } else if (a1 == 95) {
                            v11 = 16;
                        } else if (a1 == 117) {
                            v11 = 20;
                        } else {
                            if (a1 != 257) {
                                v8 = 0;
                                v9 = NULL;
                                goto L_b62;
                            }
                            v11 = 16;
                        }
                        v12 = v11;
                        if (v12 > (uint64_t)v7) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\rsa\\rsa_sign.c", 418, "ossl_rsa_verify");
                            v13 = 143;
                            v8 = 0;
                            v9 = NULL;
                            sub_1411f1b40(4, v13, 0) /* likely */;
                            goto L_b62;
                        }
                        a2 = (void *)v4 + (v7 - v12);
                    }
                    v14 = v11;
                    v15 = encode_pkcs1(&local_30, &local_38, (uint32_t)a1, a2, v14) /* likely */;
                    v9 = (void *)local_30;
                    v8 = local_38;
                    if ((uint32_t)v15 == 0) goto L_b62;
                    if (v8 == (uint64_t)v7) {
                        if ((uint32_t)memcmp(v9, v4, v8) /* likely */ == 0) {
                            if (v10) {
                                v16 = 1;
                                goto L_b63;
                            }
                            memcpy(a4, a2, v14) /* likely */;
                            *(uint64_u *)a5 = v14;
                            v16 = 1;
                            goto L_b63;
                        }
                    }
                    sub_1411f1920();
                    v17 = 430;
                    sub_1411f1a40("crypto\\rsa\\rsa_sign.c", v17, "ossl_rsa_verify");
                    v18 = 104;
                    goto L_b61;
                }
                if (a4 != NULL) {
                    v19 = (void *)a5;
                    *(uint128_u *)a4 = *(uint128_u *)&v4->f0x2_64;
                    *(uint64_u *)v19 = 16;
                    v8 = 0;
                    v9 = NULL;
                    v16 = a1 - 94;
                    goto L_b63;
                }
                if (a3 == 16) {
                    if (a2->f0x0_64 == v4->f0x2_64 && a2->f0x8_64 == v4->f0xa_64) {
                        v8 = 0;
                        v9 = NULL;
                        v16 = 1;
                        goto L_b63;
                    }
                    sub_1411f1920();
                    v20 = 399;
                    v8 = 0;
                    v9 = NULL;
                    sub_1411f1a40("crypto\\rsa\\rsa_sign.c", v20, "ossl_rsa_verify");
                    v18 = 104;
                    goto L_b61;
                }
                sub_1411f1920();
                v21 = 394;
            } else {
                if (v7 != 36) {
                    sub_1411f1920();
                    v22 = 365;
                    v8 = 0;
                    v9 = NULL;
                    sub_1411f1a40("crypto\\rsa\\rsa_sign.c", v22, "ossl_rsa_verify");
                    v23 = 104;
                    sub_1411f1b40(4, v23, 0) /* likely */;
                    goto L_b62;
                }
                if (a4 != NULL) {
                    *(uint128_u *)a4 = *(uint128_u *)v4;
                    *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)((void *)v4 + 16);
                    a4->f0x20_32 = v4->f0x20_32;
                    *(uint64_u *)a5 = 36;
                    v8 = 0;
                    v9 = NULL;
                    v16 = 1;
                    goto L_b63;
                }
                if (a3 == 36) {
                    if ((uint32_t)memcmp(v4, a2, 36) /* likely */ == 0) {
                        v8 = 0;
                        v9 = NULL;
                        v16 = 1;
                        goto L_b63;
                    }
                    sub_1411f1920();
                    v24 = 379;
                    v8 = 0;
                    v9 = NULL;
                    sub_1411f1a40("crypto\\rsa\\rsa_sign.c", v24, "ossl_rsa_verify");
                    v18 = 104;
                    goto L_b61;
                }
                sub_1411f1920();
                v21 = 374;
            }
            sub_1411f1a40("crypto\\rsa\\rsa_sign.c", v21, "ossl_rsa_verify");
            v25 = 131;
            v8 = 0;
            v9 = NULL;
            sub_1411f1b40(4, v25, 0) /* likely */;
            goto L_b62;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_sign.c", 347, "ossl_rsa_verify");
        v18 = 0xc0100;
        v8 = 0;
        v9 = NULL;
    L_b61:
        sub_1411f1b40(4, v18, 0) /* likely */;
    L_b62:
        v16 = 0;
    L_b63:
        sub_1411e1820(v9, v8, "crypto\\rsa\\rsa_sign.c", 444) /* likely */;
        sub_1411e1820(v4, a7, "crypto\\rsa\\rsa_sign.c", 445) /* likely */;
        v26 = v16;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_sign.c", 340, "ossl_rsa_verify");
        sub_1411f1b40(4, 119, 0) /* likely */;
        v26 = 0;
    }
    return v26;
}
