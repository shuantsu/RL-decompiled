/* tls_psk_do_binder @ 0x1411c58b0
 * name: tls_psk_do_binder (string, likely)
 * source (likely, from 10 reporter calls): ssl\statem\extensions.c:1469-1612
 * name from strings (likely, unique): "tls_psk_do_binder" in ssl\statem\extensions.c:1469-1612
 * 1773 bytes, 53 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c58c5 __chkstk
 *   0x1411c5917 sub_1411f3b90
 *   0x1411c592a sub_1411f1920
 *   0x1411c5942 sub_1411f1a40
 *   0x1411c5956 sub_1411a0480
 *   0x1411c59f8 tls13_generate_secret
 *   0x1411c5a05 sub_1411f8690
 *   0x1411c5a1f sub_1411f7d90
 *   0x1411c5a36 sub_1411f7bf0
 *   0x1411c5a7c tls13_hkdf_expand
 *   0x1411c5a9c sub_1411b4c70
 *   0x1411c5ab2 sub_1411f7d90
 *   0x1411c5abb sub_1411f1920
 *   0x1411c5ad3 sub_1411f1a40
 *   0x1411c5ae8 sub_1411a0480
 *   0x1411c5b16 sub_1411e2570
 *   0x1411c5b25 sub_1411f1920
 *   0x1411c5b3d sub_1411f1a40
 *   0x1411c5b52 sub_1411a0480
 *   0x1411c5c77 sub_1411f7dd0
 *   0x1411c5c80 sub_1411f1920
 *   0x1411c5c98 sub_1411f1a40
 *   0x1411c5cad sub_1411a0480
 *   0x1411c5cbc sub_1411f1920
 *   0x1411c5cd4 sub_1411f1a40
 *   0x1411c5ce9 sub_1411a0480
 *   0x1411c5d03 sub_1411f7dd0
 *   0x1411c5d1a sub_1411f7bf0
 *   0x1411c5d48 sub_1411fb5a0
 *   0x1411c5d57 sub_1411f1920
 *   0x1411c5d6f sub_1411f1a40
 *   0x1411c5d84 sub_1411a0480
 *   0x1411c5db5 sub_1411f3af0
 *   0x1411c5de4 sub_14121bfe0
 *   0x1411c5dfb sub_14121c040
 *   0x1411c5e13 sub_14121bcb0
 *   0x1411c5e3f sub_14000b770
 *   0x1411c5e57 sub_1411f1920
 *   0x1411c5e6f sub_1411f1a40
 *   0x1411c5e84 sub_1411a0480
 *   0x1411c5e8e sub_1411f1920
 *   0x1411c5ea6 sub_1411f1a40
 *   0x1411c5ebb sub_1411a0480
 *   0x1411c5ec2 sub_1411f1920
 *   0x1411c5eda sub_1411f1a40
 *   0x1411c5eef sub_1411a0480
 *   0x1411c5efb sub_1411f1920
 *   0x1411c5f13 sub_1411f1a40
 *   0x1411c5f28 sub_1411a0480
 *   0x1411c5f58 sub_14000b700
 *   0x1411c5f66 sub_14000b700
 *   0x1411c5f6e sub_1411fa4c0
 *   0x1411c5f76 sub_1411f85e0
 *   0x1411c5f89 __security_check_cookie
 * structure: 32 ifs, 0 switches, 0 loops, 13 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a294 "HMAC"
 *   0x141f61a70 "res binder"
 *   0x141f61a80 "ext binder"
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61ba8 "tls_psk_do_binder"
 * interface:
 *   signature: i32@rax tls_psk_do_binder(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c58b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[72];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[256];
    uint64_t f0x188_64; /* struct s_1411e2570_0 * */
    uint8_t _pad_0x190[1872];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64; /* struct s_1411c58b0_33 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411c58b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c58b0_0) == 2472, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c58b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[816];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c58b0_32) == 836, "");

struct s_1411c58b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c58b0_33) == 836, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c58b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c58b0_34) == 1072, "");

struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c58b0 tls_psk_do_binder (1773 bytes)
// likely: the result (heuristic)
int32_t tls_psk_do_binder(struct s_1411c58b0_0 *a1, struct s_1411f3af0_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_1411c58b0_32 *v1;
    uint64_t v2, v3, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22, v25, v26;
    bool v4, v27;
    uint32_t v5, v23;
    void *v6, *v10, *v12;
    struct s_1411fa4c0_0 *v7;
    struct s_1411f7bf0_0 *v8;
    int32_t v9;
    struct s_1411c58b0_34 *v21, *v24;
    uint64_t local_1b8;
    uint8_t local_1a8[16];
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    __chkstk();
    v1 = (struct s_1411c58b0_32 *)a7;
    local_170 = a6;
    local_168 = a5;
    local_180 = a4;
    local_178 = a3;
    local_1b8 = 0;
    v2 = sub_1411f3b90(a2);
    local_198 = 0xffffffff;
    if ((int32_t)v2 > -1) {
        v3 = (int32_t)v2;
        v4 = a9 == 0;
        if (v4 || a1->f0x84_32 != 2) {
            v5 = 0;
        } else if (*(uint32_u *)(a1->f0x910_64 + 832) != 0) {
            v5 = 0;
        } else {
            v5 = v1->f0x340_32 != 0;
        }
        if (a1->f0x38_32 != 0) {
            v6 = (void *)a1 + 1340;
        } else if (v4) {
            v6 = (void *)a1 + 1340;
        } else if (v5 == 0) {
            v6 = (void *)v1 + 16;
        } else {
            v6 = (void *)a1 + 1340;
        }
        if ((uint32_t)tls13_generate_secret(a1, a2, 0, (void *)v1 + 80, v1->f0x8_64, v6) == 0) {
            v7 = NULL;
            v8 = NULL;
        } else {
            v8 = (struct s_1411f7bf0_0 *)sub_1411f8690();
            if (v8 != NULL) {
                if ((int32_t)sub_1411f7d90(v8, a2, 0) >= 1) {
                    if ((int32_t)sub_1411f7bf0(v8, local_158, 0) >= 1) {
                        if ((uint32_t)tls13_hkdf_expand(a1, a2, v6, v4 ? (uint64_t)"res binder" : (uint64_t)"ext binder", 10, local_158, v3, local_118, v3, 1) == 0) {
                            v7 = (struct s_1411fa4c0_0 *)local_1b8;
                            goto L_b50;
                        }
                        if ((uint32_t)sub_1411b4c70(a1, a2, local_118, local_d8, v3) == 0) {
                            v7 = (struct s_1411fa4c0_0 *)local_1b8;
                            goto L_b50;
                        }
                        if ((int32_t)sub_1411f7d90(v8, a2, 0) <= 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\extensions.c", 1533, "tls_psk_do_binder");
                            sub_1411a0480(a1, 80, 0xc0103, 0);
                            v7 = (struct s_1411fa4c0_0 *)local_1b8;
                            goto L_b50;
                        }
                        if (a1->f0x8e0_32 == 1) {
                            v9 = (uint32_t)sub_1411e2570(a1->f0x188_64, 3, 0, &local_188) /* likely */;
                            if (v9 <= 0) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\extensions.c", 1550, "tls_psk_do_binder");
                                sub_1411a0480(a1, 80, 332, 0);
                                v7 = (struct s_1411fa4c0_0 *)local_1b8;
                                goto L_b50;
                            }
                            v10 = (void *)local_188;
                            if (a1->f0x38_32 != 0) {
                                if ((uint64_t)v9 <= 0x7fffffffffffffff) {
                                    *(ptr_u *)local_1a8 = v10;
                                    *(uint64_u *)&local_1a8[8] = v9;
                                    if (v9 != 0) {
                                        v11 = (int64_t)v9 - 1;
                                        *(uint64_u *)&local_1a8[8] = v11;
                                        v12 = v10 + 1;
                                        *(ptr_u *)local_1a8 = v12;
                                        *(uint128_u *)local_1a8 = *(uint128_u *)local_1a8;
                                        if (v11 >= 3) {
                                            v13 = *(uint64_u *)&local_1a8[8] - 3;
                                            v14 = ((uint64_t)*(uint8_t *)v12 << 8) | *(uint8_t *)(v10 + 2);
                                            *(uint64_u *)&local_1a8[8] = v13;
                                            v15 = (v14 << 8) | *(uint8_t *)(v10 + 3);
                                            if (v13 >= v15) {
                                                *(ptr_u *)local_1a8 = v10 + 4 + v15;
                                                *(uint64_u *)&local_1a8[8] = v13 - v15;
                                                *(uint128_u *)local_1a8 = *(uint128_u *)local_1a8;
                                                if (v13 != v15) {
                                                    v16 = (uint64_t)v10 + 5 + v15;
                                                    v17 = *(uint64_u *)&local_1a8[8] - 1;
                                                    *(uint64_u *)local_1a8 = v16;
                                                    *(uint64_u *)&local_1a8[8] = v17;
                                                    *(uint128_u *)local_1a8 = *(uint128_u *)local_1a8;
                                                    if (v17 >= 3) {
                                                        v18 = *(uint64_u *)&local_1a8[8] - 3;
                                                        v19 = ((((uint64_t)*(uint8_t *)v16 << 8) | *(uint8_t *)(v16 + 1)) << 8) | *(uint8_t *)(v16 + 2);
                                                        if (v18 >= v19) {
                                                            v20 = v19 - v18 + v9;
                                                            goto L_b30;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\extensions.c", 1567, "tls_psk_do_binder");
                                sub_1411a0480(a1, 80, 0xc0103, 0);
                                v7 = (struct s_1411fa4c0_0 *)local_1b8;
                                goto L_b50;
                            }
                            v20 = v9;
                        L_b30:
                            if ((int32_t)sub_1411f7dd0(v8, v10, v20) <= 0) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\extensions.c", 1574, "tls_psk_do_binder");
                                sub_1411a0480(a1, 80, 0xc0103, 0);
                                v7 = (struct s_1411fa4c0_0 *)local_1b8;
                                goto L_b50;
                            }
                        }
                        if ((int32_t)sub_1411f7dd0(v8, local_178, local_180) >= 1) {
                            if ((int32_t)sub_1411f7bf0(v8, local_158, 0) >= 1) {
                                v21 = (struct s_1411c58b0_34 *)a1->f0x9a0_64;
                                v22 = sub_1411fb5a0(v21->f0x0_64, "HMAC", v21->f0x428_64, local_d8, v3);
                                local_1b8 = v22;
                                if (v22 == 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions.c", 1589, "tls_psk_do_binder");
                                    sub_1411a0480(a1, 80, 0xc0103, 0);
                                    v7 = (struct s_1411fa4c0_0 *)local_1b8;
                                    goto L_b50;
                                }
                                v23 = a8;
                                v24 = (struct s_1411c58b0_34 *)a1->f0x9a0_64;
                                local_190 = v3;
                                v25 = v23 != 0 ? local_170 : (uint64_t)local_98;
                                v26 = sub_1411f3af0(a2);
                                v7 = (struct s_1411fa4c0_0 *)local_1b8;
                                if ((int32_t)sub_14121bfe0(v8, 0, v26, v24->f0x0_64, v24->f0x428_64, v7, 0) >= 1) {
                                    if ((int32_t)sub_14121c040(v8, local_158, v3) /* likely */ >= 1) {
                                        if ((int32_t)sub_14121bcb0(v8, v25, &local_190) >= 1 && local_190 == v3) {
                                            if (v23 != 0) {
                                                local_198 = 1;
                                                goto L_b50;
                                            }
                                            v27 = (uint32_t)sub_14000b770(local_168, v25, v3) == 0;
                                            local_198 = v27;
                                            if (v27) goto L_b50;
                                            sub_1411f1920();
                                            sub_1411f1a40("ssl\\statem\\extensions.c", 1612, "tls_psk_do_binder");
                                            sub_1411a0480(a1, 47, 253, 0);
                                            goto L_b50;
                                        }
                                    }
                                }
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\extensions.c", 1602, "tls_psk_do_binder");
                                sub_1411a0480(a1, 80, 0xc0103, 0);
                                goto L_b50;
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions.c", 1581, "tls_psk_do_binder");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        v7 = (struct s_1411fa4c0_0 *)local_1b8;
                        goto L_b50;
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions.c", 1515, "tls_psk_do_binder");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            v7 = (struct s_1411fa4c0_0 *)local_1b8;
        }
    L_b50:;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions.c", 1469, "tls_psk_do_binder");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        v7 = NULL;
        v8 = NULL;
    }
    sub_14000b700(local_118, 64);
    sub_14000b700(local_d8, 64);
    sub_1411fa4c0(v7);
    sub_1411f85e0(v8);
    return local_198;
}
