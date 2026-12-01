/* sub_141298e80 @ 0x141298e80
 * source (likely, from 6 reporter calls): crypto\x509\v3_cpols.c:293-365
 * contains code of (likely; no name: none is this function's alone): notice_section (crypto\x509\v3_cpols.c:293-365), nref_nos (crypto\x509\v3_cpols.c)
 * 1264 bytes, 69 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141298ea2 __chkstk
 *   0x141298eb7 sub_14121efa0
 *   0x141298ecd sub_1411f2270
 *   0x141298edb sub_1411f1920
 *   0x141298ef3 sub_1411f1a40
 *   0x141298f09 sub_14121efa0
 *   0x141298f25 sub_1411ec540
 *   0x141298f38 sub_1411ec790
 *   0x141298f52 strcmp (import)
 *   0x141298f67 strchr (import)
 *   0x141298f94 strncmp (import)
 *   0x141298fc3 strncmp (import)
 *   0x141298fef strncmp (import)
 *   0x14129900a strncmp (import)
 *   0x14129901b sub_141243150
 *   0x141299052 sub_141242fc0
 *   0x14129905f sub_1411f1920
 *   0x141299077 sub_1411f1a40
 *   0x141299088 sub_1411f1b40
 *   0x141299097 sub_14121f720
 *   0x1412990c5 strcmp (import)
 *   0x1412990dd sub_14121efa0
 *   0x14129911e sub_141242fc0
 *   0x14129913a strcmp (import)
 *   0x141299156 sub_14121efa0
 *   0x141299171 X509V3_parse_list
 *   0x141299185 sub_1411ec540
 *   0x14129919b sub_1411ec540
 *   0x1412991a9 sub_1411ec790
 *   0x1412991b4 s2i_ASN1_INTEGER
 *   0x1412991cb sub_1411ec620
 *   0x1412991dd sub_1411ec540
 *   0x1412991f5 sub_1411ec580
 *   0x14129920c sub_1411ec540
 *   0x141299237 sub_1411f1920
 *   0x14129924f sub_1411f1a40
 *   0x141299261 sub_1411f0cf0
 *   0x14129927c sub_1411f1920
 *   0x141299291 sub_1411f1a40
 *   0x14129929f sub_1411f1b40
 *   0x1412992ab sub_1411f1920
 *   0x1412992c3 sub_1411f1a40
 *   0x1412992d3 sub_1411f1b40
 *   0x1412992f8 sub_1411e8610
 *   0x141299307 sub_1411ec580
 *   0x141299311 sub_1411f1920
 *   0x141299329 sub_1411f1a40
 *   0x141299339 sub_1411f1b40
 *   0x14129935e sub_1411e8610
 * structure: 38 ifs, 0 switches, 4 loops, 13 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65ac0 ", value="
 *   0x141f65acc "name="
 *   0x141fb6450 "VISIBLESTRING"
 *   0x141fb6490 "BMPSTRING"
 *   0x141fb6ee8 "organization"
 *   0x141fb6f28 "crypto\\x509\\v3_cpols.c"
 *   0x141fb6f9c "UTF8"
 *   0x141fb6fa8 "UTF8String"
 *   0x141fb6fb4 "BMP"
 *   0x141fb6fb8 "VISIBLE"
 *   0x141fb6fc0 "notice_section"
 *   0x141fb6fd0 "explicitText"
 *   0x141fb6fe0 "noticeNumbers"
 *   0x141fb6ff0 "nref_nos"
 * globals:
 *   0x141fb6d30 g_141fb6d30 arg
 *   0x141fb6da0 g_141fb6da0 arg
 *   0x141fb6e10 g_141fb6e10 arg
 * interface:
 *   signature: i64@rax sub_141298e80(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125a380_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141298e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141298e80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141298e80_32) == 16, "");

struct s_141298e80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141298e80_35 * */
    uint64_t f0x8_64; /* struct s_141242fc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141298e80_33) == 16, "");

struct s_141298e80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141298e80_34) == 24, "");

struct s_141242fc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141298e80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141298e80_36 * */
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141298e80_35) == 16, "");

