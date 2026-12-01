/* tls_construct_ctos_psk @ 0x1411dcdc0
 * name: tls_construct_ctos_psk (string, likely)
 * source (likely, from 7 reporter calls): ssl\statem\extensions_clnt.c:1005-1145
 * name from strings (likely, unique): "tls_construct_ctos_psk" in ssl\statem\extensions_clnt.c:1005-1145
 * 1412 bytes, 56 blocks, 327 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dcddd __chkstk
 *   0x1411dce47 sub_1411a51e0
 *   0x1411dce6f sub_1411f1920
 *   0x1411dce87 sub_1411f1a40
 *   0x1411dce9c sub_1411a0480
 *   0x1411dceb2 sub_1411a5750
 *   0x1411dcecf _time64 (import)
 *   0x1411dcf14 sub_1411f3b90
 *   0x1411dcf62 sub_1411a5750
 *   0x1411dcf6f sub_1411f1920
 *   0x1411dcf87 sub_1411f1a40
 *   0x1411dcf9c sub_1411a0480
 *   0x1411dcfb6 sub_1411f1920
 *   0x1411dcfce sub_1411f1a40
 *   0x1411dcfe3 sub_1411a0480
 *   0x1411dcff2 sub_1411f3b90
 *   0x1411dd006 sub_1412058f0
 *   0x1411dd01b sub_141205b70
 *   0x1411dd030 sub_141205b70
 *   0x1411dd060 sub_141205cf0
 *   0x1411dd074 sub_1412058f0
 *   0x1411dd07d sub_1411f1920
 *   0x1411dd095 sub_1411f1a40
 *   0x1411dd0aa sub_1411a0480
 *   0x1411dd0d7 sub_141205cf0
 *   0x1411dd0ed sub_1412058f0
 *   0x1411dd103 sub_1412051a0
 *   0x1411dd118 sub_141205400
 *   0x1411dd12d sub_141205b70
 *   0x1411dd155 sub_141205c60
 *   0x1411dd17d sub_141205c60
 *   0x1411dd18d sub_1412051a0
 *   0x1411dd19d sub_1412051a0
 *   0x1411dd1b2 sub_141205400
 *   0x1411dd1c2 sub_1412051d0
 *   0x1411dd1d2 sub_141205390
 *   0x1411dd21b tls_psk_do_binder
 *   0x1411dd267 tls_psk_do_binder
 *   0x1411dd27f sub_1411f1920
 *   0x1411dd297 sub_1411f1a40
 *   0x1411dd2ac sub_1411a0480
 *   0x1411dd2b5 sub_1411f1920
 *   0x1411dd2cd sub_1411f1a40
 *   0x1411dd2e2 sub_1411a0480
 *   0x1411dd2eb sub_1411f1920
 *   0x1411dd303 sub_1411f1a40
 *   0x1411dd318 sub_1411a0480
 * structure: 37 ifs, 0 switches, 0 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64518 "tls_construct_ctos_psk"
 * interface:
 *   signature: i32@rax tls_construct_ctos_psk(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dcdc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2272];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64; /* struct s_1411dcdc0_32 * */
    uint64_t f0x918_64; /* struct s_1411dcdc0_34 * */
    uint64_t f0x920_64;
    uint64_t f0x928_64;
    uint8_t _pad_0x930[112];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[416];
    uint32_t f0xb48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcdc0_0) == 2892, "");

struct s_1411dcdc0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[724];
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[20];
    uint64_t f0x2f0_64; /* struct s_1411dcdc0_33 * */
    uint8_t _pad_0x2f8[48];
    uint64_t f0x328_64;
    uint64_t f0x330_64;
    uint32_t f0x338_32;
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcdc0_32) == 832, "");

struct s_1411dcdc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcdc0_33) == 68, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dcdc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_1411dcdc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcdc0_34) == 760, "");

struct s_1411dcdc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcdc0_35) == 68, "");

