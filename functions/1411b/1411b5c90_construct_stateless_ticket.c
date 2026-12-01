/* construct_stateless_ticket @ 0x1411b5c90
 * name: construct_stateless_ticket (string, likely)
 * source (likely, from 8 reporter calls): ssl\statem\statem_srvr.c:3690-3843
 * name from strings (likely, unique): "construct_stateless_ticket" in ssl\statem\statem_srvr.c:3722-3771
 * 1606 bytes, 65 blocks, 390 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b5ca7 __chkstk
 *   0x1411b5cec sub_1411cf1c0
 *   0x1411b5d19 sub_1411e16d0
 *   0x1411b5d27 sub_1411f1920
 *   0x1411b5d3f sub_1411f1a40
 *   0x1411b5d4f sub_1411f53d0
 *   0x1411b5d5a sub_1411ab770
 *   0x1411b5d89 sub_1411cf1c0
 *   0x1411b5d92 sub_1411f1920
 *   0x1411b5dae d2i_SSL_SESSION
 *   0x1411b5dbb sub_1411f1920
 *   0x1411b5dcf sub_1411cf1c0
 *   0x1411b5df7 sub_1411cf1c0
 *   0x1411b5e00 sub_1411f1920
 *   0x1411b5e18 sub_1411f1a40
 *   0x1411b5e2d sub_1411a0480
 *   0x1411b5e35 sub_1411a14d0
 *   0x1411b5e42 sub_1411a14d0
 *   0x1411b5e7b sub_1411f5860
 *   0x1411b5e8e sub_1411a0500
 *   0x1411b5e9b sub_140279080
 *   0x1411b5ebb sub_141203d00
 *   0x1411b5ee1 sub_1411f6640
 *   0x1411b5f03 sub_1411ab680
 *   0x1411b5f0f sub_1411f58b0
 *   0x1411b5f28 sub_1411f58b0
 *   0x1411b5f2d sub_1411f1920
 *   0x1411b5f44 sub_14028ee20
 *   0x1411b5f64 (indirect)
 *   0x1411b5f75 sub_1411ab670
 *   0x1411b5f95 (indirect)
 *   0x1411b5fa9 sub_1412058f0
 *   0x1411b5fbb sub_1412058f0
 *   0x1411b5fd4 sub_1411e1720
 *   0x1411b5fdc sub_1411f5350
 *   0x1411b5fe4 sub_1411ab620
 *   0x1411b5ff3 sub_1411f1920
 *   0x1411b6004 sub_1411f1920
 *   0x1411b601c sub_1411f1a40
 *   0x1411b602f sub_1411f30c0
 *   0x1411b6045 create_ticket_prequel
 *   0x1411b6059 sub_141205400
 *   0x1411b6073 sub_1412057f0
 *   0x1411b608a sub_1412057f0
 *   0x1411b60a5 sub_141205990
 *   0x1411b60c7 sub_1411f6680
 *   0x1411b60e0 sub_141205100
 *   0x1411b610a sub_1411f6370
 *   0x1411b6122 sub_141205100
 *   0x1411b6157 sub_141205400
 *   0x1411b6182 sub_1411ab860
 *   0x1411b6197 sub_141205990
 *   0x1411b61b1 sub_1411ab5e0
 *   0x1411b61cb sub_141205100
 *   0x1411b61e1 sub_1412051a0
 *   0x1411b61ea sub_1411f1920
 *   0x1411b6202 sub_1411f1920
 *   0x1411b620e sub_1411f1920
 *   0x1411b6226 sub_1411f1a40
 *   0x1411b623b sub_1411a0480
 *   0x1411b6243 sub_1411a14d0
 *   0x1411b624a sub_1411f1920
 *   0x1411b6259 sub_1411f1920
 *   0x1411b6271 sub_1411f1a40
 *   0x1411b6286 sub_1411a0480
 *   0x1411b629c sub_1411e1720
 *   0x1411b62a4 sub_1411f5350
 *   0x1411b62ae sub_1411ab620
 *   0x1411b62bd __security_check_cookie
 * structure: 37 ifs, 0 switches, 0 loops, 14 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5921c "SHA256"
 *   0x141f5a1e8 "AES-256-CBC"
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5b010 "construct_stateless_ticket"
 * interface:
 *   signature: i32@rax construct_stateless_ticket(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b5c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411b5c90_33 * */
    uint8_t _pad_0x90[2176];
    uint64_t f0x910_64; /* struct s_1411cf1c0_0 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411b5c90_32 * */
    uint8_t _pad_0x9a8[472];
    uint64_t f0xb80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5c90_0) == 2952, "");

