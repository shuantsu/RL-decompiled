/* tls1_enc @ 0x1411d1d00
 * name: tls1_enc (string, likely)
 * source (likely, from 13 reporter calls): ssl\record\ssl3_record.c:975-1217
 * name from strings (likely, unique): "tls1_enc" in ssl\record\ssl3_record.c:975-1217
 * 2845 bytes, 120 blocks, 676 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d1d16 __chkstk
 *   0x1411d1d79 sub_1411f1920
 *   0x1411d1d91 sub_1411f1a40
 *   0x1411d1da6 sub_1411a0480
 *   0x1411d1dda sub_1411f30a0
 *   0x1411d1deb sub_1411f30a0
 *   0x1411d1df3 sub_1411f3b90
 *   0x1411d1dfc sub_1411f1920
 *   0x1411d1e14 sub_1411f1a40
 *   0x1411d1e29 sub_1411a0480
 *   0x1411d1e55 sub_1411f30a0
 *   0x1411d1e76 sub_1411f3530
 *   0x1411d1e83 sub_140279080
 *   0x1411d1ebd sub_141203d00
 *   0x1411d1f03 sub_140278d80
 *   0x1411d1f17 sub_1411f30a0
 *   0x1411d1f1f sub_1403ac980
 *   0x1411d1f34 sub_1411f30a0
 *   0x1411d1f3c sub_1403e9b40
 *   0x1411d1f4b sub_1411f1920
 *   0x1411d1f63 sub_1411f1a40
 *   0x1411d1f78 sub_1411a0480
 *   0x1411d1f84 sub_1411f1920
 *   0x1411d1f9c sub_1411f1a40
 *   0x1411d1fb1 sub_1411a0480
 *   0x1411d1fbd sub_1411f1920
 *   0x1411d1fd5 sub_1411f1a40
 *   0x1411d1fea sub_1411a0480
 *   0x1411d1ffd sub_1411f30a0
 *   0x1411d200e sub_1411f30a0
 *   0x1411d2016 sub_1411f3b90
 *   0x1411d201f sub_1411f1920
 *   0x1411d2037 sub_1411f1a40
 *   0x1411d204c sub_1411a0480
 *   0x1411d2078 sub_1411f30a0
 *   0x1411d20bd sub_1411f30a0
 *   0x1411d20c5 sub_1403e9b40
 *   0x1411d2195 EVP_CIPHER_CTX_ctrl
 *   0x1411d22ba EVP_CIPHER_CTX_ctrl
 *   0x1411d22c7 sub_1411f1920
 *   0x1411d22df sub_1411f1a40
 *   0x1411d22f4 sub_1411a0480
 *   0x1411d2300 sub_1411f1920
 *   0x1411d2318 sub_1411f1a40
 *   0x1411d232d sub_1411a0480
 *   0x1411d2339 sub_1411f1920
 *   0x1411d2351 sub_1411f1a40
 *   0x1411d2366 sub_1411a0480
 *   0x1411d23a9 EVP_CIPHER_CTX_ctrl
 *   0x1411d23c1 EVP_CIPHER_CTX_ctrl
 *   0x1411d23ca sub_1411f1920
 *   0x1411d23e2 sub_1411f1a40
 *   0x1411d23f7 sub_1411a0480
 *   0x1411d2457 EVP_CIPHER_CTX_ctrl
 *   0x1411d2460 sub_1411f1920
 *   0x1411d2478 sub_1411f1a40
 *   0x1411d248d sub_1411a0480
 *   0x1411d24aa sub_1411f1920
 *   0x1411d24c2 sub_1411f1a40
 *   0x1411d24d7 sub_1411a0480
 *   0x1411d24fa sub_1411f5a10
 *   0x1411d251c sub_1411f3530
 *   0x1411d2535 sub_1411f3530
 *   0x1411d2595 sub_141215380
 *   0x1411d25b7 sub_141215300
 *   0x1411d25dc sub_1411f5390
 *   0x1411d25e9 sub_1411f1920
 *   0x1411d2601 sub_1411f1a40
 *   0x1411d2616 sub_1411a0480
 *   0x1411d2635 sub_1411f3980
 *   0x1411d2641 sub_1411f30a0
 *   0x1411d2649 sub_1403e9b40
 *   0x1411d2698 sub_1411f3530
 *   0x1411d26b5 sub_1411f3530
 *   0x1411d2741 sub_1403e9b40
 *   0x1411d277e sub_14122de90
 *   0x1411d27cb memmove (import)
 *   0x1411d2808 __security_check_cookie
 * structure: 68 ifs, 0 switches, 8 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f627c0 "ssl\\record\\ssl3_record.c"
 *   0x141f62830 "tls-mac"
 *   0x141f62848 "tls1_enc"
 * interface:
 *   signature: i32@rax tls1_enc(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d1d00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411d1d00_32 * */
    uint8_t _pad_0x10[152];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[1164];
    uint32_t f0x538_32;
    uint8_t _pad_0x53c[772];
    uint64_t f0x840_64; /* struct s_1411f3980_0 * */
    uint8_t _pad_0x848[16];
    uint64_t f0x858_64; /* pointer */
    uint8_t _pad_0x860[16];
    uint64_t f0x870_64; /* struct s_1411f3980_0 * */
    uint8_t _pad_0x878[16];
    uint64_t f0x888_64; /* pointer */
    uint8_t _pad_0x890[128];
    uint64_t f0x910_64;
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[4696];
    uint64_t f0x1c00_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d1d00_0) == 7176, "");