// 0x1411dcdc0 tls_construct_ctos_psk (1412 bytes)
// likely: the result (heuristic)
int32_t tls_construct_ctos_psk(struct s_1411dcdc0_0 *a1, struct s_1412051a0_0 *a2)
{
    struct s_1411dcdc0_32 *v1, *v8, *v19;
    uint64_t v2, v7, v13, v17, v20, v21, v22;
    uint32_t v3, v6, v9, v10, v11, v12, v15;
    struct s_1411f3af0_0 *v4;
    struct s_1411dcdc0_33 *v5;
    struct s_1411dcdc0_34 *v14;
    struct s_1411f3af0_0 *v16;
    bool v18;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    local_48 = 0;
    local_40 = 0;
    a1->f0xb48_32 = 0;
    shadow_0 = 0;
    v1 = (struct s_1411dcdc0_32 *)a1->f0x910_64;
    if (v1->f0x0_32 != 772) {
        return 2;
    }
    if (v1->f0x330_64 == 0 && a1->f0x918_64 == 0) {
        return 2;
    }
    if (a1->f0x8e0_32 != 1) {
        v2 = 0;
    } else {
        v2 = sub_1411a51e0(a1);
        v1 = (struct s_1411dcdc0_32 *)a1->f0x910_64;
    }
    if (v1->f0x330_64 == 0) {
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = (struct s_1411dcdc0_33 *)v1->f0x2f0_64;
        if (v5 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1005, "tls_construct_ctos_psk");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
        v6 = v5->f0x40_32;
        v4 = (struct s_1411f3af0_0 *)sub_1411a5750(a1->f0x9a0_64, (uint8_t)v6);
        if (v4 == NULL || (a1->f0x8e0_32 == 1 && (uint64_t)v4 != v2)) {
            v3 = 0;
        } else {
            v7 = _time64(0, v6) /* likely */;
            v8 = (struct s_1411dcdc0_32 *)a1->f0x910_64;
            v9 = v8->f0x2d8_32;
            v10 = (uint32_t)v7 - v9;
            v11 = (uint32_t)v7 == v9 ? v10 : v10 - 1;
            if (v8->f0x338_32 >= v11) {
                v12 = v11 * 1000;
                if (v11 != 0) {
                    if (v12 / 1000 != v11) {
                        v3 = v12;
                        goto L_b16;
                    }
                }
                v3 = v12 + v8->f0x33c_32;
                v13 = sub_1411f3b90(v4);
                a1->f0xb48_32 = a1->f0xb48_32 + 1;
                shadow_0 = (int32_t)v13;
                v14 = (struct s_1411dcdc0_34 *)a1->f0x918_64;
                v15 = 1;
                goto L_b17;
            }
            v3 = 0;
        }
    }
L_b16:
    v14 = (struct s_1411dcdc0_34 *)a1->f0x918_64;
    if (v14 == NULL) {
        return 2;
    }
    v15 = 0;
L_b17:
    if (v14 == NULL) {
        v16 = NULL;
        v17 = 0;
    } else {
        v16 = (struct s_1411f3af0_0 *)sub_1411a5750(a1->f0x9a0_64, (uint8_t)*(uint32_u *)(v14->f0x2f0_64 + 64));
        if (v16 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1087, "tls_construct_ctos_psk");
            sub_1411a0480(a1, (uint32_t)((uint64_t)v16 + 80), 219, 0);
            return 0;
        }
        if (a1->f0x8e0_32 == 1 && (uint64_t)v16 != v2) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1096, "tls_construct_ctos_psk");
            sub_1411a0480(a1, 80, 219, 0);
            return 0;
        }
        v17 = (int32_t)sub_1411f3b90(v16);
    }
    if ((uint32_t)sub_1412058f0(a2, 41, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                v18 = v15 == 0;
                if (!v18) {
                    v19 = (struct s_1411dcdc0_32 *)a1->f0x910_64;
                    if ((uint32_t)sub_141205cf0(a2, v19->f0x328_64, v19->f0x330_64, 2) != 0) {
                        if ((uint32_t)sub_1412058f0(a2, v3, 4) != 0) goto L_b31;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1115, "tls_construct_ctos_psk");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return 0;
                }
            L_b31:
                if (a1->f0x918_64 != 0) {
                    if ((uint32_t)sub_141205cf0(a2, a1->f0x920_64, a1->f0x928_64, 2) != 0) {
                        if ((uint32_t)sub_1412058f0(a2, 0, 4) != 0) {
                            a1->f0xb48_32 = a1->f0xb48_32 + 1;
                            goto L_b35;
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1124, "tls_construct_ctos_psk");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return 0;
                }
            L_b35:
                if ((uint32_t)sub_1412051a0(a2) != 0) {
                    if ((uint32_t)sub_141205400(a2, &local_38) != 0) {
                        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                            if (!v18) {
                                if ((uint32_t)sub_141205c60(a2, shadow_0, &local_48, 1) == 0) goto L_b52;
                            }
                            if (a1->f0x918_64 != 0) {
                                if ((uint32_t)sub_141205c60(a2, v17, &local_40, 1) == 0) goto L_b52;
                            }
                            if ((uint32_t)sub_1412051a0(a2) != 0) {
                                if ((uint32_t)sub_1412051a0(a2) != 0) {
                                    if ((uint32_t)sub_141205400(a2, &local_30) != 0) {
                                        if ((uint32_t)sub_1412051d0(a2) != 0) {
                                            v20 = sub_141205390(a2);
                                            v21 = v20 - local_30;
                                            if (!v18) {
                                                if ((uint32_t)tls_psk_do_binder(a1, v4, v21, local_38, 0, local_48, a1->f0x910_64, 1, 0) != 1) {
                                                    return 0;
                                                }
                                            }
                                            v22 = a1->f0x918_64;
                                            if (v22 != 0) {
                                                if ((uint32_t)tls_psk_do_binder(a1, v16, v21, local_38, 0, local_40, v22, 1, 1) != 1) {
                                                    return 0;
                                                }
                                            }
                                            return 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b52:
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1145, "tls_construct_ctos_psk");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1107, "tls_construct_ctos_psk");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
