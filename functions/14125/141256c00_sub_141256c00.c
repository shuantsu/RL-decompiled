/* sub_141256c00 @ 0x141256c00
 * source (likely, from 3 reporter calls): crypto\x509\x509_obj.c:176
 * contains code of (likely; no name: none is this function's alone): X509_NAME_oneline (crypto\x509\x509_obj.c)
 * 1065 bytes, 69 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141256c15 __chkstk
 *   0x141256c55 sub_1411ef9e0
 *   0x141256c75 BUF_MEM_grow
 *   0x141256cb0 sub_1411e1720
 *   0x141256cc5 strncpy (import)
 *   0x141256ceb sub_1411ec540
 *   0x141256d05 sub_1411ec790
 *   0x141256d10 sub_1411f2410
 *   0x141256d1b sub_1411f2340
 *   0x141256d36 sub_1412373c0
 *   0x141256e7e BUF_MEM_grow
 *   0x141256ec2 memcpy (import)
 *   0x141256f6e sub_1411ec540
 *   0x141256f94 sub_1411e1720
 *   0x141256fb8 sub_1411f1920
 *   0x141256fcd sub_1411f1a40
 *   0x141256fdb sub_1411f1b40
 *   0x141256fe3 sub_1411ef680
 *   0x141257009 __security_check_cookie
 * structure: 35 ifs, 0 switches, 5 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f8d700 "0123456789ABCDEF"
 *   0x141f8d718 "crypto\\x509\\x509_obj.c"
 *   0x141f8d730 "NO X509_NAME"
 *   0x141f8d740 "X509_NAME_oneline"
 * interface:
 *   signature: i64@rax sub_141256c00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141256c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141256c00_32) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141256c00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64; /* struct s_141256c00_34 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141256c00_33) == 20, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141256c00_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141256c00_34) == 16, "");

struct s_141256c00_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141256c00_35) == 4, "");

// 0x141256c00 sub_141256c00 (1065 bytes)
// likely: the result (heuristic)
void *sub_141256c00(void *a1, void *a2, uint32_t a3)
{
    struct s_141256c00_32 *v1;
    int32_t v2, v7, v14, v16, v30, v39;
    uint32_t v3, v4, v6, v8, v17, v18, v19, v20;
    struct s_1411ec790_0 *v5, *v40;
    struct s_141256c00_33 *v9;
    uint64_t v10, v11, v12, v22, v23, v25, v26, v27, v29, v31, v36, v37, v41;
    struct s_141256c00_34 *v13;
    void *v15, *v21, *v32, *v33, *v35;
    bool v24;
    uint8_t v28, v38;
    struct s_141256c00_35 *v34;
    uint8_t local_f8[32];
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[8];
    uint32_t local_a4;
    uint8_t local_98[80];

    __chkstk();
    local_c8 = (uint64_t)a2;
    local_b8 = (uint64_t)a1;
    local_d0 = 0;
    if (a2 != NULL) {
        if (a3 == 0) {
            a2 = NULL;
            return a2;
        }
        v1 = NULL;
        v2 = a3;
    } else {
        v1 = (struct s_141256c00_32 *)sub_1411ef9e0();
        local_d0 = (uint64_t)v1;
        if (v1 == NULL) {
            v3 = 183;
            v4 = 0xc0100;
            goto L_b62;
        }
        if (BUF_MEM_grow(v1, 200) == 0) {
            v3 = 183;
            v4 = 0xc0100;
            goto L_b62;
        }
        *(uint8_t *)v1->f0x8_64 = (uint8_t)(uint64_t)a2;
        v2 = 200;
    }
    if (a1 != NULL) {
        v5 = *(ptr_u *)a1;
        *(uint64_u *)local_c0 = (uint32_t)(v2 - 1);
        local_d8 = 0;
        if ((int32_t)sub_1411ec540(v5) >= 1) {
            v6 = 0;
            v7 = 0;
            v8 = 0xffffffff;
            for (;;) {
                v9 = (struct s_141256c00_33 *)sub_1411ec790(*(uint64_u *)a1, v6);
                v10 = sub_1411f2410(v9->f0x0_64);
                if ((uint32_t)v10 == 0) {
                    sub_1412373c0(local_98, 80, v9->f0x0_64);
                    v11 = (uint64_t)local_98;
                } else {
                    v11 = sub_1411f2340((uint32_t)v10);
                    if (v11 == 0) {
                        sub_1412373c0(local_98, 80, v9->f0x0_64);
                        v11 = (uint64_t)local_98;
                    }
                }
                v12 = 0xffffffffffffffff;
                do {
                    v12 = v12 + 1;
                } while (*(uint8_t *)(v12 + v11) != 0);
                v13 = (struct s_141256c00_34 *)v9->f0x8_64;
                v14 = v13->f0x0_32;
                if (v14 > 1048576) {
                    v3 = 76;
                } else {
                    v15 = (void *)v13->f0x8_64;
                    if (v13->f0x4_32 != 27) {
                        local_a4 = 1;
                    } else {
                        v16 = (uint32_t)v14 & 0x80000003;
                        if (v16 > -1) {
                            v17 = v16;
                        } else {
                            v17 = ((uint32_t)(v16 - 1) | 0xfffffffc) + 1;
                        }
                        if (v17 != 0) {
                            local_a4 = 1;
                        } else {
                            *(uint32_u *)&local_ac[4] = 0;
                            *(uint32_u *)local_ac = 0;
                            local_b0 = 0;
                            if (v14 < 1) {
                                v18 = 0;
                                v19 = 0;
                                v20 = 0;
                            } else {
                                v21 = v15;
                                v22 = 0;
                                v23 = (uint32_t)v14;
                                do {
                                    if (*(uint8_t *)v21 != 0) {
                                        *(uint32_u *)(local_f8 + ((uint64_t)((uint32_t)v22 & 3) << 2) + 72) = 1;
                                    }
                                    v21 = v21 + 1;
                                    v22 = v22 + 1;
                                    v23 = v23 - 1;
                                } while (v23 != 0);
                                v18 = local_b0;
                                v19 = *(uint32_u *)local_ac;
                                v20 = *(uint32_u *)&local_ac[4];
                            }
                            local_a4 = 1;
                            if ((v18 | v19 | v20) == 0) {
                                *(uint64_u *)local_ac = 0;
                                local_b0 = 0;
                                goto L_b31;
                            }
                        }
                    }
                    local_b0 = 1;
                    *(uint32_u *)local_ac = 1;
                    *(uint32_u *)&local_ac[4] = 1;
                L_b31:
                    v24 = v14 < 1;
                    if (v24) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        v25 = 0;
                        v27 = (uint32_t)v14;
                        do {
                            if (*(uint32_u *)(local_f8 + ((uint64_t)((uint32_t)v26 & 3) << 2) + 72) == 0) goto continue_b38;
                            v28 = *(uint8_t *)v15;
                            if (((v28 - 43) & 0xfb) == 0) {
                                v25 = (uint32_t)v25 + 2;
                            } else if ((uint8_t)(v28 - 32) < 95) {
                                v25 = (uint32_t)v25 + 1;
                            } else {
                                v25 = (uint32_t)v25 + 4;
                            }
                        continue_b38:
                            v26 = v26 + 1;
                            v15 = v15 + 1;
                            v27 = v27 - 1;
                        } while (v27 != 0);
                    }
                    v29 = v7;
                    v30 = v7 + 2 + (uint32_t)(v25 + v12);
                    if (v30 <= 1048576) {
                        if (v1 == NULL) {
                            if (v30 > *(int32_u *)local_c0) {
                                a2 = (void *)local_c8;
                                goto L_b65;
                            }
                            v31 = v29 + local_c8;
                        } else {
                            if (BUF_MEM_grow(v1, (int64_t)(v30 + 1)) == 0) {
                                v3 = 183;
                                v4 = 0xc0100;
                                goto L_b62;
                            }
                            v31 = v29 + v1->f0x8_64;
                        }
                        *(uint8_t *)v31 = v8 == v9->f0x10_32 ? (uint32_t)43 : 47;
                        v32 = (void *)(v31 + 1);
                        memcpy(v32, v11, (uint32_t)v12) /* likely */;
                        v33 = v32 + (int32_t)v12;
                        *(uint8_t *)v33 = 61;
                        v34 = v33 + 1;
                        v35 = *(ptr_u *)(v9->f0x8_64 + 8);
                        if (v24) goto continue_b55;
                        v36 = 0;
                        v37 = (uint32_t)v14;
                        do {
                            if (*(uint32_u *)(local_f8 + ((uint64_t)((uint32_t)v36 & 3) << 2) + 72) == 0) goto continue_b53;
                            v38 = *(uint8_t *)v35;
                            if ((uint32_t)((uint64_t)v38 - 32) > 94) {
                                v34->f0x0_16 = 0x785c;
                                v34->f0x2_8 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)v38 >> 4));
                                v34->f0x3_8 = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)v38 & 0xf));
                                v34 = (void *)v34 + 4;
                            } else {
                                if (((uint32_t)((uint64_t)v38 - 43) & 0xfffffffb) == 0) {
                                    v34->f0x0_8 = 92;
                                    v34 = (void *)v34 + 1;
                                }
                                v34->f0x0_8 = v38;
                                v34 = (void *)v34 + 1;
                            }
                        continue_b53:
                            v36 = v36 + 1;
                            v35 = v35 + 1;
                            v37 = v37 - 1;
                        } while (v37 != 0);
                        v1 = (struct s_141256c00_32 *)local_d0;
                        goto continue_b55;
                    }
                    v3 = 122;
                }
                v4 = 134;
                goto L_b62;
            continue_b55:
                a1 = (void *)local_b8;
                v34->f0x0_8 = 0;
                v8 = v9->f0x10_32;
                v39 = local_d8 + 1;
                v40 = *(ptr_u *)a1;
                local_d8 = v39;
                if (v39 < (int32_t)sub_1411ec540(v40)) {
                    v6 = v39;
                    v7 = v30;
                } else {
                    break;
                }
            }
        }
        if (v1 == NULL) {
            a2 = (void *)local_c8;
        } else {
            a2 = (void *)v1->f0x8_64;
            sub_1411e1720();
        }
    L_b65:
        if (local_d8 == 0) {
            *(uint8_t *)a2 = 0;
        }
    } else {
        if (v1 != NULL) {
            a2 = (void *)v1->f0x8_64;
            sub_1411e1720();
        }
        v41 = v2;
        strncpy(a2, "NO X509_NAME", v41) /* likely */;
        *(uint8_t *)(a2 + v41 - 1) = 0;
    }
    return a2;
L_b62:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_obj.c", v3, "X509_NAME_oneline");
    sub_1411f1b40(11, v4, 0) /* likely */;
    sub_1411ef680(v1);
    a2 = NULL;
    return a2;
}
