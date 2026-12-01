/* PKCS7_dataFinal @ 0x1412cb120
 * name: PKCS7_dataFinal (string, likely)
 * source (likely, from 9 reporter calls): crypto\pkcs7\pk7_doit.c:732-879
 * name from strings (likely, unique): "PKCS7_dataFinal" in crypto\pkcs7\pk7_doit.c:732-879
 * 1438 bytes, 61 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cb12a __chkstk
 *   0x1412cb156 sub_1411f1920
 *   0x1412cb16e sub_1411f1a40
 *   0x1412cb17e sub_1411f1b40
 *   0x1412cb18a sub_141284bb0
 *   0x1412cb19a sub_1411f1920
 *   0x1412cb1b2 sub_1411f1a40
 *   0x1412cb1c1 sub_1411f1b40
 *   0x1412cb1d5 sub_1411f8690
 *   0x1412cb1e2 sub_1411f1920
 *   0x1412cb1fa sub_1411f1a40
 *   0x1412cb20b sub_1411f1b40
 *   0x1412cb23b sub_1411f2410
 *   0x1412cb26c sub_1411f1920
 *   0x1412cb284 sub_1411f1a40
 *   0x1412cb29b sub_1412cbed0
 *   0x1412cb2af sub_1411f2410
 *   0x1412cb2c9 sub_1411f0cf0
 *   0x1412cb2fb sub_1411f0e60
 *   0x1412cb308 sub_1411f1920
 *   0x1412cb320 sub_1411f1a40
 *   0x1412cb331 sub_1411f1b40
 *   0x1412cb33b sub_1411f85e0
 *   0x1412cb375 __security_check_cookie
 *   0x1412cb3ac sub_1411f0e60
 *   0x1412cb3b9 sub_1411f1920
 *   0x1412cb3ec sub_1412cbed0
 *   0x1412cb400 sub_1411f2410
 *   0x1412cb412 sub_1411f0cf0
 *   0x1412cb435 sub_1411ec540
 *   0x1412cb448 sub_1411ec790
 *   0x1412cb462 sub_1411f2410
 *   0x1412cb472 PKCS7_find_digest
 *   0x1412cb488 EVP_MD_CTX_copy_ex
 *   0x1412cb499 sub_1411ec540
 *   0x1412cb4a8 sub_1412cc040
 *   0x1412cb4be sub_1411fb1c0
 *   0x1412cb4d6 sub_1411e16d0
 *   0x1412cb4ec sub_140a647f0
 *   0x1412cb4f9 sub_141284ae0
 *   0x1412cb517 sub_1412a5360
 *   0x1412cb52c sub_141243100
 *   0x1412cb53c sub_1411ec540
 *   0x1412cb55f sub_1411e1720
 *   0x1412cb564 sub_1411f1920
 *   0x1412cb57c sub_1411f1a40
 *   0x1412cb59b sub_1411f2410
 *   0x1412cb5ab PKCS7_find_digest
 *   0x1412cb5c8 sub_1411f7bf0
 *   0x1412cb5e7 sub_141237fc0
 *   0x1412cb5fe sub_1411f2410
 *   0x1412cb614 PKCS7_ctrl
 *   0x1412cb63c sub_1411e26d0
 *   0x1412cb649 sub_1411f1920
 *   0x1412cb661 sub_1411f1a40
 *   0x1412cb67d sub_1411e2570
 *   0x1412cb68c sub_1411e33f0
 *   0x1412cb69f sub_1411e2570
 *   0x1412cb6af sub_141243100
 * structure: 33 ifs, 0 switches, 1 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fc4a70 "crypto\\pkcs7\\pk7_doit.c"
 *   0x141fc4ae0 "PKCS7_dataFinal"
 * interface:
 *   signature: i32@rax PKCS7_dataFinal(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412848d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411e26d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cb120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64; /* struct s_1412cb120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb120_0) == 40, "");

struct s_1411f3ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cb120_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64; /* struct s_141242fc0_0 * */
            uint64_t f0x20_64; /* struct s_1411ec790_0 * */
            uint64_t f0x28_64; /* struct s_1412cb120_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_1412cb120_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb120_32) == 48, "");

struct s_1412cb120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412cb120_32 * */
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb120_33) == 40, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cb120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412cb120_32 * */
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb120_34) == 40, "");

