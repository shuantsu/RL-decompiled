/* tls13_enc @ 0x1411cf670
 * name: tls13_enc (string, likely)
 * source (likely, from 5 reporter calls): ssl\record\ssl3_record_tls13.c:38-157
 * name from strings (likely, unique): "tls13_enc" in ssl\record\ssl3_record_tls13.c:38-157
 * 1446 bytes, 64 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cf680 __chkstk
 *   0x1411cf6a5 sub_1411f1920
 *   0x1411cf6bd sub_1411f1a40
 *   0x1411cf6d2 sub_1411a0480
 *   0x1411cf73d sub_1411f30c0
 *   0x1411cf763 sub_1411f1920
 *   0x1411cf77b sub_1411f1a40
 *   0x1411cf790 sub_1411a0480
 *   0x1411cf82d EVP_CIPHER_CTX_ctrl
 *   0x1411cf836 sub_1411f1920
 *   0x1411cf84c sub_1411f1a40
 *   0x1411cf861 sub_1411a0480
 *   0x1411cf88f __security_check_cookie
 *   0x1411cf8dc sub_1411f1920
 *   0x1411cf901 memcpy (import)
 *   0x1411cf9a0 sub_1411f59d0
 *   0x1411cf9c4 EVP_CIPHER_CTX_ctrl
 *   0x1411cf9e0 sub_141205750
 *   0x1411cf9fa sub_1412058f0
 *   0x1411cfa13 sub_1412058f0
 *   0x1411cfa30 sub_1412058f0
 *   0x1411cfa45 sub_141205400
 *   0x1411cfa61 sub_141205320
 *   0x1411cfa87 sub_1411f5a10
 *   0x1411cfaa9 sub_1411f5a10
 *   0x1411cfacc sub_1411f5a10
 *   0x1411cfae8 sub_1411f59a0
 *   0x1411cfb21 EVP_CIPHER_CTX_ctrl
 *   0x1411cfb2a sub_1411f1920
 *   0x1411cfb4e sub_1411f1920
 *   0x1411cfb66 sub_1411f1a40
 *   0x1411cfb7b sub_1411a0480
 *   0x1411cfb84 sub_141205150
 *   0x1411cfb8e sub_1411f1920
 *   0x1411cfba4 sub_1411f1920
 *   0x1411cfbba sub_1411f1920
 *   0x1411cfbd2 sub_1411f1a40
 *   0x1411cfbe7 sub_1411a0480
 *   0x1411cfbff memmove (import)
 * structure: 35 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f62730 "tls13_enc"
 *   0x141f62740 "ssl\\record\\ssl3_record_tls13.c"
 * interface:
 *   signature: i32@rax tls13_enc(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cf670_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf670_1) == 48, "");

struct s_1411cf670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[600];
    uint64_t f0x2e0_64; /* struct s_1411cf670_32 * */
    uint8_t _pad_0x2e8[1368];
    uint64_t f0x840_64; /* struct s_1411f30c0_0 * */
    uint8_t _pad_0x848[40];
    uint64_t f0x870_64; /* struct s_1411f30c0_0 * */
    uint8_t _pad_0x878[152];
    uint64_t f0x910_64; /* struct s_1411cf670_33 * */
    uint64_t f0x918_64; /* struct s_1411cf670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf670_0) == 2336, "");

struct s_1411f30c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cf670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf670_32) == 40, "");

struct s_1411cf670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_1411cf670_32 * */
    uint8_t _pad_0x2f8[72];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf670_33) == 836, "");