struct s_141298e80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141298e80_36) == 8, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_141298e80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141298e80_37) == 16, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x141298e80 sub_141298e80 (1264 bytes)
// likely: the result (heuristic)
uint64_t sub_141298e80(uint64_t a1, struct s_1411ec790_0 *a2, uint32_t a3)
{
    struct s_141298e80_32 *v1;
    uint64_t v2, v3, v7, v9, v22, v23, v24, v26, v27, v28, v29, v30, v32, v35, v36;
    struct s_141298e80_33 *v4;
    uint32_t v5, v13, v14, v16, v17;
    struct s_141298e80_34 *v6;
    void *v8, *v20;
    struct s_141298e80_35 *v10, *v19, *v34;
    struct s_1411ec580_0 *v11;
    struct s_1411ec620_0 *v12;
    struct s_141242ee0_0 *v15;
    int32_t v18, v25, v33;
    int64_t v21;
    struct s_141242fc0_0 *v31;

    __chkstk();
    v1 = (struct s_141298e80_32 *)sub_14121efa0(&g_141fb6d30);
    if (v1 != NULL) {
        v2 = sub_1411f2270(165);
        v1->f0x0_64 = v2;
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_cpols.c", 293, "notice_section");
            v3 = 0xc0103;
            sub_1411f1b40(34, v3, 0) /* likely */;
            sub_14121f720(v1, &g_141fb6d30);
            return 0;
        }
        v4 = (struct s_141298e80_33 *)sub_14121efa0(&g_141fb6da0);
        if (v4 != NULL) {
            v1->f0x8_64 = (uint64_t)v4;
            if ((int32_t)sub_1411ec540(a2) >= 1) {
                v5 = 0;
                for (;;) {
                    v6 = (struct s_141298e80_34 *)sub_1411ec790(a2, v5);
                    v7 = v6->f0x8_64;
                    v8 = (void *)v6->f0x10_64;
                    v9 = strcmp(v7, "explicitText") /* likely */;
                    if ((uint32_t)v9 != 0) {
                        if ((uint32_t)strcmp(v7, "organization") /* likely */ != 0) {
                            if ((uint32_t)strcmp(v7, "noticeNumbers") /* likely */ != 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\x509\\v3_cpols.c", 350, "notice_section");
                                sub_1411f1b40(34, 138, 0) /* likely */;
                                sub_1411e8610(4, "name=", v6->f0x8_64, ", value=", v6->f0x10_64) /* likely */;
                                sub_14121f720(v1, &g_141fb6d30);
                                return 0;
                            }
                            v10 = (struct s_141298e80_35 *)v4->f0x0_64;
                            if (v10 == NULL) {
                                v10 = (struct s_141298e80_35 *)sub_14121efa0(&g_141fb6e10);
                                if (v10 == NULL) goto L_b33;
                                v4->f0x0_64 = (uint64_t)v10;
                                v8 = (void *)v6->f0x10_64;
                            }
                            v11 = (struct s_1411ec580_0 *)X509V3_parse_list(v8);
                            if (v11 != NULL) {
                                if ((uint32_t)sub_1411ec540(v11) != 0) {
                                    v12 = (struct s_1411ec620_0 *)v10->f0x8_64;
                                    if ((int32_t)sub_1411ec540(v11) < 1) {
                                        v13 = 1;
                                    } else {
                                        v14 = 0;
                                        for (;;) {
                                            v15 = (struct s_141242ee0_0 *)s2i_ASN1_INTEGER(0, *(uint64_u *)(sub_1411ec790(v11, v14) + 8));
                                            if (v15 == NULL) {
                                                v16 = 382;
                                                v17 = 140;
                                            } else {
                                                if ((uint32_t)sub_1411ec620(v12, v15) != 0) goto continue_1412991db;
                                                sub_1411f0cf0(v15);
                                                v16 = 392;
                                                v17 = 0xc0100;
                                            }
                                            sub_1411f1920();
                                            sub_1411f1a40("crypto\\x509\\v3_cpols.c", v16, "nref_nos");
                                            sub_1411f1b40(34, v17, 0) /* likely */;
                                            v13 = 0;
                                            goto L_b56;
                                        continue_1412991db:
                                            v18 = v14 + 1;
                                            if (v18 < (int32_t)sub_1411ec540(v11)) {
                                                v14 = v18;
                                            } else {
                                                break;
                                            }
                                        }
                                        v13 = 1;
                                    }
                                L_b56:
                                    sub_1411ec580(v11, sub_1411e9f20);
                                    if (v13 == 0) {
                                        sub_14121f720(v1, &g_141fb6d30);
                                        return 0;
                                    }
                                    goto continue_b58;
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\x509\\v3_cpols.c", 340, "notice_section");
                            sub_1411f1b40(34, 141, 0) /* likely */;
                            sub_1411e8610(4, "name=", v6->f0x8_64, ", value=", v6->f0x10_64) /* likely */;
                            sub_1411ec580(v11, sub_1411e9f20);
                            sub_14121f720(v1, &g_141fb6d30);
                            return 0;
                        }
                        v19 = (struct s_141298e80_35 *)v4->f0x0_64;
                        if (v19 == NULL) {
                            v19 = (struct s_141298e80_35 *)sub_14121efa0(&g_141fb6e10);
                            if (v19 == NULL) goto L_b33;
                            v4->f0x0_64 = (uint64_t)v19;
                        }
                        *(uint32_u *)(v19->f0x0_64 + 4) = a3 == 0 ? (uint32_t)26 : 22;
                        v20 = (void *)v6->f0x10_64;
                        v21 = 0xffffffffffffffff;
                        do {
                            v21 = v21 + 1;
                        } while (*(uint8_t *)(v20 + v21) != 0);
                        if ((uint32_t)sub_141242fc0(v19->f0x0_64, v20, v21) == 0) goto L_b33;
                    } else {
                        v22 = strchr(v8, (uint32_t)(v9 + 58)) /* likely */;
                        if (v22 == 0) {
                            v23 = 0;
                            v24 = 26;
                        } else {
                            v25 = (uint32_t)v22 - (uint32_t)(uint64_t)v8;
                            if (v25 == -1) {
                                v23 = 0;
                                v24 = 26;
                            } else {
                                if (v25 != 4) {
                                    if (v25 != 10) {
                                        if (v25 != 3) {
                                            if (v25 != 9) {
                                                if (v25 == 7) {
                                                    if ((uint32_t)strncmp(v8, "VISIBLE", (int64_t)v25) /* likely */ != 0) {
                                                        v23 = 0;
                                                        v24 = 26;
                                                        goto L_b27;
                                                    }
                                                    v23 = (uint32_t)v25;
                                                    v24 = 26;
                                                    goto L_b27;
                                                }
                                                if (v25 != 13) {
                                                    v23 = 0;
                                                    v24 = 26;
                                                    goto L_b27;
                                                }
                                                if ((uint32_t)strncmp(v8, "VISIBLESTRING", (int64_t)v25) /* likely */ == 0) {
                                                    v23 = (uint32_t)v25;
                                                    v24 = 26;
                                                    goto L_b27;
                                                }
                                                v23 = 0;
                                                v24 = 26;
                                                goto L_b27;
                                            }
                                            v26 = (uint64_t)"BMPSTRING";
                                        } else {
                                            v26 = (uint64_t)"BMP";
                                        }
                                        v27 = strncmp(v8, v26, (int64_t)v25) /* likely */;
                                        if ((uint32_t)v27 == 0) {
                                            v24 = (uint32_t)(v27 + 30);
                                            v23 = (uint32_t)v25;
                                            goto L_b27;
                                        }
                                        v23 = 0;
                                        v24 = 26;
                                        goto L_b27;
                                    }
                                    v28 = (uint64_t)"UTF8String";
                                    v29 = v25;
                                } else {
                                    v28 = (uint64_t)"UTF8";
                                    v29 = (uint32_t)v25;
                                }
                                v30 = strncmp(v8, v28, v29) /* likely */;
                                if ((uint32_t)v30 != 0) {
                                    v23 = 0;
                                    v24 = 26;
                                } else {
                                    v24 = (uint32_t)(v30 + 12);
                                    v23 = (uint32_t)v25;
                                }
                            }
                        }
                    L_b27:
                        v31 = (struct s_141242fc0_0 *)sub_141243150(v24);
                        v4->f0x8_64 = (uint64_t)v31;
                        if (v31 == NULL) goto L_b33;
                        if ((uint32_t)v23 != 0) {
                            v8 = v8 + (uint32_t)(v23 + 1);
                        }
                        v32 = 0xffffffffffffffff;
                        do {
                            v32 = v32 + 1;
                        } while (*(uint8_t *)(v8 + v32) != 0);
                        if ((uint32_t)sub_141242fc0(v31, v8, (uint32_t)v32) == 0) goto L_b33;
                    }
                continue_b58:
                    v33 = v5 + 1;
                    if (v33 < (int32_t)sub_1411ec540(a2)) {
                        v5 = v33;
                    } else {
                        break;
                    }
                }
            }
            v34 = (struct s_141298e80_35 *)v4->f0x0_64;
            if (v34 == NULL || (v34->f0x8_64 != 0 && v34->f0x0_64 != 0)) {
                return (uint64_t)v1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_cpols.c", 358, "notice_section");
            v35 = 142;
            sub_1411f1b40(34, v35, 0) /* likely */;
            sub_14121f720(v1, &g_141fb6d30);
            return 0;
        }
    }
L_b33:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_cpols.c", 365, "notice_section");
    v36 = 0xc0100;
    sub_1411f1b40(34, v36, 0) /* likely */;
    sub_14121f720(v1, &g_141fb6d30);
    return 0;
}
