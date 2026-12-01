/* tls_construct_server_key_exchange @ 0x1411b8a40
 * name: tls_construct_server_key_exchange (string, likely)
 * source (likely, from 30 reporter calls): ssl\statem\statem_srvr.c:2437-2717
 * name from strings (likely, unique): "tls_construct_server_key_exchange" in ssl\statem\statem_srvr.c:2437-2708
 * 3303 bytes, 116 blocks, 769 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b8a5a __chkstk
 *   0x1411b8a8a sub_1411f8690
 *   0x1411b8aa7 sub_141205400
 *   0x1411b8ab0 sub_1411f1920
 *   0x1411b8ac8 sub_1411f1a40
 *   0x1411b8adc sub_1411a0480
 *   0x1411b8af0 sub_1411f1920
 *   0x1411b8b08 sub_1411f1a40
 *   0x1411b8b1c sub_1411a0480
 *   0x1411b8b6e sub_1411ab440
 *   0x1411b8b7b sub_1411f1920
 *   0x1411b8b93 sub_1411f1a40
 *   0x1411b8ba7 sub_1411a0480
 *   0x1411b8be5 (indirect)
 *   0x1411b8beb sub_1411bcfd0
 *   0x1411b8bf8 sub_1411f1920
 *   0x1411b8c10 sub_1411f1a40
 *   0x1411b8c24 sub_1411a0480
 *   0x1411b8c3b sub_1411fb180
 *   0x1411b8c53 sub_1411a7280
 *   0x1411b8c5c sub_1411f1920
 *   0x1411b8c74 sub_1411f1a40
 *   0x1411b8c89 sub_1411a0480
 *   0x1411b8c9a sub_1411f1920
 *   0x1411b8cb2 sub_1411f1a40
 *   0x1411b8cc5 sub_1411a0480
 *   0x1411b8cdf sub_1411f1920
 *   0x1411b8cf7 sub_1411f1a40
 *   0x1411b8d0c sub_1411a0480
 *   0x1411b8d23 sub_1411c3400
 *   0x1411b8d34 sub_1411f1920
 *   0x1411b8d4c sub_1411f1a40
 *   0x1411b8d61 sub_1411a0480
 *   0x1411b8d75 sub_1411fa4c0
 *   0x1411b8d97 sub_1411fa900
 *   0x1411b8db2 sub_1411fa900
 *   0x1411b8dcd sub_1411fa900
 *   0x1411b8dda sub_1411f1920
 *   0x1411b8df2 sub_1411f1a40
 *   0x1411b8e07 sub_1411a0480
 *   0x1411b8e2a sub_1411f1920
 *   0x1411b8e42 sub_1411f1a40
 *   0x1411b8e57 sub_1411a0480
 *   0x1411b8e6f sub_1411aef40
 *   0x1411b8e7d sub_1411f1920
 *   0x1411b8e95 sub_1411f1a40
 *   0x1411b8eaa sub_1411a0480
 *   0x1411b8ecf ssl_generate_pkey_group
 *   0x1411b8eeb sub_1411fa6d0
 *   0x1411b8efd sub_1411f1920
 *   0x1411b8f15 sub_1411f1a40
 *   0x1411b8f2a sub_1411a0480
 *   0x1411b8fb7 sub_1411f1920
 *   0x1411b8fcf sub_1411f1a40
 *   0x1411b8fe5 sub_1411a0480
 *   0x1411b8ff6 sub_1411f1920
 *   0x1411b900e sub_1411f1a40
 *   0x1411b9023 sub_1411a0480
 *   0x1411b9033 sub_1411f1920
 *   0x1411b904b sub_1411f1a40
 *   0x1411b9060 sub_1411a0480
 *   0x1411b90ca sub_141205cf0
 *   0x1411b90d3 sub_1411f1920
 *   0x1411b90eb sub_1411f1a40
 *   0x1411b9123 sub_141205b70
 *   0x1411b9143 sub_141214820
 *   0x1411b9159 sub_141214820
 *   0x1411b917b sub_141205100
 *   0x1411b9191 memset (import)
 *   0x1411b919b sub_141214820
 *   0x1411b91b6 sub_141205100
 *   0x1411b91c6 sub_1412051a0
 *   0x1411b91dc sub_141213d20
 *   0x1411b9204 sub_1412058f0
 *   0x1411b921a sub_1412058f0
 *   0x1411b9233 sub_1412058f0
 *   0x1411b9251 sub_141205cf0
 *   0x1411b926f sub_1411e1720
 *   0x1411b9280 sub_1411f1920
 *   0x1411b9298 sub_1411f1a40
 *   0x1411b92ad sub_1411a0480
 *   0x1411b92bf sub_1411f1920
 *   0x1411b92d7 sub_1411f1a40
 *   0x1411b92ec sub_1411a0480
 *   0x1411b92fe sub_1411f1920
 *   0x1411b9316 sub_1411f1a40
 *   0x1411b932b sub_1411a0480
 *   0x1411b933d sub_1411f1920
 *   0x1411b9355 sub_1411f1a40
 *   0x1411b936a sub_1411a0480
 *   0x1411b93ae sub_1411adfa0
 *   0x1411b93c2 sub_1412053d0
 *   0x1411b93cb sub_1411f1920
 *   0x1411b93e3 sub_1411f1a40
 *   0x1411b93f8 sub_1411a0480
 *   0x1411b9429 sub_1412058f0
 *   0x1411b9432 sub_1411f1920
 *   0x1411b944a sub_1411f1a40
 *   0x1411b945f sub_1411a0480
 *   0x1411b947e sub_1411f3af0
 *   0x1411b94b1 sub_14121bfe0
 *   0x1411b94be sub_1411f1920
 *   0x1411b94d6 sub_1411f1a40
 *   0x1411b94eb sub_1411a0480
 *   0x1411b94f9 sub_1411fa4c0
 *   0x1411b950f sub_1411e1720
 *   0x1411b9517 sub_1411f85e0
 *   0x1411b9526 sub_141214310
 *   0x1411b952f sub_141214310
 *   0x1411b9538 sub_141214310
 *   0x1411b9541 sub_141214310
 *   0x1411b954f __security_check_cookie
 *   0x1411b9583 sub_14121d450
 *   0x1411b9595 sub_14121d5b0
 *   0x1411b959e sub_1411f1920
 *   0x1411b95b6 sub_1411f1a40
 *   0x1411b95e7 sub_1411b04b0
 *   0x1411b960d sub_14121bb20
 *   0x1411b9627 sub_141205da0
 *   0x1411b9644 sub_14121bb20
 *   0x1411b965e sub_141205c60
 *   0x1411b9682 sub_1411e1720
 *   0x1411b96a2 sub_1411e1720
 *   0x1411b96a7 sub_1411f1920
 *   0x1411b96bf sub_1411f1a40
 *   0x1411b96d4 sub_1411a0480
 *   0x1411b96de sub_1411f1920
 *   0x1411b96f6 sub_1411f1a40
 *   0x1411b970b sub_1411a0480
 * structure: 66 ifs, 0 switches, 2 loops, 31 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ae38 "tls_construct_server_key_exchange"
 *   0x141f5ae5c "pub"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f5a278 g_141f5a278 arg
 * interface:
 *   signature: i32@rax tls_construct_server_key_exchange(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b8a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b8a40_37 * */
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64; /* struct s_1411b8a40_39 * */
    uint8_t _pad_0x90[592];
    uint64_t f0x2e0_64; /* struct s_1411b8a40_33 * */
    uint64_t f0x2e8_64; /* struct s_1411fa6d0_0 * */
    uint8_t _pad_0x2f0[144];
    uint64_t f0x380_64; /* struct s_1411b8a40_32 * */
    uint64_t f0x388_64; /* struct s_1411b8a40_35 * */
    uint8_t _pad_0x390[1280];
    uint64_t f0x890_64; /* pointer */
    uint8_t _pad_0x898[120];
    uint64_t f0x910_64; /* struct s_1411b8a40_34 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411b8a40_36 * */
    uint8_t _pad_0x9a8[584];
    uint64_t f0xbf0_64;
    uint64_t f0xbf8_64;
    uint64_t f0xc00_64;
    uint64_t f0xc08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8a40_0) == 3088, "");

