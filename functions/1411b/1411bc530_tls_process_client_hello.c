/* tls_process_client_hello @ 0x1411bc530
 * name: tls_process_client_hello (string, likely)
 * source (likely, from 12 reporter calls): ssl\statem\statem_srvr.c:1385-1582
 * name from strings (likely, unique): "tls_process_client_hello" in ssl\statem\statem_srvr.c:1385-1470
 * 1646 bytes, 75 blocks, 376 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bc549 __chkstk
 *   0x1411bc5a4 sub_1411f1920
 *   0x1411bc5bc sub_1411f1a40
 *   0x1411bc5d1 sub_1411a0480
 *   0x1411bc622 sub_1411e1a00
 *   0x1411bc62f sub_1411f1920
 *   0x1411bc647 sub_1411f1a40
 *   0x1411bc65b sub_1411a0480
 *   0x1411bc671 sub_1411c39f0
 *   0x1411bc687 sub_1411a7970
 *   0x1411bc6bb sub_1411f1920
 *   0x1411bc6d3 sub_1411f1a40
 *   0x1411bc70a sub_1411f1920
 *   0x1411bc722 sub_1411f1a40
 *   0x1411bc7e8 sub_1411f1920
 *   0x1411bc800 sub_1411f1a40
 *   0x1411bc82c sub_1411b5c50
 *   0x1411bc846 sub_1411b5af0
 *   0x1411bc8a7 memcpy (import)
 *   0x1411bc8cc sub_1411f1920
 *   0x1411bc8db sub_1411f1920
 *   0x1411bc8f3 sub_1411f1a40
 *   0x1411bc903 sub_1411f1920
 *   0x1411bc91c sub_1411b5af0
 *   0x1411bc92d sub_1411b5b50
 *   0x1411bc945 sub_1411f1920
 *   0x1411bc95e memcpy (import)
 *   0x1411bc980 sub_1411b5b50
 *   0x1411bc989 sub_1411f1920
 *   0x1411bc9a1 sub_1411f1a40
 *   0x1411bc9c3 sub_1411f1920
 *   0x1411bc9df memcpy (import)
 *   0x1411bc9e7 sub_14119c750
 *   0x1411bca09 sub_1411e1720
 *   0x1411bca22 sub_1411b5bd0
 *   0x1411bca2b sub_1411f1920
 *   0x1411bca42 sub_1411b5b50
 *   0x1411bca4b sub_1411f1920
 *   0x1411bca76 sub_1411b5bd0
 *   0x1411bcaa2 sub_1411f1920
 *   0x1411bcac4 memcpy (import)
 *   0x1411bcafb tls_collect_extensions
 *   0x1411bcb12 sub_1411f1920
 *   0x1411bcb21 sub_1411f1920
 *   0x1411bcb39 sub_1411f1a40
 *   0x1411bcb4f sub_1411a0480
 *   0x1411bcb68 sub_1411e1720
 *   0x1411bcb7d sub_1411e1720
 * structure: 33 ifs, 0 switches, 0 loops, 17 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ad80 "tls_process_client_hello"
 * globals:
 *   0x141f5abc2 g_141f5abc2 addr
 * interface:
 *   signature: i32@rax tls_process_client_hello(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bc530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bc530_1) == 16, "");

struct s_1411bc530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411bc530_32 * */
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[512];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[432];
    uint32_t f0x480_32;
    uint8_t _pad_0x484[1116];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[252];
    uint64_t f0x9e0_64;
    uint8_t _pad_0x9e8[360];
    uint64_t f0xb50_64; /* struct s_1411bc530_34 * */
    uint8_t _pad_0xb58[64];
    uint32_t f0xb98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bc530_0) == 2972, "");

struct s_1411bc530_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411bc530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bc530_32) == 200, "");

struct s_1411bc530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bc530_33) == 97, "");

struct s_1411bc530_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[272];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[256];
    uint64_t f0x270_64;
    uint64_t f0x278_64;
    uint8_t _pad_0x280[8];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bc530_34) == 656, "");

struct s_1411b5bd0_1; /* likely: accessed elsewhere (types.h) */