struct s_141205100_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cf1c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f30c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ab770_16; /* likely: accessed elsewhere (types.h) */

struct s_1411a14d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b5c90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5c90_32) == 1072, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ab680_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b5c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5c90_33) == 16, "");

struct s_1411ab5e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ab620_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b5c90 construct_stateless_ticket (1606 bytes)
// likely: the result (heuristic)
int32_t construct_stateless_ticket(struct s_1411b5c90_0 *a1, struct s_141205100_0 *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v12, *v16, *v20;
    struct s_1411cf1c0_0 *v2, *v8;
    int32_t v3, v11, v19, v21, v24, v26;
    uint64_t v4, v7, v9, v14, v15, v22, v23, v25, v27, v29, v30;
    struct s_1411f30c0_0 *v5;
    struct s_1411ab770_16 *v6;
    struct s_1411a14d0_0 *v10;
    struct s_14028ee20_0 *v13;
    struct s_1411b5c90_32 *v17;
    struct s_140279080_0 *v18;
    struct s_1411ab5e0_0 *v28;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint128_t local_60;

    __chkstk();
    v1 = (void *)a1->f0xb80_64;
    local_d0 = 0;
    local_e0 = 0;
    v2 = (struct s_1411cf1c0_0 *)a1->f0x910_64;
    local_d4 = 0;
    local_98 = a4;
    local_c8 = a3;
    v3 = (uint32_t)sub_1411cf1c0(v2, 0);
    if (v3 != 0 && v3 <= 65280) {
        v4 = sub_1411e16d0((int64_t)v3);
        local_d0 = v4;
        if (v4 != 0) {
            v5 = (struct s_1411f30c0_0 *)sub_1411f53d0();
            v6 = (struct s_1411ab770_16 *)sub_1411ab770(v1);
            local_e0 = (uint64_t)v6;
            if (v5 != NULL && v6 != NULL) {
                v7 = local_d0;
                v8 = (struct s_1411cf1c0_0 *)a1->f0x910_64;
                local_c0 = v7;
                if ((uint32_t)sub_1411cf1c0(v8, &local_c0) == 0) {
                    sub_1411f1920();
                    v9 = 3705;
                    goto L_b61;
                }
                local_a0 = v7;
                v10 = (struct s_1411a14d0_0 *)d2i_SSL_SESSION(0, &local_a0, (uint32_t)v3);
                if (v10 == NULL) {
                    sub_1411f1920();
                    v9 = 3715;
                    goto L_b61;
                }
                v11 = (uint32_t)sub_1411cf1c0(v10, 0);
                if (v11 == 0 || v11 > v3) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3722, "construct_stateless_ticket");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    sub_1411a14d0(v10);
                    goto L_b63;
                }
                local_c0 = local_d0;
                if ((uint32_t)sub_1411cf1c0(v10, &local_c0) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3728, "construct_stateless_ticket");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    sub_1411a14d0(v10);
                    goto L_b63;
                }
                sub_1411a14d0(v10);
                v12 = v1 + 576;
                if (*(uint64_u *)v12 != 0) {
                    v13 = (struct s_14028ee20_0 *)local_e0;
                    v14 = sub_1411ab670(v13);
                    v15 = ((fn_t)*(uint64_u *)v12)(a1, &local_60, local_70, v5, v14, 1) /* likely */;
                } else {
                    v16 = v1 + 568;
                    if (*(uint64_u *)v16 == 0) {
                        v17 = (struct s_1411b5c90_32 *)a1->f0x9a0_64;
                        v18 = (struct s_140279080_0 *)sub_1411f5860(v17->f0x0_64, "AES-256-CBC", v17->f0x428_64);
                        if (v18 == NULL) {
                            sub_1411a0500(a1, (uint32_t)((uint64_t)v18 + 80));
                            goto L_b63;
                        }
                        v19 = (uint32_t)sub_140279080(v18);
                        if (v19 >= 0) {
                            if ((int32_t)sub_141203d00(*(uint64_u *)a1->f0x9a0_64, local_70, (int64_t)v19, 0) /* likely */ >= 1) {
                                v20 = v1 + 560;
                                if ((uint32_t)sub_1411f6640(v5, v18, 0, *(uint64_u *)v20 + 32, local_70) != 0) {
                                    if ((uint32_t)sub_1411ab680(local_e0, *(uint64_u *)v20, 32, "SHA256") != 0) {
                                        sub_1411f58b0(v18);
                                        local_60 = *(uint128_u *)(v1 + 544);
                                        v21 = v19;
                                        goto L_b35;
                                    }
                                }
                            }
                        }
                        sub_1411f58b0(v18);
                        sub_1411f1920();
                        v9 = 3794;
                        goto L_b61;
                    }
                    v13 = (struct s_14028ee20_0 *)local_e0;
                    v22 = sub_14028ee20(v13);
                    v15 = ((fn_t)*(uint64_u *)v16)(a1, &local_60, local_70, v5, v22, 1) /* likely */;
                }
                if ((uint32_t)v15 == 0) {
                    if ((uint32_t)sub_1412058f0(a2, 0, (uint32_t)(v15 + 4)) != 0) {
                        if ((uint32_t)sub_1412058f0(a2, 0, 2) != 0) {
                            sub_1411e1720();
                            sub_1411f5350(v5);
                            sub_1411ab620(v13);
                            return 1;
                        }
                    }
                    sub_1411f1920();
                    v9 = 3762;
                    goto L_b61;
                }
                if ((v15 >> 31) & 1) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3771, "construct_stateless_ticket");
                    v23 = 234;
                    goto L_b62;
                }
                v21 = (uint32_t)sub_1411f30c0(v5);
            L_b35:
                if ((uint32_t)create_ticket_prequel(a1, a2, local_c8, local_98) == 0) goto L_b63;
                if ((uint32_t)sub_141205400(a2, &local_88) != 0) {
                    if ((uint32_t)sub_1412057f0(a2, &local_60, 16) != 0) {
                        if ((uint32_t)sub_1412057f0(a2, local_70, (int64_t)v21) != 0) {
                            v24 = v11 + 32;
                            if ((uint32_t)sub_141205990(a2, (int64_t)v24, &local_b8) != 0) {
                                if ((uint32_t)sub_1411f6680(v5, local_b8, &local_e8, local_d0, v11) != 0) {
                                    if ((uint32_t)sub_141205100(a2, (int64_t)(int32_t)local_e8, &local_b0) != 0) {
                                        v25 = local_b8;
                                        if (v25 == local_b0) {
                                            if ((uint32_t)sub_1411f6370(v5, (int32_t)local_e8 + v25, &local_d8) != 0) {
                                                if ((uint32_t)sub_141205100(a2, (int64_t)(int32_t)local_d8, &local_b0) != 0) {
                                                    v26 = local_e8;
                                                    if (v26 + local_b8 == local_b0) {
                                                        if ((int32_t)(v26 + local_d8) <= v24) {
                                                            if ((uint32_t)sub_141205400(a2, &local_90) != 0) {
                                                                v27 = local_88;
                                                                v28 = (struct s_1411ab5e0_0 *)local_e0;
                                                                if ((uint32_t)sub_1411ab860(v28, v27 + *(uint64_u *)(a1->f0x88_64 + 8), local_90 - v27) != 0) {
                                                                    if ((uint32_t)sub_141205990(a2, 64, &local_a8) != 0) {
                                                                        if ((uint32_t)sub_1411ab5e0(v28, local_a8, &local_80, 64) != 0) {
                                                                            v29 = local_80;
                                                                            if (v29 <= 64) {
                                                                                if ((uint32_t)sub_141205100(a2, v29, &local_78) != 0 && local_a8 == local_78) {
                                                                                    if ((uint32_t)sub_1412051a0(a2) != 0) {
                                                                                        local_d4 = 1;
                                                                                        goto L_b63;
                                                                                    }
                                                                                    sub_1411f1920();
                                                                                    v9 = 3837;
                                                                                    goto L_b61;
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
                            }
                        }
                    }
                }
                sub_1411f1920();
                v9 = 3831;
                goto L_b61;
            }
            sub_1411f1920();
            v30 = 3699;
        } else {
            sub_1411f1920();
            v30 = 3692;
            v5 = NULL;
        }
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", v30, "construct_stateless_ticket");
        v23 = 0xc0100;
        goto L_b62;
    }
    sub_1411f1920();
    v9 = 3687;
    v5 = NULL;
L_b61:
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v9, "construct_stateless_ticket");
    v23 = 0xc0103;
L_b62:
    sub_1411a0480(a1, 80, v23, 0);
L_b63:
    sub_1411e1720();
    sub_1411f5350(v5);
    sub_1411ab620(local_e0);
    return local_d4;
}
