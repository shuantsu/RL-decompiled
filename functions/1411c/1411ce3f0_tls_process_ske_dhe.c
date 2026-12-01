/* tls_process_ske_dhe @ 0x1411ce3f0
 * name: tls_process_ske_dhe (string, likely)
 * source (likely, from 6 reporter calls): ssl\statem\statem_clnt.c:2036-2090
 * name from strings (likely, unique): "tls_process_ske_dhe" in ssl\statem\statem_clnt.c:2036-2090
 * 1146 bytes, 36 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ce40d __chkstk
 *   0x1411ce534 sub_141213be0
 *   0x1411ce547 sub_141213be0
 *   0x1411ce559 sub_141213be0
 *   0x1411ce57d sub_14121b150
 *   0x1411ce59c sub_14121b1b0
 *   0x1411ce5b6 sub_14121b1b0
 *   0x1411ce5d0 sub_14121b1b0
 *   0x1411ce5e0 OSSL_PARAM_BLD_to_param
 *   0x1411ce609 sub_141218e10
 *   0x1411ce616 sub_1411f1920
 *   0x1411ce62e sub_1411f1a40
 *   0x1411ce641 sub_14121a760
 *   0x1411ce65e EVP_PKEY_fromdata
 *   0x1411ce66e sub_141218840
 *   0x1411ce688 sub_141218e40
 *   0x1411ce69c sub_14122c480
 *   0x1411ce6ad sub_14122c4a0
 *   0x1411ce6bf sub_1411fb180
 *   0x1411ce6db sub_1411a7280
 *   0x1411ce6e4 sub_1411f1920
 *   0x1411ce6fc sub_1411f1a40
 *   0x1411ce73b sub_141200540
 *   0x1411ce752 sub_1411f1920
 *   0x1411ce76a sub_1411f1a40
 *   0x1411ce77a sub_1411f1920
 *   0x1411ce792 sub_1411f1a40
 *   0x1411ce79f sub_1411f1920
 *   0x1411ce7ae sub_1411f1920
 *   0x1411ce7c6 sub_1411f1a40
 *   0x1411ce7dc sub_1411a0480
 *   0x1411ce7e4 sub_14121b0d0
 *   0x1411ce7ec sub_141216a00
 *   0x1411ce7f5 sub_1411fa4c0
 *   0x1411ce7fd sub_141218840
 *   0x1411ce806 sub_141214310
 *   0x1411ce80e sub_141214310
 *   0x1411ce816 sub_141214310
 *   0x1411ce820 sub_1411f1920
 *   0x1411ce838 sub_1411f1a40
 *   0x1411ce84b sub_1411a0480
 * structure: 20 ifs, 0 switches, 0 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59034 "DH"
 *   0x141f5ae5c "pub"
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61f18 "tls_process_ske_dhe"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f5a278 g_141f5a278 arg
 * interface:
 *   signature: i32@rax tls_process_ske_dhe(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ce3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411ce3f0_33 * */
    uint8_t _pad_0x2e8[456];
    uint64_t f0x4b0_64;
    uint8_t _pad_0x4b8[1112];
    uint64_t f0x910_64; /* struct s_1411ce3f0_34 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411ce3f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ce3f0_0) == 2472, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ce3f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ce3f0_32) == 1072, "");

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fb180_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ce3f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ce3f0_33) == 33, "");

struct s_1411ce3f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_141200540_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ce3f0_34) == 704, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ce3f0 tls_process_ske_dhe (1146 bytes)
// likely: the result (heuristic)
int32_t tls_process_ske_dhe(struct s_1411ce3f0_0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v9, v15;
    uint64_t v2, v4, v6, v7, v11, v12, v13, v17, v18, v19, v23, v28, v31, v33;
    void *v3, *v5, *v8, *v10, *v14, *v16, *v20;
    struct s_141214310_0 *v21;
    struct s_141214310_0 *v22;
    struct s_14121b0d0_0 *v24;
    struct s_141216a00_0 *v25;
    struct s_141218840_0 *v26;
    struct s_1411ce3f0_32 *v27, *v29;
    int64_t v30;
    struct s_1411ce3f0_33 *v32;
    uint32_t v34;
    uint64_t local_68;
    uint64_t local_58;
    uint8_t local_48[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    __chkstk();
    v1 = *(uint128_u *)a2;
    shadow_1 = 0;
    *(uint128_u *)local_48 = v1;
    v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v2 >= 2) {
        v3 = *(ptr_u *)local_48;
        v4 = v2 - 2;
        *(uint64_u *)&local_48[8] = v4;
        v5 = v3 + 2;
        v6 = ((uint64_t)*(uint8_t *)v3 << 8) | *(uint8_t *)(v3 + 1);
        if (v4 >= v6) {
            v7 = v4 - v6;
            v8 = v5 + v6;
            *(uint64_u *)&local_48[8] = v7;
            *(ptr_u *)local_48 = v8;
            v9 = *(uint128_u *)local_48;
            *(uint128_u *)local_48 = v9;
            *(uint128_u *)a2 = v9;
            if (v7 >= 2) {
                v10 = v8 + 2;
                v11 = *(uint64_u *)&local_48[8] - 2;
                v12 = ((uint64_t)*(uint8_t *)v8 << 8) | *(uint8_t *)(v8 + 1);
                local_68 = (uint64_t)v10;
                *(uint64_u *)&local_48[8] = v11;
                if (v11 >= v12) {
                    v13 = v11 - v12;
                    v14 = v10 + v12;
                    *(ptr_u *)local_48 = v14;
                    *(uint64_u *)&local_48[8] = v13;
                    v15 = *(uint128_u *)local_48;
                    *(uint128_u *)local_48 = v15;
                    *(uint128_u *)a2 = v15;
                    if (v13 >= 2) {
                        v16 = v14 + 2;
                        v17 = *(uint64_u *)&local_48[8] - 2;
                        v18 = ((uint64_t)*(uint8_t *)v14 << 8) | *(uint8_t *)(v14 + 1);
                        local_58 = (uint64_t)v16;
                        *(ptr_u *)local_48 = v16;
                        *(uint64_u *)&local_48[8] = v17;
                        if (v17 >= v18) {
                            *(uint64_u *)&local_48[8] = v17 - v18;
                            *(ptr_u *)local_48 = v16 + v18;
                            *(uint128_u *)a2 = *(uint128_u *)local_48;
                            v19 = sub_141213be0(v5, v6, 0);
                            v20 = (void *)local_68;
                            shadow_3 = v19;
                            v21 = (struct s_141214310_0 *)sub_141213be0(v20, v12, 0);
                            v22 = (struct s_141214310_0 *)sub_141213be0(local_58, v18, 0);
                            if (shadow_3 == 0 || v21 == NULL || v22 == NULL) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2046, "tls_process_ske_dhe");
                                v23 = 0x80003;
                                v24 = NULL;
                                v25 = NULL;
                                v26 = NULL;
                            } else {
                                v24 = (struct s_14121b0d0_0 *)sub_14121b150();
                                if (v24 == NULL) {
                                    v25 = NULL;
                                } else if ((uint32_t)sub_14121b1b0(v24, &g_141f5a274, shadow_3) == 0) {
                                    v25 = NULL;
                                } else if ((uint32_t)sub_14121b1b0(v24, &g_141f5a278, v21) == 0) {
                                    v25 = NULL;
                                } else if ((uint32_t)sub_14121b1b0(v24, "pub", v22) == 0) {
                                    v25 = NULL;
                                } else {
                                    v25 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v24);
                                    if (v25 != NULL) {
                                        v27 = (struct s_1411ce3f0_32 *)a1->f0x9a0_64;
                                        v26 = (struct s_141218840_0 *)sub_141218e10(v27->f0x0_64, "DH", v27->f0x428_64);
                                        if (v26 == NULL) {
                                            sub_1411f1920();
                                            v28 = 2063;
                                            goto L_b16;
                                        }
                                        if ((int32_t)sub_14121a760(v26) >= 1) {
                                            if ((int32_t)EVP_PKEY_fromdata(v26, &shadow_1, 135, v25) /* likely */ >= 1) {
                                                sub_141218840(v26);
                                                v29 = (struct s_1411ce3f0_32 *)a1->f0x9a0_64;
                                                v26 = (struct s_141218840_0 *)sub_141218e40(v29->f0x0_64, shadow_1, v29->f0x428_64);
                                                if (v26 != NULL) {
                                                    if ((uint32_t)sub_14122c480(v26) == 1) {
                                                        if ((uint32_t)sub_14122c4a0(v26) == 1) {
                                                            v30 = sub_1411fb180(shadow_1);
                                                            if ((uint32_t)sub_1411a7280(a1, 0x40007, (uint32_t)v30, 0, shadow_1) == 0) {
                                                                sub_1411f1920();
                                                                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2090, "tls_process_ske_dhe");
                                                                v31 = 40;
                                                                v23 = 394;
                                                                goto L_b32;
                                                            }
                                                            a1->f0x4b0_64 = shadow_1;
                                                            v32 = (struct s_1411ce3f0_33 *)a1->f0x2e0_64;
                                                            shadow_1 = 0;
                                                            if ((v32->f0x20_8 & 3) != 0) {
                                                                v33 = sub_141200540(*(uint64_u *)(a1->f0x910_64 + 696));
                                                                *(uint64_u *)shadow_2 = v33;
                                                            }
                                                            v34 = 1;
                                                            goto L_b33;
                                                        }
                                                    }
                                                }
                                                sub_1411f1920();
                                                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2083, "tls_process_ske_dhe");
                                                v31 = 47;
                                                v23 = 102;
                                                goto L_b32;
                                            }
                                        }
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2068, "tls_process_ske_dhe");
                                        v23 = 102;
                                        goto L_b31;
                                    }
                                }
                                sub_1411f1920();
                                v28 = 2057;
                                v26 = NULL;
                            L_b16:
                                sub_1411f1a40("ssl\\statem\\statem_clnt.c", v28, "tls_process_ske_dhe");
                                v23 = 0xc0103;
                            }
                        L_b31:
                            v31 = 80;
                        L_b32:
                            sub_1411a0480(a1, v31, v23, 0);
                            v34 = 0;
                        L_b33:
                            sub_14121b0d0(v24);
                            sub_141216a00(v25);
                            sub_1411fa4c0(shadow_1);
                            sub_141218840(v26);
                            sub_141214310(shadow_3);
                            sub_141214310(v21);
                            sub_141214310(v22);
                            return v34;
                        }
                    }
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2036, "tls_process_ske_dhe");
    sub_1411a0480(a1, 50, 159, 0);
    return 0;
}
