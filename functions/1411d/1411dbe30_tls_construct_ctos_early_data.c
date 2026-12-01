/* tls_construct_ctos_early_data @ 0x1411dbe30
 * name: tls_construct_ctos_early_data (string, likely)
 * source (likely, from 10 reporter calls): ssl\statem\extensions_clnt.c:756-865
 * name from strings (likely, unique): "tls_construct_ctos_early_data" in ssl\statem\extensions_clnt.c:756-865
 * 1536 bytes, 67 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dbe44 __chkstk
 *   0x1411dbe87 sub_1411a51e0
 *   0x1411dbec7 (indirect)
 *   0x1411dbee0 sub_1411a14d0
 *   0x1411dbee5 sub_1411f1920
 *   0x1411dbefd sub_1411f1a40
 *   0x1411dbf12 sub_1411a0480
 *   0x1411dbf44 memset (import)
 *   0x1411dbf6d (indirect)
 *   0x1411dbf7a sub_1411f1920
 *   0x1411dbf92 sub_1411f1a40
 *   0x1411dbfa8 sub_1411a0480
 *   0x1411dbff4 sub_1411f1920
 *   0x1411dc00c sub_1411f1a40
 *   0x1411dc02a sub_1411a2c00
 *   0x1411dc037 sub_1411f1920
 *   0x1411dc043 sub_1411a1890
 *   0x1411dc063 sub_14119b650
 *   0x1411dc078 sub_1411a1a20
 *   0x1411dc08f sub_1411a1a30
 *   0x1411dc0a6 sub_14000b700
 *   0x1411dc0b2 sub_1411a14d0
 *   0x1411dc0e0 sub_1411e1720
 *   0x1411dc0fc sub_1411edb30
 *   0x1411dc114 sub_1411f1920
 *   0x1411dc123 sub_1411f1920
 *   0x1411dc13b sub_1411f1a40
 *   0x1411dc150 sub_1411a0480
 *   0x1411dc15f sub_14000b700
 *   0x1411dc1f7 sub_1411f1920
 *   0x1411dc20f sub_1411f1a40
 *   0x1411dc225 sub_1411a0480
 *   0x1411dc246 sub_1411f1920
 *   0x1411dc25e sub_1411f1a40
 *   0x1411dc274 sub_1411a0480
 *   0x1411dc327 sub_14000b770
 *   0x1411dc33b sub_1411f1920
 *   0x1411dc353 sub_1411f1a40
 *   0x1411dc360 sub_1411f1920
 *   0x1411dc378 sub_1411f1a40
 *   0x1411dc38e sub_1411a0480
 *   0x1411dc3b7 __security_check_cookie
 *   0x1411dc3d6 sub_1412058f0
 *   0x1411dc3e7 sub_141205b70
 *   0x1411dc3f3 sub_1412051a0
 *   0x1411dc41a sub_1411f1920
 * structure: 39 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f644d8 "tls_construct_ctos_early_data"
 * interface:
 *   signature: i32@rax tls_construct_ctos_early_data(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dbe30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[2136];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64; /* struct s_1411dbe30_33 * */
    uint64_t f0x918_64; /* struct s_1411dbe30_33 * */
    uint64_t f0x920_64;
    uint64_t f0x928_64;
    uint8_t _pad_0x930[80];
    uint64_t f0x980_64;
    uint8_t _pad_0x988[16];
    uint64_t f0x998_64;
    uint8_t _pad_0x9a0[176];
    uint64_t f0xa50_64; /* pointer */
    uint8_t _pad_0xa58[168];
    uint64_t f0xb00_64; /* pointer */
    uint64_t f0xb08_64;
    uint8_t _pad_0xb10[24];
    uint32_t f0xb28_32;
    uint32_t f0xb2c_32;
    uint8_t _pad_0xb30[4352];
    uint32_t f0x1c30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dbe30_0) == 7220, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dbe30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dbe30_32) == 4, "");

