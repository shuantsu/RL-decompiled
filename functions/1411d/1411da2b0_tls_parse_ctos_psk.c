/* tls_parse_ctos_psk @ 0x1411da2b0
 * name: tls_parse_ctos_psk (string, likely)
 * source (likely, from 8 reporter calls): ssl\statem\extensions_srvr.c:1015-1060, D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:450-453
 * name from strings (likely, unique): "tls_parse_ctos_psk" in ssl\statem\extensions_srvr.c:1015-1060
 * 2180 bytes, 85 blocks, 481 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411da2cd __chkstk
 *   0x1411da457 (indirect)
 *   0x1411da496 sub_1411e1720
 *   0x1411da4ae sub_1411edc60
 *   0x1411da4cf (indirect)
 *   0x1411da4e7 sub_1411e1720
 *   0x1411da50f sub_1411a2c00
 *   0x1411da520 sub_1411a1890
 *   0x1411da53d sub_14119b650
 *   0x1411da552 sub_1411a1a20
 *   0x1411da569 sub_1411a1a30
 *   0x1411da57c sub_14000b700
 *   0x1411da5d9 sub_1411af6a0
 *   0x1411da627 sub_1411a1b00
 *   0x1411da662 sub_1411a14b0
 *   0x1411da674 sub_1411a14d0
 *   0x1411da6b3 sub_1411f3b90
 *   0x1411da7a6 _time64 (import)
 *   0x1411da82d sub_1411a2850
 *   0x1411da843 sub_1411a14d0
 *   0x1411da862 memcpy (import)
 *   0x1411da8b1 sub_1411a5750
 *   0x1411da8ce sub_1411a5750
 *   0x1411da8d6 sub_1411f3af0
 *   0x1411da8e1 sub_1411f3bf0
 *   0x1411da8f3 sub_1411a14d0
 *   0x1411da916 sub_1411f1920
 *   0x1411da92e sub_1411f1a40
 *   0x1411da944 sub_14000b700
 *   0x1411da949 sub_1411f1920
 *   0x1411da961 sub_1411f1a40
 *   0x1411da97d sub_14000b700
 *   0x1411da982 sub_1411f1920
 *   0x1411da99a sub_1411f1a40
 *   0x1411da9b0 sub_1411a0480
 *   0x1411da9bc sub_1411f1920
 *   0x1411da9c8 sub_1411f1920
 *   0x1411da9d4 sub_1411f1920
 *   0x1411da9e0 sub_1411f1920
 *   0x1411da9f4 sub_1411f1920
 *   0x1411daa38 tls_psk_do_binder
 *   0x1411daa54 sub_1411a14d0
 *   0x1411daa74 __security_check_cookie
 *   0x1411daa94 sub_1411f1920
 *   0x1411daaa0 sub_1411f1920
 *   0x1411daab8 sub_1411f1a40
 *   0x1411daacc sub_1411a0480
 *   0x1411daad6 sub_1411a14d0
 *   0x1411daadf sub_1411f1920
 *   0x1411daaee sub_1411f1920
 *   0x1411daafa sub_1411f1920
 *   0x1411dab12 sub_1411f1a40
 *   0x1411dab28 sub_1411a0480
 * structure: 44 ifs, 0 switches, 2 loops, 9 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63f68 "tls_parse_ctos_psk"
 * interface:
 *   signature: i32@rax tls_parse_ctos_psk(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411da2b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint64_t f0x88_64; /* struct s_1411da2b0_32 * */
            uint8_t _pad_0x90[592];
            uint64_t f0x2e0_64; /* struct s_1411da2b0_36 * */
            uint8_t _pad_0x2e8[1536];
            uint64_t f0x8e8_64;
            uint8_t _pad_0x8f0[32];
            uint64_t f0x910_64; /* struct s_1411a14d0_0 * */
            uint8_t _pad_0x918[112];
            uint64_t f0x988_64; /* pointer */
            uint64_t f0x990_64;
            uint8_t _pad_0x998[8];
            uint64_t f0x9a0_64; /* pointer */
            uint8_t _pad_0x9a8[56];
            uint32_t f0x9e0_32;
            uint8_t _pad_0x9e4[172];
            uint32_t f0xa90_32;
            uint8_t _pad_0xa94[140];
            uint8_t f0xb20_8;
            uint8_t _pad_0xb21[11];
            uint32_t f0xb2c_32;
            uint8_t _pad_0xb30[24];
            uint32_t f0xb48_32;
            uint8_t _pad_0xb4c[52];
            uint64_t f0xb80_64; /* struct s_1411a1c70_0 * */
            uint8_t _pad_0xb88[4264];
            uint32_t f0x1c30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2528];
            uint64_t f0x9e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da2b0_0) == 7220, "");

