/* sub_1412cb6c0 @ 0x1412cb6c0
 * source (likely, from 9 reporter calls): crypto\pkcs7\pk7_doit.c:129-295
 * contains code of (likely; no name: none is this function's alone): pkcs7_encode_rinfo (crypto\pkcs7\pk7_doit.c:132), PKCS7_dataInit (crypto\pkcs7\pk7_doit.c:221-295)
 * 1777 bytes, 71 blocks, 438 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cb6d0 __chkstk
 *   0x1412cb721 sub_1411f1920
 *   0x1412cb739 sub_1411f1a40
 *   0x1412cb749 sub_1411f1b40
 *   0x1412cb75d sub_141284bb0
 *   0x1412cb768 sub_141284ae0
 *   0x1412cb775 sub_140a647f0
 *   0x1412cb785 sub_1411f1920
 *   0x1412cb79d sub_1411f1a40
 *   0x1412cb7ac sub_1411f1b40
 *   0x1412cb7bc sub_1411f2410
 *   0x1412cb7eb sub_1411f1920
 *   0x1412cb803 sub_1411f1a40
 *   0x1412cb812 sub_1411f1b40
 *   0x1412cb856 sub_1411f1920
 *   0x1412cb86e sub_1411f1a40
 *   0x1412cb87c sub_1411f1b40
 *   0x1412cb8a7 sub_1411f1920
 *   0x1412cb8bf sub_1411f1a40
 *   0x1412cb8cd sub_1411f1b40
 *   0x1412cb8e6 sub_1412cbed0
 *   0x1412cb8f5 sub_1411ec540
 *   0x1412cb905 sub_1411ec790
 *   0x1412cb915 sub_1412cc370
 *   0x1412cb927 sub_1411ec540
 *   0x1412cb945 sub_1412cc370
 *   0x1412cb95c sub_1412fa9d0
 *   0x1412cb964 BIO_new_ex
 *   0x1412cb973 sub_1411f1920
 *   0x1412cb98b sub_1411f1a40
 *   0x1412cb99c sub_1411f1b40
 *   0x1412cb9a6 sub_1411f58b0
 *   0x1412cb9ae sub_1411e2830
 *   0x1412cb9b8 sub_1411e2830
 *   0x1412cb9db sub_1411e2570
 *   0x1412cb9e3 virtual int AK::WriteBytesCount::Count(void) const
 *   0x1412cb9ef sub_140279080
 *   0x1412cb9fa sub_1411f3540
 *   0x1412cba01 sub_1411f2270
 *   0x1412cba20 sub_141203d00
 *   0x1412cba2d sub_1411e9000
 *   0x1412cba35 sub_1411f3460
 *   0x1412cba45 sub_1411f5860
 *   0x1412cba4f sub_1411e8dd0
 *   0x1412cba7f sub_1411f59d0
 *   0x1412cba91 sub_1411f58b0
 *   0x1412cbaac sub_1411f5400
 *   0x1412cbadd sub_1411f59d0
 *   0x1412cbaf7 sub_1411f0ed0
 *   0x1412cbb11 sub_1411f3840
 *   0x1412cbb28 sub_1411ec540
 *   0x1412cbb3a sub_1411ec790
 *   0x1412cbb50 sub_141200540
 *   0x1412cbb64 sub_140a647f0
 *   0x1412cbb6f sub_141284ae0
 *   0x1412cbb7d sub_141218e40
 *   0x1412cbb91 sub_141223500
 *   0x1412cbbba EVP_PKEY_encrypt
 *   0x1412cbbd9 sub_1411e16d0
 *   0x1412cbbe6 sub_1411f1920
 *   0x1412cbbfe sub_1411f1a40
 *   0x1412cbc0e sub_1411f1b40
 *   0x1412cbc2d EVP_PKEY_encrypt
 *   0x1412cbc42 sub_141243100
 *   0x1412cbc54 sub_141218840
 *   0x1412cbc69 sub_1411e1720
 *   0x1412cbc83 sub_1411ec540
 *   0x1412cbc9d sub_14000b700
 *   0x1412cbcb6 sub_1411e30d0
 *   0x1412cbccd sub_1411f2410
 *   0x1412cbce3 PKCS7_ctrl
 *   0x1412cbcec sub_1412f9b70
 *   0x1412cbcf4 BIO_new_ex
 *   0x1412cbd12 sub_1411e41b0
 *   0x1412cbd1c sub_1411e4290
 *   0x1412cbd24 BIO_new_ex
 *   0x1412cbd4e sub_1411e2570
 *   0x1412cbd72 sub_1411e30d0
 *   0x1412cbd9a __security_check_cookie
 * structure: 43 ifs, 0 switches, 2 loops, 20 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fc4a70 "crypto\\pkcs7\\pk7_doit.c"
 *   0x141fc4a88 "pkcs7_encode_rinfo"
 *   0x141fc4aa0 "PKCS7_dataInit"
 * interface:
 *   signature: i64@rax sub_1412cb6c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412848d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412cb6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64; /* struct s_1412cb6c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb6c0_0) == 40, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_140a647f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cb6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_1412cb6c0_33 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_1412cb6c0_33 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb6c0_32) == 56, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cb6c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412cb6c0_34 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140279080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb6c0_33) == 32, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cb6c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14121eee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb6c0_34) == 16, "");

struct s_1411e2830_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f6fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f5400_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f44f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cb6c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141243100_0 * */
    uint64_t f0x20_64; /* struct s_141200540_0 * */
    uint64_t f0x28_64; /* struct s_140a647f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb6c0_35) == 48, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

struct s_141243100_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e30d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cb6c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb6c0_36) == 32, "");

struct s_1412cb6c0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb6c0_37) == 16, "");

// 0x1412cb6c0 sub_1412cb6c0 (1777 bytes)
// likely: the result (heuristic)
uint64_t sub_1412cb6c0(struct s_1412cb6c0_0 *a1, struct s_1411e2570_0 *a2)
{
    struct s_140a647f0_0 *v1;
    uint32_t v2, v16, v30;
    struct s_1411ec790_0 *v3, *v4;
    struct s_140279080_0 *v5, *v25;
    struct s_1412cb6c0_34 *v6;
    struct s_1412cb6c0_32 *v7, *v9, *v13, *v15;
    struct s_1412cb6c0_33 *v8, *v10, *v14;
    struct s_1411f58b0_0 *v11;
    struct s_1411e2830_0 *v12;
    int32_t v17, v19, v38, v42;
    struct s_1411e2570_0 *v18;
    int64_t v20;
    uint64_t v21, v24, v26, v34, v36, v37, v40;
    void *v22;
    bool v23;
    struct s_1411f5400_0 *v27;
    struct s_14121eee0_0 *v28;
    struct s_1411ec790_0 *v29;
    struct s_1412cb6c0_35 *v31;
    struct s_140a647f0_0 *v32;
    struct s_14121a190_1 *v33;
    struct s_141218840_0 *v35;
    struct s_1412cb6c0_36 *v39;
    struct s_1412cb6c0_37 *v41;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint8_t local_88[64];

    __chkstk();
    local_a8 = (uint64_t)a1;
    *(uint64_u *)local_e0 = 0;
    local_d8 = 0;
    local_e8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    if (a1 != NULL) {
        v1 = (struct s_140a647f0_0 *)sub_141284bb0(a1);
        *(uint64_u *)local_d0 = sub_141284ae0(v1);
        *(uint64_u *)local_c8 = sub_140a647f0(v1);
        if (a1->f0x20_64 != 0) {
            v2 = (uint32_t)sub_1411f2410(a1->f0x18_64);
            a1->f0xc_32 = 0;
            if (v2 == 21) {
                v3 = NULL;
                v4 = NULL;
                v5 = NULL;
                v6 = NULL;
            } else {
                if (v2 == 22) {
                    v7 = (struct s_1412cb6c0_32 *)a1->f0x20_64;
                    v8 = (struct s_1412cb6c0_33 *)v7->f0x28_64;
                    v3 = (struct s_1411ec790_0 *)v7->f0x8_64;
                    v4 = NULL;
                } else {
                    if (v2 == 23) {
                        v9 = (struct s_1412cb6c0_32 *)a1->f0x20_64;
                        local_b8 = v9->f0x8_64;
                        v10 = (struct s_1412cb6c0_33 *)v9->f0x10_64;
                        v5 = (struct s_140279080_0 *)v10->f0x18_64;
                        if (v5 != NULL) {
                            v3 = NULL;
                            v4 = NULL;
                            v6 = (struct s_1412cb6c0_34 *)v10->f0x8_64;
                            goto L_b17;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 266, "PKCS7_dataInit");
                        sub_1411f1b40((uint32_t)((uint64_t)v5 + 33), (uint32_t)((uint64_t)v5 + 116), 0) /* likely */;
                        v11 = NULL;
                        v12 = NULL;
                        goto L_b29;
                    }
                    if (v2 == 24) {
                        v13 = (struct s_1412cb6c0_32 *)a1->f0x20_64;
                        v3 = (struct s_1411ec790_0 *)v13->f0x8_64;
                        v14 = (struct s_1412cb6c0_33 *)v13->f0x28_64;
                        local_b8 = v13->f0x30_64;
                        v5 = (struct s_140279080_0 *)v14->f0x18_64;
                        if (v5 != NULL) {
                            v4 = NULL;
                            v6 = (struct s_1412cb6c0_34 *)v14->f0x8_64;
                            goto L_b17;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 257, "PKCS7_dataInit");
                        sub_1411f1b40((uint32_t)((uint64_t)v5 + 33), (uint32_t)((uint64_t)v5 + 116), 0) /* likely */;
                        v11 = NULL;
                        v12 = NULL;
                        goto L_b29;
                    }
                    if (v2 != 25) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 277, "PKCS7_dataInit");
                        sub_1411f1b40(33, 112, 0) /* likely */;
                        v11 = NULL;
                        v12 = NULL;
                        goto L_b29;
                    }
                    v15 = (struct s_1412cb6c0_32 *)a1->f0x20_64;
                    v8 = (struct s_1412cb6c0_33 *)v15->f0x10_64;
                    v3 = NULL;
                    v4 = (struct s_1411ec790_0 *)v15->f0x8_64;
                }
                local_b0 = sub_1412cbed0(v8);
                v5 = NULL;
                v6 = NULL;
            }
        L_b17:
            if ((int32_t)sub_1411ec540(v3) < 1) {
                v12 = NULL;
            } else {
                v16 = 0;
                for (;;) {
                    if ((uint32_t)sub_1412cc370(local_e0, sub_1411ec790(v3, v16), v1) == 0) goto L_b30;
                    v17 = v16 + 1;
                    if (v17 >= (int32_t)sub_1411ec540(v3)) {
                        v12 = *(ptr_u *)local_e0;
                        break;
                    }
                    v16 = v17;
                }
            }
            if (v4 != NULL) {
                if ((uint32_t)sub_1412cc370(local_e0, v4, v1) == 0) goto L_b30;
                v12 = *(ptr_u *)local_e0;
            }
            if (v5 != NULL) {
                v18 = (struct s_1411e2570_0 *)BIO_new_ex(sub_1412fa9d0());
                local_d8 = (uint64_t)v18;
                if (v18 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 295, "PKCS7_dataInit");
                    sub_1411f1b40(33, 0x80020, 0) /* likely */;
                    goto L_b28;
                }
                sub_1411e2570(v18, 129, 0, &local_c0) /* likely */;
                *(uint32_u *)local_e0 = (uint32_t)AK__WriteBytesCount__Count(v5);
                v19 = (uint32_t)sub_140279080(v5);
                v20 = sub_1411f3540(v5);
                v21 = sub_1411f2270((uint32_t)v20);
                v22 = *(ptr_u *)local_d0;
                v6->f0x0_64 = v21;
                v23 = v19 < 1;
                if (!v23) {
                    if ((int32_t)sub_141203d00(v22, local_a0, (int64_t)v19, 0) /* likely */ < 1) goto L_b28;
                }
                sub_1411e9000();
                v24 = sub_1411f3460(v5);
                local_e8 = sub_1411f5860(v22, v24, *(uint64_u *)local_c8);
                sub_1411e8dd0();
                v25 = (struct s_140279080_0 *)local_e8;
                v26 = sub_1411f59d0(local_c0, v25 != NULL ? (uint64_t)v25 : (uint64_t)v5, 0, 0, 0, 1);
                v11 = (struct s_1411f58b0_0 *)local_e8;
                if ((int32_t)v26 < 1) goto L_b29;
                sub_1411f58b0(v11);
                v27 = (struct s_1411f5400_0 *)local_c0;
                local_e8 = 0;
                if ((int32_t)sub_1411f5400(v27, local_88) < 1) goto L_b28;
                if ((int32_t)sub_1411f59d0(local_c0, 0, 0, local_88, local_a0, 1) < 1) goto L_b28;
                if (!v23) {
                    v28 = (struct s_14121eee0_0 *)v6->f0x8_64;
                    if (v28 == NULL) {
                        v28 = (struct s_14121eee0_0 *)sub_1411f0ed0();
                        v6->f0x8_64 = (uint64_t)v28;
                        if (v28 == NULL) goto L_b28;
                    }
                    if ((int32_t)sub_1411f3840(local_c0, v28) < 0) goto L_b28;
                }
                v29 = (struct s_1411ec790_0 *)local_b8;
                if ((int32_t)sub_1411ec540(v29) >= 1) {
                    v30 = 0;
                    for (;;) {
                        v31 = (struct s_1412cb6c0_35 *)sub_1411ec790(v29, v30);
                        *(uint32_u *)local_c8 = 0;
                        v32 = (struct s_140a647f0_0 *)v31->f0x28_64;
                        v33 = (struct s_14121a190_1 *)sub_141200540(v31->f0x20_64);
                        if (v33 != NULL) {
                            v34 = sub_140a647f0(v32);
                            v35 = (struct s_141218840_0 *)sub_141218e40(sub_141284ae0(v32), v33, v34);
                            if (v35 != NULL) {
                                if ((int32_t)sub_141223500(v35) >= 1) {
                                    v36 = *(int32_u *)local_e0;
                                    if ((int32_t)EVP_PKEY_encrypt(v35, 0, local_d0, local_88, v36) >= 1) {
                                        v37 = sub_1411e16d0(*(uint64_u *)local_d0);
                                        if (v37 != 0) {
                                            if ((int32_t)EVP_PKEY_encrypt(v35, v37, local_d0, local_88, v36) >= 1) {
                                                sub_141243100(v31->f0x18_64, v37, *(uint32_u *)local_d0);
                                                *(uint32_u *)local_c8 = 1;
                                            }
                                        } else {
                                            sub_1411f1920();
                                            sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 132, "pkcs7_encode_rinfo");
                                            sub_1411f1b40((uint32_t)(v37 + 33), 0xc0100, 0) /* likely */;
                                        }
                                    }
                                }
                                sub_141218840(v35);
                                sub_1411e1720();
                                if (*(uint32_u *)local_c8 == 0) goto L_b28;
                                goto continue_1412cbc79;
                            }
                        }
                        v11 = NULL;
                        goto L_b29;
                    continue_1412cbc79:
                        v29 = (struct s_1411ec790_0 *)local_b8;
                        v38 = v30 + 1;
                        if (v38 < (int32_t)sub_1411ec540(v29)) {
                            v30 = v38;
                        } else {
                            break;
                        }
                    }
                }
                sub_14000b700(local_88, (int64_t)*(int32_u *)local_e0);
                if (v12 != NULL) {
                    sub_1411e30d0(v12, local_d8);
                } else {
                    v12 = (struct s_1411e2830_0 *)local_d8;
                }
            }
            if (a2 == NULL) {
                v39 = (struct s_1412cb6c0_36 *)local_a8;
                v40 = sub_1411f2410(v39->f0x18_64);
                if ((uint32_t)v40 == 22) {
                    if ((uint32_t)PKCS7_ctrl(v39, (uint32_t)(v40 - 20), 0, 0) /* likely */ != 0) {
                        a2 = (struct s_1411e2570_0 *)BIO_new_ex(sub_1412f9b70());
                        goto L_b63;
                    }
                }
                v41 = (struct s_1412cb6c0_37 *)local_b0;
                if (v41 != NULL) {
                    v42 = v41->f0x0_32;
                    if (v42 >= 1) {
                        a2 = (struct s_1411e2570_0 *)sub_1411e41b0(v41->f0x8_64, (uint32_t)v42);
                        goto L_b63;
                    }
                }
                a2 = (struct s_1411e2570_0 *)BIO_new_ex(sub_1411e4290());
                local_d8 = 0;
                if (a2 == NULL) {
                    v11 = NULL;
                    goto L_b29;
                }
                sub_1411e2570(a2, 130, 0, 0) /* likely */;
            L_b63:
                local_d8 = 0;
                if (a2 == NULL) {
                    v11 = NULL;
                    goto L_b29;
                }
            }
            if (v12 == NULL) {
                v12 = (struct s_1411e2830_0 *)a2;
            } else {
                sub_1411e30d0(v12, a2);
            }
            return (uint64_t)v12;
        L_b30:
            v12 = *(ptr_u *)local_e0;
        L_b28:
            v11 = (struct s_1411f58b0_0 *)local_e8;
        L_b29:
            sub_1411f58b0(v11);
            sub_1411e2830(v12);
            sub_1411e2830(local_d8);
            v12 = NULL;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 239, "PKCS7_dataInit");
            sub_1411f1b40(33, 122, 0) /* likely */;
            v12 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 221, "PKCS7_dataInit");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 33), 143, 0) /* likely */;
        v12 = NULL;
    }
    return (uint64_t)v12;
}
