/* tls_construct_client_hello @ 0x1411cb470
 * name: tls_construct_client_hello (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\statem_clnt.c:1107
 * name from strings (likely, unique): "tls_construct_client_hello" in ssl\statem\statem_clnt.c:1107
 * 1026 bytes, 62 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cb485 __chkstk
 *   0x1411cb49a sub_1411b1c50
 *   0x1411cb4a5 sub_1411f1920
 *   0x1411cb4bd sub_1411f1a40
 *   0x1411cb4d7 sub_1411b1d20
 *   0x1411cb4e3 sub_1411a1650
 *   0x1411cb4fa ssl_get_new_session
 *   0x1411cb554 sub_1411c3000
 *   0x1411cb55d sub_1411f1920
 *   0x1411cb57b sub_1412058f0
 *   0x1411cb595 sub_1412057f0
 *   0x1411cb5e1 memcpy (import)
 *   0x1411cb627 sub_141203d00
 *   0x1411cb630 sub_1411f1920
 *   0x1411cb649 sub_141205b70
 *   0x1411cb664 sub_1412057f0
 *   0x1411cb674 sub_1412051a0
 *   0x1411cb6b2 sub_141205cf0
 *   0x1411cb6bb sub_1411f1920
 *   0x1411cb6d2 sub_141205b70
 *   0x1411cb6db sub_1411f1920
 *   0x1411cb6ed sub_14119c4f0
 *   0x1411cb6fb ssl_cipher_list_to_bytes
 *   0x1411cb70b sub_1412051a0
 *   0x1411cb714 sub_1411f1920
 *   0x1411cb72b sub_141205b70
 *   0x1411cb734 sub_1411f1920
 *   0x1411cb746 sub_1411b1170
 *   0x1411cb77f sub_1411ec540
 *   0x1411cb7a0 sub_1411ec790
 *   0x1411cb7b0 sub_1412058f0
 *   0x1411cb7c8 sub_1412058f0
 *   0x1411cb7d4 sub_1412051a0
 *   0x1411cb7f5 tls_construct_extensions
 *   0x1411cb805 sub_1411f1920
 *   0x1411cb811 sub_1411f1920
 *   0x1411cb81d sub_1411f1920
 *   0x1411cb829 sub_1411f1920
 *   0x1411cb841 sub_1411f1a40
 *   0x1411cb856 sub_1411a0480
 * structure: 39 ifs, 0 switches, 2 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61df8 "tls_construct_client_hello"
 * interface:
 *   signature: i32@rax tls_construct_client_hello(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cb470_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411cb470_33 * */
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[936];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[204];
    uint64_t f0x4b8_64; /* struct s_1411cb470_36 * */
    uint8_t _pad_0x4c0[1056];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64; /* struct s_1411cb470_32 * */
    uint8_t _pad_0x918[64];
    uint64_t f0x958_64;
    uint8_t _pad_0x960[64];
    uint64_t f0x9a0_64; /* struct s_1411cb470_35 * */
    uint8_t _pad_0x9a8[56];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[32];
    uint32_t f0xa04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb470_0) == 2568, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cb470_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[588];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb470_32) == 600, "");

struct s_1411cb470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411cb470_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb470_33) == 200, "");

struct s_1411cb470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb470_34) == 97, "");

struct s_1411cb470_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb470_35) == 280, "");

