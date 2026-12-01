/* tls_parse_ctos_cookie @ 0x1411d9040
 * name: tls_parse_ctos_cookie (string, likely)
 * source (likely, from 18 reporter calls): ssl\statem\extensions_srvr.c:701-866
 * name from strings (likely, unique): "tls_parse_ctos_cookie" in ssl\statem\extensions_srvr.c:701-866
 * 2720 bytes, 80 blocks, 603 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d905d __chkstk
 *   0x1411d9127 sub_1411f8690
 *   0x1411d915e sub_1411fb5a0
 *   0x1411d91b0 sub_14121bfe0
 *   0x1411d91d0 sub_14121bb20
 *   0x1411d91eb sub_1411f85e0
 *   0x1411d91f3 sub_1411fa4c0
 *   0x1411d9205 sub_14000b770
 *   0x1411d920e sub_1411f1920
 *   0x1411d9226 sub_1411f1a40
 *   0x1411d923b sub_1411a0480
 *   0x1411d9298 sub_1411f1920
 *   0x1411d92b0 sub_1411f1a40
 *   0x1411d92c3 sub_1411a0480
 *   0x1411d9320 sub_1411a51a0
 *   0x1411d9419 _time64 (import)
 *   0x1411d9446 (indirect)
 *   0x1411d9450 sub_1411f1920
 *   0x1411d9468 sub_1411f1a40
 *   0x1411d947d sub_1411a0480
 *   0x1411d949b sub_141205750
 *   0x1411d94a4 sub_1411f1920
 *   0x1411d94bc sub_1411f1a40
 *   0x1411d94d1 sub_1411a0480
 *   0x1411d94eb sub_1412058f0
 *   0x1411d9502 sub_141205b70
 *   0x1411d951f sub_1412058f0
 *   0x1411d953e sub_1412057f0
 *   0x1411d9564 sub_141205cf0
 *   0x1411d9585 (indirect)
 *   0x1411d959e sub_1412058f0
 *   0x1411d95b5 sub_141205b70
 *   0x1411d95d0 sub_1412058f0
 *   0x1411d95e7 sub_141205b70
 *   0x1411d9601 sub_1412058f0
 *   0x1411d9613 sub_1412051a0
 *   0x1411d9639 sub_1412058f0
 *   0x1411d964c sub_141205b70
 *   0x1411d9667 sub_1412058f0
 *   0x1411d9675 sub_1412051a0
 *   0x1411d9683 sub_141205150
 *   0x1411d9688 sub_1411f1920
 *   0x1411d96a0 sub_1411f1a40
 *   0x1411d96b5 sub_1411a0480
 *   0x1411d96cf sub_1412058f0
 *   0x1411d96e6 sub_141205b70
 *   0x1411d9704 sub_141205cf0
 *   0x1411d9716 sub_1412051a0
 *   0x1411d9728 sub_1412051a0
 *   0x1411d973a sub_1412051a0
 *   0x1411d9750 sub_141205400
 *   0x1411d975e sub_141205320
 *   0x1411d977e sub_1411b0590
 *   0x1411d97ae __security_check_cookie
 *   0x1411d97d3 sub_141205150
 *   0x1411d97d8 sub_1411f1920
 *   0x1411d97f0 sub_1411f1a40
 *   0x1411d9805 sub_1411a0480
 *   0x1411d9813 sub_141205150
 *   0x1411d9818 sub_1411f1920
 *   0x1411d9830 sub_1411f1a40
 *   0x1411d9845 sub_1411a0480
 *   0x1411d9856 sub_141205150
 *   0x1411d985b sub_1411f1920
 *   0x1411d9873 sub_1411f1a40
 *   0x1411d9888 sub_1411a0480
 *   0x1411d9894 sub_1411f1920
 *   0x1411d98ac sub_1411f1a40
 *   0x1411d98bf sub_1411a0480
 *   0x1411d98cb sub_1411f1920
 *   0x1411d98e3 sub_1411f1a40
 *   0x1411d98f8 sub_1411a0480
 *   0x1411d9904 sub_1411f1920
 *   0x1411d991c sub_1411f1a40
 *   0x1411d992f sub_1411a0480
 *   0x1411d993b sub_1411f1920
 *   0x1411d9953 sub_1411f1a40
 *   0x1411d9966 sub_1411a0480
 *   0x1411d9972 sub_1411f1920
 *   0x1411d998a sub_1411f1a40
 *   0x1411d999d sub_1411a0480
 *   0x1411d99a9 sub_1411f1920
 *   0x1411d99c1 sub_1411f1a40
 *   0x1411d99d4 sub_1411a0480
 *   0x1411d99e3 sub_1411f85e0
 *   0x1411d99eb sub_1411fa4c0
 *   0x1411d99f0 sub_1411f1920
 *   0x1411d9a08 sub_1411f1a40
 *   0x1411d9a1d sub_1411a0480
 *   0x1411d9a2c sub_1411f85e0
 *   0x1411d9a34 sub_1411fa4c0
 *   0x1411d9a39 sub_1411f1920
 *   0x1411d9a51 sub_1411f1a40
 *   0x1411d9a66 sub_1411a0480
 *   0x1411d9a72 sub_1411f1920
 *   0x1411d9a8a sub_1411f1a40
 *   0x1411d9a9d sub_1411a0480
 *   0x1411d9aa9 sub_1411f1920
 *   0x1411d9ac1 sub_1411f1a40
 *   0x1411d9ad4 sub_1411a0480
 * structure: 54 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a294 "HMAC"
 *   0x141f5de50 "SHA2-256"
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63ef8 "tls_parse_ctos_cookie"
 * globals:
 *   0x141f5a2b0 g_141f5a2b0 arg
 * interface:
 *   signature: i32@rax tls_parse_ctos_cookie(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d9040_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411d9040_32 * */
    uint8_t _pad_0x10[152];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[564];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[454];
    uint16_t f0x4ae_16;
    uint8_t _pad_0x4b0[1072];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[116];
    uint64_t f0x958_64;
    uint8_t _pad_0x960[64];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[408];
    uint32_t f0xb40_32;
    uint8_t _pad_0xb44[60];
    uint64_t f0xb80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9040_0) == 2952, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d9040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9040_32) == 160, "");