struct s_1411a14d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14119b650_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a1a20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a1c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1411a1c70_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411da2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da2b0_32) == 16, "");

struct s_1411da2b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[20];
    uint64_t f0x2f0_64; /* struct s_1411da2b0_35 * */
    uint8_t _pad_0x2f8[68];
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da2b0_33) == 832, "");

struct s_1411da2b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da2b0_34) == 640, "");

struct s_1411da2b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da2b0_35) == 68, "");

struct s_1411da2b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da2b0_36) == 68, "");

// 0x1411da2b0 tls_parse_ctos_psk (2180 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_psk(struct s_1411da2b0_0 *a1, void *a2)
{
    uint128_t v1, v16, v52, v61, v62;
    uint64_t v2, v3, v4, v6, v8, v12, v13, v14, v20, v22, v24, v26, v27, v29, v33, v34, v40, v41, v43,
        v45, v46, v48, v50, v51, v53, v54, v55, v56, v58, v60, v65, v66, v68, v70, v71, v72, v73, v74;
    void *v5, *v7, *v11, *v15, *v21, *v49, *v57, *v59, *v64;
    struct s_1411a14d0_0 *v9;
    uint32_t v10, v17, v18, v19, v23, v28, v32, v37, v38, v39, v47, v63, v67;
    struct s_14119b650_0 *v25;
    struct s_1411f3af0_0 *v30;
    struct s_1411a1c70_1 *v31;
    struct s_1411da2b0_33 *v35;
    int32_t v36;
    struct s_1411da2b0_34 *v42;
    struct s_1411da2b0_36 *v44;
    struct s_1411a14d0_0 *v69;
    uint64_t local_2a8;
    uint8_t local_298[16];
    uint16_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint64_t local_278;
    uint8_t local_268[16];
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[512];

    __chkstk();
    local_250 = (uint64_t)a2;
    local_280 = 0;
    local_278 = 0;
    local_2a8 = 0;
    if ((a1->f0xb20_8 & 3) == 0) {
        return 1;
    }
    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_268 = v1;
    v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v2 < 2) {
        sub_1411f1920();
        v3 = 995;
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v3, "tls_parse_ctos_psk");
        v4 = 50;
    } else {
        v5 = *(ptr_u *)local_268;
        v6 = v2 - 2;
        *(uint64_u *)&local_268[8] = v6;
        v7 = v5 + 2;
        v8 = ((uint64_t)*(uint8_t *)v5 << 8) | *(uint8_t *)(v5 + 1);
        *(ptr_u *)local_268 = v7;
        if (v6 >= v8) {
            *(ptr_u *)local_298 = v7;
            *(uint64_u *)&local_268[8] = v6 - v8;
            *(ptr_u *)local_268 = v7 + v8;
            *(uint64_u *)&local_298[8] = v8;
            local_284 = 0;
            *(uint128_u *)a2 = *(uint128_u *)local_268;
            a1->f0xa90_32 = 0;
            if (v8 == 0) {
                return 1;
            }
            v9 = NULL;
            v10 = 0;
            for (;;) {
                *(uint128_u *)local_298 = *(uint128_u *)local_298;
                if (v8 >= 2) {
                    v11 = v7 + 2;
                    v12 = *(uint64_u *)&local_298[8] - 2;
                    v13 = *(uint8_t *)(v7 + 1) | ((uint64_t)*(uint8_t *)v7 << 8);
                    *(uint64_u *)&local_298[8] = v12;
                    if (v12 >= v13) {
                        v14 = v12 - v13;
                        v15 = v11 + v13;
                        *(ptr_u *)local_298 = v15;
                        *(uint64_u *)&local_298[8] = v14;
                        v16 = *(uint128_u *)local_298;
                        *(uint128_u *)local_298 = v16;
                        if (v14 >= 4) {
                            v7 = v15 + 4;
                            v8 = *(uint64_u *)&local_298[8] - 4;
                            v17 = ((uint32_t)*(uint8_t *)v15 << 8) | *(uint8_t *)(v15 + 1);
                            *(ptr_u *)local_268 = v7;
                            v18 = (v17 << 8) | *(uint8_t *)(v15 + 2);
                            *(ptr_u *)local_298 = v7;
                            v19 = (v18 << 8) | *(uint8_t *)(v15 + 3);
                            local_258 = v8;
                            v20 = a1->f0x990_64;
                            *(uint64_u *)&local_298[8] = v8;
                            if (v20 != 0) {
                                if ((uint32_t)((fn_t)v20)(v16, v11, v13, &local_2a8) /* likely */ == 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1015, "tls_parse_ctos_psk");
                                    v4 = 80;
                                    sub_1411a0480(a1, v4, 110, 0);
                                    return 0;
                                }
                                v9 = (struct s_1411a14d0_0 *)local_2a8;
                            }
                            if (v9 == NULL) {
                                if (a1->f0x988_64 != (uint64_t)v9 && v13 <= 256) {
                                    sub_1411e1720();
                                    v21 = (void *)sub_1411edc60(v11, v13, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 453) /* likely */;
                                    if (v21 == NULL) {
                                        sub_1411f1920();
                                        v22 = 1028;
                                        break;
                                    }
                                    v23 = (uint32_t)((fn_t)a1->f0x988_64)(a1, v21, local_248, 512) /* likely */;
                                    sub_1411e1720();
                                    if (v23 > 512) {
                                        sub_1411f1920();
                                        v22 = 1035;
                                        break;
                                    }
                                    if (v23 != 0) {
                                        local_288 = 275;
                                        v24 = sub_1411a2c00(a1, &local_288) /* likely */;
                                        if (v24 == 0) {
                                            sub_14000b700(local_248, v23);
                                            sub_1411f1920();
                                            v22 = 1048;
                                            break;
                                        }
                                        v25 = (struct s_14119b650_0 *)sub_1411a1890();
                                        local_2a8 = (uint64_t)v25;
                                        if (v25 != NULL) {
                                            if ((uint32_t)sub_14119b650(v25, local_248, v23) != 0) {
                                                if ((uint32_t)sub_1411a1a20(local_2a8, v24) != 0) {
                                                    if ((uint32_t)sub_1411a1a30(local_2a8, 772) != 0) {
                                                        sub_14000b700(local_248, v23);
                                                        v7 = *(ptr_u *)local_268;
                                                        goto L_b22;
                                                    }
                                                }
                                            }
                                        }
                                        sub_14000b700(local_248, v23);
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1060, "tls_parse_ctos_psk");
                                        v26 = 80;
                                        v27 = 0xc0103;
                                        sub_1411a0480(a1, v26, v27, 0);
                                        sub_1411a14d0(local_2a8);
                                        return 0;
                                    }
                                L_b22:
                                    v9 = (struct s_1411a14d0_0 *)local_2a8;
                                    v8 = local_258;
                                    v10 = local_284;
                                    if (v9 != NULL) goto L_b55;
                                }
                                v28 = a1->f0x9e0_64;
                                if ((v28 >> 14) & 1 || (a1->f0x1c30_32 != 0 && !((v28 >> 24) & 1))) {
                                    a1->f0xa90_32 = 1;
                                    if (v13 == 0) {
                                        sub_1411f1920();
                                        v29 = 1108;
                                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v29, "tls_parse_ctos_psk");
                                        v4 = 50;
                                        sub_1411a0480(a1, v4, 110, 0);
                                        return 0;
                                    }
                                    if (v13 != 32) {
                                        v30 = (struct s_1411f3af0_0 *)local_278;
                                        goto continue_b39;
                                    }
                                    v31 = (struct s_1411a1c70_1 *)sub_1411a1b00(a1, v11, v13);
                                    if (v31 == NULL) {
                                        v9 = (struct s_1411a14d0_0 *)local_2a8;
                                        v30 = (struct s_1411f3af0_0 *)local_278;
                                        goto continue_b39;
                                    }
                                    local_2a8 = (uint64_t)v31;
                                } else {
                                    v32 = (uint32_t)sub_1411af6a0(a1, v11, v13, 0, 0, &local_2a8);
                                    if (v32 == 3) {
                                        sub_1411f1920();
                                        v33 = 1108;
                                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v33, "tls_parse_ctos_psk");
                                        v4 = 50;
                                        sub_1411a0480(a1, v4, 110, 0);
                                        return 0;
                                    }
                                    if (v32 < 2) {
                                        sub_1411f1920();
                                        v22 = 1114;
                                        break;
                                    }
                                    if (((v32 - 2) & 0xfffffffd) == 0) {
                                        v9 = (struct s_1411a14d0_0 *)local_2a8;
                                        v30 = (struct s_1411f3af0_0 *)local_278;
                                        goto continue_b39;
                                    }
                                    v31 = (struct s_1411a1c70_1 *)local_2a8;
                                }
                                if (a1->f0x1c30_32 != 0 && !((a1->f0x9e0_32 >> 24) & 1)) {
                                    if ((uint32_t)sub_1411a14b0(a1->f0xb80_64, v31) == 0) {
                                        sub_1411a14d0(local_2a8);
                                        local_2a8 = 0;
                                        v9 = NULL;
                                        v30 = (struct s_1411f3af0_0 *)local_278;
                                        goto continue_b39;
                                    }
                                }
                                v34 = _time64(0) /* likely */;
                                v35 = (struct s_1411da2b0_33 *)local_2a8;
                                v36 = (uint32_t)v34 - v35->f0x2d8_32;
                                v37 = v19 - v35->f0x33c_32;
                                v38 = v36 * 1000;
                                if (v10 != 0 || (int64_t)v35->f0x2d0_64 < v36) goto L_b59;
                                if (v38 / 1000 != (uint32_t)v36) goto L_b59;
                                v39 = v38 + 1000;
                                if (v37 > v39 || v37 + 0x2710 < v39) goto L_b59;
                                a1->f0xb2c_32 = 1;
                                goto L_b59;
                            }
                        L_b55:
                            v40 = sub_1411a2850(v9, 0);
                            if (v40 == 0) {
                                sub_1411f1920();
                                v22 = 1073;
                                break;
                            }
                            sub_1411a14d0(local_2a8);
                            v41 = a1->f0x8e8_64;
                            local_2a8 = v40;
                            memcpy(v40 + 640, (void *)a1 + 2288, v41) /* likely */;
                            v42 = (struct s_1411da2b0_34 *)local_2a8;
                            v43 = a1->f0x8e8_64;
                            local_280 = 1;
                            v42->f0x278_64 = v43;
                            if (v10 != 0) {
                                v35 = (struct s_1411da2b0_33 *)local_2a8;
                                a1->f0xa90_32 = 1;
                            } else {
                                a1->f0xb2c_32 = 1;
                                v35 = (struct s_1411da2b0_33 *)local_2a8;
                                a1->f0xa90_32 = 1;
                            }
                        L_b59:
                            v30 = (struct s_1411f3af0_0 *)sub_1411a5750(a1->f0x9a0_64, (uint8_t)*(uint32_u *)(v35->f0x2f0_64 + 64));
                            v44 = (struct s_1411da2b0_36 *)a1->f0x2e0_64;
                            local_278 = (uint64_t)v30;
                            v45 = sub_1411f3bf0(v30, sub_1411f3af0(sub_1411a5750(a1->f0x9a0_64, (uint8_t)v44->f0x40_32)));
                            v9 = (struct s_1411a14d0_0 *)local_2a8;
                            if ((uint32_t)v45 != 0) goto L_b40;
                            sub_1411a14d0(v9);
                            a1->f0xb2c_32 = 0;
                            local_2a8 = 0;
                            a1->f0xa90_32 = 0;
                            v9 = NULL;
                            goto continue_b39;
                        }
                    }
                }
                sub_1411f1920();
                v46 = 1007;
                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v46, "tls_parse_ctos_psk");
                v4 = 50;
                sub_1411a0480(a1, v4, 110, 0);
                return 0;
            continue_b39:
                v47 = v10 + 1;
                local_284 = v47;
                if (v8 == 0) {
                    v10 = v47;
                    goto L_b40;
                }
                v10 = v47;
            }
            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v22, "tls_parse_ctos_psk");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
        sub_1411f1920();
        v48 = 995;
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v48, "tls_parse_ctos_psk");
        v4 = 50;
    }
    sub_1411a0480(a1, v4, 110, 0);
    return 0;
