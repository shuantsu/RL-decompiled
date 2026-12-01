/* tls_process_cert_verify @ 0x1411b30d0
 * name: tls_process_cert_verify (string, likely)
 * source (likely, from 10 reporter calls): ssl\statem\statem_lib.c:416-559
 * name from strings (likely, unique): "tls_process_cert_verify" in ssl\statem\statem_lib.c:416-505
 * 1384 bytes, 66 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b30e1 __chkstk
 *   0x1411b3113 sub_1411f8690
 *   0x1411b3125 sub_1411f1920
 *   0x1411b313d sub_1411f1a40
 *   0x1411b3153 sub_1411a0480
 *   0x1411b3173 sub_141200540
 *   0x1411b3180 sub_1411f1920
 *   0x1411b3198 sub_1411f1a40
 *   0x1411b31b2 sub_1411a6d00
 *   0x1411b31bc sub_1411f1920
 *   0x1411b31d4 sub_1411f1a40
 *   0x1411b3233 tls12_check_peer_sigalg
 *   0x1411b3253 sub_1411adfa0
 *   0x1411b325c sub_1411f1920
 *   0x1411b326b sub_1411f1920
 *   0x1411b3283 sub_1411f1a40
 *   0x1411b3299 sub_1411ae690
 *   0x1411b32a2 sub_1411f1920
 *   0x1411b32cc sub_14119d490
 *   0x1411b32db sub_14119d490
 *   0x1411b32f4 sub_14119d490
 *   0x1411b3363 sub_1411b0710
 *   0x1411b337f sub_1411f3af0
 *   0x1411b33af sub_14121c500
 *   0x1411b33b8 sub_1411f1920
 *   0x1411b33d0 sub_1411f1a40
 *   0x1411b33e8 sub_14119d490
 *   0x1411b340e sub_1411e16d0
 *   0x1411b341b sub_1411f1920
 *   0x1411b3433 sub_1411f1a40
 *   0x1411b3451 sub_1411efab0
 *   0x1411b3478 sub_14121d450
 *   0x1411b348b sub_14121d5b0
 *   0x1411b3494 sub_1411f1920
 *   0x1411b34b8 sub_14121c560
 *   0x1411b34d8 EVP_MD_CTX_ctrl
 *   0x1411b34ea sub_14121c290
 *   0x1411b34f3 sub_1411f1920
 *   0x1411b350b sub_1411f1a40
 *   0x1411b351e sub_1411f1920
 *   0x1411b3542 sub_14121c110
 *   0x1411b354b sub_1411f1920
 *   0x1411b3597 sub_1411f1920
 *   0x1411b35a3 sub_1411f1920
 *   0x1411b35bb sub_1411f1a40
 *   0x1411b35d1 sub_1411a0480
 *   0x1411b35e5 sub_1411e2750
 *   0x1411b35f8 sub_1411f85e0
 *   0x1411b360d sub_1411e1720
 *   0x1411b3620 __security_check_cookie
 * structure: 32 ifs, 0 switches, 0 loops, 22 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a6b0 "tls_process_cert_verify"
 * interface:
 *   signature: i32@rax tls_process_cert_verify(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b30d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b30d0_1) == 16, "");

struct s_1411b30d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b30d0_33 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[332];
    uint64_t f0x188_64; /* struct s_1411e2750_0 * */
    uint8_t _pad_0x190[352];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[188];
    uint64_t f0x3b0_64; /* struct s_1411b30d0_35 * */
    uint8_t _pad_0x3b8[1368];
    uint64_t f0x910_64; /* struct s_1411b30d0_32 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411b30d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b30d0_0) == 2472, "");

struct s_1411f8380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b30d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[684];
    uint64_t f0x2b8_64; /* struct s_141200540_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b30d0_32) == 704, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fab20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b30d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b30d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b30d0_33) == 200, "");

struct s_1411b30d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b30d0_34) == 97, "");

struct s_1411b30d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b30d0_35) == 24, "");

struct s_1411b30d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b30d0_36) == 1072, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d450_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b30d0 tls_process_cert_verify (1384 bytes)
// likely: the result (heuristic)
int32_t tls_process_cert_verify(struct s_1411b30d0_0 *a1, struct s_1411b30d0_1 *a2)
{
    struct s_1411f8380_0 *v1;
    struct s_1411fab20_0 *v2;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v14, v16, v17, v18, v20, v21, v24, v26, v27, v28, v31, v32,
        v34, v36, v37, v38, v39, v40, v43, v44;
    uint32_t v5, v15, v29;
    void *v11, *v19, *v22, *v30;
    uint8_t v12, v13;
    struct s_1411f3af0_0 *v23;
    struct s_1411b30d0_36 *v25;
    struct s_1411b30d0_35 *v33;
    struct s_1411b30d0_32 *v35;
    struct s_1411b30d0_33 *v41;
    int32_t v42;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[176];

    __chkstk();
    local_108 = 0;
    local_110 = 0;
    v1 = (struct s_1411f8380_0 *)sub_1411f8690();
    local_118 = 0;
    if (v1 != NULL) {
        v2 = (struct s_1411fab20_0 *)sub_141200540(*(uint64_u *)(a1->f0x910_64 + 696));
        if (v2 != NULL) {
            if (sub_1411a6d00(v2, 0) == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_lib.c", 429, "tls_process_cert_verify");
                v3 = 47;
                v4 = 220;
                sub_1411a0480(a1, v3, v4, 0);
                v5 = 0;
                goto L_b63;
            }
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 2) == 0) {
                if ((uint32_t)sub_1411ae690(a1, v2) == 0) {
                    sub_1411f1920();
                    v6 = 445;
                    sub_1411f1a40("ssl\\statem\\statem_lib.c", v6, "tls_process_cert_verify");
                    v7 = 80;
                    v8 = 0xc0103;
                    goto L_b62;
                }
            } else {
                v9 = a2->f0x8_64;
                if (v9 < 2) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_lib.c", 437, "tls_process_cert_verify");
                    v10 = 240;
                    goto L_b61;
                }
                v11 = (void *)a2->f0x0_64;
                v12 = *(uint8_t *)v11;
                v13 = *(uint8_t *)(v11 + 1);
                a2->f0x0_64 = (uint64_t)v11 + 2;
                a2->f0x8_64 = v9 - 2;
                if ((int32_t)tls12_check_peer_sigalg(a1, ((uint16_t)v12 << 8) | v13, v2) < 1) {
                    v5 = 0;
                    goto L_b63;
                }
            }
            if ((uint32_t)sub_1411adfa0(a1->f0x9a0_64, a1->f0x3b0_64, &local_108) == 0) {
                sub_1411f1920();
                v14 = 450;
                sub_1411f1a40("ssl\\statem\\statem_lib.c", v14, "tls_process_cert_verify");
                v7 = 80;
                v8 = 0xc0103;
                goto L_b62;
            }
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 2) == 0) {
                if (a2->f0x8_64 == 64) {
                    if ((uint32_t)sub_14119d490(v2) == 811) {
                        v15 = a2->f0x8_32;
                        v16 = a2->f0x8_64;
                        goto L_b24;
                    }
                    if ((uint32_t)sub_14119d490(v2) == 979) {
                        v15 = a2->f0x8_32;
                        v16 = a2->f0x8_64;
                        goto L_b24;
                    }
                }
                if (a2->f0x8_64 == 128) {
                    if ((uint32_t)sub_14119d490(v2) == 980) {
                        v15 = a2->f0x8_32;
                        v16 = a2->f0x8_64;
                        goto L_b24;
                    }
                }
            }
            v17 = a2->f0x8_64;
            if (v17 < 2) {
                sub_1411f1920();
                v18 = 474;
                sub_1411f1a40("ssl\\statem\\statem_lib.c", v18, "tls_process_cert_verify");
                v10 = 159;
                goto L_b61;
            }
            v19 = (void *)a2->f0x0_64;
            v15 = *(uint8_t *)(v19 + 1) | ((uint32_t)*(uint8_t *)v19 << 8);
            v16 = v17 - 2;
            a2->f0x0_64 = (uint64_t)v19 + 2;
            a2->f0x8_64 = v16;
        L_b24:
            v20 = v15;
            if (v16 < v20) {
                sub_1411f1920();
                v21 = 479;
                sub_1411f1a40("ssl\\statem\\statem_lib.c", v21, "tls_process_cert_verify");
                v8 = 159;
                v7 = 50;
                goto L_b62;
            }
            v22 = (void *)a2->f0x0_64;
            a2->f0x8_64 = v16 - v20;
            a2->f0x0_64 = (uint64_t)v22 + v20;
            if ((uint32_t)sub_1411b0710(a1, local_f8, &local_100, &local_110) == 0) {
                v5 = 0;
                goto L_b63;
            }
            v23 = (struct s_1411f3af0_0 *)local_108;
            if (v23 != NULL) {
                v24 = sub_1411f3af0(v23);
            } else {
                v24 = 0;
            }
            v25 = (struct s_1411b30d0_36 *)a1->f0x9a0_64;
            if ((int32_t)sub_14121c500(v1, &local_118, v24, v25->f0x0_64, v25->f0x428_64, v2, 0) <= 0) {
                sub_1411f1920();
                v26 = 495;
                sub_1411f1a40("ssl\\statem\\statem_lib.c", v26, "tls_process_cert_verify");
                v27 = 80;
                v28 = 0x80006;
                sub_1411a0480(a1, v27, v28, 0);
                v5 = 0;
                goto L_b63;
            }
            v29 = (uint32_t)sub_14119d490(v2);
            if (v29 == 811 || v29 - 979 <= 1) {
                v30 = (void *)sub_1411e16d0(v20);
                if (v30 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_lib.c", 505, "tls_process_cert_verify");
                    v31 = (uint32_t)((uint64_t)v30 + 80);
                    v32 = 0xc0100;
                    sub_1411a0480(a1, v31, v32, 0);
                    v5 = 0;
                    goto L_b63;
                }
                sub_1411efab0(v30, v22, v20);
                v22 = v30;
            }
            v33 = (struct s_1411b30d0_35 *)a1->f0x3b0_64;
            if (v33 != NULL && v33->f0x14_32 == 912) {
                if ((int32_t)sub_14121d450(local_118, 6) >= 1) {
                    if ((int32_t)sub_14121d5b0(local_118, 0xffffffff) > 0) goto L_b42;
                }
                sub_1411f1920();
                v34 = 518;
                sub_1411f1a40("ssl\\statem\\statem_lib.c", v34, "tls_process_cert_verify");
                v7 = 80;
                v8 = 0x80006;
                goto L_b62;
            }
        L_b42:
            if (a1->f0x0_32 == 768) {
                if ((int32_t)sub_14121c560(v1, local_100, local_110) /* likely */ >= 1) {
                    v35 = (struct s_1411b30d0_32 *)a1->f0x910_64;
                    if ((int32_t)EVP_MD_CTX_ctrl(v1, 29, v35->f0x8_32, (void *)v35 + 80) >= 1) {
                        if ((int32_t)sub_14121c290(v1, v22, v20) > 0) goto L_b51;
                        sub_1411f1920();
                        v36 = 531;
                        sub_1411f1a40("ssl\\statem\\statem_lib.c", v36, "tls_process_cert_verify");
                        v37 = 51;
                        v38 = 123;
                        sub_1411a0480(a1, v37, v38, 0);
                        v5 = 0;
                        goto L_b63;
                    }
                }
                sub_1411f1920();
                v39 = 527;
                sub_1411f1a40("ssl\\statem\\statem_lib.c", v39, "tls_process_cert_verify");
                v7 = 80;
                v8 = 0x80006;
                goto L_b62;
            }
            if ((int32_t)sub_14121c110(v1, v22, v20, local_100, local_110) <= 0) {
                sub_1411f1920();
                v40 = 537;
                sub_1411f1a40("ssl\\statem\\statem_lib.c", v40, "tls_process_cert_verify");
                v7 = 51;
                v8 = 123;
                goto L_b62;
            }
        L_b51:
            if (a1->f0x38_32 == 0) {
                v41 = (struct s_1411b30d0_33 *)a1->f0x8_64;
                if ((*(uint8_t *)(v41->f0xc0_64 + 96) & 8) == 0) {
                    v42 = v41->f0x0_32;
                    if (v42 >= 772 && v42 != 65536 && a1->f0x2f0_32 == 1) {
                        v5 = 2;
                        goto L_b63;
                    }
                }
            }
            v5 = 3;
            goto L_b63;
        L_b61:
            v43 = 50;
            sub_1411a0480(a1, v43, v10, 0);
            v5 = 0;
            goto L_b63;
        }
        sub_1411f1920();
        v44 = 423;
        sub_1411f1a40("ssl\\statem\\statem_lib.c", v44, "tls_process_cert_verify");
        v7 = 80;
        v8 = 0xc0103;
    L_b62:
        sub_1411a0480(a1, v7, v8, 0);
        v5 = 0;
    L_b63:;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 416, "tls_process_cert_verify");
        sub_1411a0480(a1, 80, 0xc0100, 0);
        v5 = 0;
    }
    sub_1411e2750(a1->f0x188_64);
    a1->f0x188_64 = 0;
    sub_1411f85e0(v1);
    sub_1411e1720();
    return v5;
}