struct s_1411d1d00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d1d00_1) == 48, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3980_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d1d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411d1d00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d1d00_32) == 200, "");

struct s_1411d1d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d1d00_33) == 97, "");

struct s_1403ac980_0; /* likely: accessed elsewhere (types.h) */

struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d1d00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d1d00_34) == 40, "");

struct s_1411f4bb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d1d00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d1d00_35) == 12, "");

struct s_1411d1d00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d1d00_36) == 40, "");

struct s_1411d1d00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d1d00_37) == 40, "");

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d1d00 tls1_enc (2845 bytes)
// likely: the result (heuristic)
int32_t tls1_enc(struct s_1411d1d00_0 *a1, struct s_1411d1d00_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    bool v1, v12, v13;
    struct s_1411f3980_0 *v2;
    struct s_140278d80_0 *v3;
    struct s_1411d1d00_32 *v4;
    int32_t v5, v11, v27, v54;
    void *v6, *v9, *v10, *v17, *v20, *v35, *v38, *v43, *v46, *v48, *v49, *v50, *v51, *v52, *v53, *v58;
    uint64_t v7, v8, v15, v16, v18, v19, v22, v23, v28, v29, v30, v31, v32, v33, v34, v36, v39, v41, v44,
        v47, v55, v56, v60, v62;
    struct s_1411d1d00_34 *v14;
    uint8_t v21;
    uint16_t v24, v25;
    struct s_1411f4bb0_0 *v26;
    int64_t v37, v40;
    uint32_t v42, v59;
    struct s_1411f3530_0 *v45;
    struct s_1403e9b40_0 *v57;
    struct s_1411d1d00_35 *v61;
    struct s_1411d1d00_36 *v63;
    struct s_1411d1d00_37 *v64;
    uint64_t local_4b8;
    uint64_t local_4b0;
    uint32_t local_4a8;
    uint64_t local_4a0;
    uint32_t local_498;
    uint32_t local_494;
    uint64_t local_490;
    uint64_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint64_t local_458;
    uint128_t local_450;
    uint128_t local_440;
    uint64_t local_430;
    uint8_t local_428[32];
    uint8_t local_408[16];
    uint32_t local_3f8;
    uint8_t local_2f8[256];
    uint8_t local_1f8[8];
    uint8_t local_1df[407];

    __chkstk();
    local_488 = a6;
    local_490 = a5;
    local_494 = 0;
    v1 = a4 == 0;
    local_4a8 = (v1 ? (uint32_t)4 : 8) & a1->f0x538_32;
    if (a3 != 0) {
        if (v1) {
            if (sub_1411f30a0(a1->f0x858_64) != 0) {
                if ((int32_t)sub_1411f3b90(sub_1411f30a0(a1->f0x858_64)) <= -1) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 1021, "tls1_enc");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return 0;
                }
            }
            v2 = (struct s_1411f3980_0 *)a1->f0x840_64;
            local_4b0 = (uint64_t)v2;
            if (v2 != NULL) {
                v3 = (struct s_140278d80_0 *)sub_1411f30a0(v2);
                local_4a0 = (uint64_t)v3;
            } else {
                local_4a0 = 0;
                v3 = NULL;
            }
        } else {
            if (sub_1411f30a0(a1->f0x888_64) != 0) {
                if ((int32_t)sub_1411f3b90(sub_1411f30a0(a1->f0x888_64)) <= -1) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 983, "tls1_enc");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return 0;
                }
            }
            v2 = (struct s_1411f3980_0 *)a1->f0x870_64;
            local_4b0 = (uint64_t)v2;
            if (v2 != NULL) {
                v3 = (struct s_140278d80_0 *)sub_1411f30a0(v2);
                v4 = (struct s_1411d1d00_32 *)a1->f0x8_64;
                local_4a0 = (uint64_t)v3;
                if ((*(uint8_t *)(v4->f0xc0_64 + 96) & 1) != 0) {
                    if ((uint32_t)sub_1411f3530(v3) == 2) {
                        v5 = (uint32_t)sub_140279080(v3);
                        if (v5 >= 2) {
                            if (a3 != 0) {
                                v6 = (void *)a2 + 32;
                                v7 = 0;
                                do {
                                    v8 = *(uint64_u *)(v6 + 8);
                                    if (*(uint64_u *)v6 != v8) {
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\record\\ssl3_record.c", 1007, "tls1_enc");
                                        sub_1411a0480(a1, 80, 0xc0103, 0);
                                        return 0;
                                    }
                                    if ((int32_t)sub_141203d00(*(uint64_u *)a1->f0x9a0_64, v8, (int64_t)v5, 0) /* likely */ < 1) {
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\record\\ssl3_record.c", 1011, "tls1_enc");
                                        sub_1411a0480(a1, 80, 0xc0103, 0);
                                        return 0;
                                    }
                                    v7 = v7 + 1;
                                    v6 = v6 + 72;
                                } while (v7 < a3);
                                v3 = (struct s_140278d80_0 *)local_4a0;
                            }
                            v2 = (struct s_1411f3980_0 *)local_4b0;
                        }
                    }
                }
            } else {
                local_4a0 = 0;
                v3 = NULL;
            }
        }
        if (a1->f0x910_64 == 0 || v2 == NULL || v3 == NULL) {
            v9 = (void *)a2 + 32;
            while (a3 != 0) {
                v10 = v9 + 8;
                memmove(*(uint64_u *)v9, *(uint64_u *)v10, *(uint64_u *)(v9 - 24)) /* likely */;
                *(uint64_u *)v10 = *(uint64_u *)v9;
                v9 = v9 + 72;
                a3 = a3 - 1;
            }
        } else {
            local_498 = sub_140278d80(v3) != 0;
            v11 = (uint32_t)sub_1403ac980(sub_1411f30a0(v2));
            v12 = a3 < 2;
            if (!v12) {
                if (!((sub_1403e9b40(sub_1411f30a0(v2)) >> 23) & 1)) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 1049, "tls1_enc");
                    sub_1411a0480(a1, 80, 406, 0);
                    return 0;
                }
            }
            local_4b8 = 0;
            v13 = a3 == 0;
            if (!v13) {
                v14 = (void *)a2 + 8;
                v15 = 0;
                v16 = (uint64_t)local_1df;
                do {
                    v17 = (void *)local_4b0;
                    *(uint64_u *)(local_408 + (v15 << 3) + 16) = v14->f0x0_64;
                    if ((sub_1403e9b40(sub_1411f30a0(v17)) >> 21) & 1) {
                        v18 = v16 - 9;
                        v19 = (v1 ? (uint32_t)7144 : 7152) + (uint64_t)a1;
                        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
                            *(uint64_u *)v18 = *(uint64_u *)v19;
                            v20 = (void *)(v19 + 7);
                            do {
                                v21 = *(uint8_t *)v20;
                                *(uint8_t *)v20 = v21 + 1;
                                if (v21 != 255) break;
                                v20 = v20 - 1;
                            } while ((int64_t)((uint64_t)v20 - v19) > -1);
                        } else {
                            v22 = a1->f0x1c00_64;
                            v23 = v1 ? v22 : v22 + 2;
                            *(uint8_t *)local_1f8 = *(uint8_t *)(v23 + 1);
                            *(uint8_t *)&local_1f8[1] = *(uint8_t *)v23;
                            *(uint32_u *)&local_1f8[2] = *(uint32_u *)(v19 + 2);
                            *(uint16_u *)&local_1f8[6] = *(uint16_u *)(v19 + 6);
                            *(uint64_u *)v18 = *(uint64_u *)local_1f8;
                        }
                        v24 = a1->f0x0_32;
                        *(uint8_t *)(v16 - 1) = *(uint8_t *)((void *)v14 - 4);
                        *(uint8_t *)(v16 + 1) = v24;
                        v25 = v14->f0x0_64;
                        *(uint8_t *)v16 = (uint8_t)(v24 >> 8);
                        *(uint8_t *)(v16 + 3) = v25;
                        v26 = (struct s_1411f4bb0_0 *)local_4b0;
                        *(uint8_t *)(v16 + 2) = (uint8_t)(v25 >> 8);
                        v27 = (uint32_t)EVP_CIPHER_CTX_ctrl(v26, 22, 13, v18);
                        local_494 = v27;
                        if (v27 < 1) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\record\\ssl3_record.c", 1088, "tls1_enc");
                            sub_1411a0480(a1, 80, 0xc0103, 0);
                            return 0;
                        }
                        v28 = local_4b8;
                        if (v1) goto L_b53;
                        v29 = (uint64_t)local_408 + (v28 << 3) + 16;
                        *(uint64_u *)v29 = *(uint64_u *)v29 + v27;
                        v14->f0x0_64 = v14->f0x0_64 + v27;
                    } else {
                        v28 = local_4b8;
                        if (v11 != 1) {
                            if (v1) goto L_b53;
                            if (local_498 == 0) {
                                v30 = (uint64_t)local_408 + (v28 << 3) + 16;
                                v31 = *(uint64_u *)v30;
                                v32 = v11 - v31 % v11;
                                if (v32 > 256) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 1107, "tls1_enc");
                                    sub_1411a0480(a1, 80, 0xc0103, 0);
                                    return 0;
                                }
                                if (v31 < v31 + v32) {
                                    do {
                                        *(uint8_t *)(v31 + v14->f0x20_64) = v32 - 1;
                                        v31 = v31 + 1;
                                        v33 = *(uint64_u *)v30;
                                    } while (v31 < v33 + v32);
                                    v31 = v33;
                                }
                                v14->f0x0_64 = v14->f0x0_64 + v32;
                                *(uint64_u *)v30 = v31 + v32;
                            }
                        }
                    }
                    if (a4 != 0) goto continue_b55;
                L_b53:
                    v34 = *(uint64_u *)(local_408 + (v28 << 3) + 16);
                    if (v34 == 0) {
                        return 0;
                    }
                    if (v34 % v11 != 0) {
                        return 0;
                    }
                continue_b55:
                    v15 = v28 + 1;
                    local_4b8 = v15;
                    v14 = (void *)v14 + 72;
                    v16 = v16 + 13;
                } while (v15 < a3);
                v2 = (struct s_1411f3980_0 *)local_4b0;
                v3 = (struct s_140278d80_0 *)local_4a0;
            }
            if (!v12) {
                if (!v13) {
                    v35 = (void *)a2 + 32;
                    v36 = 0;
                    do {
                        *(uint64_u *)(local_408 + (v36 << 3) + 272) = *(uint64_u *)v35;
                        v36 = v36 + 1;
                        v35 = v35 + 72;
                    } while (v36 < a3);
                }
                v37 = (uint32_t)a3;
                if ((int32_t)EVP_CIPHER_CTX_ctrl(v2, 34, v37, local_2f8) <= 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 1134, "tls1_enc");
                    sub_1411a0480(a1, 80, 406, 0);
                    return 0;
                }
                if (!v13) {
                    v38 = (void *)a2 + 40;
                    v39 = 0;
                    do {
                        *(uint64_u *)(local_408 + (v39 << 3) + 272) = *(uint64_u *)v38;
                        v39 = v39 + 1;
                        v38 = v38 + 72;
                    } while (v39 < a3);
                }
                if ((int32_t)EVP_CIPHER_CTX_ctrl(v2, 35, v37, local_2f8) >= 1) {
                    if ((int32_t)EVP_CIPHER_CTX_ctrl(v2, 36, v37, &local_3f8) > 0) goto L_b71;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\ssl3_record.c", 1145, "tls1_enc");
                sub_1411a0480(a1, 80, 406, 0);
                return 0;
            }
        L_b71:
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0 && local_4a8 != 0) {
                if (v1) {
                    v40 = 0;
                } else {
                    v40 = (a1->f0xa8_32 & 0x400) == 0;
                }
                if ((int32_t)EVP_CIPHER_CTX_ctrl(v2, 42, v40, (void *)a1 + (v1 ? (uint32_t)7144 : 7152)) <= 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 1165, "tls1_enc");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return 0;
                }
            }
            if (local_498 == 0) {
                v41 = sub_1411f3980(v2, a2->f0x20_64, a2->f0x28_64, local_3f8);
                if ((sub_1403e9b40(sub_1411f30a0(local_4b0)) >> 20) & 1) {
                    v42 = (int32_t)v41 < 0;
                } else {
                    v42 = (uint32_t)v41 == 0;
                }
                if (v42 != 0) {
                    return 0;
                }
                if (a4 != 0) {
                    return 1;
                }
                local_4b8 = 0;
                if (v13) {
                    return 1;
                }
                v43 = (void *)a2 + 32;
                v44 = local_490;
                do {
                    v45 = (struct s_1411f3530_0 *)local_4a0;
                    if ((uint32_t)sub_1411f3530(v45) != 6) {
                        if ((uint32_t)sub_1411f3530(v45) != 7) {
                            if (v11 != 1 && (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 1) != 0) {
                                v46 = v43 - 24;
                                v47 = *(uint64_u *)v46;
                                if (v47 < (uint64_t)v11) {
                                    return 0;
                                }
                                *(uint64_u *)v43 = *(uint64_u *)v43 + v11;
                                v48 = v43 + 8;
                                *(uint64_u *)v48 = *(uint64_u *)v48 + v11;
                                v49 = v43 - 16;
                                *(uint64_u *)v49 = *(uint64_u *)v49 - v11;
                                *(uint64_u *)v46 = v47 - v11;
                            }
                        } else {
                            *(uint64_u *)v43 = *(uint64_u *)v43 + 8;
                            v50 = v43 + 8;
                            *(uint64_u *)v50 = *(uint64_u *)v50 + 8;
                            v51 = v43 - 24;
                            *(uint64_u *)v51 = *(uint64_u *)v51 - 8;
                        }
                    } else {
                        *(uint64_u *)v43 = *(uint64_u *)v43 + 8;
                        v52 = v43 + 8;
                        *(uint64_u *)v52 = *(uint64_u *)v52 + 8;
                        v53 = v43 - 24;
                        *(uint64_u *)v53 = *(uint64_u *)v53 - 8;
                    }
                    v54 = local_494;
                    v55 = v54 == 0 ? local_488 : (uint64_t)v54;
                    if (local_490 == 0) {
                        local_4b0 = 0;
                        v56 = 0;
                    } else {
                        local_4b0 = v44;
                        v56 = v44 + 8;
                    }
                    v57 = (struct s_1403e9b40_0 *)local_4a0;
                    v58 = (void *)a1->f0x9a0_64;
                    *(uint64_u *)local_1f8 = v56;
                    v59 = ((uint32_t)sub_1403e9b40(v57) >> 21) & 1;
                    if ((uint32_t)sub_14122de90(v43 - 24, *(uint64_u *)(v43 - 16), *(uint64_u *)v43, local_4b0, *(uint64_u *)local_1f8, (int64_t)v11, v55, v59, *(uint64_u *)v58) == 0) {
                        return 0;
                    }
                    v60 = local_4b8 + 1;
                    local_4b8 = v60;
                    v43 = v43 + 72;
                    v44 = v44 + 16;
                } while (v60 < a3);
            } else {
                if (!v12) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 1175, "tls1_enc");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return 0;
                }
                if ((uint32_t)sub_1411f5a10(v2, a2->f0x20_64, &local_4a8, a2->f0x28_64, local_3f8) == 0) {
                    return 0;
                }
                a2->f0x8_64 = (int32_t)local_4a8;
                if (a4 != 0) {
                    return 1;
                }
                if ((uint32_t)sub_1411f3530(v3) != 6) {
                    if ((uint32_t)sub_1411f3530(v3) != 7) {
                        if (v11 != 1 && (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 1) != 0) {
                            a2->f0x20_64 = a2->f0x20_64 + v11;
                            a2->f0x28_64 = a2->f0x28_64 + v11;
                            a2->f0x10_64 = a2->f0x10_64 - v11;
                        }
                    } else {
                        a2->f0x20_64 = a2->f0x20_64 + 8;
                        a2->f0x28_64 = a2->f0x28_64 + 8;
                    }
                } else {
                    a2->f0x20_64 = a2->f0x20_64 + 8;
                    a2->f0x28_64 = a2->f0x28_64 + 8;
                }
                v61 = (struct s_1411d1d00_35 *)local_490;
                if (v61 != NULL) {
                    v62 = local_488;
                    v61->f0x8_32 = 0;
                    v63 = (struct s_1411d1d00_36 *)sub_141215380(local_428, "tls-mac", v61, v62);
                    local_478 = *(uint128_u *)v63;
                    local_468 = *(uint128_u *)((void *)v63 + 16);
                    local_458 = v63->f0x20_64;
                    v64 = (struct s_1411d1d00_37 *)sub_141215300(local_428);
                    local_450 = *(uint128_u *)v64;
                    local_440 = *(uint128_u *)((void *)v64 + 16);
                    local_430 = v64->f0x20_64;
                    if ((uint32_t)sub_1411f5390(v2, &local_478) /* likely */ == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\record\\ssl3_record.c", 1217, "tls1_enc");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        return 0;
                    }
                }
            }
        }
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\record\\ssl3_record.c", 975, "tls1_enc");
    sub_1411a0480(a1, (uint32_t)(a3 + 80), 0xc0103, 0);
    return 0;
}