struct s_14119b650_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a1a20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dbe30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
    uint8_t _pad_0x328[24];
    uint32_t f0x340_32;
    uint8_t _pad_0x344[4];
    uint64_t f0x348_64; /* struct s_14000b770_1 * */
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dbe30_33) == 856, "");

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x1411dbe30 tls_construct_ctos_early_data (1536 bytes)
// likely: the result (heuristic)
int32_t tls_construct_ctos_early_data(struct s_1411dbe30_0 *a1, struct s_1412051a0_0 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v9, v11, v12, v13, v16, v17, v19, v25, v26, v28, v31, v32, v33, v34;
    struct s_1411dbe30_32 *v2;
    uint32_t v6, v8, v10;
    struct s_14119b650_0 *v14;
    struct s_1411dbe30_33 *v15, *v18;
    void *v20, *v21, *v24, *v27, *v30, *v35;
    uint8_t v22, v23;
    uint128_t v29;
    uint16_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint64_t local_380;
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint8_t local_358;
    uint8_t local_248[512];

    __chkstk();
    local_380 = 0;
    local_388 = 0;
    local_390 = 0;
    if (a1->f0x8e0_32 != 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        sub_1411a51e0(a1, /*out rax*/ &v1);
        v2 = (struct s_1411dbe30_32 *)local_390;
    }
    v3 = a1->f0x998_64;
    if (v3 != 0) {
        v4 = ((fn_t)v3)(a1, v1, &local_380, &local_388, &local_390) /* likely */;
        v2 = (struct s_1411dbe30_32 *)local_390;
        if ((uint32_t)v4 != 0) {
            if (v2 == NULL) goto L_b7;
            if (v2->f0x0_32 == 772) goto L_b7;
        }
        sub_1411a14d0(v2);
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 756, "tls_construct_ctos_early_data");
        sub_1411a0480(a1, 80, 219, 0);
        return 0;
    }
L_b7:
    if (v2 == NULL) {
        v5 = a1->f0x980_64;
        if (v5 != 0) {
            memset(&local_358, 0, 257) /* likely */;
            v6 = (uint32_t)((fn_t)v5)(a1, 0, &local_358, 256, local_248, 512) /* likely */;
            if (v6 >= 513) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 770, "tls_construct_ctos_early_data");
                v7 = 40;
                sub_1411a0480(a1, v7, 0xc0103, 0);
                return 0;
            }
            if (v6 != 0) {
                local_398 = 275;
                v8 = 0;
                v9 = (uint64_t)&local_358;
                while (*(uint8_t *)v9 != 0) {
                    if (v8 > 0x7fffffff) break;
                    v9 = v9 + 1;
                    v8 = v8 + 1;
                }
                v10 = v8 & 0x7fffffff;
                local_388 = v10;
                if (v10 >= 257) {
                    sub_1411f1920();
                    v11 = 778;
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v11, "tls_construct_ctos_early_data");
                    v7 = 80;
                    sub_1411a0480(a1, v7, 0xc0103, 0);
                    return 0;
                }
                local_380 = (uint64_t)&local_358;
                v12 = sub_1411a2c00(a1, &local_398) /* likely */;
                if (v12 == 0) {
                    sub_1411f1920();
                    v13 = 789;
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v13, "tls_construct_ctos_early_data");
                    v7 = 80;
                    sub_1411a0480(a1, v7, 0xc0103, 0);
                    return 0;
                }
                v14 = (struct s_14119b650_0 *)sub_1411a1890();
                local_390 = (uint64_t)v14;
                if (v14 != NULL) {
                    if ((uint32_t)sub_14119b650(v14, local_248, v6) != 0) {
                        if ((uint32_t)sub_1411a1a20(local_390, v12) != 0) {
                            if ((uint32_t)sub_1411a1a30(local_390, 772) != 0) {
                                sub_14000b700(local_248, v6);
                                goto L_b26;
                            }
                        }
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 798, "tls_construct_ctos_early_data");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                sub_14000b700(local_248, v6);
                return 0;
            }
        }
    }