struct s_1412cb120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141243100_0 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1411fb1c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cb120_35) == 64, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fb1c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a647f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141243100_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412cb120 PKCS7_dataFinal (1438 bytes)
// likely: the result (heuristic)
int32_t PKCS7_dataFinal(struct s_1412cb120_0 *a1, struct s_1411e26d0_0 *a2)
{
    struct s_1411f3ae0_0 *v1;
    uint32_t v2, v7, v12, v15, v26;
    struct s_1412cb120_32 *v3, *v8, *v11;
    uint64_t v4, v6, v10, v14, v16, v17, v18, v19, v21, v22, v24, v25;
    void *v5;
    struct s_1411ec790_0 *v9;
    struct s_1412cb120_35 *v13;
    int32_t v20;
    struct s_1411e2570_0 *v23;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    __chkstk();
    local_98 = (uint64_t)a2;
    if (a1 != NULL) {
        local_90 = sub_141284bb0(a1);
        if (a1->f0x20_64 != 0) {
            v1 = (struct s_1411f3ae0_0 *)sub_1411f8690();
            if (v1 != NULL) {
                v2 = (uint32_t)sub_1411f2410(a1->f0x18_64);
                a1->f0xc_32 = 0;
                if (v2 == 21) {
                    v3 = (struct s_1412cb120_32 *)a1->f0x20_64;
                } else {
                    if (v2 != 22) {
                        if (v2 == 23) {
                            v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 16);
                            if (v3 != NULL) goto L_b52;
                            v3 = (struct s_1412cb120_32 *)sub_1411f0e60();
                            if (v3 != NULL) {
                                *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 16) = v3;
                                goto L_b52;
                            }
                            sub_1411f1920();
                            v4 = 775;
                            v5 = (void *)"PKCS7_dataFinal";
                        } else {
                            if (v2 != 24) {
                                if (v2 != 25) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 803, "PKCS7_dataFinal");
                                    v6 = 112;
                                    sub_1411f1b40(33, v6, 0) /* likely */;
                                    v7 = 0;
                                    sub_1411f85e0(v1);
                                    return v7;
                                }
                                v3 = (struct s_1412cb120_32 *)sub_1412cbed0(*(uint64_u *)(a1->f0x20_64 + 16));
                                if ((uint32_t)sub_1411f2410(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 24)) != 21 || a1->f0x10_32 == 0) goto L_b47;
                                sub_1411f0cf0(v3);
                                *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 32) = 0;
                                v3 = NULL;
                                goto L_b47;
                            }
                            v8 = (struct s_1412cb120_32 *)a1->f0x20_64;
                            v9 = (struct s_1411ec790_0 *)v8->f0x20_64;
                            v3 = *(ptr_u *)(v8->f0x28_64 + 16);
                            if (v3 != NULL) goto L_b32;
                            v3 = (struct s_1412cb120_32 *)sub_1411f0e60();
                            if (v3 != NULL) {
                                *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 16) = v3;
                                goto L_b32;
                            }
                            sub_1411f1920();
                            v4 = 763;
                            v5 = (void *)"PKCS7_dataFinal";
                        }
                        sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", v4, v5);
                        v10 = 0xc0100;
                        sub_1411f1b40(33, v10, 0) /* likely */;
                        v7 = 0;
                        sub_1411f85e0(v1);
                        return v7;
                    }
                    v11 = (struct s_1412cb120_32 *)a1->f0x20_64;
                    v9 = (struct s_1411ec790_0 *)v11->f0x20_64;
                    v3 = (struct s_1412cb120_32 *)sub_1412cbed0(v11->f0x28_64);
                    if ((uint32_t)sub_1411f2410(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 24)) == 21 && a1->f0x10_32 != 0) {
                        sub_1411f0cf0(v3);
                        *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 32) = 0;
                        v3 = NULL;
                    }
                L_b32:
                    if (v9 != NULL) {
                        if ((int32_t)sub_1411ec540(v9) < 1) goto L_b52;
                        v12 = 0;
                        for (;;) {
                            v13 = (struct s_1412cb120_35 *)sub_1411ec790(v9, v12);
                            if (v13->f0x38_64 == 0) goto continue_b43;
                            v14 = sub_1411f2410(*(uint64_u *)v13->f0x10_64);
                            if (PKCS7_find_digest(&local_a0, a2, (uint32_t)v14) == 0) {
                                v7 = 0;
                                sub_1411f85e0(v1);
                                return v7;
                            }
                            if ((uint32_t)EVP_MD_CTX_copy_ex(v1, local_a0) == 0) {
                                v7 = 0;
                                sub_1411f85e0(v1);
                                return v7;
                            }
                            if ((int32_t)sub_1411ec540(v13->f0x18_64) < 1) {
                                v15 = (uint32_t)sub_1411fb1c0(v13->f0x38_64);
                                local_a8 = v15;
                                v16 = sub_1411e16d0(v15);
                                if (v16 == 0) {
                                    v7 = 0;
                                    sub_1411f85e0(v1);
                                    return v7;
                                }
                                v17 = sub_140a647f0(local_90);
                                v18 = sub_141284ae0(local_90);
                                if ((uint32_t)sub_1412a5360(v1, v16, &local_a8, v13->f0x38_64, v18, v17) == 0) {
                                    sub_1411e1720();
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 849, "PKCS7_dataFinal");
                                    v19 = 0x80006;
                                    sub_1411f1b40(33, v19, 0) /* likely */;
                                    v7 = 0;
                                    sub_1411f85e0(v1);
                                    return v7;
                                }
                                sub_141243100(v13->f0x28_64, v16, local_a8);
                                a2 = (struct s_1411e26d0_0 *)local_98;
                            } else if ((uint32_t)sub_1412cc040(v13, v1) == 0) {
                                v7 = 0;
                                sub_1411f85e0(v1);
                                return v7;
                            }
                        continue_b43:
                            v20 = v12 + 1;
                            if (v20 < (int32_t)sub_1411ec540(v9)) {
                                v12 = v20;
                            } else {
                                break;
                            }
                        }
                        goto L_b52;
                    }
                    if (v2 != 25) goto L_b52;
                L_b47:
                    v21 = sub_1411f2410(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 8));
                    if (PKCS7_find_digest(&local_a0, a2, (uint32_t)v21) == 0) {
                        v7 = 0;
                        sub_1411f85e0(v1);
                        return v7;
                    }
                    if ((uint32_t)sub_1411f7bf0(local_a0, local_88, &local_a8) == 0) {
                        v7 = 0;
                        sub_1411f85e0(v1);
                        return v7;
                    }
                    if ((uint32_t)sub_141237fc0(*(uint64_u *)(a1->f0x20_64 + 24), local_88, local_a8) == 0) {
                        v7 = 0;
                        sub_1411f85e0(v1);
                        return v7;
                    }
                }
            L_b52:
                v22 = sub_1411f2410(a1->f0x18_64);
                if ((uint32_t)v22 == 22) {
                    if ((uint32_t)PKCS7_ctrl(a1, (uint32_t)(v22 - 20), 0, 0) /* likely */ != 0) {
                        v7 = 1;
                        sub_1411f85e0(v1);
                        return v7;
                    }
                }
                if (v3 == NULL) {
                    v7 = 0;
                    sub_1411f85e0(v1);
                    return v7;
                }
                if ((v3->f0x10_8 & 0x10) != 0) {
                    v7 = 1;
                    sub_1411f85e0(v1);
                    return v7;
                }
                v23 = (struct s_1411e2570_0 *)sub_1411e26d0(a2, 1025);
                if (v23 != NULL) {
                    v24 = sub_1411e2570(v23, 3, 0, &local_98) /* likely */;
                    sub_1411e33f0(v23, 512);
                    sub_1411e2570(v23, 130, 0, 0) /* likely */;
                    sub_141243100(v3, local_98, (uint32_t)v24);
                    v7 = 1;
                    sub_1411f85e0(v1);
                    return v7;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 879, "PKCS7_dataFinal");
                v25 = (uint32_t)((uint64_t)v23 + 107);
                sub_1411f1b40(33, v25, 0) /* likely */;
                v7 = 0;
                sub_1411f85e0(v1);
                return v7;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 745, "PKCS7_dataFinal");
            sub_1411f1b40((uint32_t)((uint64_t)v1 + 33), 0xc0100, 0) /* likely */;
            v26 = 0;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 739, "PKCS7_dataFinal");
            sub_1411f1b40(33, 122, 0) /* likely */;
            v26 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 732, "PKCS7_dataFinal");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 33), 143, 0) /* likely */;
        v26 = 0;
    }
    return v26;
}
