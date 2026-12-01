/* tls_construct_stoc_cookie @ 0x1411d73c0
 * name: tls_construct_stoc_cookie (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\extensions_srvr.c:1724-1796
 * name from strings (likely, unique): "tls_construct_stoc_cookie" in ssl\statem\extensions_srvr.c:1724-1796
 * 1329 bytes, 58 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d73d3 __chkstk
 *   0x1411d7409 sub_1411f1920
 *   0x1411d7421 sub_1411f1a40
 *   0x1411d743d sub_1412058f0
 *   0x1411d7452 sub_141205b70
 *   0x1411d7467 sub_141205b70
 *   0x1411d747b sub_141205400
 *   0x1411d7494 sub_141205990
 *   0x1411d74aa sub_1412058f0
 *   0x1411d74c5 sub_1412058f0
 *   0x1411d74e2 sub_1412058f0
 *   0x1411d7501 (indirect)
 *   0x1411d7525 sub_1412058f0
 *   0x1411d7534 _time64 (import)
 *   0x1411d7545 sub_1412058f0
 *   0x1411d755a sub_141205b70
 *   0x1411d7573 sub_141205990
 *   0x1411d7585 sub_1411d48d0
 *   0x1411d75a3 sub_14119e4c0
 *   0x1411d75bb sub_141205100
 *   0x1411d75d9 sub_1412051a0
 *   0x1411d75ee sub_141205b70
 *   0x1411d7607 sub_141205990
 *   0x1411d7626 (indirect)
 *   0x1411d7630 sub_1411f1920
 *   0x1411d7648 sub_1411f1a40
 *   0x1411d7663 sub_141205100
 *   0x1411d7681 sub_1412051a0
 *   0x1411d7695 sub_141205400
 *   0x1411d76ae sub_141205990
 *   0x1411d76d7 sub_1411f1920
 *   0x1411d76f6 sub_1411f8690
 *   0x1411d772d sub_1411fb5a0
 *   0x1411d7773 sub_14121bfe0
 *   0x1411d7798 sub_14121bb20
 *   0x1411d77b9 sub_1411f1920
 *   0x1411d77d1 sub_1411f1a40
 *   0x1411d77e5 sub_141205100
 *   0x1411d7805 sub_1412051a0
 *   0x1411d7811 sub_1412051a0
 *   0x1411d7822 sub_1411f1920
 *   0x1411d782e sub_1411f1920
 *   0x1411d783a sub_1411f1920
 *   0x1411d7852 sub_1411f1a40
 *   0x1411d7867 sub_1411a0480
 *   0x1411d786f sub_1411f85e0
 *   0x1411d7877 sub_1411fa4c0
 *   0x1411d7891 sub_1411f1920
 *   0x1411d789d sub_1411f1920
 *   0x1411d78a9 sub_1411f1920
 *   0x1411d78c1 sub_1411f1a40
 *   0x1411d78d6 sub_1411a0480
 * structure: 35 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a294 "HMAC"
 *   0x141f5de50 "SHA2-256"
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f64188 "tls_construct_stoc_cookie"
 * interface:
 *   signature: i32@rax tls_construct_stoc_cookie(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_141205100_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d73c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411d73c0_32 * */
    uint8_t _pad_0x10[152];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[564];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[454];
    uint16_t f0x4ae_16;
    uint64_t f0x4b0_64;
    uint8_t _pad_0x4b8[1256];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[472];
    uint64_t f0xb80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d73c0_0) == 2952, "");

