/* v2i_IPAddrBlocks @ 0x141240220
 * name: v2i_IPAddrBlocks (string, likely)
 * source (likely, from 13 reporter calls): crypto\x509\v3_addr.c:899-1045
 * name from strings (likely, unique): "v2i_IPAddrBlocks" in crypto\x509\v3_addr.c:899-1023
 * 2142 bytes, 105 blocks, 492 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141240229 __chkstk
 *   0x141240252 sub_1411ec430
 *   0x141240264 sub_1411f1920
 *   0x14124027c sub_1411f1a40
 *   0x14124028d sub_1411f1b40
 *   0x1412402d2 sub_1411ec540
 *   0x1412402e7 sub_1411ec790
 *   0x141240305 sub_1411eb9a0
 *   0x14124031e sub_1411eb9a0
 *   0x141240332 sub_1411eb9a0
 *   0x141240350 sub_1411eb9a0
 *   0x1412403b8 strtoul (import)
 *   0x1412403d0 strspn (import)
 *   0x14124040a strspn (import)
 *   0x141240432 sub_1411edbf0
 *   0x14124046c sub_141241e80
 *   0x1412404ae sub_1411f0e10
 *   0x1412404df strspn (import)
 *   0x1412404f8 strspn (import)
 *   0x141240518 sub_1411eb6f0
 *   0x141240554 strtoul (import)
 *   0x141240584 sub_141241070
 *   0x141240591 sub_1411f1920
 *   0x1412405a9 sub_1411f1a40
 *   0x1412405ba sub_1411f1b40
 *   0x1412405d1 strspn (import)
 *   0x1412405e9 strspn (import)
 *   0x14124060e sub_1411eb6f0
 *   0x141240645 memcmp (import)
 *   0x14124065c sub_1412422f0
 *   0x141240695 sub_1412420a0
 *   0x1412406a9 sub_1411ec620
 *   0x1412406c0 sub_14121f720
 *   0x1412406c5 sub_1411f1920
 *   0x1412406dd sub_1411f1a40
 *   0x1412406ee sub_1411f1b40
 *   0x141240702 sub_1412422f0
 *   0x141240725 sub_141241fa0
 *   0x14124073d sub_1411ec620
 *   0x14124075f sub_1411e1720
 *   0x141240776 sub_1411ec540
 *   0x14124078d sub_1411ec540
 *   0x1412407a5 sub_1411ec790
 *   0x1412407eb sub_1411f1920
 *   0x141240803 sub_1411f1a40
 *   0x141240814 sub_1411f1b40
 *   0x141240839 sub_1411e8610
 *   0x141240843 sub_1411f1920
 *   0x14124085b sub_1411f1a40
 *   0x14124086c sub_1411f1b40
 *   0x141240891 sub_1411e8610
 *   0x14124089b sub_1411f1920
 *   0x1412408b3 sub_1411f1a40
 *   0x1412408bf sub_1411f1920
 *   0x1412408cb sub_1411f1920
 *   0x1412408d7 sub_1411f1920
 *   0x1412408ef sub_1411f1a40
 *   0x1412408fe sub_1411f1920
 *   0x141240914 sub_14121f720
 *   0x141240919 sub_1411f1920
 *   0x141240931 sub_1411f1a40
 *   0x141240942 sub_1411f1b40
 *   0x14124094c sub_1411f1920
 *   0x141240958 sub_1411f1920
 *   0x141240970 sub_1411f1a40
 *   0x141240981 sub_1411f1b40
 *   0x141240988 sub_1411f1920
 *   0x1412409a0 sub_1411f1a40
 *   0x1412409b8 sub_1411f1b40
 *   0x1412409c5 sub_141240d40
 *   0x1412409d3 sub_1411ec540
 *   0x1412409ea sub_1411ec6d0
 *   0x1412409f2 sub_1411ec720
 *   0x1412409fa sub_141241120
 *   0x141240a16 sub_1411e1720
 *   0x141240a27 sub_1411ec580
 *   0x141240a6e __security_check_cookie
 * structure: 50 ifs, 0 switches, 3 loops, 11 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f4cc04 "%s"
 *   0x141f65ac0 ", value="
 *   0x141f65acc "name="
 *   0x141f82e80 " \t"
 *   0x141f88e70 "inherit"
 *   0x141f89100 "0123456789."
 *   0x141f89110 "0123456789.:abcdefABCDEF"
 *   0x141f892d8 "v2i_IPAddrBlocks"
 *   0x141f892f0 "crypto\\x509\\v3_addr.c"
 *   0x141f89308 "IPv4"
 *   0x141f89310 "IPv6"
 *   0x141f89318 "IPv4-SAFI"
 *   0x141f89328 "IPv6-SAFI"
 * globals:
 *   0x141f88fa0 g_141f88fa0 arg
 * interface:
 *   signature: i64@rax v2i_IPAddrBlocks(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_141240220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240220_32) == 24, "");

struct s_141240220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141240220_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240220_33) == 16, "");

struct s_141240220_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240220_34) == 16, "");

struct s_141240220_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141240220_37 * */
    uint64_t f0x8_64; /* struct s_141240220_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240220_35) == 16, "");

struct s_141240220_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240220_36) == 16, "");

struct s_141240220_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240220_37) == 16, "");

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141240220 v2i_IPAddrBlocks (2142 bytes)
// likely: the result (heuristic)
uint64_t v2i_IPAddrBlocks(uint64_t a1, uint64_t a2, struct s_1411ec790_0 *a3)
{
    struct s_1411ec620_0 *v1;
    uint32_t v2, v6, v48, v51;
    struct s_141240220_32 *v3;
    uint64_t v4, v5, v7, v9, v10, v12, v13, v14, v15, v18, v19, v21, v22, v27, v28, v30, v34, v35, v36,
        v39, v40, v41, v43, v45, v49, v55;
    bool v8;
    void *v11, *v17, *v20, *v23, *v32, *v42, *v44, *v56;
    uint8_t v16, v26;
    int32_t v24, v25, v31, v33, v50, v57;
    struct s_1411ec620_0 *v29;
    struct s_1411ec620_0 *v37;
    int64_t v38;
    struct s_141240220_33 *v46;
    struct s_141240220_34 *v47;
    struct s_141240220_35 *v52;
    struct s_141240220_36 *v53;
    struct s_141240220_37 *v54;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_74[4];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[16];

    __chkstk();
    local_58 = (uint64_t)a3;
    v1 = (struct s_1411ec620_0 *)sub_1411ec430(sub_141240a80);
    local_80 = (uint64_t)v1;
    if (v1 != NULL) {
        local_78 = 0;
        if ((int32_t)sub_1411ec540(a3) >= 1) {
            v2 = 0;
            for (;;) {
                v3 = (struct s_141240220_32 *)sub_1411ec790(a3, v2);
                local_70 = 0;
                v4 = sub_1411eb9a0(v3->f0x8_64, "IPv4");
                if ((uint32_t)v4 != 0) {
                    if ((uint32_t)sub_1411eb9a0(v3->f0x8_64, "IPv6") == 0) {
                        v5 = 0;
                        v6 = 2;
                    } else {
                        v7 = sub_1411eb9a0(v3->f0x8_64, "IPv4-SAFI");
                        if ((uint32_t)v7 != 0) {
                            if ((uint32_t)sub_1411eb9a0(v3->f0x8_64, "IPv6-SAFI") != 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\x509\\v3_addr.c", 921, "v2i_IPAddrBlocks");
                                sub_1411f1b40(34, 115, "%s", v3->f0x8_64) /* likely */;
                                goto L_b101;
                            }
                            v5 = (uint64_t)local_74;
                            v6 = 2;
                        } else {
                            v6 = v7 + 1;
                            v5 = (uint64_t)local_74;
                        }
                    }
                } else {
                    v6 = v4 + 1;
                    v5 = 0;
                }
                v8 = v6 == 1;
                if (v8) {
                    v9 = (uint64_t)"0123456789.";
                    local_70 = v9;
                } else if (v6 != 2) {
                    v9 = 0;
                } else {
                    v9 = (uint64_t)"0123456789.:abcdefABCDEF";
                    local_70 = v9;
                }
                if (v8) {
                    v10 = 4;
                } else if (v6 == 2) {
                    v10 = 16;
                } else {
                    v10 = 0;
                }
                v11 = (void *)v3->f0x10_64;
                if (v5 != 0) {
                    v12 = strtoul(v11, &local_88, 0) /* likely */;
                    v13 = local_88;
                    *(uint32_u *)v5 = v12;
                    v14 = strspn(v13, " \t") /* likely */;
                    v15 = local_88 + v14;
                    local_88 = v15;
                    if ((uint32_t)v12 <= 255) {
                        v16 = *(uint8_t *)v15;
                        v17 = (void *)(v15 + 1);
                        local_88 = (uint64_t)v17;
                        if (v16 == 58) {
                            v18 = strspn(v17, " \t") /* likely */;
                            v11 = (void *)(local_88 + v18);
                            local_88 = (uint64_t)v11;
                            v19 = 950;
                            goto L_b27;
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_addr.c", 945, "v2i_IPAddrBlocks");
                    sub_1411f1b40(34, 164, 0) /* likely */;
                    sub_1411e8610(4, "name=", v3->f0x8_64, ", value=", v3->f0x10_64) /* likely */;
                    goto L_b101;
                }
                v19 = 952;
            L_b27:
                v20 = (void *)sub_1411edbf0(v11, "crypto\\x509\\v3_addr.c", v19) /* likely */;
                if (v20 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_addr.c", 955, "v2i_IPAddrBlocks");
                    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                    goto L_b101;
                }
                v21 = 0;
                for (;;) {
                    if (*(uint8_t *)(v20 + v21) == *(uint8_t *)("inherit" + v21)) goto continue_141240462;
                    v22 = strspn(v20, v9) /* likely */;
                    v23 = v20 + (int32_t)v22;
                    v24 = (uint32_t)(v22 + strspn(v23, " \t") /* likely */);
                    v25 = v24 + 1;
                    v26 = *(uint8_t *)(v20 + v24);
                    *(uint8_t *)v23 = 0;
                    if ((uint32_t)sub_1411eb6f0(local_50, v20) != (uint32_t)v10) {
                        sub_1411f1920();
                        v27 = 980;
                        sub_1411f1a40("crypto\\x509\\v3_addr.c", v27, "v2i_IPAddrBlocks");
                        v28 = 166;
                    } else {
                        if (v26 == 0) {
                            v29 = (struct s_1411ec620_0 *)sub_1412422f0(local_80, v6, v5);
                            if (v29 != NULL) {
                                if ((uint32_t)sub_141241fa0(&local_60, local_50, (uint32_t)(v10 << 3)) != 0) {
                                    v30 = local_60;
                                    if ((uint32_t)sub_1411ec620(v29, v30) != 0) {
                                        v1 = (struct s_1411ec620_0 *)local_80;
                                        break;
                                    }
                                    sub_14121f720(v30, &g_141f88fa0);
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\x509\\v3_addr.c", 1023, "v2i_IPAddrBlocks");
                            sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                            goto L_b101;
                        }
                        if (v26 == 45) {
                            v31 = (uint32_t)((uint32_t)v25 + strspn(v20 + v25, " \t") /* likely */);
                            v32 = v20 + v31;
                            v33 = (uint32_t)strspn(v32, local_70) /* likely */ + v31;
                            if (v31 == v33 || *(uint8_t *)(v20 + v33) != 0) {
                                sub_1411f1920();
                                v34 = 1002;
                                sub_1411f1a40("crypto\\x509\\v3_addr.c", v34, "v2i_IPAddrBlocks");
                                v28 = 116;
                            } else if ((uint32_t)sub_1411eb6f0(local_40, v32) != (uint32_t)v10) {
                                sub_1411f1920();
                                v35 = 1007;
                                sub_1411f1a40("crypto\\x509\\v3_addr.c", v35, "v2i_IPAddrBlocks");
                                v28 = 166;
                            } else {
                                if (v8) {
                                    v36 = 4;
                                } else if (v6 == 2) {
                                    v36 = 16;
                                } else {
                                    v36 = 0;
                                }
                                if ((int32_t)memcmp(local_50, local_40, v36) /* likely */ <= 0) {
                                    v37 = (struct s_1411ec620_0 *)sub_1412422f0(local_80, v6, v5);
                                    if (v8) {
                                        v38 = 4;
                                    } else if (v6 == 2) {
                                        v38 = 16;
                                    } else {
                                        v38 = 0;
                                    }
                                    if (v37 != NULL) {
                                        if ((uint32_t)sub_1412420a0(&local_68, local_50, local_40, v38) != 0) {
                                            v39 = local_68;
                                            if ((uint32_t)sub_1411ec620(v37, v39) != 0) {
                                                v1 = (struct s_1411ec620_0 *)local_80;
                                                break;
                                            }
                                            sub_14121f720(v39, &g_141f88fa0);
                                        }
                                    }
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\x509\\v3_addr.c", 1017, "v2i_IPAddrBlocks");
                                    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                                    goto L_b101;
                                }
                                sub_1411f1920();
                                v40 = 1012;
                                sub_1411f1a40("crypto\\x509\\v3_addr.c", v40, "v2i_IPAddrBlocks");
                                v28 = 116;
                            }
                        } else if (v26 != 47) {
                            sub_1411f1920();
                            v41 = 1028;
                            sub_1411f1a40("crypto\\x509\\v3_addr.c", v41, "v2i_IPAddrBlocks");
                            v28 = 116;
                        } else {
                            v42 = v20 + v25;
                            v43 = strtoul(v42, &local_88, 10) /* likely */;
                            v44 = (void *)local_88;
                            if (v44 != v42 && *(uint8_t *)v44 == 0) {
                                if ((uint32_t)sub_141241070(local_80, v6, v5, local_50, (uint32_t)v43) != 0) {
                                    v1 = (struct s_1411ec620_0 *)local_80;
                                    break;
                                }
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\x509\\v3_addr.c", 994, "v2i_IPAddrBlocks");
                                sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                                goto L_b101;
                            }
                            sub_1411f1920();
                            v45 = 989;
                            sub_1411f1a40("crypto\\x509\\v3_addr.c", v45, "v2i_IPAddrBlocks");
                            v28 = 116;
                        }
                    }
                L_b83:
                    sub_1411f1b40(34, v28, 0) /* likely */;
                    sub_1411e8610(4, "name=", v3->f0x8_64, ", value=", v3->f0x10_64) /* likely */;
                    goto L_b101;
                continue_141240462:
                    if (v21 == 7) {
                        v46 = (struct s_141240220_33 *)sub_141241e80(v1, (uint16_t)v6, v5);
                        if (v46 != NULL) {
                            v47 = (struct s_141240220_34 *)v46->f0x8_64;
                            if (v47 != NULL) {
                                v48 = v47->f0x0_32;
                                if (v48 != 1 || v47->f0x8_64 == 0) {
                                    if (v48 != 0 || v47->f0x8_64 == 0) {
                                        if (v47->f0x8_64 == 0) {
                                            v49 = sub_1411f0e10();
                                            *(uint64_u *)(v46->f0x8_64 + 8) = v49;
                                            if (v49 == 0) goto L_b82;
                                        }
                                        *(uint32_u *)v46->f0x8_64 = 0;
                                    }
                                    break;
                                }
                            }
                        }
                    L_b82:
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_addr.c", 965, "v2i_IPAddrBlocks");
                        v28 = 165;
                        goto L_b83;
                    }
                    v21 = v21 + 1;
                }
                sub_1411e1720();
                a3 = (struct s_1411ec790_0 *)local_58;
                v50 = local_78 + 1;
                local_78 = v50;
                if (v50 < (int32_t)sub_1411ec540(a3)) {
                    v2 = v50;
                } else {
                    break;
                }
            }
            v1 = (struct s_1411ec620_0 *)local_80;
        }
        if ((int32_t)sub_1411ec540(v1) >= 1) {
            v51 = 0;
            for (;;) {
                v52 = (struct s_141240220_35 *)sub_1411ec790(v1, v51);
                v53 = (struct s_141240220_36 *)v52->f0x8_64;
                if (v53->f0x0_32 != 1) goto continue_b98;
                v54 = (struct s_141240220_37 *)v52->f0x0_64;
                if (v54 == NULL) {
                    v55 = 0;
                } else {
                    v56 = (void *)v54->f0x8_64;
                    if (v56 == NULL) {
                        v55 = 0;
                    } else if ((int32_t)v54->f0x0_32 < 2) {
                        v55 = 0;
                    } else {
                        v55 = ((uint32_t)*(uint8_t *)v56 << 8) | *(uint8_t *)(v56 + 1);
                    }
                }
                if ((uint32_t)sub_141240d40(v53->f0x8_64, v55) == 0) goto L_b101;
            continue_b98:
                v57 = v51 + 1;
                if (v57 < (int32_t)sub_1411ec540(v1)) {
                    v51 = v57;
                } else {
                    break;
                }
            }
        }
        sub_1411ec6d0(v1, sub_141240a80);
        sub_1411ec720(v1);
        if ((uint32_t)sub_141241120(v1) != 0) {
            return (uint64_t)v1;
        }
    L_b101:
        sub_1411e1720();
        sub_1411ec580(local_80, sub_141240ad0);
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_addr.c", 899, "v2i_IPAddrBlocks");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 34), 0xc0100, 0) /* likely */;
    return 0;
}