L_b40:
    if (v9 == NULL) {
        return 1;
    }
    v49 = (void *)local_250;
    v50 = *(uint64_u *)v49 - *(uint64_u *)(a1->f0x88_64 + 8);
    v51 = sub_1411f3b90(v30);
    v52 = *(uint128_u *)v49;
    *(uint128_u *)local_298 = v52;
    v53 = v_shuffle8x16(v52, v52, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v53 < 2) {
        sub_1411f1920();
        v54 = 1177;
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v54, "tls_parse_ctos_psk");
        v55 = 50;
        v56 = 110;
        sub_1411a0480(a1, v55, v56, 0);
        sub_1411a14d0(local_2a8);
        return 0;
    }
    v57 = *(ptr_u *)local_298;
    v58 = v53 - 2;
    *(uint64_u *)&local_298[8] = v58;
    v59 = v57 + 2;
    v60 = ((uint64_t)*(uint8_t *)v57 << 8) | *(uint8_t *)(v57 + 1);
    *(ptr_u *)local_298 = v59;
    if (v58 >= v60) {
        *(uint64_u *)&local_298[8] = v58 - v60;
        *(ptr_u *)local_298 = v59 + v60;
        v61 = *(uint128_u *)local_298;
        *(ptr_u *)local_298 = v59;
        *(uint64_u *)&local_298[8] = v60;
        *(uint128_u *)v49 = v61;
        v62 = *(uint128_u *)local_298;
        v63 = 0;
        for (;;) {
            *(uint128_u *)local_298 = v62;
            if (v60 == 0) break;
            v64 = v59 + 1;
            v65 = *(uint8_t *)v59;
            v66 = *(uint64_u *)&local_298[8] - 1;
            *(ptr_u *)local_298 = v64;
            *(uint64_u *)&local_298[8] = v66;
            if (v66 < v65) break;
            *(ptr_u *)local_298 = v64 + v65;
            v67 = v63 + 1;
            *(uint64_u *)&local_298[8] = v66 - v65;
            v62 = *(uint128_u *)local_298;
            *(uint128_u *)local_298 = v62;
            if (v67 <= v10) goto continue_1411da798;
            if (v65 != (uint64_t)(int32_t)v51) {
                sub_1411f1920();
                v68 = 1189;
                goto L_b77;
            }
            if ((uint32_t)tls_psk_do_binder(a1, v30, *(uint64_u *)(a1->f0x88_64 + 8), v50, v64, 0, local_2a8, 0, local_280) != 1) {
                sub_1411a14d0(local_2a8);
                return 0;
            }
            v69 = (struct s_1411a14d0_0 *)a1->f0x910_64;
            a1->f0xb48_32 = v10;
            sub_1411a14d0(v69);
            a1->f0x910_64 = local_2a8;
            return 1;
        continue_1411da798:
            v60 = *(uint64_u *)&local_298[8];
            v59 = *(ptr_u *)local_298;
            v63 = v67;
        }
        sub_1411f1920();
        v70 = 1183;
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v70, "tls_parse_ctos_psk");
        v71 = 50;
        v72 = 110;
        sub_1411a0480(a1, v71, v72, 0);
        sub_1411a14d0(local_2a8);
        return 0;
    }
    sub_1411f1920();
    v68 = 1177;
L_b77:
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v68, "tls_parse_ctos_psk");
    v73 = 50;
    v74 = 110;
    sub_1411a0480(a1, v73, v74, 0);
    sub_1411a14d0(local_2a8);
    return 0;
}