struct s_141205100_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b8a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8a40_32) == 24, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b8a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8a40_33) == 33, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b8a40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[764];
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8a40_34) == 768, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_141213d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b8a40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8a40_35) == 16, "");

struct s_1411b8a40_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8a40_36) == 1072, "");

struct s_1411b8a40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b8a40_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8a40_37) == 200, "");

struct s_1411b8a40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8a40_38) == 97, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d450_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b8a40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8a40_39) == 16, "");

// 0x1411b8a40 tls_construct_server_key_exchange (3303 bytes)
// likely: the result (heuristic)
int32_t tls_construct_server_key_exchange(struct s_1411b8a40_0 *a1, struct s_141205100_0 *a2)
{
    struct s_1411b8a40_32 *v1;
    struct s_1411f8b00_0 *v2;
    uint32_t v3, v5, v23, v24;
    struct s_1411f9cb0_0 *v4, *v15;
    uint64_t v6, v7, v8, v9, v10, v11, v13, v16, v18, v21, v27, v28, v30, v33, v34, v36, v38, v39, v40,
        v41, v42;
    struct s_1411fa6d0_0 *v12, *v19;
    void *v14, *v22, *v25;
    int64_t v17, v26;
    struct s_1411b8a40_33 *v20;
    bool v29;
    int32_t v31, v32;
    struct s_1411f3af0_0 *v35;
    struct s_1411b8a40_36 *v37;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;

    __chkstk();
    v1 = (struct s_1411b8a40_32 *)a1->f0x380_64;
    local_a0 = 0;
    local_b0 = 0;
    v2 = (struct s_1411f8b00_0 *)sub_1411f8690();
    local_c0 = (uint64_t)v2;
    local_98 = 0;
    local_a8 = 0;
    local_c8 = 0;
    if ((uint32_t)sub_141205400(a2, &local_80) != 0) {
        if (v2 != NULL) {
            v3 = *(uint32_u *)(a1->f0x2e0_64 + 28);
            local_50 = 0;
            local_58 = 0;
            *(uint64_u *)local_60 = 0;
            local_68 = 0;
            if (((uint8_t)v3 & 0x48) == 0) {
                if ((v3 & 0x102) == 0) {
                    if (((uint8_t)v3 & 0x84) == 0) {
                        if (((uint8_t)v3 & 0x20) == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2567, "tls_construct_server_key_exchange");
                            sub_1411a0480(a1, 80, 250, 0);
                            v4 = NULL;
                            v2 = (struct s_1411f8b00_0 *)local_c0;
                            v5 = 0;
                            goto L_b99;
                        }
                        v6 = a1->f0xbf0_64;
                        if (v6 != 0) {
                            v7 = a1->f0xbf8_64;
                            if (v7 != 0) {
                                v8 = a1->f0xc00_64;
                                if (v8 != 0) {
                                    v9 = a1->f0xc08_64;
                                    if (v9 != 0) {
                                        local_68 = v6;
                                        *(uint64_u *)local_60 = v7;
                                        local_58 = v8;
                                        local_50 = v9;
                                        v10 = 0;
                                        goto L_b42;
                                    }
                                }
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2557, "tls_construct_server_key_exchange");
                        sub_1411a0480(a1, 80, 358, 0);
                        v4 = NULL;
                        v2 = (struct s_1411f8b00_0 *)local_c0;
                        v5 = 0;
                        goto L_b99;
                    }
                    if (a1->f0x2e8_64 != 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2515, "tls_construct_server_key_exchange");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        v4 = NULL;
                        v2 = (struct s_1411f8b00_0 *)local_c0;
                        v5 = 0;
                        goto L_b99;
                    }
                    v11 = sub_1411aef40(a1, 0xfffffffe);
                    v10 = (uint16_t)v11;
                    if ((uint16_t)v11 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2523, "tls_construct_server_key_exchange");
                        sub_1411a0480(a1, v10 + 40, 315, 0);
                        v4 = NULL;
                        v2 = (struct s_1411f8b00_0 *)local_c0;
                        v5 = 0;
                        goto L_b99;
                    }
                    *(uint32_u *)(a1->f0x910_64 + 764) = (uint16_t)v11;
                    v12 = (struct s_1411fa6d0_0 *)ssl_generate_pkey_group(a1, (uint16_t)v11);
                    a1->f0x2e8_64 = (uint64_t)v12;
                    if (v12 != NULL) {
                        v13 = sub_1411fa6d0(v12, &local_a0);
                        local_b0 = v13;
                        if (v13 != 0) goto L_b42;
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2539, "tls_construct_server_key_exchange");
                        sub_1411a0480(a1, 80, 0x80010, 0);
                        v4 = NULL;
                        v2 = (struct s_1411f8b00_0 *)local_c0;
                        v5 = 0;
                        goto L_b99;
                    }
                } else {
                    v14 = (void *)a1->f0x890_64;
                    if (*(uint32_u *)(v14 + 24) == 0) {
                        v4 = *(ptr_u *)(v14 + 8);
                        v15 = NULL;
                    } else {
                        v4 = (struct s_1411f9cb0_0 *)sub_1411ab440(a1);
                        if (v4 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2461, "tls_construct_server_key_exchange");
                            sub_1411a0480(a1, (uint32_t)((uint64_t)v4 + 80), 0xc0103, 0);
                            v2 = (struct s_1411f8b00_0 *)local_c0;
                            v5 = 0;
                            goto L_b99;
                        }
                        v15 = v4;
                    }
                    if (v4 == NULL) {
                        v16 = *(uint64_u *)(a1->f0x890_64 + 16);
                        if (v16 == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2479, "tls_construct_server_key_exchange");
                            sub_1411a0480(a1, 80, 171, 0);
                            v4 = v15;
                            v2 = (struct s_1411f8b00_0 *)local_c0;
                            v5 = 0;
                            goto L_b99;
                        }
                        v15 = (struct s_1411f9cb0_0 *)sub_1411bcfd0(((fn_t)v16)(a1, 0, 1024) /* likely */);
                        if (v15 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2472, "tls_construct_server_key_exchange");
                            sub_1411a0480(a1, (uint32_t)((uint64_t)v4 + 80), 0xc0103, 0);
                            v4 = v15;
                            v2 = (struct s_1411f8b00_0 *)local_c0;
                            v5 = 0;
                            goto L_b99;
                        }
                        v4 = v15;
                    }
                    v17 = sub_1411fb180(v4);
                    if ((uint32_t)sub_1411a7280(a1, 0x40007, (uint32_t)v17, 0, v4) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2484, "tls_construct_server_key_exchange");
                        sub_1411a0480(a1, 40, 394, 0);
                        v4 = v15;
                        v2 = (struct s_1411f8b00_0 *)local_c0;
                        v5 = 0;
                        goto L_b99;
                    }
                    if (a1->f0x2e8_64 != 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2488, "tls_construct_server_key_exchange");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        v4 = v15;
                        v2 = (struct s_1411f8b00_0 *)local_c0;
                        v5 = 0;
                        goto L_b99;
                    }
                    v18 = sub_1411c3400(a1, v4);
                    a1->f0x2e8_64 = v18;
                    if (v18 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2494, "tls_construct_server_key_exchange");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        v4 = v15;
                        v2 = (struct s_1411f8b00_0 *)local_c0;
                        v5 = 0;
                        goto L_b99;
                    }
                    sub_1411fa4c0(v15);
                    v19 = (struct s_1411fa6d0_0 *)a1->f0x2e8_64;
                    local_a8 = 1;
                    if ((uint32_t)sub_1411fa900(v19, &g_141f5a274, &local_68) != 0) {
                        if ((uint32_t)sub_1411fa900(a1->f0x2e8_64, &g_141f5a278, local_60) != 0) {
                            if ((uint32_t)sub_1411fa900(a1->f0x2e8_64, "pub", &local_58) != 0) {
                                v10 = 0;
                                goto L_b42;
                            }
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2509, "tls_construct_server_key_exchange");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                }
                v4 = NULL;
                v2 = (struct s_1411f8b00_0 *)local_c0;
                v5 = 0;
                goto L_b99;
            }
            v10 = 0;
        L_b42:
            v20 = (struct s_1411b8a40_33 *)a1->f0x2e0_64;
            if ((v20->f0x20_8 & 0x44) != 0 || (v20->f0x1c_32 & 0x1c8) != 0) {
                v1 = NULL;
            } else if (v1 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2575, "tls_construct_server_key_exchange");
                v21 = (uint32_t)((uint64_t)v1 + 50);
                sub_1411a0480(a1, v21, 0xc0103, 0);
                v2 = (struct s_1411f8b00_0 *)local_c0;
                v4 = NULL;
                v5 = local_c8;
                goto L_b99;
            }
            if ((v3 & 0x1c8) != 0) {
                v22 = *(ptr_u *)(a1->f0x890_64 + 512);
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    v24 = 0;
                    v25 = v22;
                    while (*(uint8_t *)v25 != 0) {
                        if (v24 > 0x7fffffff) break;
                        v25 = v25 + 1;
                        v24 = v24 + 1;
                    }
                    v23 = v24 & 0x7fffffff;
                }
                if (v23 <= 256) {
                    if ((uint32_t)sub_141205cf0(a2, v22, v23, 2) != 0) {
                        v26 = 0;
                        goto L_b60;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2591, "tls_construct_server_key_exchange");
                v27 = 80;
                sub_1411a0480(a1, v27, 0xc0103, 0);
                v2 = (struct s_1411f8b00_0 *)local_c0;
                v4 = NULL;
                v5 = local_c8;
                goto L_b99;
            }
            v26 = 0;
            do {
            L_b60:
                v28 = (uint64_t)&local_60[1] + (v26 << 3) - 9;
                if (*(uint64_u *)v28 == 0) break;
                v29 = v26 != 2;
                if (v29) {
                    v30 = 2;
                } else if (((uint8_t)v3 & 0x20) != 0) {
                    v30 = (uint32_t)(v26 - 1);
                } else {
                    v30 = 2;
                }
                if ((uint32_t)sub_141205b70(a2, v30) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2609, "tls_construct_server_key_exchange");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    v4 = NULL;
                    v2 = (struct s_1411f8b00_0 *)local_c0;
                    v5 = 0;
                    goto L_b99;
                }
                if (!v29 && (v3 & 0x102) != 0) {
                    v31 = (int32_t)((uint32_t)sub_141214820(local_68) + 7) / 8;
                    v32 = (int32_t)((uint32_t)sub_141214820(local_58) + 7) / 8;
                    v33 = v31 - v32;
                    if (v31 != v32) {
                        if ((uint32_t)sub_141205100(a2, v33, &local_b8) == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2623, "tls_construct_server_key_exchange");
                            sub_1411a0480(a1, 80, 0xc0103, 0);
                            v4 = NULL;
                            v2 = (struct s_1411f8b00_0 *)local_c0;
                            v5 = 0;
                            goto L_b99;
                        }
                        memset(local_b8, 0, v33) /* likely */;
                    }
                }
                if ((uint32_t)sub_141205100(a2, (int64_t)((int32_t)((uint32_t)sub_141214820(*(uint64_u *)v28) + 7) / 8), &local_b8) != 0) {
                    if ((uint32_t)sub_1412051a0(a2) != 0) goto continue_1411b91d3;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2632, "tls_construct_server_key_exchange");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                v4 = NULL;
                v2 = (struct s_1411f8b00_0 *)local_c0;
                v5 = 0;
                goto L_b99;
            continue_1411b91d3:
                sub_141213d20(*(uint64_u *)v28, local_b8);
                v26 = v26 + 1;
            } while (v26 < 4);
            if (((uint8_t)v3 & 0x84) != 0) {
                if ((uint32_t)sub_1412058f0(a2, 3, 1) != 0) {
                    if ((uint32_t)sub_1412058f0(a2, 0, 1) != 0) {
                        if ((uint32_t)sub_1412058f0(a2, (uint32_t)v10, 1) != 0) {
                            if ((uint32_t)sub_141205cf0(a2, local_a0, local_b0, 1) != 0) {
                                sub_1411e1720();
                                local_a0 = 0;
                                goto L_b84;
                            }
                        }
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2650, "tls_construct_server_key_exchange");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                v4 = NULL;
                v2 = (struct s_1411f8b00_0 *)local_c0;
                v5 = 0;
                goto L_b99;
            }
        L_b84:
            if (v1 == NULL) {
                v4 = NULL;
                v2 = (struct s_1411f8b00_0 *)local_c0;
                v5 = 1;
            } else {
                v34 = *(uint64_u *)(a1->f0x388_64 + 8);
                local_b0 = 0;
                if (v34 != 0) {
                    if ((uint32_t)sub_1411adfa0(a1->f0x9a0_64, v1, &local_88) != 0) {
                        if ((uint32_t)sub_1412053d0(a2, &local_78) == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2671, "tls_construct_server_key_exchange");
                            sub_1411a0480(a1, 80, 0xc0103, 0);
                            v2 = (struct s_1411f8b00_0 *)local_c0;
                            v4 = NULL;
                            v5 = local_c8;
                            goto L_b99;
                        }
                        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 2) != 0) {
                            if ((uint32_t)sub_1412058f0(a2, v1->f0x8_16, 2) == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2676, "tls_construct_server_key_exchange");
                                sub_1411a0480(a1, 80, 0xc0103, 0);
                                v2 = (struct s_1411f8b00_0 *)local_c0;
                                v4 = NULL;
                                v5 = local_c8;
                                goto L_b99;
                            }
                        }
                        v35 = (struct s_1411f3af0_0 *)local_88;
                        if (v35 != NULL) {
                            v36 = sub_1411f3af0(v35);
                        } else {
                            v36 = 0;
                        }
                        v37 = (struct s_1411b8a40_36 *)a1->f0x9a0_64;
                        v2 = (struct s_1411f8b00_0 *)local_c0;
                        if ((int32_t)sub_14121bfe0(v2, &local_98, v36, v37->f0x0_64, v37->f0x428_64, v34, 0) <= 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2684, "tls_construct_server_key_exchange");
                            v38 = 80;
                            v39 = 0xc0103;
                            sub_1411a0480(a1, v38, v39, 0);
                            v4 = NULL;
                            v5 = local_c8;
                            goto L_b99;
                        }
                        if (v1->f0x14_32 == 912) {
                            if ((int32_t)sub_14121d450(local_98, 6) >= 1) {
                                if ((int32_t)sub_14121d5b0(local_98, 0xffffffff) > 0) goto L_b106;
                            }
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2690, "tls_construct_server_key_exchange");
                            v40 = 80;
                            v41 = 0x80006;
                            sub_1411a0480(a1, v40, v41, 0);
                            v4 = NULL;
                            v5 = local_c8;
                            goto L_b99;
                        }
                    L_b106:
                        v42 = sub_1411b04b0(a1, &local_b8, local_80 + *(uint64_u *)(a1->f0x88_64 + 8), local_78);
                        if (v42 == 0) {
                            v4 = NULL;
                            v5 = local_c8;
                            goto L_b99;
                        }
                        if ((int32_t)sub_14121bb20(v2, 0, &local_b0, local_b8, v42) >= 1) {
                            if ((uint32_t)sub_141205da0(a2, local_b0, &local_90, 2) != 0) {
                                if ((int32_t)sub_14121bb20(v2, local_90, &local_b0, local_b8, v42) >= 1) {
                                    if ((uint32_t)sub_141205c60(a2, local_b0, &local_70, 2) != 0 && local_90 == local_70) {
                                        sub_1411e1720();
                                        v4 = NULL;
                                        v5 = 1;
                                        goto L_b99;
                                    }
                                }
                            }
                        }
                        sub_1411e1720();
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2708, "tls_construct_server_key_exchange");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        v4 = NULL;
                        v5 = local_c8;
                        goto L_b99;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2666, "tls_construct_server_key_exchange");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                v2 = (struct s_1411f8b00_0 *)local_c0;
                v4 = NULL;
                v5 = local_c8;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2442, "tls_construct_server_key_exchange");
            sub_1411a0480(a1, (uint32_t)((uint64_t)v2 + 80), 0xc0100, 0);
            v4 = NULL;
            v5 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2437, "tls_construct_server_key_exchange");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        v4 = NULL;
        v5 = 0;
    }
L_b99:
    sub_1411fa4c0(v4);
    sub_1411e1720();
    sub_1411f85e0(v2);
    if (local_a8 != 0) {
        sub_141214310(local_68);
        sub_141214310(*(uint64_u *)local_60);
        sub_141214310(local_58);
        sub_141214310(local_50);
    }
    return v5;
}
