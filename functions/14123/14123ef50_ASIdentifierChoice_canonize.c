/* ASIdentifierChoice_canonize @ 0x14123ef50
 * name: ASIdentifierChoice_canonize (string, likely)
 * source (likely, from 5 reporter calls): crypto\x509\v3_asid.c:375-443
 * name from strings (likely, unique): "ASIdentifierChoice_canonize" in crypto\x509\v3_asid.c:375-432
 * 1055 bytes, 54 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123ef5a __chkstk
 *   0x14123ef9e sub_1411ec540
 *   0x14123efc9 sub_1411ec720
 *   0x14123efd6 sub_1411ec540
 *   0x14123eff8 sub_1411ec790
 *   0x14123f007 sub_1411ec790
 *   0x14123f06d sub_141243650
 *   0x14123f080 sub_141243650
 *   0x14123f093 sub_141243650
 *   0x14123f0a6 sub_141243650
 *   0x14123f0c0 sub_1412147b0
 *   0x14123f0dc sub_141243840
 *   0x14123f0f7 sub_141247480
 *   0x14123f114 sub_141243860
 *   0x14123f12d sub_141243650
 *   0x14123f14d sub_1411f0cf0
 *   0x14123f16e sub_1411e16d0
 *   0x14123f1b8 sub_14121f720
 *   0x14123f1c8 sub_1411ec020
 *   0x14123f1e6 sub_1411ec540
 *   0x14123f205 sub_1411ec540
 *   0x14123f212 sub_1411ec790
 *   0x14123f22c sub_141243650
 *   0x14123f238 ASIdentifierChoice_is_canonical
 *   0x14123f24c sub_1411f1920
 *   0x14123f264 sub_1411f1a40
 *   0x14123f275 sub_1411f1b40
 *   0x14123f282 sub_1411f0cf0
 *   0x14123f28f sub_141214310
 *   0x14123f2bd sub_1411f1920
 *   0x14123f2d5 sub_1411f1a40
 *   0x14123f2e6 sub_1411f1b40
 *   0x14123f2ed sub_1411f1920
 *   0x14123f303 sub_1411f1920
 *   0x14123f31b sub_1411f1a40
 *   0x14123f32a sub_1411f1920
 *   0x14123f342 sub_1411f1a40
 *   0x14123f351 sub_1411f1b40
 * structure: 30 ifs, 0 switches, 1 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88da8 "crypto\\x509\\v3_asid.c"
 *   0x141f88e30 "ASIdentifierChoice_canonize"
 * globals:
 *   0x141f88c00 g_141f88c00 arg
 * interface:
 *   signature: i32@rax ASIdentifierChoice_canonize(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14123ef50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14123ef50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ef50_0) == 16, "");

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_14123ef50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123ef50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ef50_32) == 16, "");

struct s_14123ef50_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123ef50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ef50_33) == 16, "");

struct s_14123ef50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123ef50_34 * */
    uint64_t f0x8_64; /* struct s_14123ef50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ef50_34) == 16, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_14123ef50_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123ef50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ef50_35) == 16, "");

struct s_14123ef50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243650_0 * */
    uint64_t f0x8_64; /* struct s_141243650_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ef50_36) == 16, "");

struct s_141243650_0; /* likely: accessed elsewhere (types.h) */

struct s_141243650_1; /* likely: accessed elsewhere (types.h) */

