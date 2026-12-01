/* v2i_ASIdentifiers @ 0x14123e870
 * name: v2i_ASIdentifiers (string, likely)
 * source (likely, from 12 reporter calls): crypto\x509\v3_asid.c:520-604
 * name from strings (likely, unique): "v2i_ASIdentifiers" in crypto\x509\v3_asid.c:520-604
 * 1571 bytes, 65 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123e880 __chkstk
 *   0x14123e89d sub_14121efa0
 *   0x14123e8aa sub_1411f1920
 *   0x14123e8c2 sub_1411f1a40
 *   0x14123e8d3 sub_1411f1b40
 *   0x14123e904 sub_1411ec540
 *   0x14123e91e sub_1411ec790
 *   0x14123e931 sub_1411eb9a0
 *   0x14123e94a sub_1411eb9a0
 *   0x14123e99b sub_14121efa0
 *   0x14123e9a8 sub_1411f0e10
 *   0x14123e9cb sub_1411f1920
 *   0x14123e9e3 sub_1411f1a40
 *   0x14123e9f4 sub_1411f1b40
 *   0x14123ea19 sub_1411e8610
 *   0x14123ea2b sub_14121f720
 *   0x14123ea38 sub_1411f0cf0
 *   0x14123ea40 sub_1411f0cf0
 *   0x14123ea75 strspn (import)
 *   0x14123ea98 strspn (import)
 *   0x14123eac2 strspn (import)
 *   0x14123eadf strspn (import)
 *   0x14123eb06 sub_1411edbf0
 *   0x14123eb21 s2i_ASN1_INTEGER
 *   0x14123eb34 s2i_ASN1_INTEGER
 *   0x14123eb4c sub_1411e1720
 *   0x14123eb6e sub_141243650
 *   0x14123eb93 sub_1411ea1f0
 *   0x14123ebdf sub_14121efa0
 *   0x14123ebf7 sub_1411ec430
 *   0x14123ec1e sub_14121efa0
 *   0x14123ec4a sub_14121efa0
 *   0x14123ec5f sub_1411f0cf0
 *   0x14123ec73 sub_1411f0cf0
 *   0x14123ec8a sub_1411ec620
 *   0x14123eca5 sub_1411ec540
 *   0x14123ecb7 ASIdentifierChoice_canonize
 *   0x14123ecc9 ASIdentifierChoice_canonize
 *   0x14123ecde sub_1411f1920
 *   0x14123ecf6 sub_1411f1a40
 *   0x14123ed05 sub_1411f1b40
 *   0x14123ed0f sub_1411f1920
 *   0x14123ed27 sub_1411f1a40
 *   0x14123ed38 sub_1411f1b40
 *   0x14123ed42 sub_1411f1920
 *   0x14123ed5a sub_1411f1a40
 *   0x14123ed6b sub_1411f1b40
 *   0x14123ed77 sub_1411f1920
 *   0x14123ed8f sub_1411f1a40
 *   0x14123ed9b sub_1411f1920
 *   0x14123edb3 sub_1411f1a40
 *   0x14123edc4 sub_1411f1b40
 *   0x14123ede9 sub_1411e8610
 *   0x14123edff sub_14121f720
 *   0x14123ee04 sub_1411f1920
 *   0x14123ee1c sub_1411f1a40
 *   0x14123ee2d sub_1411f1b40
 *   0x14123ee37 sub_1411f1920
 *   0x14123ee4f sub_1411f1a40
 *   0x14123ee60 sub_1411f1b40
 *   0x14123ee6c sub_1411f1920
 *   0x14123ee84 sub_1411f1a40
 * structure: 32 ifs, 0 switches, 2 loops, 21 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65ac0 ", value="
 *   0x141f65acc "name="
 *   0x141f82e80 " \t"
 *   0x141f82f40 "0123456789"
 *   0x141f88da8 "crypto\\x509\\v3_asid.c"
 *   0x141f88e50 "v2i_ASIdentifiers"
 *   0x141f88e64 "AS"
 *   0x141f88e68 "RDI"
 *   0x141f88e70 "inherit"
 * globals:
 *   0x141f88b90 g_141f88b90 arg
 *   0x141f88c00 g_141f88c00 arg
 *   0x141f88c70 g_141f88c70 arg
 *   0x141f88ce0 g_141f88ce0 arg
 * interface:
 *   signature: i64@rax v2i_ASIdentifiers(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14123e870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e870_32) == 24, "");

struct s_14123e870_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e870_33) == 16, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141243650_0; /* likely: accessed elsewhere (types.h) */

