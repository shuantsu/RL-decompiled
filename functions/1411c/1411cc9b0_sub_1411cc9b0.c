/* sub_1411cc9b0 @ 0x1411cc9b0
 * source (likely, from 16 reporter calls): ssl\statem\statem_clnt.c:1958-2321, D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:450-453
 * contains code of (likely; no name: none is this function's alone): tls_process_ske_psk_preamble (ssl\statem\statem_clnt.c:1958), tls_process_key_exchange (ssl\statem\statem_clnt.c:2217-2321)
 * 1541 bytes, 69 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cc9c8 __chkstk
 *   0x1411cc9fc sub_1411fa4c0
 *   0x1411cca82 sub_1411f1920
 *   0x1411cca9a sub_1411f1a40
 *   0x1411ccacd sub_1411e1720
 *   0x1411ccaf2 sub_1411e1720
 *   0x1411ccb0b sub_1411edc60
 *   0x1411ccb1c sub_1411f1920
 *   0x1411ccb34 sub_1411f1a40
 *   0x1411ccb49 sub_1411f1920
 *   0x1411ccb61 sub_1411f1a40
 *   0x1411ccb8e tls_process_ske_srp
 *   0x1411ccba7 tls_process_ske_dhe
 *   0x1411ccbc2 tls_process_ske_ecdhe
 *   0x1411ccc65 tls12_check_peer_sigalg
 *   0x1411ccc84 sub_1411adfa0
 *   0x1411ccc8d sub_1411f1920
 *   0x1411ccca5 sub_1411f1a40
 *   0x1411cccba sub_1411f1920
 *   0x1411cccd2 sub_1411f1a40
 *   0x1411ccce8 sub_1411ae690
 *   0x1411cccf1 sub_1411f1920
 *   0x1411ccd0e sub_1411b5bd0
 *   0x1411ccd25 sub_1411f8690
 *   0x1411ccd32 sub_1411f1920
 *   0x1411ccd4a sub_1411f1a40
 *   0x1411ccd6c sub_1411f3af0
 *   0x1411ccd9f sub_14121c500
 *   0x1411ccda8 sub_1411f1920
 *   0x1411ccdc0 sub_1411f1a40
 *   0x1411ccdf3 sub_14121d450
 *   0x1411cce05 sub_14121d5b0
 *   0x1411cce0e sub_1411f1920
 *   0x1411cce27 sub_1411b04b0
 *   0x1411cce49 sub_14121c110
 *   0x1411cce61 sub_1411e1720
 *   0x1411cce6a sub_1411f1920
 *   0x1411cce82 sub_1411f1a40
 *   0x1411cce98 sub_1411f85e0
 *   0x1411cceba sub_1411f1920
 *   0x1411cced0 sub_1411f1920
 *   0x1411ccee8 sub_1411f1a40
 *   0x1411ccefc sub_1411f1920
 *   0x1411ccf14 sub_1411f1a40
 *   0x1411ccf3b ssl3_check_cert_and_algorithm
 *   0x1411ccf44 sub_1411f1920
 *   0x1411ccf5c sub_1411f1a40
 *   0x1411ccf73 sub_1411f1920
 *   0x1411ccf8b sub_1411f1a40
 *   0x1411ccfa1 sub_1411a0480
 *   0x1411ccfa9 sub_1411f85e0
 * structure: 33 ifs, 0 switches, 0 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61ee0 "tls_process_ske_psk_preamble"
 *   0x141f61f48 "tls_process_key_exchange"
 * interface:
 *   signature: i32@rax sub_1411cc9b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cc9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411cc9b0_34 * */
    uint8_t _pad_0x10[720];
    uint64_t f0x2e0_64; /* struct s_1411cc9b0_32 * */
    uint8_t _pad_0x2e8[200];
    uint64_t f0x3b0_64; /* struct s_1411cc9b0_36 * */
    uint8_t _pad_0x3b8[248];
    uint64_t f0x4b0_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x4b8[1112];
    uint64_t f0x910_64; /* struct s_1411cc9b0_33 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411cc9b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc9b0_0) == 2472, "");

struct s_1411cc9b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc9b0_1) == 16, "");

struct s_1411cc9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc9b0_32) == 33, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cc9b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc9b0_33) == 680, "");

struct s_1411fab20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cc9b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411cc9b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc9b0_34) == 200, "");

struct s_1411cc9b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc9b0_35) == 97, "");

struct s_1411cc9b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc9b0_36) == 24, "");

struct s_1411cc9b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc9b0_37) == 1072, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d450_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d5b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411cc9b0 sub_1411cc9b0 (1541 bytes)
// likely: the result (heuristic)
int32_t sub_1411cc9b0(struct s_1411cc9b0_0 *a1, struct s_1411cc9b0_1 *a2)
{
    struct s_1411cc9b0_32 *v1;
    uint128_t v2, v6;
    struct s_1411fa4c0_0 *v3;
    uint32_t v4, v5;
    uint64_t v7, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v26, v28, v29, v31, v32,
        v37, v38, v39, v41, v42, v44, v46, v47, v48, v50, v51, v52, v53, v54, v55;
    void *v8, *v10, *v18, *v22, *v33, *v34, *v40;
    struct s_1411f8b00_0 *v14;
    struct s_1411fab20_0 *v27;
    bool v30;
    uint8_t v35, v36;
    struct s_1411f3af0_0 *v43;
    struct s_1411cc9b0_37 *v45;
    struct s_1411cc9b0_36 *v49;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_1411cc9b0_32 *)a1->f0x2e0_64;
    v2 = *(uint128_u *)a2;
    shadow_1 = 0;
    v3 = (struct s_1411fa4c0_0 *)a1->f0x4b0_64;
    v4 = v1->f0x1c_32;
    shadow_0 = 0;
    *(uint128_u *)local_48 = v2;
    sub_1411fa4c0(v3);
    a1->f0x4b0_64 = 0;
    v5 = v4 & 0x1c8;
    if (v5 != 0) {
        v6 = *(uint128_u *)a2;
        *(uint128_u *)local_58 = v6;
        v7 = v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v7 >= 2) {
            v8 = *(ptr_u *)local_58;
            v9 = v7 - 2;
            *(uint64_u *)&local_58[8] = v9;
            v10 = v8 + 2;
            v11 = ((uint64_t)*(uint8_t *)v8 << 8) | *(uint8_t *)(v8 + 1);
            shadow_2 = (uint64_t)v10;
            *(ptr_u *)local_58 = v10;
            if (v9 >= v11) {
                *(ptr_u *)local_58 = v10 + v11;
                *(uint64_u *)&local_58[8] = v9 - v11;
                *(uint128_u *)a2 = *(uint128_u *)local_58;
                if (v11 >= 257) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1958, "tls_process_ske_psk_preamble");
                    v12 = 40;
                    v13 = 146;
                    v14 = NULL;
                    goto L_b67;
                }
                v15 = a1->f0x910_64 + 672;
                if (v11 == 0) {
                    sub_1411e1720();
                    *(uint64_u *)(a1->f0x910_64 + 672) = v11;
                    goto L_b13;
                }
                sub_1411e1720();
                v16 = sub_1411edc60(shadow_2, v11, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 453) /* likely */;
                *(uint64_u *)v15 = v16;
                if (v16 != 0) {
                    v11 = 0;
                    goto L_b13;
                }
                sub_1411f1920();
                v17 = 1967;
                v18 = (void *)"tls_process_ske_psk_preamble";
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", v17, v18);
                v19 = 80;
                v20 = 0xc0103;
                v14 = NULL;
                sub_1411a0480(a1, v19, v20, 0);
                sub_1411f85e0(v14);
                return 0;
            }
        }
        sub_1411f1920();
        v21 = 1947;
        v22 = (void *)"tls_process_ske_psk_preamble";
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v21, v22);
        v23 = 159;
        goto L_b66;
    }
    v11 = 0;