// 0x1411bc530 tls_process_client_hello (1646 bytes)
// likely: the result (heuristic)
int32_t tls_process_client_hello(struct s_1411bc530_0 *a1, struct s_1411bc530_1 *a2)
{
    struct s_1411bc530_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v14, v24, v25, v30;
    struct s_1411bc530_34 *v4;
    uint64_t v6, v7, v8, v11, v12, v13, v16, v17, v18, v19, v20, v22, v26, v27, v28, v29, v31, v32, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    void *v9, *v15, *v21, *v23;
    uint8_t v10;
    struct s_1411b5bd0_1 *v33;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    __chkstk();
    if (a1->f0xb98_32 == 0 && a1->f0x240_64 != 0 && a1->f0x2c8_64 != 0) {
        v1 = (struct s_1411bc530_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) == 0) {
            v2 = v1->f0x0_32;
            if (v2 >= 772 && v2 != 65536) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1385, "tls_process_client_hello");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                sub_1411e1720();
                return 0;
            }
        }
        v3 = a1->f0x9e0_64;
        if ((v3 >> 30) & 1 || !((v3 >> 8) & 1) || (a1->f0x480_32 == 0 && !((v3 >> 18) & 1))) {
            sub_1411c39f0(a1, 1, 100);
            return 1;
        }
        a1->f0xb98_32 = 1;
        a1->f0x3c_32 = 1;
    }
    v4 = (struct s_1411bc530_34 *)sub_1411e1a00(656);
    if (v4 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1401, "tls_process_client_hello");
        sub_1411a0480(a1, (uint32_t)(uint64_t)&v4->f0x50_64, 0xc0103, 0);
        sub_1411e1720();
        return 0;
    }
    v5 = (uint32_t)sub_1411a7970((void *)a1 + 3144);
    v4->f0x0_32 = v5;
    local_48 = 0;
    local_40 = 0;
    if (v5 != 0) {
        if ((a1->f0x240_64 != 0 && a1->f0x2c8_64 != 0) || a1->f0x8e0_32 != 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1416, "tls_process_client_hello");
            v6 = 10;
            v7 = 244;
            goto L_b71;
        }
        v8 = a2->f0x8_64;
        if (v8 != 0) {
            v9 = (void *)a2->f0x0_64;
            v10 = *(uint8_t *)v9;
            a2->f0x0_64 = (uint64_t)v9 + 1;
            a2->f0x8_64 = v8 - 1;
            if (v10 == 1) goto L_b24;
        }
        sub_1411f1920();
        v11 = 1442;
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", v11, "tls_process_client_hello");
        v12 = 80;
        v13 = 0xc0103;
        sub_1411a0480(a1, v12, v13, 0);
        goto L_b72;
    }