// 0x14123ef50 ASIdentifierChoice_canonize (1055 bytes)
// likely: the result (heuristic)
int32_t ASIdentifierChoice_canonize(struct s_14123ef50_0 *a1)
{
    uint32_t v1, v2, v3, v4, v9, v13, v27, v28, v29, v34, v36;
    struct s_141242ee0_0 *v5, *v26;
    struct s_1404e7ad0_0 *v6, *v18;
    struct s_14123ef50_32 *v7;
    struct s_14123ef50_33 *v8;
    struct s_14123ef50_34 *v10, *v11, *v12, *v14, *v15, *v16, *v30;
    uint64_t v17, v19, v21, v22, v24, v31, v33;
    void *v20, *v23, *v25, *v32;
    int32_t v35;
    struct s_14123ef50_35 *v37;
    struct s_14123ef50_36 *v38;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return 1;
    }
    if (v1 == 1) {
        if ((uint32_t)sub_1411ec540(a1->f0x8_64) != 0) {
            sub_1411ec720(a1->f0x8_64);
            if ((int32_t)((uint32_t)sub_1411ec540(a1->f0x8_64) - 1) >= 1) {
                v2 = 0;
                v3 = 1;
                v4 = 1;
                v5 = NULL;
                v6 = NULL;
                for (;;) {
                    v7 = (struct s_14123ef50_32 *)sub_1411ec790(a1->f0x8_64, v2);
                    v8 = (struct s_14123ef50_33 *)sub_1411ec790(a1->f0x8_64, v3);
                    if (v7 == NULL) break;
                    v9 = v7->f0x0_32;
                    if (v9 == 0) {
                        v10 = (struct s_14123ef50_34 *)v7->f0x8_64;
                        v11 = v10;
                    } else {
                        if (v9 != 1) break;
                        v12 = (struct s_14123ef50_34 *)v7->f0x8_64;
                        v10 = (struct s_14123ef50_34 *)v12->f0x0_64;
                        v11 = (struct s_14123ef50_34 *)v12->f0x8_64;
                    }
                    if (v8 == NULL) break;
                    v13 = v8->f0x0_32;
                    if (v13 == 0) {
                        v14 = (struct s_14123ef50_34 *)v8->f0x8_64;
                        v15 = v14;
                    } else {
                        if (v13 != 1) break;
                        v16 = (struct s_14123ef50_34 *)v8->f0x8_64;
                        v14 = (struct s_14123ef50_34 *)v16->f0x0_64;
                        v15 = (struct s_14123ef50_34 *)v16->f0x8_64;
                    }
                    if ((int32_t)sub_141243650(v10, v14) > 0) break;
                    if ((int32_t)sub_141243650(v10, v11) > 0) break;
                    if ((int32_t)sub_141243650(v14, v15) > 0) break;
                    if ((int32_t)sub_141243650(v11, v14) > -1) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_asid.c", 415, "ASIdentifierChoice_canonize");
                        v17 = 116;
                        sub_1411f1b40(34, v17, 0) /* likely */;
                        break;
                    }
                    if (v6 != NULL) {
                        v18 = v6;
                    } else {
                        v18 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                        if (v18 == NULL) {
                            sub_1411f1920();
                            v19 = 425;
                            v20 = (void *)"ASIdentifierChoice_canonize";
                            sub_1411f1a40("crypto\\x509\\v3_asid.c", v19, v20);
                            v21 = 0xc0100;
                            goto L_b59;
                        }
                        v6 = v18;
                    }
                    if (sub_141243840(v11, v18) == 0) {
                        sub_1411f1920();
                        v22 = 425;
                        v23 = (void *)"ASIdentifierChoice_canonize";
                        sub_1411f1a40("crypto\\x509\\v3_asid.c", v22, v23);
                        v21 = 0xc0100;
                        v18 = v6;
                        goto L_b59;
                    }
                    if ((uint32_t)sub_141247480(v6, 1) == 0) {
                        sub_1411f1920();
                        v24 = 425;
                        v25 = (void *)"ASIdentifierChoice_canonize";
                        sub_1411f1a40("crypto\\x509\\v3_asid.c", v24, v25);
                        v21 = 0xc0100;
                        v18 = v6;
                        goto L_b59;
                    }
                    v26 = (struct s_141242ee0_0 *)sub_141243860(v6, v5);
                    if (v26 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_asid.c", 432, "ASIdentifierChoice_canonize");
                        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                        v26 = v5;
                        v27 = 0;
                        goto L_b47;
                    }
                    if ((uint32_t)sub_141243650(v26, v14) != 0) {
                        v28 = v4;
                    } else {
                        v29 = v7->f0x0_32;
                        if (v29 == 0) {
                            v30 = (struct s_14123ef50_34 *)sub_1411e16d0(16);
                            if (v30 == NULL) {
                                sub_1411f1920();
                                v31 = 444;
                                v32 = (void *)"ASIdentifierChoice_canonize";
                                sub_1411f1a40("crypto\\x509\\v3_asid.c", v31, v32);
                                v33 = 0xc0100;
                                sub_1411f1b40(34, v33, 0) /* likely */;
                                v5 = v26;
                                break;
                            }
                            v30->f0x0_64 = (uint64_t)v10;
                            v30->f0x8_64 = (uint64_t)v15;
                            v7->f0x0_32 = 1;
                            v7->f0x8_64 = (uint64_t)v30;
                        } else if (v29 == 1) {
                            sub_1411f0cf0(*(uint64_u *)(v7->f0x8_64 + 8));
                            *(ptr_u *)(v7->f0x8_64 + 8) = v15;
                        }
                        v34 = v8->f0x0_32;
                        if (v34 == 0) {
                            v8->f0x8_64 = 0;
                        } else if (v34 == 1) {
                            *(uint64_u *)(v8->f0x8_64 + 8) = 0;
                        }
                        sub_14121f720(v8, &g_141f88c00);
                        sub_1411ec020(a1->f0x8_64, v4);
                        v28 = v4 - 1;
                        v2 = v2 - 1;
                    }
                    v4 = v28 + 1;
                    v35 = v2 + 1;
                    if (v35 >= (int32_t)((uint32_t)sub_1411ec540(a1->f0x8_64) - 1)) goto L_b39;
                    v2 = v35;
                    v3 = v4;
                    v5 = v26;
                }
            L_b46:
                v26 = v5;
                v27 = 0;
                goto L_b47;
            L_b59:
                sub_1411f1b40(34, v21, 0) /* likely */;
                v6 = v18;
                goto L_b46;
            }
            v26 = NULL;
            v6 = NULL;
        L_b39:
            v36 = (uint32_t)(sub_1411ec540(a1->f0x8_64) - 1);
            v37 = (struct s_14123ef50_35 *)sub_1411ec790(a1->f0x8_64, v36);
            if (v37 == NULL) {
                v27 = (uint32_t)ASIdentifierChoice_is_canonical(a1) != 0;
            } else if (v37->f0x0_32 != 1) {
                v27 = (uint32_t)ASIdentifierChoice_is_canonical(a1) != 0;
            } else {
                v38 = (struct s_14123ef50_36 *)v37->f0x8_64;
                if ((int32_t)sub_141243650(v38->f0x0_64, v38->f0x8_64) > 0) {
                    v27 = 0;
                } else {
                    v27 = (uint32_t)ASIdentifierChoice_is_canonical(a1) != 0;
                }
            }
        L_b47:
            sub_1411f0cf0(v26);
            sub_141214310(v6);
            return v27;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_asid.c", 375, "ASIdentifierChoice_canonize");
    sub_1411f1b40(34, 116, 0) /* likely */;
    return 0;
}