struct s_14123e870_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123e870_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e870_34) == 16, "");

struct s_14123e870_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141242ee0_0 * */
    uint64_t f0x8_64; /* struct s_141242ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e870_35) == 16, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_14123ef50_0; /* likely: accessed elsewhere (types.h) */

// 0x14123e870 v2i_ASIdentifiers (1571 bytes)
// likely: the result (heuristic)
uint64_t v2i_ASIdentifiers(uint64_t a1, uint64_t a2, struct s_1411ec790_0 *a3)
{
    void *v1, *v7, *v11, *v13, *v19, *v20, *v24, *v31;
    uint32_t v2, v6;
    struct s_14123e870_32 *v3;
    uint64_t v4, v5, v8, v9, v10, v12, v15, v17, v18, v23, v26, v27, v33, v34;
    int32_t v14, v16, v35;
    struct s_141242ee0_0 *v21;
    struct s_141243650_0 *v22;
    struct s_14123e870_33 *v25, *v28, *v32;
    struct s_14123e870_34 *v29;
    struct s_14123e870_35 *v30;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    __chkstk();
    shadow_3 = 0;
    v1 = (void *)sub_14121efa0(&g_141f88ce0);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_asid.c", 520, "v2i_ASIdentifiers");
        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(a3) >= 1) {
        v2 = 0;
        for (;;) {
            v3 = (struct s_14123e870_32 *)sub_1411ec790(a3, v2);
            if ((uint32_t)sub_1411eb9a0(v3->f0x8_64, "AS") != 0) {
                v4 = sub_1411eb9a0(v3->f0x8_64, "RDI");
                if ((uint32_t)v4 != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_asid.c", 536, "v2i_ASIdentifiers");
                    v5 = 115;
                    break;
                }
                v6 = v4 + 1;
            } else {
                v6 = 0;
            }
            v7 = (void *)v3->f0x10_64;
            v8 = 0;
            for (;;) {
                if (*(uint8_t *)(v7 + v8) == *(uint8_t *)("inherit" + v8)) goto continue_14123e977;
                v9 = strspn(v7, "0123456789") /* likely */;
                v10 = (int32_t)v9;
                v11 = (void *)(v3->f0x10_64 + v10);
                if (*(uint8_t *)v11 != 0) {
                    v12 = strspn(v11, " \t") /* likely */;
                    v13 = (void *)v3->f0x10_64;
                    v14 = v12 + v9;
                    if (*(uint8_t *)(v13 + v14) != 45) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_asid.c", 562, "v2i_ASIdentifiers");
                        v15 = 162;
                    } else {
                        v16 = (uint32_t)(strspn(v13 + ((int64_t)v14 + 1), " \t") /* likely */ + (uint32_t)v14);
                        v17 = (int64_t)v16 + 1;
                        v18 = strspn(v3->f0x10_64 + v17, "0123456789") /* likely */;
                        v19 = (void *)v3->f0x10_64;
                        if (*(uint8_t *)(v19 + (int32_t)((uint32_t)v18 + v16) + 1) == 0) {
                            v20 = (void *)sub_1411edbf0(v19, "crypto\\x509\\v3_asid.c", 585) /* likely */;
                            if (v20 == NULL) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\x509\\v3_asid.c", 587, "v2i_ASIdentifiers");
                                sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                                v21 = NULL;
                                goto L_b22;
                            }
                            *(uint8_t *)(v20 + v10) = 0;
                            shadow_3 = s2i_ASN1_INTEGER(0, v20);
                            v21 = (struct s_141242ee0_0 *)s2i_ASN1_INTEGER(0, v20 + v17);
                            sub_1411e1720();
                            v22 = (struct s_141243650_0 *)shadow_3;
                            if (v22 == NULL || v21 == NULL) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\x509\\v3_asid.c", 595, "v2i_ASIdentifiers");
                                sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                                goto L_b22;
                            }
                            if ((int32_t)sub_141243650(v22, v21) > 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\x509\\v3_asid.c", 599, "v2i_ASIdentifiers");
                                sub_1411f1b40(34, 116, 0) /* likely */;
                                goto L_b22;
                            }
                            a3 = (struct s_1411ec790_0 *)shadow_2;
                            goto L_b34;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_asid.c", 570, "v2i_ASIdentifiers");
                        v15 = 163;
                    }
                    sub_1411f1b40(34, v15, 0) /* likely */;
                    sub_1411e8610(4, "name=", v3->f0x8_64, ", value=", v3->f0x10_64) /* likely */;
                    v21 = NULL;
                    goto L_b22;
                }
                if ((uint32_t)sub_1411ea1f0(v3, &shadow_3) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_asid.c", 581, "v2i_ASIdentifiers");
                    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                    v21 = NULL;
                    goto L_b22;
                }
                v21 = NULL;
            L_b34:
                v23 = shadow_3;
                if (v6 == 0) {
                    v24 = v1;
                } else {
                    if (v6 != 1) goto L_b62;
                    v24 = v1 + 8;
                }
                v25 = *(ptr_u *)v24;
                if (v25 == NULL) {
                    v26 = sub_14121efa0(&g_141f88c70);
                    *(uint64_u *)v24 = v26;
                    if (v26 == 0) goto L_b62;
                    v27 = sub_1411ec430(sub_14123eea0);
                    *(uint64_u *)(*(uint64_u *)v24 + 8) = v27;
                    v28 = *(ptr_u *)v24;
                    if (v28->f0x8_64 == 0) goto L_b62;
                    v28->f0x0_32 = 1;
                } else if (v25->f0x0_32 == 0) goto L_b62;
                v29 = (struct s_14123e870_34 *)sub_14121efa0(&g_141f88c00);
                if (v29 == NULL) goto L_b62;
                if (v21 != NULL) {
                    v29->f0x0_32 = 1;
                    v30 = (struct s_14123e870_35 *)sub_14121efa0(&g_141f88b90);
                    v29->f0x8_64 = (uint64_t)v30;
                    if (v30 == NULL) {
                        sub_14121f720(v29, &g_141f88c00);
                        goto L_b62;
                    }
                    sub_1411f0cf0(v30->f0x0_64);
                    *(uint64_u *)v29->f0x8_64 = v23;
                    sub_1411f0cf0(*(uint64_u *)(v29->f0x8_64 + 8));
                    *(ptr_u *)(v29->f0x8_64 + 8) = v21;
                } else {
                    v29->f0x0_32 = 0;
                    v29->f0x8_64 = v23;
                }
                if ((uint32_t)sub_1411ec620(*(uint64_u *)(*(uint64_u *)v24 + 8), v29) == 0) {
                    sub_14121f720(v29, &g_141f88c00);
                    goto L_b62;
                }
                shadow_3 = 0;
                break;
            continue_14123e977:
                if (v8 == 7) {
                    if (v6 == 0) {
                        v31 = v1;
                    } else {
                        if (v6 != 1) goto L_b19;
                        v31 = v1 + 8;
                    }
                    v32 = *(ptr_u *)v31;
                    if (v32 == NULL) {
                        v33 = sub_14121efa0(&g_141f88c70);
                        *(uint64_u *)v31 = v33;
                        if (v33 == 0) goto L_b19;
                        v34 = sub_1411f0e10();
                        *(uint64_u *)(*(uint64_u *)v31 + 8) = v34;
                        if (v34 == 0) goto L_b19;
                        *(uint32_u *)*(uint64_u *)v31 = 0;
                        v32 = *(ptr_u *)v31;
                    }
                    if (v32->f0x0_32 == 0) break;
                    goto L_b19;
                }
                v8 = v8 + 1;
            }
            v35 = v2 + 1;
            if (v35 >= (int32_t)sub_1411ec540(a3)) goto L_b52;
            v2 = v35;
        }
    L_b20:
        sub_1411f1b40(34, v5, 0) /* likely */;
        sub_1411e8610(4, "name=", v3->f0x8_64, ", value=", v3->f0x10_64) /* likely */;
        v21 = NULL;
        goto L_b22;
    L_b19:
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_asid.c", 547, "v2i_ASIdentifiers");
        v5 = 165;
        goto L_b20;
    L_b62:
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_asid.c", 604, "v2i_ASIdentifiers");
        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
        goto L_b22;
    }
L_b52:
    if ((uint32_t)ASIdentifierChoice_canonize(*(uint64_u *)v1) == 0) {
        v21 = NULL;
    } else {
        if ((uint32_t)ASIdentifierChoice_canonize(*(uint64_u *)(v1 + 8)) != 0) {
            return (uint64_t)v1;
        }
        v21 = NULL;
    }
L_b22:
    sub_14121f720(v1, &g_141f88ce0);
    sub_1411f0cf0(shadow_3);
    sub_1411f0cf0(v21);
    return 0;
}
