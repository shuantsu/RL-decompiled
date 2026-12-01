/* sub_1411a9620 @ 0x1411a9620
 * source (likely, from 2 reporter calls): ssl\record\rec_layer_s3.c:375
 * contains code of (likely; no name: none is this function's alone): ssl3_write_bytes (ssl\record\rec_layer_s3.c:375)
 * 1754 bytes, 92 blocks, 406 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a9638 __chkstk
 *   0x1411a96c5 early_data_count_ok
 *   0x1411a9701 sub_1411a0570
 *   0x1411a9709 sub_1411a0310
 *   0x1411a9715 sub_140590350
 *   0x1411a972a (indirect)
 *   0x1411a975f ssl3_write_pending
 *   0x1411a977d sub_14119e410
 *   0x1411a97dd sub_1411f30a0
 *   0x1411a97e5 sub_1403e9b40
 *   0x1411a982f sub_1411a9f60
 *   0x1411a9845 EVP_CIPHER_CTX_ctrl
 *   0x1411a986b sub_1411aa2e0
 *   0x1411a98a0 (indirect)
 *   0x1411a992b EVP_CIPHER_CTX_ctrl
 *   0x1411a997b EVP_CIPHER_CTX_ctrl
 *   0x1411a9a0f ssl3_write_pending
 *   0x1411a9a4a sub_1411a9f60
 *   0x1411a9a55 sub_14119e410
 *   0x1411a9a60 sub_14119e470
 *   0x1411a9a79 sub_1411f1920
 *   0x1411a9a91 sub_1411f1a40
 *   0x1411a9aa6 sub_1411a0480
 *   0x1411a9ac2 __security_check_cookie
 *   0x1411a9aeb sub_1411e3410
 *   0x1411a9af7 sub_1411a9f60
 *   0x1411a9b2d sub_1411a9f60
 *   0x1411a9b51 sub_1411f30a0
 *   0x1411a9b59 sub_1403e9b40
 *   0x1411a9c27 do_ssl3_write
 *   0x1411a9c81 sub_1411a9f60
 *   0x1411a9ca8 sub_1411f1920
 *   0x1411a9cbe sub_1411f1920
 *   0x1411a9cd6 sub_1411f1a40
 *   0x1411a9ceb sub_1411a0480
 * structure: 52 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f59718 "ssl\\record\\rec_layer_s3.c"
 *   0x141f59738 "ssl3_write_bytes"
 * interface:
 *   signature: i64@rax sub_1411a9620(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a9620_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* struct s_1411e3410_0 * */
            uint8_t _pad_0x20[8];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[76];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[32];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[216];
            uint32_t f0x184_32;
            uint8_t _pad_0x188[28];
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[792];
            uint64_t f0x4c0_64;
            uint8_t _pad_0x4c8[920];
            uint64_t f0x860_64;
            uint8_t _pad_0x868[8];
            uint64_t f0x870_64; /* struct s_1411f4bb0_0 * */
            uint8_t _pad_0x878[368];
            uint8_t f0x9e8_8;
            uint8_t _pad_0x9e9[47];
            uint64_t f0xa18_64;
            uint8_t _pad_0xa20[116];
            uint32_t f0xa94_32;
            uint8_t _pad_0xa98[260];
            uint32_t f0xb9c_32;
            uint8_t _pad_0xba0[248];
            uint64_t f0xc98_64;
            uint8_t _pad_0xca0[8];
            uint64_t f0xca8_64;
            uint64_t f0xcb0_64;
            uint64_t f0xcb8_64;
            uint8_t _pad_0xcc0[3816];
            uint64_t f0x1ba8_64;
            uint8_t _pad_0x1bb0[24];
            uint64_t f0x1bc8_64;
            uint32_t f0x1bd0_32;
            uint8_t _pad_0x1bd4[4];
            uint64_t f0x1bd8_64;
            uint64_t f0x1be0_64;
            uint8_t _pad_0x1be8[8];
            uint64_t f0x1bf0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7159];
            uint8_t f0x1bf7_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a9620_0) == 7160, "");

struct s_1411a9620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a9620_32) == 97, "");

