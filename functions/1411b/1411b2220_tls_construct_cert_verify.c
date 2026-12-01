/* tls_construct_cert_verify @ 0x1411b2220
 * name: tls_construct_cert_verify (string, likely)
 * source (likely, from 7 reporter calls): ssl\statem\statem_lib.c:298-392
 * name from strings (likely, unique): "tls_construct_cert_verify" in ssl\statem\statem_lib.c:298
 * 1017 bytes, 46 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b223c __chkstk
 *   0x1411b22ac sub_1411adfa0
 *   0x1411b22b9 sub_1411f8690
 *   0x1411b22c6 sub_1411f1920
 *   0x1411b22de sub_1411f1a40
 *   0x1411b2300 sub_1411b0710
 *   0x1411b232c sub_1412058f0
 *   0x1411b2335 sub_1411f1920
 *   0x1411b2353 sub_1411f3af0
 *   0x1411b2383 sub_14121bfe0
 *   0x1411b238c sub_1411f1920
 *   0x1411b23a4 sub_1411f1a40
 *   0x1411b23c8 sub_14121d450
 *   0x1411b23db sub_14121d5b0
 *   0x1411b23e4 sub_1411f1920
 *   0x1411b2409 sub_14121c040
 *   0x1411b2429 EVP_MD_CTX_ctrl
 *   0x1411b243c sub_14121bcb0
 *   0x1411b2457 sub_1411e16d0
 *   0x1411b246f sub_14121bcb0
 *   0x1411b247c sub_1411f1920
 *   0x1411b248b sub_1411f1920
 *   0x1411b24b0 sub_14121bb20
 *   0x1411b24b9 sub_1411f1920
 *   0x1411b24da sub_1411e16d0
 *   0x1411b2500 sub_14121bb20
 *   0x1411b2528 sub_1411efab0
 *   0x1411b253e sub_141205cf0
 *   0x1411b2547 sub_1411f1920
 *   0x1411b2558 sub_1411d48d0
 *   0x1411b2571 sub_1411e1720
 *   0x1411b2579 sub_1411f85e0
 *   0x1411b2585 sub_1411f1920
 *   0x1411b2594 sub_1411f1920
 *   0x1411b25a0 sub_1411f1920
 *   0x1411b25b8 sub_1411f1a40
 *   0x1411b25cd sub_1411a0480
 *   0x1411b25e2 sub_1411e1720
 *   0x1411b25ea sub_1411f85e0
 *   0x1411b25f8 __security_check_cookie
 * structure: 25 ifs, 0 switches, 0 loops, 15 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a690 "tls_construct_cert_verify"
 * interface:
 *   signature: i32@rax tls_construct_cert_verify(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b2220_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b2220_35 * */
    uint8_t _pad_0x10[880];
    uint64_t f0x380_64; /* struct s_1411b2220_32 * */
    uint64_t f0x388_64; /* struct s_1411b2220_33 * */
    uint8_t _pad_0x390[1408];
    uint64_t f0x910_64; /* struct s_1411b2220_37 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411b2220_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2220_0) == 2472, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b2220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2220_32) == 24, "");

struct s_1411b2220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2220_33) == 16, "");

struct s_1411b2220_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2220_34) == 1072, "");

struct s_1411f8380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b2220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b2220_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2220_35) == 200, "");

struct s_1411b2220_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2220_36) == 97, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d450_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b2220_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2220_37) == 12, "");

// 0x1411b2220 tls_construct_cert_verify (1017 bytes)
// likely: the result (heuristic)
int32_t tls_construct_cert_verify(struct s_1411b2220_0 *a1, struct s_1412058f0_0 *a2)
{
    struct s_1411b2220_32 *v1;
    uint64_t v2, v4, v6, v7, v9, v11, v12, v13, v14, v16, v18, v19, v21, v22;
    struct s_1411f8380_0 *v3;
    struct s_1411b2220_33 *v5;
    struct s_1411f3af0_0 *v8;
    struct s_1411b2220_34 *v10;
    void *v15;
    struct s_1411b2220_37 *v17;
    uint32_t v20;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_e8[176];

    __chkstk();
    v1 = (struct s_1411b2220_32 *)a1->f0x380_64;
    local_f8 = 0;
    local_110 = 0;
    local_108 = 0;
    local_118 = 0;
    if (v1 == NULL) {
        sub_1411f1920();
        v2 = 286;
        v3 = NULL;
        sub_1411f1a40("ssl\\statem\\statem_lib.c", v2, "tls_construct_cert_verify");
        v4 = 0xc0103;
    } else {
        v5 = (struct s_1411b2220_33 *)a1->f0x388_64;
        if (v5 != NULL) {
            v6 = v5->f0x8_64;
            if (v6 != 0) {
                if ((uint32_t)sub_1411adfa0(a1->f0x9a0_64, v1, &local_f8) != 0) {
                    v3 = (struct s_1411f8380_0 *)sub_1411f8690();
                    if (v3 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_lib.c", 298, "tls_construct_cert_verify");
                        v4 = 0xc0100;
                        goto L_b43;
                    }
                    if ((uint32_t)sub_1411b0710(a1, local_e8, &local_100, &local_108) == 0) goto L_b44;
                    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 2) != 0) {
                        if ((uint32_t)sub_1412058f0(a2, v1->f0x8_16, 2) == 0) {
                            sub_1411f1920();
                            v7 = 309;
                            goto L_b42;
                        }
                    }
                    v8 = (struct s_1411f3af0_0 *)local_f8;
                    if (v8 != NULL) {
                        v9 = sub_1411f3af0(v8);
                    } else {
                        v9 = 0;
                    }
                    v10 = (struct s_1411b2220_34 *)a1->f0x9a0_64;
                    if ((int32_t)sub_14121bfe0(v3, &local_110, v9, v10->f0x0_64, v10->f0x428_64, v6, 0) <= 0) {
                        sub_1411f1920();
                        v11 = 317;
                        sub_1411f1a40("ssl\\statem\\statem_lib.c", v11, "tls_construct_cert_verify");
                        v4 = 0x80006;
                        goto L_b43;
                    }
                    if (v1->f0x14_32 == 912) {
                        if ((int32_t)sub_14121d450(local_110, 6) >= 1) {
                            if ((int32_t)sub_14121d5b0(local_110, 0xffffffff) > 0) goto L_b20;
                        }
                        sub_1411f1920();
                        v12 = 325;
                        sub_1411f1a40("ssl\\statem\\statem_lib.c", v12, "tls_construct_cert_verify");
                        v4 = 0x80006;
                        goto L_b43;
                    }
                L_b20:
                    if (a1->f0x0_32 != 768) {
                        v13 = local_108;
                        if ((int32_t)sub_14121bb20(v3, 0, &local_118, local_100, v13) <= 0) {
                            sub_1411f1920();
                            v14 = 355;
                            sub_1411f1a40("ssl\\statem\\statem_lib.c", v14, "tls_construct_cert_verify");
                            v4 = 0x80006;
                            goto L_b43;
                        }
                        v15 = (void *)sub_1411e16d0(local_118);
                        if (v15 != NULL) {
                            if ((int32_t)sub_14121bb20(v3, v15, &local_118, local_100, v13) >= 1) goto L_b32;
                        }
                        sub_1411f1920();
                        v16 = 361;
                        sub_1411f1a40("ssl\\statem\\statem_lib.c", v16, "tls_construct_cert_verify");
                        v4 = 0x80006;
                        goto L_b43;
                    }
                    if ((int32_t)sub_14121c040(v3, local_100, local_108) /* likely */ >= 1) {
                        v17 = (struct s_1411b2220_37 *)a1->f0x910_64;
                        if ((int32_t)EVP_MD_CTX_ctrl(v3, 29, v17->f0x8_32, (void *)v17 + 80) >= 1) {
                            if ((int32_t)sub_14121bcb0(v3, 0, &local_118) >= 1) {
                                v15 = (void *)sub_1411e16d0(local_118);
                                if (v15 != NULL) {
                                    if ((int32_t)sub_14121bcb0(v3, v15, &local_118) > 0) goto L_b32;
                                }
                                sub_1411f1920();
                                v18 = 346;
                                sub_1411f1a40("ssl\\statem\\statem_lib.c", v18, "tls_construct_cert_verify");
                                v4 = 0x80006;
                                goto L_b43;
                            }
                        }
                    }
                    sub_1411f1920();
                    v19 = 340;
                    sub_1411f1a40("ssl\\statem\\statem_lib.c", v19, "tls_construct_cert_verify");
                    v4 = 0x80006;
                    goto L_b43;
                L_b32:
                    v20 = v1->f0x14_32;
                    if (v20 == 811 || v20 - 979 <= 1) {
                        sub_1411efab0(v15, 0, local_118);
                    }
                    if ((uint32_t)sub_141205cf0(a2, v15, local_118, 2) != 0) {
                        if ((uint32_t)sub_1411d48d0(a1, 0) == 0) goto L_b44;
                        sub_1411e1720();
                        sub_1411f85e0(v3);
                        return 1;
                    }
                    sub_1411f1920();
                    v21 = 378;
                    sub_1411f1a40("ssl\\statem\\statem_lib.c", v21, "tls_construct_cert_verify");
                    v4 = 0xc0103;
                    goto L_b43;
                }
            }
            sub_1411f1920();
            v22 = 292;
            v3 = NULL;
            sub_1411f1a40("ssl\\statem\\statem_lib.c", v22, "tls_construct_cert_verify");
            v4 = 0xc0103;
            goto L_b43;
        }
        sub_1411f1920();
        v7 = 286;
        v3 = NULL;
    L_b42:
        sub_1411f1a40("ssl\\statem\\statem_lib.c", v7, "tls_construct_cert_verify");
        v4 = 0xc0103;
    }
L_b43:
    sub_1411a0480(a1, 80, v4, 0);
L_b44:
    sub_1411e1720();
    sub_1411f85e0(v3);
    return 0;
}