struct s_1411cb470_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb470_36) == 264, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411cb470 tls_construct_client_hello (1026 bytes)
// likely: the result (heuristic)
int32_t tls_construct_client_hello(struct s_1411cb470_0 *a1, struct s_1412051a0_0 *a2)
{
    struct s_1411cb470_32 *v1, *v5;
    uint32_t v2, v8, v13, v14;
    uint64_t v3, v4, v7, v10, v16;
    void *v6;
    struct s_1411cb470_36 *v9;
    struct s_1411ec790_0 *v11;
    int32_t v12, v15;

    __chkstk();
    v1 = (struct s_1411cb470_32 *)a1->f0x910_64;
    v2 = (uint32_t)sub_1411b1c50(a1);
    if (v2 == 0) {
        if (v1 != NULL) {
            if ((uint32_t)sub_1411b1d20(a1, v1->f0x0_32, 0) != 0) {
                if ((uint32_t)sub_1411a1650(v1) != 0) goto L_b7;
            }
        }
        if (a1->f0x8e0_32 == 0) {
            if ((uint32_t)ssl_get_new_session(a1, 0) == 0) {
                return 0;
            }
        }
    L_b7:
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
            if (a1->f0x8e0_32 != 0) goto L_b14;
        } else {
            v3 = 0;
            do {
                if (*(uint8_t *)((void *)a1 + v3 + 352) != 0) goto L_b14;
                v3 = v3 + 1;
            } while (v3 < 32);
        }
        if ((int32_t)sub_1411c3000(a1, 0, (void *)a1 + 352, 32, 0) <= 0) {
            sub_1411f1920();
            v4 = 1143;
            goto L_b57;
        }
    L_b14:
        if ((uint32_t)sub_1412058f0(a2, a1->f0xa04_32, 2) == 0) {
            sub_1411f1920();
            v4 = 1182;
        } else if ((uint32_t)sub_1412057f0(a2, (void *)a1 + 352, 32) == 0) {
            sub_1411f1920();
            v4 = 1182;
        } else {
            v5 = (struct s_1411cb470_32 *)a1->f0x910_64;
            v6 = (void *)v5 + 600;
            if (a1->f0x3c_32 == 0) {
                if (v5->f0x0_32 != 772) {
                    v7 = v5->f0x250_64;
                    if (a1->f0x0_32 != 772) goto L_b26;
                    a1->f0x958_64 = v7;
                    memcpy((void *)a1 + 2360, v6, v7) /* likely */;
                    goto L_b26;
                }
            }
            if (a1->f0x0_32 != 772) {
                v7 = 0;
            } else if ((a1->f0x9e0_32 >> 20) & 1) {
                v8 = a1->f0x8e0_32;
                v6 = (void *)a1 + 2360;
                a1->f0x958_64 = 32;
                if (v8 != 0) {
                    v7 = 32;
                } else {
                    if ((int32_t)sub_141203d00(*(uint64_u *)a1->f0x9a0_64, v6, 32, 0) /* likely */ <= 0) {
                        sub_1411f1920();
                        v4 = 1197;
                        goto L_b57;
                    }
                    v7 = 32;
                }
            } else {
                v7 = 0;
            }
        L_b26:
            if ((uint32_t)sub_141205b70(a2, 1) == 0) {
                sub_1411f1920();
                v4 = 1215;
            } else {
                if (v7 != 0) {
                    if ((uint32_t)sub_1412057f0(a2, v6, v7) == 0) {
                        sub_1411f1920();
                        v4 = 1215;
                        goto L_b57;
                    }
                }
                if ((uint32_t)sub_1412051a0(a2) == 0) {
                    sub_1411f1920();
                    v4 = 1215;
                } else {
                    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                        v9 = (struct s_1411cb470_36 *)a1->f0x4b8_64;
                        v10 = v9->f0x100_64;
                        if (v10 <= 255) {
                            if ((uint32_t)sub_141205cf0(a2, v9, v10, 1) != 0) goto L_b34;
                        }
                        sub_1411f1920();
                        v4 = 1224;
                        goto L_b57;
                    }
                L_b34:
                    if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                        if ((uint32_t)ssl_cipher_list_to_bytes(a1, sub_14119c4f0(a1), a2) == 0) {
                            return 0;
                        }
                        if ((uint32_t)sub_1412051a0(a2) != 0) {
                            if ((uint32_t)sub_141205b70(a2, 1) != 0) {
                                if ((uint32_t)sub_1411b1170(a1) != 0) {
                                    v11 = *(ptr_u *)(a1->f0x9a0_64 + 272);
                                    if (v11 != NULL && ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0 || (int32_t)a1->f0x3e8_32 <= 771)) {
                                        v12 = (uint32_t)sub_1411ec540(v11);
                                        if (v12 >= 1) {
                                            v13 = 0;
                                            do {
                                                v14 = *(uint32_u *)sub_1411ec790(*(uint64_u *)(a1->f0x9a0_64 + 272), v13);
                                                if ((uint32_t)sub_1412058f0(a2, v14, 1) == 0) {
                                                    sub_1411f1920();
                                                    v4 = 1257;
                                                    goto L_b57;
                                                }
                                                v15 = v13 + 1;
                                                v13 = v15;
                                            } while ((int32_t)v13 < v12);
                                        }
                                    }
                                }
                                if ((uint32_t)sub_1412058f0(a2, 0, 1) != 0) {
                                    if ((uint32_t)sub_1412051a0(a2) != 0) {
                                        if ((uint32_t)tls_construct_extensions(a1, a2, 128, 0, 0) == 0) {
                                            return 0;
                                        }
                                        return 1;
                                    }
                                }
                                sub_1411f1920();
                                v4 = 1265;
                            } else {
                                sub_1411f1920();
                                v4 = 1246;
                            }
                        } else {
                            sub_1411f1920();
                            v4 = 1240;
                        }
                    } else {
                        sub_1411f1920();
                        v4 = 1231;
                    }
                }
            }
        }
    L_b57:
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v4, "tls_construct_client_hello");
        v16 = 0xc0103;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1107, "tls_construct_client_hello");
        v16 = v2;
    }
    sub_1411a0480(a1, 80, v16, 0);
    return 0;
}
