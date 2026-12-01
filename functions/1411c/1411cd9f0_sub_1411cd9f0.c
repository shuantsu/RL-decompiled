/* sub_1411cd9f0 @ 0x1411cd9f0
 * source (likely, from 19 reporter calls): ssl\statem\statem_clnt.c:1399-1766
 * contains code of (likely; no name: none is this function's alone): tls_process_server_hello (ssl\statem\statem_clnt.c:1399-1648), tls_process_as_hello_retry_request (ssl\statem\statem_clnt.c:1739)
 * 2549 bytes, 116 blocks, 571 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cda08 __chkstk
 *   0x1411cda81 memcmp (import)
 *   0x1411cda93 sub_1411f1920
 *   0x1411cdaab sub_1411f1a40
 *   0x1411cdae1 sub_1411f1920
 *   0x1411cdbcc sub_1411c7e30
 *   0x1411cdc08 tls_collect_extensions
 *   0x1411cdc1f ssl_choose_client_version
 *   0x1411cdc63 sub_1411f1920
 *   0x1411cdc7b sub_1411f1a40
 *   0x1411cdcab memcmp (import)
 *   0x1411cdcc8 set_client_ciphersuite
 *   0x1411cdce2 sub_1411f5350
 *   0x1411cdd09 tls_collect_extensions
 *   0x1411cdd2f sub_1411c5620
 *   0x1411cdd4d sub_1411e1720
 *   0x1411cdd68 sub_1411f1920
 *   0x1411cdd80 sub_1411f1a40
 *   0x1411cdd94 sub_1411a0480
 *   0x1411cddab sub_1411b0590
 *   0x1411cddcd ssl3_finish_mac
 *   0x1411cdde7 sub_1411e1720
 *   0x1411cddf7 sub_1411f1920
 *   0x1411cde0f sub_1411f1a40
 *   0x1411cde50 sub_1411c5fa0
 *   0x1411cde59 sub_1411f1920
 *   0x1411cde71 sub_1411f1a40
 *   0x1411cdec2 sub_1411a7980
 *   0x1411cdecb sub_1411f1920
 *   0x1411cdee3 sub_1411f1a40
 *   0x1411cdf13 sub_1411c57b0
 *   0x1411cdf5a memcmp (import)
 *   0x1411cdf67 sub_1411f1920
 *   0x1411cdf7f sub_1411f1a40
 *   0x1411cdff2 (indirect)
 *   0x1411ce025 sub_1411a51a0
 *   0x1411ce03a sub_1411f1920
 *   0x1411ce052 sub_1411f1a40
 *   0x1411ce099 memcmp (import)
 *   0x1411ce0d3 ssl_get_new_session
 *   0x1411ce133 memcpy (import)
 *   0x1411ce145 sub_1411f1920
 *   0x1411ce15d sub_1411f1a40
 *   0x1411ce184 set_client_ciphersuite
 *   0x1411ce1aa sub_1411f1920
 *   0x1411ce1c2 sub_1411f1a40
 *   0x1411ce203 sub_1411c5620
 *   0x1411ce234 (indirect)
 *   0x1411ce252 (indirect)
 *   0x1411ce26f sub_1411e1720
 *   0x1411ce281 sub_1411b1170
 *   0x1411ce28a sub_1411f1920
 *   0x1411ce2a2 sub_1411f1a40
 *   0x1411ce2c8 sub_1411a2fe0
 *   0x1411ce2d6 sub_1411f1920
 *   0x1411ce2ee sub_1411f1a40
 *   0x1411ce303 sub_1411f1920
 *   0x1411ce31b sub_1411f1a40
 *   0x1411ce328 sub_1411f1920
 *   0x1411ce334 sub_1411f1920
 *   0x1411ce340 sub_1411f1920
 *   0x1411ce358 sub_1411f1a40
 *   0x1411ce36a sub_1411f1920
 *   0x1411ce376 sub_1411f1920
 *   0x1411ce382 sub_1411f1920
 *   0x1411ce39a sub_1411f1a40
 *   0x1411ce3b0 sub_1411a0480
 *   0x1411ce3c6 sub_1411e1720
 * structure: 66 ifs, 0 switches, 0 loops, 28 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61e50 "tls_process_server_hello"
 *   0x141f61e70 "tls_process_as_hello_retry_request"
 * globals:
 *   0x141f5a2b0 g_141f5a2b0 arg
 * interface:
 *   signature: i32@rax sub_1411cd9f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cd9f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd9f0_1) == 16, "");

struct s_1411cd9f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411cd9f0_32 * */
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64; /* struct s_1411cd9f0_34 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[584];
    uint64_t f0x2e8_64;
    uint8_t _pad_0x2f0[80];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[156];
    uint32_t f0x3e4_32;
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[228];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[924];
    uint64_t f0x870_64; /* struct s_1411f54b0_0 * */
    uint8_t _pad_0x878[104];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[4];
    uint64_t f0x8e8_64;
    uint8_t _pad_0x8f0[32];
    uint64_t f0x910_64; /* struct s_1411cd9f0_35 * */
    uint8_t _pad_0x918[64];
    uint64_t f0x958_64;
    uint8_t _pad_0x960[64];
    uint64_t f0x9a0_64; /* struct s_1411cd9f0_37 * */
    uint8_t _pad_0x9a8[328];
    uint64_t f0xaf0_64;
    uint64_t f0xaf8_64;
    uint8_t _pad_0xb00[56];
    uint64_t f0xb38_64;
    uint8_t _pad_0xb40[64];
    uint64_t f0xb80_64; /* struct s_1411cd9f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd9f0_0) == 2952, "");

struct s_1411cd9f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411cd9f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd9f0_32) == 200, "");

struct s_1411cd9f0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[56];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd9f0_33) == 100, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cd9f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd9f0_34) == 16, "");

struct s_1411cd9f0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[576];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[108];
    uint32_t f0x2ec_32;
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[48];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd9f0_35) == 816, "");

struct s_1411cd9f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd9f0_36) == 140, "");

struct s_1411cd9f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd9f0_37) == 280, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411cd9f0 sub_1411cd9f0 (2549 bytes)
// likely: the result (heuristic)
int32_t sub_1411cd9f0(struct s_1411cd9f0_0 *a1, struct s_1411cd9f0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v9, v10, v11, v14, v18, v19, v20, v23, v25, v37, v38, v39, v41, v43,
        v46, v47, v51, v56;
    void *v5, *v7, *v15, *v17, *v21, *v22, *v52;
    uint32_t v8, v12, v24, v29, v30, v32, v33, v50;
    uint128_t v13;
    uint8_t v16;
    struct s_1411cd9f0_32 *v26, *v35, *v48, *v53;
    bool v27;
    int32_t v28, v34, v36, v42, v49, v55;
    struct s_1411f54b0_0 *v31;
    struct s_1411cd9f0_35 *v40, *v44, *v45;
    struct s_1411cd9f0_33 *v54;
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a2->f0x8_64;
    shadow_3 = 0;
    if (v1 < 2) {
        sub_1411f1920();
        v2 = 1389;
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v2, "tls_process_server_hello");
        v3 = 159;
        v4 = 50;
    } else {
        v5 = (void *)a2->f0x0_64;
        v6 = v1 - 2;
        v7 = v5 + 2;
        v8 = *(uint8_t *)(v5 + 1) | ((uint32_t)*(uint8_t *)v5 << 8);
        a2->f0x0_64 = (uint64_t)v7;
        a2->f0x8_64 = v6;
        if (a1->f0x0_32 == 772 && v8 == 771) {
            if (v6 < 32) {
                sub_1411f1920();
                v9 = 1410;
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", v9, "tls_process_server_hello");
                v3 = 159;
                v4 = 50;
                goto L_b113;
            }
            if ((uint32_t)memcmp(&g_141f5a2b0, v7, 32) /* likely */ == 0) {
                if (a1->f0x8e0_32 != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1399, "tls_process_server_hello");
                    v4 = 10;
                    v3 = 244;
                    goto L_b113;
                }
                a1->f0x8e0_32 = 1;
                v10 = a2->f0x8_64;
                if (v10 < 32) {
                    sub_1411f1920();
                    v11 = 1405;
                    goto L_b111;
                }
                a2->f0x0_64 = a2->f0x0_64 + 32;
                a2->f0x8_64 = v10 - 32;
                v12 = 1;
                goto L_b12;
            }
        }
        if (v6 < 32) {
            sub_1411f1920();
            v11 = 1410;
            goto L_b111;
        }
        *(uint128_u *)((void *)a1 + 320) = *(uint128_u *)v7;
        *(uint128_u *)((void *)a1 + 336) = *(uint128_u *)(v5 + 18);
        a2->f0x0_64 = a2->f0x0_64 + 32;
        a2->f0x8_64 = a2->f0x8_64 - 32;
        v12 = 0;
    L_b12:
        v13 = *(uint128_u *)a2;
        *(uint128_u *)local_60 = v13;
        v14 = v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v14 != 0) {
            v15 = *(ptr_u *)local_60;
            v16 = *(uint8_t *)v15;
            v17 = v15 + 1;
            v18 = v14 - 1;
            local_68 = (uint64_t)v17;
            *(ptr_u *)local_60 = v17;
            *(uint64_u *)&local_60[8] = v18;
            if (v18 >= v16) {
                *(ptr_u *)local_60 = v17 + v16;
                *(uint64_u *)&local_60[8] = v18 - v16;
                *(uint128_u *)a2 = *(uint128_u *)local_60;
                if (v16 > 32) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1423, "tls_process_server_hello");
                    v4 = 47;
                    v3 = 300;
                    goto L_b113;
                }
                v19 = a2->f0x8_64;
                if (v19 < 2) {
                    sub_1411f1920();
                    v20 = 1428;
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v20, "tls_process_server_hello");
                    v3 = 159;
                    v4 = 50;
                    goto L_b113;
                }
                v21 = (void *)a2->f0x0_64;
                shadow_2 = (uint64_t)v21;
                v22 = v21 + 2;
                a2->f0x0_64 = (uint64_t)v22;
                a2->f0x8_64 = v19 - 2;
                if (v19 == 2) {
                    sub_1411f1920();
                    v23 = 1433;
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v23, "tls_process_server_hello");
                    v3 = 159;
                    v4 = 50;
                    goto L_b113;
                }
                v24 = *(uint8_t *)v22;
                a2->f0x0_64 = (uint64_t)v21 + 3;
                v25 = v19 - 3;
                shadow_1 = v24;
                a2->f0x8_64 = v25;
                if (v19 != 3 || v12 != 0) {
                    if ((uint32_t)sub_1411c7e30(a2, &local_50) == 0 || a2->f0x8_64 != 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1442, "tls_process_server_hello");
                        v3 = 271;
                        v4 = 50;
                        goto L_b113;
                    }
                    if (v12 != 0) goto L_b25;
                } else {
                    local_50 = v25;
                    local_48 = v25;
                }
                if ((uint32_t)tls_collect_extensions(a1, &local_50, 768, &shadow_3, 0, 1) == 0) {
                    sub_1411e1720();
                    return 0;
                }
                if ((uint32_t)ssl_choose_client_version(a1, v8, shadow_3) == 0) {
                    sub_1411e1720();
                    return 0;
                }
            L_b25:
                v26 = (struct s_1411cd9f0_32 *)a1->f0x8_64;
                v27 = (*(uint32_u *)(v26->f0xc0_64 + 96) & 8) != 0;
                if (!v27) {
                    v28 = v26->f0x0_32;
                    if (v28 >= 772 && v28 != 65536) goto L_1411cdc5a;
                }
                if (v12 == 0) {
                    v29 = shadow_1;
                    goto L_b46;
                }
            L_1411cdc5a:
                v30 = shadow_1;
                if (v30 != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1464, "tls_process_server_hello");
                    v4 = 47;
                    v3 = 341;
                    goto L_b113;
                }
                if (v16 == a1->f0x958_64) {
                    if ((uint32_t)memcmp(local_68, (void *)a1 + 2360, v16) /* likely */ == 0) {
                        if (v12 == 0) {
                            v29 = v30;
                            goto L_b46;
                        }
                        if ((uint32_t)set_client_ciphersuite(a1, shadow_2) == 0) {
                            sub_1411e1720();
                            return 0;
                        }
                        v31 = (struct s_1411f54b0_0 *)a1->f0x870_64;
                        shadow_2 = 0;
                        sub_1411f5350(v31);
                        a1->f0x870_64 = 0;
                        if ((uint32_t)tls_collect_extensions(a1, &local_50, 2048, &shadow_2, 0, 1) == 0) {
                            sub_1411e1720();
                            v32 = 0;
                            return v32;
                        }
                        if ((uint32_t)sub_1411c5620(a1, 2048, shadow_2, 0, 0, 1) == 0) {
                            sub_1411e1720();
                            v32 = 0;
                            return v32;
                        }
                        sub_1411e1720();
                        shadow_2 = 0;
                        if (a1->f0xb38_64 != 0 || a1->f0x2e8_64 == 0) {
                            if ((uint32_t)sub_1411b0590(a1, 0, 0, 0, 0) != 0) {
                                if ((uint32_t)ssl3_finish_mac(a1, *(uint64_u *)(a1->f0x88_64 + 8), a1->f0x98_64 + 4) != 0) {
                                    v32 = 1;
                                    return v32;
                                }
                            }
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1739, "tls_process_as_hello_retry_request");
                            sub_1411a0480(a1, 47, 214, 0);
                        }
                        sub_1411e1720();
                        v32 = 0;
                        return v32;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1471, "tls_process_server_hello");
                v4 = 47;
                v3 = 999;
                goto L_b113;
            L_b46:
                if (v27) {
                    v33 = 256;
                } else {
                    v34 = v26->f0x0_32;
                    if (v34 < 772) {
                        v33 = 256;
                    } else if (v34 != 65536) {
                        v33 = 512;
                    } else {
                        v33 = 256;
                    }
                }
                if ((uint32_t)sub_1411c5fa0(a1, v33, shadow_3) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1492, "tls_process_server_hello");
                    v4 = 47;
                    v3 = 110;
                    goto L_b113;
                }
                v35 = (struct s_1411cd9f0_32 *)a1->f0x8_64;
                a1->f0x4d0_32 = 0;
                if ((*(uint8_t *)(v35->f0xc0_64 + 96) & 8) == 0) {
                    v36 = v35->f0x0_32;
                    if (v36 >= 772 && v36 != 65536) {
                        if ((uint32_t)sub_1411a7980((void *)a1 + 3144) != 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1505, "tls_process_server_hello");
                            v4 = 10;
                            v3 = 182;
                            goto L_b113;
                        }
                        if ((uint32_t)sub_1411c57b0(a1, 25, 512, shadow_3, 0, 0) == 0) {
                            sub_1411e1720();
                            return 0;
                        }
                        v37 = shadow_2;
                        v38 = local_68;
                        goto L_b60;
                    }
                }
                if ((int32_t)a1->f0x0_32 < 769) {
                    v37 = shadow_2;
                } else {
                    v39 = a1->f0xaf0_64;
                    if (v39 == 0) {
                        v37 = shadow_2;
                    } else {
                        v40 = (struct s_1411cd9f0_35 *)a1->f0x910_64;
                        if (v40->f0x328_64 != 0) {
                            v41 = a1->f0xaf8_64;
                            *(uint64_u *)local_60 = 0;
                            shadow_1 = 512;
                            if ((uint32_t)((fn_t)v39)(a1, (void *)v40 + 80, &shadow_1, 0, local_60, v41) /* likely */ != 0) {
                                v42 = shadow_1;
                                if (v42 >= 1) {
                                    v37 = shadow_2;
                                    *(uint64_u *)(a1->f0x910_64 + 8) = v42;
                                    v43 = *(uint64_u *)local_60;
                                    if (v43 == 0) {
                                        v43 = sub_1411a51a0(a1, v37, 0);
                                    }
                                    *(uint64_u *)(a1->f0x910_64 + 752) = v43;
                                    goto L_b74;
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1547, "tls_process_server_hello");
                            v4 = 80;
                            v3 = 0xc0103;
                            goto L_b113;
                        }
                        v37 = shadow_2;
                    }
                }
            L_b74:
                if (v16 == 0) {
                    v38 = local_68;
                } else {
                    v44 = (struct s_1411cd9f0_35 *)a1->f0x910_64;
                    v38 = local_68;
                    if (v16 == v44->f0x250_64) {
                        if ((uint32_t)memcmp(v38, (void *)v44 + 600, v16) /* likely */ == 0) {
                            a1->f0x4d0_32 = 1;
                        }
                    }
                }
            L_b60:
                v45 = (struct s_1411cd9f0_35 *)a1->f0x910_64;
                if (a1->f0x4d0_32 != 0) {
                    v46 = a1->f0x8e8_64;
                    if (v46 == v45->f0x278_64) {
                        if ((uint32_t)memcmp((void *)v45 + 640, (void *)a1 + 2288, v46) /* likely */ == 0) goto L_b85;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1564, "tls_process_server_hello");
                    v4 = 47;
                    v3 = 272;
                    goto L_b113;
                }
                if (v45->f0x250_64 != 0) {
                    v47 = a1->f0xb80_64 + 136;
                    *(uint32_u *)v47 = *(uint32_u *)v47 + 1;
                    if ((uint32_t)ssl_get_new_session(a1, 0) == 0) {
                        sub_1411e1720();
                        return 0;
                    }
                }
                *(uint32_u *)a1->f0x910_64 = a1->f0x0_32;
                v48 = (struct s_1411cd9f0_32 *)a1->f0x8_64;
                if ((*(uint8_t *)(v48->f0xc0_64 + 96) & 8) == 0) {
                    v49 = v48->f0x0_32;
                    if (v49 >= 772 && v49 != 65536) goto L_b85;
                }
                *(uint64_u *)(a1->f0x910_64 + 592) = v16;
                if (v16 != 0) {
                    memcpy(a1->f0x910_64 + 600, v38, v16) /* likely */;
                }
            L_b85:
                v50 = a1->f0x0_32;
                if (v50 != *(uint32_u *)a1->f0x910_64) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1602, "tls_process_server_hello");
                    v4 = 70;
                    v3 = 210;
                    goto L_b113;
                }
                a1->f0x3e4_32 = v50;
                a1->f0x3e8_32 = v50;
                if ((uint32_t)set_client_ciphersuite(a1, v37) == 0) {
                    sub_1411e1720();
                    return 0;
                }
                if (a1->f0x4d0_32 != 0 && v29 != *(uint32_u *)(a1->f0x910_64 + 748)) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1634, "tls_process_server_hello");
                    v4 = 47;
                    v3 = 344;
                    goto L_b113;
                }
                if (v29 != 0) {
                    if ((uint32_t)sub_1411b1170(a1) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1640, "tls_process_server_hello");
                        v4 = 47;
                        v3 = 343;
                        goto L_b113;
                    }
                    v51 = sub_1411a2fe0(*(uint64_u *)(a1->f0x9a0_64 + 272), v29);
                    if (v51 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1648, "tls_process_server_hello");
                        v4 = 47;
                        v3 = 257;
                        goto L_b113;
                    }
                } else {
                    v51 = 0;
                }
                v52 = (void *)shadow_3;
                a1->f0x340_64 = v51;
                if ((uint32_t)sub_1411c5620(a1, v33, v52, 0, 0, 1) == 0) {
                    sub_1411e1720();
                    return 0;
                }
                v53 = (struct s_1411cd9f0_32 *)a1->f0x8_64;
                v54 = (struct s_1411cd9f0_33 *)v53->f0xc0_64;
                if ((v54->f0x60_8 & 8) != 0) {
                    sub_1411e1720();
                    return 3;
                }
                v55 = v53->f0x0_32;
                if (v55 >= 772 && v55 != 65536) {
                    if ((uint32_t)((fn_t)v54->f0x10_64)(a1) /* likely */ == 0) {
                        sub_1411e1720();
                        return 0;
                    }
                    if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 32))(a1, 145) /* likely */ == 0) {
                        sub_1411e1720();
                        return 0;
                    }
                }
                sub_1411e1720();
                return 3;
            }
        }
        sub_1411f1920();
        v56 = 1417;
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v56, "tls_process_server_hello");
        v3 = 159;
        v4 = 50;
        goto L_b113;
    L_b111:
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v11, "tls_process_server_hello");
        v3 = 159;
        v4 = 50;
    }
L_b113:
    sub_1411a0480(a1, v4, v3, 0);
    sub_1411e1720();
    return 0;
}