L_b13:
    if (((uint8_t)v4 & 0x48) == 0) {
        if (((uint8_t)v4 & 0x20) == 0) {
            if ((v4 & 0x102) == 0) {
                if (((uint8_t)v4 & 0x84) == 0) {
                    if (v4 == 0) goto L_b60;
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2217, "tls_process_key_exchange");
                    v24 = 10;
                    v25 = 244;
                    v14 = NULL;
                    sub_1411a0480(a1, v24, v25, 0);
                    sub_1411f85e0(v14);
                    return 0;
                }
                v26 = tls_process_ske_ecdhe(a1, a2, &shadow_0);
            } else {
                v26 = tls_process_ske_dhe(a1, a2, &shadow_0);
            }
        } else {
            v26 = tls_process_ske_srp(a1, a2, &shadow_0);
        }
        if ((uint32_t)v26 == 0) {
            v14 = NULL;
            sub_1411f85e0(v14);
            return 0;
        }
        v27 = (struct s_1411fab20_0 *)shadow_0;
        if (v27 != NULL) {
            v28 = a2->f0x8_64;
            v29 = *(uint64_u *)&local_48[8] - v28;
            shadow_0 = v11;
            if (*(uint64_u *)&local_48[8] >= v29) {
                v30 = v29 > 0x7fffffffffffffff;
                if (v30) {
                    v29 = shadow_0;
                    v31 = shadow_0;
                } else {
                    v31 = *(uint64_u *)local_48;
                }
                if (!v30) {
                    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 2) == 0) {
                        if ((uint32_t)sub_1411ae690(a1, v27) == 0) {
                            sub_1411f1920();
                            v32 = 2252;
                            v33 = (void *)"tls_process_key_exchange";
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", v32, v33);
                            v12 = 80;
                            v13 = 0xc0103;
                            v14 = NULL;
                            goto L_b67;
                        }
                    } else {
                        if (v28 < 2) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2244, "tls_process_key_exchange");
                            v13 = 160;
                            v12 = 50;
                            v14 = NULL;
                            goto L_b67;
                        }
                        v34 = (void *)a2->f0x0_64;
                        v35 = *(uint8_t *)v34;
                        v36 = *(uint8_t *)(v34 + 1);
                        a2->f0x0_64 = (uint64_t)v34 + 2;
                        a2->f0x8_64 = v28 - 2;
                        if ((int32_t)tls12_check_peer_sigalg(a1, ((uint16_t)v35 << 8) | v36, v27) < 1) {
                            v14 = NULL;
                            sub_1411f85e0(v14);
                            return 0;
                        }
                    }
                    if ((uint32_t)sub_1411adfa0(a1->f0x9a0_64, a1->f0x3b0_64, &shadow_0) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2258, "tls_process_key_exchange");
                        v37 = 80;
                        v38 = 297;
                        v14 = NULL;
                        sub_1411a0480(a1, v37, v38, 0);
                        sub_1411f85e0(v14);
                        return 0;
                    }
                    if ((uint32_t)sub_1411b5bd0(a2, local_48) == 0 || a2->f0x8_64 != 0) {
                        sub_1411f1920();
                        v39 = 2267;
                        v40 = (void *)"tls_process_key_exchange";
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v39, v40);
                        v23 = 159;
                        goto L_b66;
                    }
                    v14 = (struct s_1411f8b00_0 *)sub_1411f8690();
                    if (v14 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2273, "tls_process_key_exchange");
                        v41 = (uint32_t)((uint64_t)v14 + 80);
                        v42 = 0xc0100;
                        sub_1411a0480(a1, v41, v42, 0);
                        sub_1411f85e0(v14);
                        return 0;
                    }
                    v43 = (struct s_1411f3af0_0 *)shadow_0;
                    if (v43 != NULL) {
                        v44 = sub_1411f3af0(v43);
                    } else {
                        v44 = 0;
                    }
                    v45 = (struct s_1411cc9b0_37 *)a1->f0x9a0_64;
                    if ((int32_t)sub_14121c500(v14, &shadow_1, v44, v45->f0x0_64, v45->f0x428_64, v27, 0) <= 0) {
                        sub_1411f1920();
                        v46 = 2281;
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v46, "tls_process_key_exchange");
                        v47 = 80;
                        v48 = 0x80006;
                        sub_1411a0480(a1, v47, v48, 0);
                        sub_1411f85e0(v14);
                        return 0;
                    }
                    v49 = (struct s_1411cc9b0_36 *)a1->f0x3b0_64;
                    if (v49 != NULL && v49->f0x14_32 == 912) {
                        if ((int32_t)sub_14121d450(shadow_1, 6) >= 1) {
                            if ((int32_t)sub_14121d5b0(shadow_1, 0xffffffff) > 0) goto L_b50;
                        }
                        sub_1411f1920();
                        v50 = 2288;
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v50, "tls_process_key_exchange");
                        v12 = 80;
                        v13 = 0x80006;
                        goto L_b67;
                    }
                L_b50:
                    v51 = sub_1411b04b0(a1, &shadow_2, v31, v29);
                    if (v51 == 0) {
                        sub_1411f85e0(v14);
                        return 0;
                    }
                    v52 = sub_14121c110(v14, *(uint64_u *)local_48, *(uint64_u *)&local_48[8], shadow_2, v51);
                    sub_1411e1720();
                    if ((int32_t)v52 > 0) {
                        sub_1411f85e0(v14);
                        return 3;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2303, "tls_process_key_exchange");
                    v53 = 51;
                    v54 = 123;
                    sub_1411a0480(a1, v53, v54, 0);
                    sub_1411f85e0(v14);
                    return 0;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2236, "tls_process_key_exchange");
            v13 = 0xc0103;
            v12 = 50;
            v14 = NULL;
            goto L_b67;
        }
    }
L_b60:
    if ((*(uint8_t *)(a1->f0x2e0_64 + 32) & 0x44) != 0 || v5 != 0) {
        if (a2->f0x8_64 == 0) {
            return 3;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2321, "tls_process_key_exchange");
        v13 = 153;
        v12 = 50;
        v14 = NULL;
    } else {
        if ((uint32_t)ssl3_check_cert_and_algorithm(a1) == 0) {
            v14 = NULL;
            sub_1411f85e0(v14);
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2314, "tls_process_key_exchange");
        v13 = 390;
        v12 = 50;
        v14 = NULL;
    }
L_b67:
    sub_1411a0480(a1, v12, v13, 0);
    sub_1411f85e0(v14);
    return 0;
L_b66:
    v55 = 50;
    v14 = NULL;
    sub_1411a0480(a1, v55, v23, 0);
    sub_1411f85e0(v14);
    return 0;
}