// 0x1411cf670 tls13_enc (1446 bytes)
// likely: the result (heuristic)
int32_t tls13_enc(struct s_1411cf670_0 *a1, struct s_1411cf670_1 *a2, uint64_t a3, uint32_t a4)
{
    bool v1;
    struct s_1411f30c0_0 *v2;
    uint64_t v3, v9, v12, v13, v15, v16, v17, v18, v20, v21;
    uint32_t v4, v7, v8;
    struct s_1411cf670_33 *v5;
    struct s_1411cf670_32 *v6;
    void *v10, *v14;
    int64_t v11;
    uint8_t v19;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[56];
    uint8_t local_60[16];
    uint8_t local_50[1];
    uint8_t local_4f[7];

    __chkstk();
    if (a3 == 1) {
        v1 = a4 == 0;
        if (v1) {
            v2 = (struct s_1411f30c0_0 *)a1->f0x840_64;
        } else {
            v2 = (struct s_1411f30c0_0 *)a1->f0x870_64;
        }
        local_a8 = (v1 ? (uint32_t)7144 : 7152) + (uint64_t)a1;
        local_b8 = (v1 ? (uint32_t)2120 : 2168) + (uint64_t)a1;
        if (v2 != NULL) {
            if (a2->f0x4_32 != 21) {
                v3 = (int32_t)sub_1411f30c0(v2);
                v4 = a1->f0x84_32 - 3;
                local_b0 = v3;
                if (v4 < 2) {
                    v5 = (struct s_1411cf670_33 *)a1->f0x910_64;
                    if (v5 == NULL || v5->f0x340_32 == 0) {
                        v5 = (struct s_1411cf670_33 *)a1->f0x918_64;
                        if (v5 == NULL || v5->f0x340_32 == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\record\\ssl3_record_tls13.c", 73, "tls13_enc");
                            sub_1411a0480(a1, 80, 0xc0103, 0);
                            return 0;
                        }
                    }
                    v6 = (struct s_1411cf670_32 *)v5->f0x2f0_64;
                } else {
                    v6 = (struct s_1411cf670_32 *)a1->f0x2e0_64;
                    if (v6 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\record\\ssl3_record_tls13.c", 84, "tls13_enc");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        return 0;
                    }
                }
                v7 = v6->f0x24_32;
                v8 = v7 & 0x3c000;
                local_c4 = v8;
                if (v8 == 0) {
                    if ((v7 & 0x3000) == 0 && !((v7 >> 19) & 1)) {
                        sub_1411f1920();
                        v9 = 105;
                        v10 = (void *)"tls13_enc";
                        goto L_b19;
                    }
                    v11 = 16;
                } else {
                    v11 = (v7 & 0x30000) == 0 ? (uint32_t)16 : 8;
                    if (v1) goto L_b29;
                    if ((int32_t)EVP_CIPHER_CTX_ctrl(v2, 17, v11, 0) <= 0) {
                        sub_1411f1920();
                        v9 = 97;
                        v10 = (void *)"tls13_enc";
                        goto L_b19;
                    }
                    v3 = local_b0;
                }
                if (a4 == 0) {
                L_b29:
                    v12 = a2->f0x8_64;
                    if (v12 < (uint64_t)(v11 + 1)) {
                        return 0;
                    }
                    a2->f0x8_64 = v12 - v11;
                }
                if (v3 > 7) {
                    v13 = v3 - 8;
                    memcpy(local_60, local_b8, v13) /* likely */;
                    v14 = (void *)local_a8;
                    v15 = local_b8 + v13;
                    v16 = (uint64_t)local_4f + v13;
                    *(uint8_t *)(v16 - 17) = *(uint8_t *)v14 ^ *(uint8_t *)v15;
                    *(uint8_t *)(v16 - 16) = *(uint8_t *)(v15 + 1) ^ *(uint8_t *)(v14 + 1);
                    *(uint8_t *)(v16 - 15) = *(uint8_t *)(v15 + 2) ^ *(uint8_t *)(v14 + 2);
                    *(uint8_t *)(v16 - 14) = *(uint8_t *)(v15 + 3) ^ *(uint8_t *)(v14 + 3);
                    *(uint8_t *)(v16 - 13) = *(uint8_t *)(v15 + 4) ^ *(uint8_t *)(v14 + 4);
                    *(uint8_t *)(v16 - 12) = *(uint8_t *)(v15 + 5) ^ *(uint8_t *)(v14 + 5);
                    *(uint8_t *)(v16 - 11) = *(uint8_t *)(v15 + 6) ^ *(uint8_t *)(v14 + 6);
                    *(uint8_t *)(v16 - 10) = *(uint8_t *)(v15 + 7) ^ *(uint8_t *)(v14 + 7);
                    v17 = 8;
                    for (;;) {
                        v18 = (uint64_t)v14 + v17 - 1;
                        v19 = *(uint8_t *)v18;
                        *(uint8_t *)v18 = v19 + 1;
                        if (v19 != 255) break;
                        v20 = v17 - 1;
                        if (v17 == 1) {
                            v17 = v20;
                            break;
                        }
                        v17 = v20;
                    }
                    if (v17 == 0) {
                        return 0;
                    }
                    if ((int32_t)sub_1411f59d0(v2, 0, 0, 0, local_60, a4) >= 1) {
                        if (a4 == 0) {
                            if ((int32_t)EVP_CIPHER_CTX_ctrl(v2, a4 + 17, (uint32_t)v11, a2->f0x20_64 + a2->f0x8_64) < 1) {
                                sub_1411f1920();
                                v9 = 145;
                                v10 = (void *)"tls13_enc";
                                goto L_b19;
                            }
                        }
                        if ((uint32_t)sub_141205750(local_98, local_50, 5, 0) != 0) {
                            if ((uint32_t)sub_1412058f0(local_98, a2->f0x4_32, 1) != 0) {
                                if ((uint32_t)sub_1412058f0(local_98, a2->f0x0_32, 2) != 0) {
                                    if ((uint32_t)sub_1412058f0(local_98, a2->f0x8_32 + (uint32_t)v11, 2) != 0) {
                                        if ((uint32_t)sub_141205400(local_98, &local_a0) != 0 && local_a0 == 5) {
                                            if ((uint32_t)sub_141205320(local_98) != 0) {
                                                if (local_c4 != 0) {
                                                    if ((int32_t)sub_1411f5a10(v2, 0, &local_c8, 0, a2->f0x8_32) < 1) {
                                                        return 0;
                                                    }
                                                }
                                                if ((int32_t)sub_1411f5a10(v2, 0, &local_c8, local_50, 5) < 1) {
                                                    return 0;
                                                }
                                                if ((int32_t)sub_1411f5a10(v2, a2->f0x20_64, &local_c8, a2->f0x28_64, a2->f0x8_32) < 1) {
                                                    return 0;
                                                }
                                                if ((int32_t)sub_1411f59a0(v2, (int32_t)local_c8 + a2->f0x20_64, &local_c0) < 1) {
                                                    return 0;
                                                }
                                                v21 = a2->f0x8_64;
                                                if ((uint64_t)(int32_t)(local_c0 + local_c8) != v21) {
                                                    return 0;
                                                }
                                                if (v1) {
                                                    return 1;
                                                }
                                                if ((int32_t)EVP_CIPHER_CTX_ctrl(v2, 16, (uint32_t)v11, a2->f0x20_64 + v21) > 0) {
                                                    a2->f0x8_64 = a2->f0x8_64 + v11;
                                                    return 1;
                                                }
                                                sub_1411f1920();
                                                v9 = 181;
                                                v10 = (void *)"tls13_enc";
                                                goto L_b19;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\record\\ssl3_record_tls13.c", 157, "tls13_enc");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        sub_141205150(local_98);
                        return 0;
                    }
                    sub_1411f1920();
                    v9 = 145;
                    v10 = (void *)"tls13_enc";
                } else {
                    sub_1411f1920();
                    v9 = 122;
                    v10 = (void *)"tls13_enc";
                }
            L_b19:
                sub_1411f1a40("ssl\\record\\ssl3_record_tls13.c", v9, v10);
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
        }
        memmove(a2->f0x20_64, a2->f0x28_64, a2->f0x8_64) /* likely */;
        a2->f0x28_64 = a2->f0x20_64;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\record\\ssl3_record_tls13.c", 38, "tls13_enc");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