struct s_1411f4bb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3410_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a9620 sub_1411a9620 (1754 bytes)
// likely: the result (heuristic)
uint64_t sub_1411a9620(struct s_1411a9620_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v14, v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32;
    void *v2, *v15, *v33;
    uint16_t v10;
    struct s_1411f4bb0_0 *v11, *v13, *v22;
    int32_t v12, v16;
    struct s_1411e3410_0 *v17;
    uint32_t v19;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[4];
    uint64_t local_178;
    uint8_t local_168[112];
    uint8_t local_f8[144];
    uint64_t local_68;
    uint8_t local_60;
    uint8_t local_5f;
    uint8_t local_5e;
    uint16_t local_5d;

    __chkstk();
    v1 = a1->f0x1ba8_64;
    v2 = (void *)a5;
    local_1a8 = a3;
    local_1b8 = a2;
    local_1a0 = (uint64_t)v2;
    a1->f0x28_32 = 1;
    if (a4 >= v1) {
        if (a1->f0xcb8_64 != 0) {
            if (a4 < a1->f0x1bc8_64 + v1) goto L_b89;
        }
        if (a1->f0x84_32 == 4) {
            if ((uint32_t)early_data_count_ok(a1, a4, 0, 1) == 0) {
                return 0xffffffff;
            }
        }
        a1->f0x1ba8_64 = 0;
        if (a1->f0xcb8_64 == 0 && (a1->f0xb9c_32 != -1 || (int32_t)a1->f0xa94_32 >= 1)) {
            sub_1411a0570(a1, 1);
        }
        if ((uint32_t)sub_1411a0310(a1) != 0) {
            if ((uint32_t)sub_140590350(a1) == 0 && a1->f0x84_32 != 6) {
                v3 = ((fn_t)a1->f0x30_64)() /* likely */;
                if ((int32_t)v3 < 0) {
                    return v3;
                }
                if ((uint32_t)v3 == 0) {
                    return 0xffffffff;
                }
            }
        }
        if (a1->f0xcb8_64 != 0) {
            v3 = ssl3_write_pending(a1, a2, a3 + v1, a1->f0x1bc8_64, &local_1b0);
            if ((int32_t)v3 < 1) {
                a1->f0x1ba8_64 = v1;
                return v3;
            }
            v1 = v1 + local_1b0;
        }
        if (a2 == 23) {
            v4 = (uint32_t)sub_14119e410(a1);
            if (a4 >= v4 << 2 && a1->f0x860_64 == 0 && a1->f0x4c0_64 == 0 && (a1->f0xa8_32 & 0x400) == 0) {
                if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 1) != 0) {
                    if ((sub_1403e9b40(sub_1411f30a0(a1->f0x870_64)) >> 22) & 1) {
                        v5 = (v4 & 0xfff) != 0 ? v4 : v4 - 512;
                        local_178 = v5;
                        if (v1 == 0 || a1->f0xc98_64 == 0) {
                            sub_1411a9f60(a1);
                            if ((uint32_t)sub_1411aa2e0(a1, 1, (int32_t)EVP_CIPHER_CTX_ctrl(a1->f0x870_64, 28, (uint32_t)v5, 0) * (a4 < v5 << 3 ? (uint64_t)4 : 8)) == 0) {
                                return 0xffffffff;
                            }
                        } else if (v1 == a4) {
                            sub_1411a9f60(a1);
                            *(uint64_u *)v2 = v1;
                            return 1;
                        }
                        v6 = v5 << 2;
                        v7 = a4 - v1;
                        while (v7 >= v6) {
                            if (a1->f0x1a4_32 != 0) {
                                v3 = VCALL(&a1->f0x8_64, 15)(a1) /* likely */;
                                if ((int32_t)v3 < 1) {
                                    a1->f0x1ba8_64 = v1;
                                    return v3;
                                }
                            }
                            local_60 = 23;
                            v8 = v5 << 3;
                            local_5d = 0;
                            local_198 = 0;
                            v9 = v7 < v8 ? v6 : v8;
                            v10 = a1->f0x0_32;
                            *(uint32_u *)local_180 = v7 >= v8 ? (uint32_t)8 : 4;
                            local_68 = a1->f0x1bf0_64;
                            local_5f = (uint8_t)(v10 >> 8);
                            local_5e = v10;
                            v11 = (struct s_1411f4bb0_0 *)a1->f0x870_64;
                            local_190 = (uint64_t)&local_68;
                            local_188 = v9;
                            v12 = (uint32_t)EVP_CIPHER_CTX_ctrl(v11, 25, 32, &local_198);
                            if (v12 < 1 || (uint64_t)v12 > a1->f0xca8_64) break;
                            v13 = (struct s_1411f4bb0_0 *)a1->f0x870_64;
                            v14 = local_1a8 + v1;
                            local_198 = a1->f0xc98_64;
                            local_190 = v14;
                            local_188 = v9;
                            if ((int32_t)EVP_CIPHER_CTX_ctrl(v13, 26, 32, &local_198) < 1) {
                                return 0xffffffff;
                            }
                            a1->f0x1bf7_8 = a1->f0x1bf7_8 + *(uint8_t *)local_180;
                            if (a1->f0x1bf7_8 < *(uint32_u *)local_180) {
                                v15 = (void *)a1 + 7158;
                                while ((int64_t)(0xffffffffffffe410 - (uint64_t)a1 + (uint64_t)v15) >= 0) {
                                    *(uint8_t *)v15 = *(uint8_t *)v15 + 1;
                                    if (*(uint8_t *)v15 != 0) break;
                                    v15 = v15 - 1;
                                }
                            }
                            a1->f0xcb0_64 = 0;
                            a1->f0xcb8_64 = v12;
                            a1->f0x1bc8_64 = v9;
                            a1->f0x1be0_64 = v14;
                            a1->f0x1bd0_32 = 23;
                            a1->f0x1bd8_64 = v9;
                            v16 = (uint32_t)ssl3_write_pending(a1, 23, v14, v9, &local_1b0);
                            if (v16 < 1) {
                                if (v16 <= -1) {
                                    v17 = (struct s_1411e3410_0 *)a1->f0x18_64;
                                    if (v17 != NULL) {
                                        if ((uint32_t)sub_1411e3410(v17, 8) != 0) {
                                            a1->f0x1ba8_64 = v1;
                                            return (uint32_t)v16;
                                        }
                                    }
                                    sub_1411a9f60(a1);
                                }
                                a1->f0x1ba8_64 = v1;
                                return (uint32_t)v16;
                            }
                            v18 = local_1b0;
                            if (v18 == v7) {
                                sub_1411a9f60(a1);
                                *(uint64_u *)local_1a0 = v18 + v1;
                                return 1;
                            }
                            v5 = local_178;
                            v7 = v7 - v18;
                            v1 = v1 + v18;
                            v6 = v5 << 2;
                        }
                        sub_1411a9f60(a1);
                        goto L_b43;
                    }
                }
            }
        }
        if (v1 == a4) {
            if ((a1->f0x9e8_8 & 0x10) == 0 || (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                *(uint64_u *)v2 = v1;
                return 1;
            }
            sub_1411a9f60(a1);
            *(uint64_u *)v2 = v1;
            return 1;
        }
    L_b43:
        v19 = (uint32_t)sub_14119e410(a1);
        v20 = sub_14119e470(a1);
        v21 = a1->f0xa18_64;
        if (v21 < 33) {
            if (v21 == 0) {
                v21 = 1;
            } else {
                v22 = (struct s_1411f4bb0_0 *)a1->f0x870_64;
                if (v22 == NULL) {
                    v21 = 1;
                } else if ((sub_1403e9b40(sub_1411f30a0(v22)) >> 23) & 1) {
                    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 1) == 0) {
                        v21 = 1;
                    }
                } else {
                    v21 = 1;
                }
            }
            if (v19 != 0 && (uint32_t)v20 != 0 && (uint32_t)v20 <= v19) {
                v23 = a4 - v1;
                for (;;) {
                    if (v23 != 0) {
                        v24 = (v23 - 1) / (uint32_t)v20 + 1;
                    } else {
                        v24 = (uint32_t)(v23 + 1);
                    }
                    v25 = v24 <= v21 ? v24 : v21;
                    v26 = v23 / v25;
                    v27 = v23 % v25;
                    if (v26 < v19) {
                        if (v25 != 0) {
                            v28 = 0;
                            do {
                                v29 = (uint64_t)local_f8 + (v28 << 3) - 112;
                                *(uint64_u *)v29 = v26;
                                if (v28 < v27) {
                                    *(uint64_u *)v29 = v26 + 1;
                                }
                                v28 = v28 + 1;
                            } while (v28 < v25);
                        }
                    } else if (v25 != 0) {
                        v30 = v25;
                        v31 = (uint64_t)local_168;
                        while (v30 != 0) {
                            *(uint64_u *)v31 = v19;
                            v30 = v30 - 1;
                            v31 = v31 + 8;
                        }
                    }
                    v3 = do_ssl3_write(a1, local_1b8, local_1a8 + v1, local_168, v25, 0, &local_1b0);
                    if ((int32_t)v3 < 1) {
                        a1->f0x1ba8_64 = v1;
                        return v3;
                    }
                    v18 = local_1b0;
                    if (v18 != v23 && (local_1b8 != 23 || (a1->f0x9e8_8 & 1) == 0)) goto continue_1411a9c4a;
                    a1->f0x184_32 = 0;
                    if (v18 != v23) {
                        *(uint64_u *)local_1a0 = v18 + v1;
                        return 1;
                    }
                    if ((a1->f0x9e8_8 & 0x10) == 0 || (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                        *(uint64_u *)local_1a0 = v18 + v1;
                        return 1;
                    }
                    sub_1411a9f60(a1);
                    *(uint64_u *)local_1a0 = v18 + v1;
                    return 1;
                continue_1411a9c4a:
                    v23 = v23 - v18;
                    v1 = v1 + v18;
                }
            }
            sub_1411f1920();
            v32 = 601;
            v33 = (void *)"ssl3_write_bytes";
        } else {
            sub_1411f1920();
            v32 = 585;
            v33 = (void *)"ssl3_write_bytes";
        }
        sub_1411f1a40("ssl\\record\\rec_layer_s3.c", v32, v33);
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0xffffffff;
    }
L_b89:
    sub_1411f1920();
    sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 375, "ssl3_write_bytes");
    sub_1411a0480(a1, 80, 271, 0);
    return 0xffffffff;
}
