/* sub_141241840 @ 0x141241840
 * source (likely, from 1 reporter call): crypto\x509\v3_addr.c:1205
 * contains code of (likely; no name: none is this function's alone): addr_validate_path_internal (crypto\x509\v3_addr.c:1205)
 * 1144 bytes, 68 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141241850 __chkstk
 *   0x141241872 sub_1411ec540
 *   0x1412418be sub_1411ec790
 *   0x1412418d9 sub_141241120
 *   0x141241908 (indirect)
 *   0x14124191f sub_1411ec6d0
 *   0x141241927 sub_1411ec0e0
 *   0x141241934 sub_1411f1920
 *   0x14124194c sub_1411f1a40
 *   0x14124195c sub_1411f1b40
 *   0x14124198a sub_1411ec540
 *   0x1412419a6 sub_1411ec790
 *   0x1412419b5 sub_141241120
 *   0x1412419e4 (indirect)
 *   0x141241a03 sub_1411ec540
 *   0x141241a15 sub_1411ec790
 *   0x141241a28 sub_1411ec540
 *   0x141241a5c (indirect)
 *   0x141241a75 sub_1411ec6d0
 *   0x141241a80 sub_1411ec540
 *   0x141241a96 sub_1411ec790
 *   0x141241aa9 sub_1411ec200
 *   0x141241ab8 sub_1411ec790
 *   0x141241afe (indirect)
 *   0x141241b1e sub_1411ec540
 *   0x141241b3f sub_1411ec540
 *   0x141241b5a sub_1411ec790
 *   0x141241b6e sub_1411ec200
 *   0x141241b9d (indirect)
 *   0x141241bb4 sub_1411ec540
 *   0x141241bde sub_1412410f0
 *   0x141241c08 sub_141241580
 *   0x141241c3b (indirect)
 *   0x141241c54 sub_1411ec690
 *   0x141241c67 sub_1411ec540
 *   0x141241c84 sub_1411ec2e0
 * structure: 45 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f892f0 "crypto\\x509\\v3_addr.c"
 *   0x141f89338 "addr_validate_path_internal"
 * interface:
 *   signature: i32@rax sub_141241840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141241840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[108];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_141241840_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241840_0) == 192, "");

struct s_141241840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_1411ec0e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241840_32) == 288, "");

struct s_1411ec0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141241840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241840_33) == 16, "");

struct s_141241840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141241840_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241840_34) == 16, "");

struct s_141241840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141241840_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241840_35) == 16, "");

struct s_141241840_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241840_36) == 16, "");

struct s_141241840_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241840_37) == 16, "");

struct s_141241840_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241840_38) == 16, "");

// 0x141241840 sub_141241840 (1144 bytes)
// likely: the result (heuristic)
int32_t sub_141241840(struct s_141241840_0 *a1, struct s_1411ec790_0 *a2, struct s_1411ec0e0_0 *a3)
{
    struct s_141241840_32 *v1;
    struct s_1411ec0e0_16 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v11, v15, v18, v20, v22, v24, v26, v28;
    int32_t v6, v21, v23, v29;
    struct s_1411ec0e0_0 *v10, *v25;
    struct s_141241840_34 *v12;
    uint64_t v13;
    struct s_141241840_35 *v14;
    struct s_141241840_38 *v16;
    struct s_141241840_36 *v17;
    int64_t v19;
    struct s_141241840_37 *v27;
    uint64_t local_48;

    __chkstk();
    if (a2 != NULL) {
        if ((int32_t)sub_1411ec540(a2) >= 1) {
            if (a1 == NULL) {
                if (a3 == NULL) {
                    return 0;
                }
                if (a1 == NULL) goto L_14124189c;
            }
            if (a1->f0x38_64 == 0) goto L_141241ca3;
        L_14124189c:
            if (a3 == NULL) {
                v1 = (struct s_141241840_32 *)sub_1411ec790(a2, 0);
                a3 = (struct s_1411ec0e0_0 *)v1->f0x118_64;
                if (a3 == NULL) {
                    v2 = NULL;
                    v3 = 1;
                    sub_1411ec2e0(v2);
                    return v3;
                }
                v4 = 0;
            } else {
                v4 = 0xffffffff;
                v1 = NULL;
            }
            if ((uint32_t)sub_141241120(a3) != 0) {
                v3 = 1;
            } else {
                if (a1 == NULL) {
                    v2 = NULL;
                    v3 = 0;
                    sub_1411ec2e0(v2);
                    return v3;
                }
                a1->f0xb0_32 = 41;
                a1->f0xac_32 = v4;
                a1->f0xb8_64 = (uint64_t)v1;
                v5 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                if (v5 == 0) {
                    v2 = NULL;
                    v3 = v5;
                    sub_1411ec2e0(v2);
                    return v3;
                }
                v3 = v5;
            }
            sub_1411ec6d0(a3, sub_141240a80);
            v2 = (struct s_1411ec0e0_16 *)sub_1411ec0e0(a3);
            if (v2 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_addr.c", 1205, "addr_validate_path_internal");
                sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), 0xc0100, 0) /* likely */;
                if (a1 == NULL) {
                    v3 = 0;
                    sub_1411ec2e0(v2);
                    return v3;
                }
                a1->f0xb0_32 = 17;
                v3 = 0;
                sub_1411ec2e0(v2);
                return v3;
            }
            v6 = v4 + 1;
            if (v6 >= (int32_t)sub_1411ec540(a2)) {
                v7 = v6;
            } else {
                v8 = v6;
                for (;;) {
                    v1 = (struct s_141241840_32 *)sub_1411ec790(a2, v8);
                    if ((uint32_t)sub_141241120(v1->f0x118_64) == 0) {
                        if (a1 == NULL) {
                            v3 = 0;
                            sub_1411ec2e0(v2);
                            return v3;
                        }
                        a1->f0xb0_32 = 41;
                        a1->f0xac_32 = v8;
                        a1->f0xb8_64 = (uint64_t)v1;
                        v9 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                        if (v9 == 0) {
                            v3 = v9;
                            sub_1411ec2e0(v2);
                            return v3;
                        }
                        v3 = v9;
                    }
                    v10 = (struct s_1411ec0e0_0 *)v1->f0x118_64;
                    if (v10 != NULL) {
                        sub_1411ec6d0(v10, sub_141240a80);
                        if ((int32_t)sub_1411ec540(v2) < 1) goto continue_b36;
                        v11 = 0;
                        for (;;) {
                            v12 = (struct s_141241840_34 *)sub_1411ec790(v2, v11);
                            v13 = sub_1411ec200(v1->f0x118_64, v12);
                            v14 = (struct s_141241840_35 *)sub_1411ec790(v1->f0x118_64, (uint32_t)v13);
                            local_48 = (uint64_t)v14;
                            if (v14 == NULL) {
                                if (*(uint32_u *)v12->f0x8_64 != 1) goto continue_b59;
                                if (a1 == NULL) {
                                    v3 = 0;
                                    sub_1411ec2e0(v2);
                                    return v3;
                                }
                                a1->f0xb0_32 = 46;
                                a1->f0xac_32 = v8;
                                a1->f0xb8_64 = (uint64_t)v1;
                                v15 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                                if (v15 != 0) {
                                    v3 = v15;
                                    break;
                                }
                                v3 = v15;
                                sub_1411ec2e0(v2);
                                return v3;
                            }
                            v16 = (struct s_141241840_38 *)v14->f0x8_64;
                            if (v16->f0x0_32 != 1) goto continue_b59;
                            v17 = (struct s_141241840_36 *)v12->f0x8_64;
                            if (v17->f0x0_32 != 0) {
                                v18 = (uint32_t)sub_1412410f0(v12);
                                if (v18 == 1) {
                                    v19 = 4;
                                } else if (v18 == 2) {
                                    v19 = 16;
                                } else {
                                    v19 = 0;
                                }
                                if ((uint32_t)sub_141241580(v16->f0x8_64, v17->f0x8_64, v19) == 0) {
                                    if (a1 == NULL) {
                                        v3 = 0;
                                        sub_1411ec2e0(v2);
                                        return v3;
                                    }
                                    a1->f0xac_32 = v6;
                                    a1->f0xb0_32 = 46;
                                    a1->f0xb8_64 = (uint64_t)v1;
                                    v20 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                                    if (v20 == 0) {
                                        v3 = v20;
                                        sub_1411ec2e0(v2);
                                        return v3;
                                    }
                                    v8 = v6;
                                    v3 = v20;
                                    goto continue_b59;
                                }
                            }
                            sub_1411ec690(v2, v11, v14);
                            v8 = v6;
                        continue_b59:
                            v21 = v11 + 1;
                            if (v21 >= (int32_t)sub_1411ec540(v2)) break;
                            v11 = v21;
                        }
                    } else {
                        if ((int32_t)sub_1411ec540(v2) < 1) goto continue_b36;
                        v22 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(sub_1411ec790(v2, v22) + 8) != 0) break;
                            v23 = v22 + 1;
                            if (v23 >= (int32_t)sub_1411ec540(v2)) goto continue_b36;
                            v22 = v23;
                        }
                        if (a1 == NULL) {
                            v3 = 0;
                            sub_1411ec2e0(v2);
                            return v3;
                        }
                        a1->f0xb0_32 = 46;
                        a1->f0xac_32 = v8;
                        a1->f0xb8_64 = (uint64_t)v1;
                        v24 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                        if (v24 == 0) {
                            v3 = v24;
                            sub_1411ec2e0(v2);
                            return v3;
                        }
                        v3 = v24;
                    }
                continue_b36:
                    v6 = v8 + 1;
                    if (v6 < (int32_t)sub_1411ec540(a2)) {
                        v8 = v6;
                    } else {
                        v7 = v6;
                        break;
                    }
                }
            }
            v25 = (struct s_1411ec0e0_0 *)v1->f0x118_64;
            if (v25 == NULL) {
                sub_1411ec2e0(v2);
                return v3;
            }
            if ((int32_t)sub_1411ec540(v25) < 1) {
                sub_1411ec2e0(v2);
                return v3;
            }
            v26 = 0;
            for (;;) {
                v27 = (struct s_141241840_37 *)sub_1411ec790(v1->f0x118_64, v26);
                if (*(uint32_u *)v27->f0x8_64 != 0) goto continue_b44;
                if ((int32_t)sub_1411ec200(v2, v27) < 0) goto continue_b44;
                if (a1 == NULL) {
                    v3 = 0;
                    sub_1411ec2e0(v2);
                    return v3;
                }
                a1->f0xb0_32 = 46;
                a1->f0xac_32 = v7;
                a1->f0xb8_64 = (uint64_t)v1;
                v28 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                if (v28 == 0) {
                    v3 = v28;
                    sub_1411ec2e0(v2);
                    return v3;
                }
                v3 = v28;
            continue_b44:
                v29 = v26 + 1;
                if (v29 < (int32_t)sub_1411ec540(v1->f0x118_64)) {
                    v26 = v29;
                } else {
                    break;
                }
            }
            sub_1411ec2e0(v2);
            return v3;
        }
    }
L_141241ca3:
    if (a1 == NULL) {
        return 0;
    }
    a1->f0xb0_32 = 1;
    return 0;
}