L_b24:
    if (a2->f0x8_64 < 2) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1448, "tls_process_client_hello");
        v7 = 160;
        v6 = 50;
        goto L_b71;
    }
    v14 = (uint32_t)*(uint8_t *)a2->f0x0_64 << 8;
    v4->f0x4_32 = v14;
    v4->f0x4_32 = *(uint8_t *)(a2->f0x0_64 + 1) | v14;
    a2->f0x0_64 = a2->f0x0_64 + 2;
    a2->f0x8_64 = a2->f0x8_64 - 2;
    v15 = (void *)a2->f0x0_64;
    v16 = a2->f0x8_64;
    if (v4->f0x0_32 != 0) {
        if (v16 < 2) {
            sub_1411f1920();
            v17 = 1465;
        } else {
            v18 = *(uint8_t *)v15;
            v19 = v16 - 2;
            v20 = *(uint8_t *)(v15 + 1);
            v21 = v15 + 2;
            a2->f0x0_64 = (uint64_t)v21;
            a2->f0x8_64 = v19;
            if (v19 < 2) {
                sub_1411f1920();
                v17 = 1465;
            } else {
                v22 = v16 - 4;
                v23 = v15 + 4;
                v24 = ((uint32_t)*(uint8_t *)v21 << 8) | *(uint8_t *)(v15 + 3);
                a2->f0x0_64 = (uint64_t)v23;
                a2->f0x8_64 = v22;
                if (v22 >= 2) {
                    v25 = *(uint8_t *)(v15 + 5) | ((uint32_t)*(uint8_t *)v23 << 8);
                    a2->f0x0_64 = (uint64_t)v15 + 6;
                    a2->f0x8_64 = v16 - 6;
                    if (v24 >= 33) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1470, "tls_process_client_hello");
                        v26 = 47;
                        v27 = 159;
                        sub_1411a0480(a1, v26, v27, 0);
                        goto L_b72;
                    }
                    if ((uint32_t)sub_1411b5c50(a2, (void *)v4 + 344, (v18 << 8) | v20) != 0) {
                        if ((uint32_t)sub_1411b5af0(a2, (void *)v4 + 48, v24) != 0) {
                            v28 = a2->f0x8_64;
                            if (v28 >= v25) {
                                v29 = a2->f0x0_64;
                                a2->f0x8_64 = v28 - v25;
                                a2->f0x0_64 = v29 + v25;
                                if (v28 == v25) {
                                    v4->f0x28_64 = v24;
                                    v30 = v25 > 32 ? 32 : v25;
                                    v4->f0x8_64 = 0;
                                    v4->f0x10_64 = 0;
                                    v4->f0x18_64 = 0;
                                    v4->f0x20_64 = 0;
                                    if (v25 >= v30) {
                                        memcpy((void *)v4 - v30 + 40, v29, v30, v25) /* likely */;
                                        v4->f0x270_64 = 0;
                                        v4->f0x278_64 = 0;
                                        v31 = 1;
                                        v32 = (uint64_t)&g_141f5abc2;
                                        v33 = (void *)v4 + 624;
                                        goto L_b66;
                                    }
                                    sub_1411f1920();
                                    v34 = 1498;
                                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v34, "tls_process_client_hello");
                                    v6 = 80;
                                    v7 = 0xc0103;
                                    goto L_b71;
                                }
                            }
                        }
                    }
                    sub_1411f1920();
                    v35 = 1480;
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v35, "tls_process_client_hello");
                    v36 = 213;
                    goto L_b70;
                }
                sub_1411f1920();
                v17 = 1465;
            }
        }
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", v17, "tls_process_client_hello");
        v36 = 213;
        goto L_b70;
    }
    if ((uint32_t)sub_1411b5af0(a2, (void *)v4 + 8, 32) == 0) {
        sub_1411f1920();
        v37 = 1510;
    } else if ((uint32_t)sub_1411b5b50(a2, &local_38) == 0) {
        sub_1411f1920();
        v37 = 1510;
    } else {
        v38 = local_30;
        if (v38 < 33) {
            v39 = local_38;
            v4->f0x28_64 = v38;
            memcpy((void *)v4 + 48, v39, v38) /* likely */;
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                if ((uint32_t)sub_1411b5b50(a2, &local_48) == 0) {
                    sub_1411f1920();
                    v40 = 1516;
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v40, "tls_process_client_hello");
                    v36 = 159;
                    goto L_b70;
                }
                v41 = local_40;
                if (v41 >= 256) {
                    v4->f0x50_64 = 0;
                    sub_1411f1920();
                    v42 = 1522;
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v42, "tls_process_client_hello");
                    v6 = 80;
                    v7 = 0xc0103;
                    goto L_b71;
                }
                v43 = local_48;
                v4->f0x50_64 = v41;
                memcpy((void *)v4 + 88, v43, v41) /* likely */;
                if ((sub_14119c750(a1) >> 13) & 1 && v4->f0x50_64 == 0) {
                    sub_1411e1720();
                    return 1;
                }
            }
            if ((uint32_t)sub_1411b5bd0(a2, (void *)v4 + 344) == 0) {
                sub_1411f1920();
                v44 = 1539;
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v44, "tls_process_client_hello");
                v36 = 159;
                goto L_b70;
            }
            if ((uint32_t)sub_1411b5b50(a2, &local_38) == 0) {
                sub_1411f1920();
                v45 = 1544;
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v45, "tls_process_client_hello");
                v36 = 159;
                goto L_b70;
            }
            if (a2->f0x8_64 != 0) {
                if ((uint32_t)sub_1411b5bd0(a2, (void *)v4 + 624) == 0 || a2->f0x8_64 != 0) {
                    sub_1411f1920();
                    v46 = 1554;
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v46, "tls_process_client_hello");
                    v36 = 159;
                    goto L_b70;
                }
            } else {
                v4->f0x270_64 = 0;
                v4->f0x278_64 = 0;
            }
            v31 = local_30;
            if (v31 < 256) {
                v32 = local_38;
                v33 = (void *)v4 + 624;
                goto L_b66;
            }
            v4->f0x168_64 = 0;
            sub_1411f1920();
            v47 = 1563;
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", v47, "tls_process_client_hello");
            v6 = 80;
            v7 = 0xc0103;
            goto L_b71;
        }
        v4->f0x28_64 = 0;
        sub_1411f1920();
        v37 = 1510;
    }
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v37, "tls_process_client_hello");
    v7 = 159;
    v6 = 50;
    goto L_b71;
L_b66:
    v4->f0x168_64 = v31;
    memcpy((void *)v4 + 368, v32, v31) /* likely */;
    local_28 = *(uint128_u *)v33;
    if ((uint32_t)tls_collect_extensions(a1, &local_28, 128, (void *)v4 + 648, (void *)v4 + 640, 1) != 0) {
        a1->f0xb50_64 = (uint64_t)v4;
        return 2;
    L_b70:
        v48 = 50;
        sub_1411a0480(a1, v48, v36, 0);
    }
L_b72:
    sub_1411e1720();
    sub_1411e1720();
    return 0;
L_b71:
    sub_1411a0480(a1, v6, v7, 0);
    sub_1411e1720();
    sub_1411e1720();
    return 0;
}