// 0x1411d9040 tls_parse_ctos_cookie (2720 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_cookie(struct s_1411d9040_0 *a1, void *a2)
{
    uint128_t v1, v7;
    uint64_t v2, v4, v6, v8, v13, v15, v17, v20, v21, v24, v26, v27, v29, v30;
    void *v3, *v5, *v10, *v12, *v22, *v25, *v28;
    struct s_1411f8b00_0 *v9;
    struct s_1411fa4c0_0 *v11;
    uint32_t v14, v16, v18, v19, v23, v31;
    uint8_t local_11c8;
    uint8_t local_11b8[16];
    uint8_t local_11a8[64];
    uint64_t local_1168;
    uint64_t local_1158;
    uint64_t local_1150;
    uint8_t local_1148[8];
    uint8_t local_1140[40];
    uint8_t local_1118[4304];

    __chkstk();
    if (*(uint64_u *)(a1->f0x9a0_64 + 224) == 0) {
        return 1;
    }
    if ((a1->f0xa8_32 & 0x800) == 0) {
        return 1;
    }
    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_11b8 = v1;
    v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v2 >= 2) {
        v3 = *(ptr_u *)local_11b8;
        v4 = v2 - 2;
        *(uint64_u *)&local_11b8[8] = v4;
        v5 = v3 + 2;
        v6 = ((uint64_t)*(uint8_t *)v3 << 8) | *(uint8_t *)(v3 + 1);
        *(ptr_u *)local_11b8 = v5;
        if (v4 >= v6) {
            *(ptr_u *)local_11b8 = v5 + v6;
            *(uint64_u *)&local_11b8[8] = v4 - v6;
            if (v4 == v6) {
                v7 = *(uint128_u *)local_11b8;
                *(ptr_u *)local_11b8 = v5;
                *(uint128_u *)a2 = v7;
                if (v6 >= 32) {
                    v8 = v6 - 32;
                    if (v6 >= v8) {
                        v9 = (struct s_1411f8b00_0 *)sub_1411f8690();
                        v10 = (void *)a1->f0x9a0_64;
                        v11 = (struct s_1411fa4c0_0 *)sub_1411fb5a0(*(uint64_u *)v10, "HMAC", *(uint64_u *)(v10 + 1064), a1->f0xb80_64 + 720, 32);
                        if (v9 == NULL || v11 == NULL) {
                            sub_1411f85e0(v9);
                            sub_1411fa4c0(v11);
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 724, "tls_parse_ctos_cookie");
                            sub_1411a0480(a1, 80, 0xc0100, 0);
                            return 0;
                        }
                        v12 = (void *)a1->f0x9a0_64;
                        local_1158 = 32;
                        if ((int32_t)sub_14121bfe0(v9, 0, "SHA2-256", *(uint64_u *)v12, *(uint64_u *)(v12 + 1064), v11, 0) >= 1) {
                            if ((int32_t)sub_14121bb20(v9, local_1140, &local_1158, v5, v8) >= 1 && local_1158 == 32) {
                                sub_1411f85e0(v9);
                                sub_1411fa4c0(v11);
                                if ((uint32_t)sub_14000b770(local_1140, v5 + v8, 32) != 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 744, "tls_parse_ctos_cookie");
                                    sub_1411a0480(a1, 47, 308, 0);
                                    return 0;
                                }
                                if (v6 < 2) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 749, "tls_parse_ctos_cookie");
                                    sub_1411a0480(a1, 50, 159, 0);
                                    return 0;
                                }
                                v13 = v6 - 2;
                                v14 = *(uint8_t *)(v3 + 3) | ((uint32_t)*(uint8_t *)v5 << 8);
                                *(uint64_u *)&local_11b8[8] = v13;
                                if (v14 != 0) {
                                    return 1;
                                }
                                if (v13 < 2) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 763, "tls_parse_ctos_cookie");
                                    sub_1411a0480(a1, 50, 159, 0);
                                    return 0;
                                }
                                v15 = v6 - 4;
                                v16 = ((uint32_t)*(uint8_t *)(v3 + 4) << 8) | *(uint8_t *)(v3 + 5);
                                *(uint64_u *)&local_11b8[8] = v15;
                                if (v16 != 772) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 768, "tls_parse_ctos_cookie");
                                    sub_1411a0480(a1, 47, 116, 0);
                                    return 0;
                                }
                                if (v15 < 2) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 773, "tls_parse_ctos_cookie");
                                    sub_1411a0480(a1, 50, 159, 0);
                                    return 0;
                                }
                                v17 = v6 - 6;
                                v18 = ((uint32_t)*(uint8_t *)(v3 + 6) << 8) | *(uint8_t *)(v3 + 7);
                                *(uint64_u *)&local_11b8[8] = v17;
                                if (v17 < 2) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 779, "tls_parse_ctos_cookie");
                                    sub_1411a0480(a1, 50, 159, 0);
                                    return 0;
                                }
                                v19 = a1->f0x4ae_16;
                                *(uint64_u *)&local_11b8[8] = v6 - 8;
                                if (v18 == v19) {
                                    v20 = sub_1411a51a0(a1, v3 + 8, 0);
                                    if (a1->f0x2e0_64 == v20) {
                                        if (v6 != 8) {
                                            v21 = v6 - 9;
                                            local_11c8 = *(uint8_t *)(v3 + 10);
                                            *(uint64_u *)&local_11b8[8] = v21;
                                            if (v21 >= 4) {
                                                v22 = v3 + 15;
                                                v23 = ((((((uint32_t)*(uint8_t *)(v3 + 11) << 8) | *(uint8_t *)(v3 + 12)) << 8) | *(uint8_t *)(v3 + 13)) << 8) | *(uint8_t *)(v3 + 14);
                                                *(ptr_u *)local_11b8 = v22;
                                                v24 = v6 - 13;
                                                *(uint64_u *)&local_11b8[8] = v24;
                                                *(uint128_u *)local_11b8 = *(uint128_u *)local_11b8;
                                                if (v24 >= 2) {
                                                    v25 = v3 + 17;
                                                    v26 = *(uint64_u *)&local_11b8[8] - 2;
                                                    v27 = ((uint64_t)*(uint8_t *)v22 << 8) | *(uint8_t *)(v3 + 16);
                                                    local_1168 = (uint64_t)v25;
                                                    *(uint64_u *)&local_11b8[8] = v26;
                                                    if (v26 >= v27) {
                                                        v28 = v25 + v27;
                                                        *(ptr_u *)local_11b8 = v28;
                                                        *(uint64_u *)&local_11b8[8] = v26 - v27;
                                                        *(uint128_u *)local_11b8 = *(uint128_u *)local_11b8;
                                                        if (v26 != v27) {
                                                            v29 = *(uint8_t *)v28;
                                                            v30 = *(uint64_u *)&local_11b8[8] - 1;
                                                            if (v30 >= v29 && v30 - v29 == 32) {
                                                                v31 = (uint32_t)_time64(0, v28) /* likely */;
                                                                if (v23 > v31 || v31 - v23 > 600) {
                                                                    return 1;
                                                                }
                                                                if ((uint32_t)VCALL(&a1->f0x9a0_64, 28)(a1, v28 + 1, v29) /* likely */ == 0) {
                                                                    sub_1411f1920();
                                                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 812, "tls_parse_ctos_cookie");
                                                                    sub_1411a0480(a1, 47, 308, 0);
                                                                    return 0;
                                                                }
                                                                if ((uint32_t)sub_141205750(local_11a8, local_1118, 4296, 0) == 0) {
                                                                    sub_1411f1920();
                                                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 822, "tls_parse_ctos_cookie");
                                                                    sub_1411a0480(a1, 80, 0xc0103, 0);
                                                                    return 0;
                                                                }
                                                                if ((uint32_t)sub_1412058f0(local_11a8, 2, 1) != 0) {
                                                                    if ((uint32_t)sub_141205b70(local_11a8, 3) != 0) {
                                                                        if ((uint32_t)sub_1412058f0(local_11a8, 771, 2) != 0) {
                                                                            if ((uint32_t)sub_1412057f0(local_11a8, &g_141f5a2b0, 32) != 0) {
                                                                                if ((uint32_t)sub_141205cf0(local_11a8, (void *)a1 + 2360, a1->f0x958_64, 1) != 0) {
                                                                                    if ((uint32_t)((fn_t)*(uint64_u *)(a1->f0x8_64 + 152))(a1->f0x2e0_64, local_11a8, local_1148) /* likely */ != 0) {
                                                                                        if ((uint32_t)sub_1412058f0(local_11a8, 0, 1) != 0) {
                                                                                            if ((uint32_t)sub_141205b70(local_11a8, 2) != 0) {
                                                                                                if ((uint32_t)sub_1412058f0(local_11a8, 43, 2) != 0) {
                                                                                                    if ((uint32_t)sub_141205b70(local_11a8, 2) != 0) {
                                                                                                        if ((uint32_t)sub_1412058f0(local_11a8, a1->f0x0_32, 2) != 0) {
                                                                                                            if ((uint32_t)sub_1412051a0(local_11a8) != 0) {
                                                                                                                if (local_11c8 != 0) {
                                                                                                                    if ((uint32_t)sub_1412058f0(local_11a8, 51, 2) != 0) {
                                                                                                                        if ((uint32_t)sub_141205b70(local_11a8, 2) != 0) {
                                                                                                                            if ((uint32_t)sub_1412058f0(local_11a8, a1->f0x4ae_16, 2) != 0) {
                                                                                                                                if ((uint32_t)sub_1412051a0(local_11a8) != 0) goto L_b54;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    sub_141205150(local_11a8);
                                                                                                                    sub_1411f1920();
                                                                                                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 853, "tls_parse_ctos_cookie");
                                                                                                                    sub_1411a0480(a1, 80, 0xc0103, 0);
                                                                                                                    return 0;
                                                                                                                }
                                                                                                            L_b54:
                                                                                                                if ((uint32_t)sub_1412058f0(local_11a8, 44, 2) != 0) {
                                                                                                                    if ((uint32_t)sub_141205b70(local_11a8, 2) != 0) {
                                                                                                                        if ((uint32_t)sub_141205cf0(local_11a8, v5, v6, 2) != 0) {
                                                                                                                            if ((uint32_t)sub_1412051a0(local_11a8) != 0) {
                                                                                                                                if ((uint32_t)sub_1412051a0(local_11a8) != 0) {
                                                                                                                                    if ((uint32_t)sub_1412051a0(local_11a8) != 0) {
                                                                                                                                        if ((uint32_t)sub_141205400(local_11a8, &local_1150) != 0) {
                                                                                                                                            if ((uint32_t)sub_141205320(local_11a8) != 0) {
                                                                                                                                                if ((uint32_t)sub_1411b0590(a1, local_1168, v27, local_1118, local_1150) == 0) {
                                                                                                                                                    return 0;
                                                                                                                                                }
                                                                                                                                                a1->f0x8e0_32 = 1;
                                                                                                                                                a1->f0xb40_32 = 1;
                                                                                                                                                return 1;
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                sub_141205150(local_11a8);
                                                                                                                sub_1411f1920();
                                                                                                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 866, "tls_parse_ctos_cookie");
                                                                                                                sub_1411a0480(a1, 80, 0xc0103, 0);
                                                                                                                return 0;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                sub_141205150(local_11a8);
                                                                                                sub_1411f1920();
                                                                                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 844, "tls_parse_ctos_cookie");
                                                                                                sub_1411a0480(a1, 80, 0xc0103, 0);
                                                                                                return 0;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                sub_141205150(local_11a8);
                                                                sub_1411f1920();
                                                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 836, "tls_parse_ctos_cookie");
                                                                sub_1411a0480(a1, 80, 0xc0103, 0);
                                                                return 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 798, "tls_parse_ctos_cookie");
                                        sub_1411a0480(a1, 50, 159, 0);
                                        return 0;
                                    }
                                }
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 789, "tls_parse_ctos_cookie");
                                sub_1411a0480(a1, 47, 186, 0);
                                return 0;
                            }
                        }
                        sub_1411f85e0(v9);
                        sub_1411fa4c0(v11);
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 736, "tls_parse_ctos_cookie");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        return 0;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 710, "tls_parse_ctos_cookie");
                sub_1411a0480(a1, 50, 159, 0);
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 701, "tls_parse_ctos_cookie");
    sub_1411a0480(a1, 50, 159, 0);
    return 0;
}