L_b26:
    sub_1411a14d0(a1->f0x918_64);
    v15 = (struct s_1411dbe30_33 *)local_390;
    a1->f0x918_64 = (uint64_t)v15;
    if (v15 != NULL) {
        sub_1411e1720();
        v16 = sub_1411edb30(local_380, local_388, "ssl\\statem\\extensions_clnt.c", 811) /* likely */;
        a1->f0x920_64 = v16;
        if (v16 == 0) {
            a1->f0x928_64 = 0;
            sub_1411f1920();
            v17 = 814;
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v17, "tls_construct_ctos_early_data");
            v7 = 80;
            sub_1411a0480(a1, v7, 0xc0103, 0);
            return 0;
        }
        v15 = (struct s_1411dbe30_33 *)local_390;
        a1->f0x928_64 = local_388;
    }
    if (a1->f0x84_32 != 2) {
        a1->f0x1c30_32 = 0;
        return 2;
    }
    v18 = (struct s_1411dbe30_33 *)a1->f0x910_64;
    if (v18->f0x340_32 != 0) {
        v15 = v18;
    } else if (v15 == NULL || v15->f0x340_32 == 0) {
        a1->f0x1c30_32 = 0;
        return 2;
    }
    a1->f0x1c30_32 = v15->f0x340_32;
    v19 = v15->f0x320_64;
    if (v19 != 0) {
        v20 = (void *)a1->f0xa50_64;
        if (v20 != NULL) {
            v21 = v20;
            do {
                v22 = *(uint8_t *)v21;
                v23 = *(uint8_t *)(v21 + (v19 - (uint64_t)v20));
                if (v22 != v23) break;
                v21 = v21 + 1;
            } while (v23 != 0);
            if (v22 == v23) goto L_b44;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 834, "tls_construct_ctos_early_data");
        sub_1411a0480(a1, 80, 231, 0);
        return 0;
    }
L_b44:
    v24 = (void *)a1->f0xb00_64;
    if (v24 == NULL) {
        if (v15->f0x348_64 != 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 840, "tls_construct_ctos_early_data");
            sub_1411a0480(a1, 80, 222, 0);
            return 0;
        }
    }
    if (v15->f0x348_64 != 0) {
        v25 = a1->f0xb08_64;
        if (v25 > 0x7fffffffffffffff) {
            sub_1411f1920();
            v26 = 853;
            v27 = (void *)"tls_construct_ctos_early_data";
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v26, v27);
            v28 = 0xc0103;
            sub_1411a0480(a1, 80, v28, 0);
            return 0;
        }
        *(ptr_u *)local_368 = v24;
        *(uint64_u *)&local_368[8] = v25;
        v29 = *(uint128_u *)local_368;
        for (;;) {
            *(uint128_u *)local_378 = v29;
            if (*(uint64_u *)&local_368[8] != 0) {
                v30 = v24 + 1;
                v31 = *(uint8_t *)v24;
                v32 = *(uint64_u *)&local_378[8] - 1;
                *(ptr_u *)local_378 = v30;
                *(uint64_u *)&local_378[8] = v32;
                if (v32 >= v31) {
                    *(ptr_u *)local_378 = v30 + v31;
                    v33 = v15->f0x350_64;
                    *(uint64_u *)&local_378[8] = v32 - v31;
                    v29 = *(uint128_u *)local_378;
                    *(uint128_u *)local_368 = v29;
                    if (v31 != v33) {
                        v24 = *(ptr_u *)local_368;
                        continue;
                    }
                    if ((uint32_t)sub_14000b770(v30, v15->f0x348_64, v33) == 0) break;
                    v24 = *(ptr_u *)local_368;
                    continue;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 865, "tls_construct_ctos_early_data");
            v28 = 222;
            sub_1411a0480(a1, 80, v28, 0);
            return 0;
        }
    }
    if ((uint32_t)sub_1412058f0(a2, 42, 2) == 0) {
        sub_1411f1920();
        v34 = 873;
        v35 = (void *)"tls_construct_ctos_early_data";
    } else if ((uint32_t)sub_141205b70(a2, 2) == 0) {
        sub_1411f1920();
        v34 = 873;
        v35 = (void *)"tls_construct_ctos_early_data";
    } else {
        if ((uint32_t)sub_1412051a0(a2) != 0) {
            a1->f0xb28_32 = 1;
            a1->f0xb2c_32 = 1;
            return 1;
        }
        sub_1411f1920();
        v34 = 873;
        v35 = (void *)"tls_construct_ctos_early_data";
    }
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v34, v35);
    v28 = 0xc0103;
    sub_1411a0480(a1, 80, v28, 0);
    return 0;
}