struct s_1411d73c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d73c0_32) == 160, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d73c0 tls_construct_stoc_cookie (1329 bytes)
// likely: the result (heuristic)
int32_t tls_construct_stoc_cookie(struct s_1411d73c0_0 *a1, struct s_141205100_0 *a2)
{
    uint64_t v1, v2, v3, v4, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_1411f8b00_0 *v5;
    void *v6, *v10;
    struct s_1411fa4c0_0 *v7;
    uint32_t v9;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((a1->f0xa8_32 & 0x800) != 0) {
        if (*(uint64_u *)(a1->f0x9a0_64 + 216) != 0) {
            if ((uint32_t)sub_1412058f0(a2, 44, 2) != 0) {
                if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                    if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                        if ((uint32_t)sub_141205400(a2, &local_30) != 0) {
                            if ((uint32_t)sub_141205990(a2, 4210, &local_58) != 0) {
                                if ((uint32_t)sub_1412058f0(a2, 0, 2) != 0) {
                                    if ((uint32_t)sub_1412058f0(a2, 772, 2) != 0) {
                                        if ((uint32_t)sub_1412058f0(a2, a1->f0x4ae_16, 2) != 0) {
                                            if ((uint32_t)((fn_t)*(uint64_u *)(a1->f0x8_64 + 152))(a1->f0x2e0_64, a2, local_20) /* likely */ != 0) {
                                                if ((uint32_t)sub_1412058f0(a2, a1->f0x4b0_64 == 0, 1) != 0) {
                                                    v1 = _time64(0) /* likely */;
                                                    if ((uint32_t)sub_1412058f0(a2, (uint32_t)v1, 4) != 0) {
                                                        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                                                            if ((uint32_t)sub_141205990(a2, 64, &local_78) != 0) {
                                                                if ((uint32_t)sub_1411d48d0(a1, 0) == 0) {
                                                                    return 0;
                                                                }
                                                                if ((uint32_t)sub_14119e4c0(a1, local_78, 64, &local_50) == 0) {
                                                                    return 0;
                                                                }
                                                                if ((uint32_t)sub_141205100(a2, local_50, &local_48) != 0 && local_78 == local_48) {
                                                                    if ((uint32_t)sub_1412051a0(a2) != 0) {
                                                                        if ((uint32_t)sub_141205b70(a2, 1) != 0) {
                                                                            if ((uint32_t)sub_141205990(a2, 4096, &local_70) != 0) {
                                                                                if ((uint32_t)VCALL(&a1->f0x9a0_64, 27)(a1, local_70, &local_40) /* likely */ == 0) {
                                                                                    sub_1411f1920();
                                                                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1769, "tls_construct_stoc_cookie");
                                                                                    v2 = 400;
                                                                                    sub_1411a0480(a1, 80, v2, 0);
                                                                                    return 0;
                                                                                }
                                                                                if ((uint32_t)sub_141205100(a2, local_40, &local_38) != 0 && local_70 == local_38) {
                                                                                    if ((uint32_t)sub_1412051a0(a2) != 0) {
                                                                                        if ((uint32_t)sub_141205400(a2, &shadow_0) != 0) {
                                                                                            if ((uint32_t)sub_141205990(a2, 32, &local_60) != 0) {
                                                                                                v3 = shadow_0 - local_30;
                                                                                                local_68 = 32;
                                                                                                shadow_0 = v3;
                                                                                                if (v3 >= 4179) {
                                                                                                    sub_1411f1920();
                                                                                                    v4 = 1785;
                                                                                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v4, "tls_construct_stoc_cookie");
                                                                                                    v2 = 0xc0103;
                                                                                                    sub_1411a0480(a1, 80, v2, 0);
                                                                                                    return 0;
                                                                                                }
                                                                                                v5 = (struct s_1411f8b00_0 *)sub_1411f8690();
                                                                                                v6 = (void *)a1->f0x9a0_64;
                                                                                                v7 = (struct s_1411fa4c0_0 *)sub_1411fb5a0(*(uint64_u *)v6, "HMAC", *(uint64_u *)(v6 + 1064), a1->f0xb80_64 + 720, 32);
                                                                                                if (v5 == NULL || v7 == NULL) {
                                                                                                    sub_1411f1920();
                                                                                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1796, "tls_construct_stoc_cookie");
                                                                                                    v8 = 0xc0100;
                                                                                                    sub_1411a0480(a1, 80, v8, 0);
                                                                                                    v9 = 0;
                                                                                                } else {
                                                                                                    v10 = (void *)a1->f0x9a0_64;
                                                                                                    if ((int32_t)sub_14121bfe0(v5, 0, "SHA2-256", *(uint64_u *)v10, *(uint64_u *)(v10 + 1064), v7, 0) < 1) {
                                                                                                        sub_1411f1920();
                                                                                                        v11 = 1804;
                                                                                                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v11, "tls_construct_stoc_cookie");
                                                                                                        v12 = 0xc0103;
                                                                                                    } else {
                                                                                                        if ((int32_t)sub_14121bb20(v5, local_60, &local_68, local_58, shadow_0) >= 1) {
                                                                                                            v13 = local_68;
                                                                                                            if (shadow_0 + v13 >= 4211) {
                                                                                                                sub_1411f1920();
                                                                                                                v14 = 1809;
                                                                                                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v14, "tls_construct_stoc_cookie");
                                                                                                                v15 = 0xc0103;
                                                                                                                sub_1411a0480(a1, 80, v15, 0);
                                                                                                                v9 = 0;
                                                                                                                goto L_b50;
                                                                                                            }
                                                                                                            if ((uint32_t)sub_141205100(a2, v13, &local_28) != 0) {
                                                                                                                v16 = local_60;
                                                                                                                if (v16 == local_28 && local_58 == v16 - shadow_0) {
                                                                                                                    if ((uint32_t)sub_1412051a0(a2) != 0) {
                                                                                                                        if ((uint32_t)sub_1412051a0(a2) != 0) {
                                                                                                                            v9 = 1;
                                                                                                                            goto L_b50;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            sub_1411f1920();
                                                                                                            v17 = 1818;
                                                                                                            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v17, "tls_construct_stoc_cookie");
                                                                                                            v18 = 0xc0103;
                                                                                                            sub_1411a0480(a1, 80, v18, 0);
                                                                                                            v9 = 0;
                                                                                                            goto L_b50;
                                                                                                        }
                                                                                                        sub_1411f1920();
                                                                                                        v19 = 1804;
                                                                                                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v19, "tls_construct_stoc_cookie");
                                                                                                        v12 = 0xc0103;
                                                                                                    }
                                                                                                    sub_1411a0480(a1, 80, v12, 0);
                                                                                                    v9 = 0;
                                                                                                }
                                                                                            L_b50:
                                                                                                sub_1411f85e0(v5);
                                                                                                sub_1411fa4c0(v7);
                                                                                                return v9;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                sub_1411f1920();
                                                                                v20 = 1778;
                                                                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v20, "tls_construct_stoc_cookie");
                                                                                v2 = 0xc0103;
                                                                                sub_1411a0480(a1, 80, v2, 0);
                                                                                return 0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                sub_1411f1920();
                                                                v21 = 1763;
                                                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v21, "tls_construct_stoc_cookie");
                                                                v2 = 0xc0103;
                                                                sub_1411a0480(a1, 80, v2, 0);
                                                                return 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            sub_1411f1920();
            v22 = 1743;
            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v22, "tls_construct_stoc_cookie");
            v2 = 0xc0103;
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1724, "tls_construct_stoc_cookie");
            v2 = 287;
        }
        sub_1411a0480(a1, 80, v2, 0);
        return 0;
    }
    return 2;
}
