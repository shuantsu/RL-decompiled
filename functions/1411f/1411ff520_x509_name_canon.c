/* x509_name_canon @ 0x1411ff520
 * name: x509_name_canon (string, likely)
 * source (likely, from 8 reporter calls): crypto\x509\x_name.c:312-364
 * name from strings (likely, unique): "x509_name_canon" in crypto\x509\x_name.c:321-364
 * 1178 bytes, 55 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ff530 __chkstk
 *   0x1411ff566 sub_1411e1720
 *   0x1411ff572 sub_1411ec540
 *   0x1411ff592 sub_1411ec470
 *   0x1411ff59f sub_1411f1920
 *   0x1411ff5b7 sub_1411f1a40
 *   0x1411ff5c9 sub_1411f1b40
 *   0x1411ff5ee sub_1411ec540
 *   0x1411ff605 sub_1411ec790
 *   0x1411ff612 sub_1411ec470
 *   0x1411ff629 sub_1411ec620
 *   0x1411ff647 sub_14121efa0
 *   0x1411ff65b OBJ_dup
 *   0x1411ff677 sub_14121fdb0
 *   0x1411ff689 sub_141242bb0
 *   0x1411ff6a7 sub_141245030
 *   0x1411ff6ca sub_14122e090
 *   0x1411ff6f8 sub_14122e090
 *   0x1411ff734 sub_14122e090
 *   0x1411ff75e sub_14122e090
 *   0x1411ff76c sub_14122e1c0
 *   0x1411ff79d sub_1411ec620
 *   0x1411ff7b2 sub_1411ec540
 *   0x1411ff7ce sub_1411ec2e0
 *   0x1411ff7d3 sub_1411f1920
 *   0x1411ff7eb sub_1411f1a40
 *   0x1411ff7fc sub_1411f1b40
 *   0x1411ff809 sub_1411f1920
 *   0x1411ff821 sub_1411f1a40
 *   0x1411ff832 sub_1411f1b40
 *   0x1411ff83c sub_1411f1920
 *   0x1411ff854 sub_1411f1a40
 *   0x1411ff865 sub_1411f1b40
 *   0x1411ff86f sub_1411f1920
 *   0x1411ff887 sub_1411f1a40
 *   0x1411ff898 sub_1411f1b40
 *   0x1411ff8a7 sub_1411ff450
 *   0x1411ff8ca sub_1411e16d0
 *   0x1411ff8d9 sub_1411f1920
 *   0x1411ff8f1 sub_1411f1a40
 *   0x1411ff902 sub_1411f1b40
 *   0x1411ff912 sub_1411ec540
 *   0x1411ff925 sub_1411ec790
 *   0x1411ff954 ASN1_item_ex_i2d
 *   0x1411ff962 sub_1411ec540
 *   0x1411ff98f sub_14121f720
 *   0x1411ff99e sub_1411ec580
 * structure: 29 ifs, 0 switches, 6 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81918 "crypto\\x509\\x_name.c"
 *   0x141f81978 "x509_name_canon"
 * globals:
 *   0x141f81760 g_141f81760 arg
 *   0x141f817b0 g_141f817b0 arg
 * interface:
 *   signature: i32@rax x509_name_canon(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ff520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ff520_0) == 36, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ff520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412376e0_0 * */
    uint64_t f0x8_64; /* struct s_1411ff520_34 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ff520_32) == 20, "");

struct s_1411ff520_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1411ff520_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ff520_33) == 16, "");

struct s_1412376e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ff520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ff520_34) == 8, "");

struct s_1411ff520_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ff520_35) == 16, "");

// 0x1411ff520 x509_name_canon (1178 bytes)
// likely: the result (heuristic)
int32_t x509_name_canon(struct s_1411ff520_0 *a1)
{
    struct s_1411ec790_0 *v1, *v3, *v22;
    struct s_1411ec580_0 *v2;
    uint32_t v4, v5, v19, v26;
    struct s_1411ec2e0_0 *v6;
    struct s_1411ff520_32 *v7;
    struct s_1411ff520_33 *v8;
    uint64_t v9, v25;
    struct s_1411ff520_34 *v10;
    struct s_1411ff520_35 *v11;
    int32_t v12, v14, v15, v17, v20, v23, v24, v27;
    void *v13, *v16, *v18;
    uint8_t v21;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    __chkstk();
    shadow_3 = 0;
    shadow_2 = 0xffffffff;
    sub_1411e1720();
    v1 = (struct s_1411ec790_0 *)a1->f0x0_64;
    a1->f0x18_64 = 0;
    if ((uint32_t)sub_1411ec540(v1) == 0) {
        a1->f0x20_32 = 0;
        return 1;
    }
    v2 = (struct s_1411ec580_0 *)sub_1411ec470();
    if (v2 != NULL) {
        v3 = (struct s_1411ec790_0 *)a1->f0x0_64;
        shadow_1 = 0;
        if ((int32_t)sub_1411ec540(v3) >= 1) {
            v4 = 0;
            v5 = 0xffffffff;
            v6 = NULL;
            for (;;) {
                v7 = (struct s_1411ff520_32 *)sub_1411ec790(a1->f0x0_64, v4);
                if (v7->f0x10_32 != v5) {
                    v6 = (struct s_1411ec2e0_0 *)sub_1411ec470();
                    if (v6 != NULL) {
                        if ((uint32_t)sub_1411ec620(v2, v6) != 0) {
                            shadow_2 = v7->f0x10_32;
                            goto L_b10;
                        }
                        sub_1411ec2e0(v6);
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\x_name.c", 332, "x509_name_canon");
                        sub_1411f1b40(11, 0xc0100, 0) /* likely */;
                    }
                    v8 = NULL;
                    goto L_b52;
                }
            L_b10:
                v8 = (struct s_1411ff520_33 *)sub_14121efa0(&g_141f81760);
                if (v8 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\x_name.c", 339, "x509_name_canon");
                    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
                    goto L_b52;
                }
                v9 = OBJ_dup(v7->f0x0_64);
                v8->f0x0_64 = v9;
                if (v9 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\x_name.c", 344, "x509_name_canon");
                    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
                    goto L_b52;
                }
                v10 = (struct s_1411ff520_34 *)v7->f0x8_64;
                v11 = (struct s_1411ff520_35 *)v8->f0x8_64;
                if (((uint32_t)sub_14121fdb0(v10->f0x4_32) & 0x2956) != 0) {
                    v11->f0x4_32 = 12;
                    v12 = (uint32_t)sub_141245030((void *)v11 + 8, v10);
                    v11->f0x0_32 = v12;
                    if (v12 == -1) goto L_b52;
                    v13 = (void *)v11->f0x8_64;
                    if (v12 < 1) {
                        v14 = v12;
                    } else {
                        v14 = v12;
                        for (;;) {
                            if ((uint32_t)sub_14122e090(*(uint8_t *)v13, 8) == 0) break;
                            v13 = v13 + 1;
                            v15 = v14 - 1;
                            if (v15 <= 0) {
                                v14 = v15;
                                break;
                            }
                            v14 = v15;
                        }
                    }
                    if (v14 >= 1) {
                        v16 = v13 + ((int64_t)v14 - 1);
                        for (;;) {
                            if ((uint32_t)sub_14122e090(*(uint8_t *)v16, 8) == 0) break;
                            v17 = v14 - 1;
                            if (v17 <= 0) {
                                v14 = v17;
                                break;
                            }
                            v16 = v16 - 1;
                            v14 = v17;
                        }
                    }
                    v18 = (void *)v11->f0x8_64;
                    if (v14 < 1) {
                        v19 = (uint32_t)(uint64_t)v18;
                    } else {
                        v20 = 0;
                        do {
                            v21 = *(uint8_t *)v13;
                            if (((uint32_t)v21 & 0xffffff80) == 0) {
                                if ((uint32_t)sub_14122e090(v21, 8) != 0) {
                                    *(uint8_t *)v18 = 32;
                                    do {
                                        v13 = v13 + 1;
                                        v20 = v20 + 1;
                                    } while ((uint32_t)sub_14122e090(*(uint8_t *)v13, 8) != 0);
                                    v18 = v18 + 1;
                                    continue;
                                }
                                *(uint8_t *)v18 = (uint8_t)sub_14122e1c0(*(uint8_t *)v13);
                            } else {
                                *(uint8_t *)v18 = v21;
                            }
                            v20 = v20 + 1;
                            v13 = v13 + 1;
                            v18 = v18 + 1;
                        } while (v20 < v14);
                        v19 = v11->f0x8_32;
                    }
                    a1 = (struct s_1411ff520_0 *)shadow_0;
                    v11->f0x0_32 = (uint32_t)(uint64_t)v18 - v19;
                    v4 = shadow_1;
                } else if ((uint32_t)sub_141242bb0(v11, v10) == 0) goto L_b52;
                if ((uint32_t)sub_1411ec620(v6, v8) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\x_name.c", 350, "x509_name_canon");
                    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
                    goto L_b52;
                }
                v22 = (struct s_1411ec790_0 *)a1->f0x0_64;
                v23 = v4 + 1;
                shadow_1 = v23;
                if (v23 >= (int32_t)sub_1411ec540(v22)) break;
                v4 = v23;
                v5 = shadow_2;
            }
        }
        v24 = (uint32_t)sub_1411ff450(v2, 0);
        if (v24 < 0) {
            v8 = NULL;
        } else {
            a1->f0x20_32 = v24;
            v25 = sub_1411e16d0((int64_t)v24);
            local_58 = v25;
            if (v25 != 0) {
                a1->f0x18_64 = v25;
                if ((int32_t)sub_1411ec540(v2) >= 1) {
                    v26 = 0;
                    for (;;) {
                        shadow_0 = sub_1411ec790(v2, v26);
                        if ((int32_t)ASN1_item_ex_i2d(&shadow_0, &local_58, &g_141f817b0, 0xffffffff, 0xffffffff) < 0) break;
                        v27 = v26 + 1;
                        if (v27 < (int32_t)sub_1411ec540(v2)) {
                            v26 = v27;
                        } else {
                            break;
                        }
                    }
                }
                shadow_3 = 1;
                v8 = NULL;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\x_name.c", 364, "x509_name_canon");
                sub_1411f1b40(11, 0xc0100, 0) /* likely */;
                v8 = NULL;
            }
        }
    L_b52:;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_name.c", 321, "x509_name_canon");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 11), 0xc0100, 0) /* likely */;
        v8 = NULL;
    }
    sub_14121f720(v8, &g_141f81760);
    sub_1411ec580(v2, sub_1411ff500);
    return shadow_3;
}
