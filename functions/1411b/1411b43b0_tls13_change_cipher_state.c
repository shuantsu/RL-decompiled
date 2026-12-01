/* tls13_change_cipher_state @ 0x1411b43b0
 * name: tls13_change_cipher_state (string, likely)
 * source (likely, from 8 reporter calls): ssl\tls13_enc.c:446-551
 * name from strings (likely, unique): "tls13_change_cipher_state" in ssl\tls13_enc.c:446-551
 * 2236 bytes, 77 blocks, 479 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b43c0 __chkstk
 *   0x1411b4430 sub_1411f54b0
 *   0x1411b4443 sub_1411a7a10
 *   0x1411b4452 sub_1411f53d0
 *   0x1411b4466 sub_1411f1920
 *   0x1411b447e sub_1411f1a40
 *   0x1411b4494 sub_1411a0480
 *   0x1411b44b5 sub_1411f54b0
 *   0x1411b44c8 sub_1411a7a20
 *   0x1411b453f sub_1411a51e0
 *   0x1411b4547 sub_1411f3b90
 *   0x1411b4564 sub_1411f53d0
 *   0x1411b457c sub_1411f1920
 *   0x1411b4594 sub_1411f1a40
 *   0x1411b45aa sub_1411a0480
 *   0x1411b45d9 sub_1411a1630
 *   0x1411b460b sub_1411e2570
 *   0x1411b4617 sub_1411f1920
 *   0x1411b462f sub_1411f1a40
 *   0x1411b4644 sub_1411a0480
 *   0x1411b4684 sub_1411a1630
 *   0x1411b4691 sub_1411f1920
 *   0x1411b46a9 sub_1411f1a40
 *   0x1411b46be sub_1411a0480
 *   0x1411b46c8 sub_1411f1920
 *   0x1411b46e0 sub_1411f1a40
 *   0x1411b46f5 sub_1411a0480
 *   0x1411b46ff sub_1411f8690
 *   0x1411b470c sub_1411f1920
 *   0x1411b4724 sub_1411f1a40
 *   0x1411b4738 sub_1411a0480
 *   0x1411b4750 sub_1411a3ab0
 *   0x1411b475f sub_1411a0500
 *   0x1411b4767 sub_1411f85e0
 *   0x1411b477c sub_1411a5750
 *   0x1411b4798 sub_1411f7d90
 *   0x1411b47b0 sub_1411f7dd0
 *   0x1411b47c8 sub_1411f7bf0
 *   0x1411b47e0 sub_1411f85e0
 *   0x1411b4833 tls13_hkdf_expand
 *   0x1411b483c sub_1411f1920
 *   0x1411b4854 sub_1411f1a40
 *   0x1411b4869 sub_1411a0480
 *   0x1411b4885 sub_14119e770
 *   0x1411b4897 sub_1411f1920
 *   0x1411b48af sub_1411f1a40
 *   0x1411b48c4 sub_1411a0480
 *   0x1411b48cc sub_1411f85e0
 *   0x1411b48f0 sub_1411a51e0
 *   0x1411b48f8 sub_1411f3b90
 *   0x1411b4956 sub_1411a51e0
 *   0x1411b4973 sub_1411d48d0
 *   0x1411b4992 sub_14119e4c0
 *   0x1411b49be memcpy (import)
 *   0x1411b49dd memcpy (import)
 *   0x1411b49f8 sub_1411a51e0
 *   0x1411b4a3b tls13_hkdf_expand
 *   0x1411b4aa7 derive_secret_key_and_iv
 *   0x1411b4ad4 memcpy (import)
 *   0x1411b4ae3 sub_1411a51e0
 *   0x1411b4b22 tls13_hkdf_expand
 *   0x1411b4b41 sub_14119e770
 *   0x1411b4b65 memcpy (import)
 *   0x1411b4b7b sub_14119e770
 *   0x1411b4b90 sub_1411a51e0
 *   0x1411b4bcf tls13_hkdf_expand
 *   0x1411b4c30 sub_14119e240
 *   0x1411b4c3e sub_14000b700
 *   0x1411b4c4c sub_14000b700
 *   0x1411b4c5d __security_check_cookie
 * structure: 42 ifs, 0 switches, 0 loops, 17 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a8c8 "finished"
 *   0x141f5a8e0 "c e traffic"
 *   0x141f5a8f0 "c hs traffic"
 *   0x141f5a900 "c ap traffic"
 *   0x141f5a910 "s hs traffic"
 *   0x141f5a920 "s ap traffic"
 *   0x141f5a930 "exp master"
 *   0x141f5a940 "res master"
 *   0x141f5a950 "e exp master"
 *   0x141f5a9b8 "ssl\\tls13_enc.c"
 *   0x141f5aa58 "tls13_change_cipher_state"
 *   0x141f5aa78 "CLIENT_EARLY_TRAFFIC_SECRET"
 *   0x141f5aa98 "EARLY_EXPORTER_SECRET"
 *   0x141f5aab0 "CLIENT_HANDSHAKE_TRAFFIC_SECRET"
 *   0x141f5aad0 "CLIENT_TRAFFIC_SECRET_0"
 *   0x141f5aae8 "SERVER_HANDSHAKE_TRAFFIC_SECRET"
 *   (2 more)
 * interface:
 *   signature: i32@rax tls13_change_cipher_state(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b43b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[64];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[256];
    uint64_t f0x188_64; /* struct s_1411e2570_0 * */
    uint8_t _pad_0x190[400];
    uint64_t f0x320_64;
    uint8_t _pad_0x328[1304];
    uint64_t f0x840_64; /* struct s_1411f54b0_0 * */
    uint8_t _pad_0x848[40];
    uint64_t f0x870_64; /* struct s_1411f54b0_0 * */
    uint8_t _pad_0x878[152];
    uint64_t f0x910_64; /* struct s_1411b43b0_32 * */
    uint64_t f0x918_64; /* struct s_1411b43b0_34 * */
    uint8_t _pad_0x920[128];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[4744];
    uint32_t f0x1c30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b43b0_0) == 7220, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b43b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b43b0_32) == 836, "");

struct s_1411b43b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b43b0_33) == 68, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b43b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b43b0_34) == 836, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b43b0 tls13_change_cipher_state (2236 bytes)
// likely: the result (heuristic)
int32_t tls13_change_cipher_state(struct s_1411b43b0_0 *a1, uint32_t a2)
{
    struct s_1411f54b0_0 *v1;
    uint64_t v2, v4, v12, v14, v17, v18, v19, v23, v25, v28, v29;
    uint32_t v3, v9, v31, v32, v33;
    struct s_1411f54b0_0 *v5;
    struct s_1411b43b0_33 *v6;
    struct s_1411e2570_0 *v7;
    int32_t v8;
    struct s_1411b43b0_34 *v10;
    struct s_1411f7bf0_0 *v11;
    void *v13, *v15, *v16, *v26;
    bool v20, v21;
    struct s_1411f3af0_0 *v22;
    struct s_140279080_0 *v24;
    struct s_1411f3af0_0 *v27;
    struct s_1411f3af0_0 *v30;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[64];
    uint8_t local_88[64];

    __chkstk();
    local_138 = (uint64_t)local_108;
    local_130 = 0;
    local_128 = 0;
    local_168 = 0;
    local_150 = 0;
    local_148 = 0;
    if (((uint8_t)a2 & 1) == 0) {
        a1->f0x7c_32 = 1;
        v1 = (struct s_1411f54b0_0 *)a1->f0x870_64;
        if (v1 == NULL) {
            v2 = sub_1411f53d0();
            a1->f0x870_64 = v2;
            if (v2 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\tls13_enc.c", 461, "tls13_change_cipher_state");
                sub_1411a0480(a1, (uint32_t)(v2 + 80), 0xc0100, 0);
                v3 = 0;
                goto L_b72;
            }
        } else {
            sub_1411f54b0(v1);
            v2 = a1->f0x870_64;
        }
        sub_1411a7a20((void *)a1 + 3144);
        v4 = 2168;
    } else {
        v5 = (struct s_1411f54b0_0 *)a1->f0x840_64;
        if (v5 == NULL) {
            v2 = sub_1411f53d0();
            a1->f0x840_64 = v2;
            if (v2 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\tls13_enc.c", 446, "tls13_change_cipher_state");
                sub_1411a0480(a1, (uint32_t)(v2 + 80), 0xc0100, 0);
                v3 = 0;
                goto L_b72;
            }
        } else {
            sub_1411f54b0(v5);
            v2 = a1->f0x840_64;
        }
        sub_1411a7a10((void *)a1 + 3144);
        v4 = 2120;
    }
    local_118 = v4 + (uint64_t)a1;
    if ((uint8_t)(a2 & 0x12) == 18 || (uint8_t)(a2 & 0x21) == 33) {
        if (((uint8_t)a2 & 0x40) != 0) {
            v6 = (struct s_1411b43b0_33 *)sub_1411a1630(a1->f0x910_64);
            v7 = (struct s_1411e2570_0 *)a1->f0x188_64;
            local_160 = 11;
            local_158 = (uint64_t)"CLIENT_EARLY_TRAFFIC_SECRET";
            v8 = (uint32_t)sub_1411e2570(v7, 3, 0, &local_120) /* likely */;
            local_140 = v8;
            if (v8 <= 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\tls13_enc.c", 487, "tls13_change_cipher_state");
                sub_1411a0480(a1, 80, 332, 0);
                v3 = 0;
                goto L_b71;
            }
            if (a1->f0x84_32 == 2) {
                v9 = a1->f0x1c30_32;
                if (v9 != 0) {
                    if (*(uint32_u *)(a1->f0x910_64 + 832) == 0) {
                        v10 = (struct s_1411b43b0_34 *)a1->f0x918_64;
                        if (v10 == NULL || v9 != v10->f0x340_32) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\tls13_enc.c", 502, "tls13_change_cipher_state");
                            sub_1411a0480(a1, 80, 0xc0103, 0);
                            v3 = 0;
                            goto L_b71;
                        }
                        v6 = (struct s_1411b43b0_33 *)sub_1411a1630(v10);
                    }
                }
            }
            if (v6 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\tls13_enc.c", 508, "tls13_change_cipher_state");
                sub_1411a0480(a1, (uint32_t)((uint64_t)v6 + 80), 219, 0);
                v3 = 0;
                goto L_b71;
            }
            v11 = (struct s_1411f7bf0_0 *)sub_1411f8690();
            if (v11 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\tls13_enc.c", 519, "tls13_change_cipher_state");
                sub_1411a0480(a1, (uint32_t)((uint64_t)v11 + 80), 0xc0100, 0);
                v3 = 0;
                goto L_b71;
            }
            v12 = sub_1411a3ab0(a1->f0x9a0_64, v6, &local_148);
            if ((uint32_t)v12 == 0) {
                sub_1411a0500(a1, (uint32_t)(v12 + 80));
                sub_1411f85e0(v11);
                v3 = 0;
                goto L_b71;
            }
            v13 = (void *)sub_1411a5750(a1->f0x9a0_64, (uint8_t)v6->f0x40_32);
            local_150 = (uint64_t)v13;
            if (v13 != NULL) {
                if ((uint32_t)sub_1411f7d90(v11, v13, 0) != 0) {
                    if ((uint32_t)sub_1411f7dd0(v11, local_120, (int64_t)(int32_t)local_140) != 0) {
                        if ((uint32_t)sub_1411f7bf0(v11, local_108, &local_13c) != 0) {
                            local_168 = local_13c;
                            sub_1411f85e0(v11);
                            v14 = local_168;
                            v15 = (void *)a1 + 2044;
                            v16 = (void *)a1 + 1340;
                            if ((uint32_t)tls13_hkdf_expand(a1, local_150, v16, "e exp master", 12, local_108, v14, v15, v14, 1) == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\tls13_enc.c", 551, "tls13_change_cipher_state");
                                sub_1411a0480(a1, 80, 0xc0103, 0);
                                v3 = 0;
                                goto L_b71;
                            }
                            if ((uint32_t)sub_14119e770(a1, "EARLY_EXPORTER_SECRET", v15, local_168) == 0) {
                                v3 = 0;
                                goto L_b71;
                            }
                            v17 = (uint64_t)"c e traffic";
                            goto L_b46;
                        }
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\tls13_enc.c", 538, "tls13_change_cipher_state");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            sub_1411f85e0(v11);
            v3 = 0;
            goto L_b71;
        }
        if ((int8_t)a2 > -1) {
            local_158 = (uint64_t)"CLIENT_TRAFFIC_SECRET_0";
            local_138 = (uint64_t)a1 + 1724;
            v17 = (uint64_t)"c ap traffic";
            v16 = (void *)a1 + 1468;
            local_160 = 12;
        } else {
            local_130 = (uint64_t)a1 + 1596;
            local_128 = (int32_t)sub_1411f3b90(sub_1411a51e0(a1));
            local_158 = (uint64_t)"CLIENT_HANDSHAKE_TRAFFIC_SECRET";
            local_138 = (uint64_t)a1 + 1788;
            v17 = (uint64_t)"c hs traffic";
            v16 = (void *)a1 + 1404;
            local_160 = 12;
        }
    } else if ((int8_t)a2 > -1) {
        local_158 = (uint64_t)"SERVER_TRAFFIC_SECRET_0";
        v17 = (uint64_t)"s ap traffic";
        v16 = (void *)a1 + 1468;
        local_160 = 12;
    } else {
        local_130 = (uint64_t)a1 + 1660;
        v18 = (int32_t)sub_1411f3b90(sub_1411a51e0(a1));
        local_158 = (uint64_t)"SERVER_HANDSHAKE_TRAFFIC_SECRET";
        local_128 = v18;
        v17 = (uint64_t)"s hs traffic";
        v16 = (void *)a1 + 1404;
        local_160 = 12;
    }
L_b46:
    if (((uint8_t)a2 & 0x40) == 0) {
        local_150 = sub_1411a51e0(a1);
        local_148 = a1->f0x320_64;
        if ((uint32_t)sub_1411d48d0(a1, 1) == 0) {
            v3 = 0;
            goto L_b71;
        }
        if ((uint32_t)sub_14119e4c0(a1, local_108, 64, &local_168) == 0) {
            v3 = 0;
            goto L_b71;
        }
    }
    v19 = local_168;
    v20 = v17 != (uint64_t)"s ap traffic";
    if (!v20) {
        memcpy((void *)a1 + 1724, local_108, v19) /* likely */;
    }
    if (v17 == (uint64_t)"s hs traffic") {
        memcpy((void *)a1 + 1788, local_108, v19) /* likely */;
    }
    v21 = v17 != (uint64_t)"c ap traffic";
    if (!v21) {
        v22 = (struct s_1411f3af0_0 *)sub_1411a51e0(a1);
        v23 = local_168;
        if ((uint32_t)tls13_hkdf_expand(a1, v22, v16, "res master", 10, local_108, v23, (void *)a1 + 1532, v23, 1) == 0) {
            v3 = 0;
            goto L_b71;
        }
    }
    v24 = (struct s_140279080_0 *)local_148;
    if (v24 == NULL) {
        v3 = 0;
    } else {
        v25 = local_138;
        if ((uint32_t)derive_secret_key_and_iv(a1, a2 & 2, local_150, v24, v16, v25, v17, local_160, local_c8, local_88, local_118, v2) == 0) {
            v3 = 0;
        } else {
            if (v20) {
                if (!v21) {
                    memcpy((void *)a1 + 1852, local_c8, local_168) /* likely */;
                }
            } else {
                memcpy((void *)a1 + 1916, local_c8, local_168) /* likely */;
                v26 = (void *)a1 + 1980;
                v27 = (struct s_1411f3af0_0 *)sub_1411a51e0(a1);
                v28 = local_168;
                if ((uint32_t)tls13_hkdf_expand(a1, v27, v16, "exp master", 10, v25, v28, v26, v28, 1) == 0) {
                    v3 = 0;
                    goto L_b71;
                }
                if ((uint32_t)sub_14119e770(a1, "EXPORTER_SECRET", v26, local_168) == 0) {
                    v3 = 0;
                    goto L_b71;
                }
            }
            if ((uint32_t)sub_14119e770(a1, local_158, local_c8, local_168) == 0) {
                v3 = 0;
            } else {
                v29 = local_130;
                if (v29 != 0) {
                    v30 = (struct s_1411f3af0_0 *)sub_1411a51e0(a1);
                    if ((uint32_t)tls13_hkdf_expand(a1, v30, local_c8, "finished", 8, 0, 0, v29, local_128, 1) == 0) {
                        v3 = 0;
                        goto L_b71;
                    }
                }
                if (a1->f0x38_32 != 0) {
                    v31 = 0;
                    a1->f0x7c_32 = v31;
                    v3 = 1;
                } else if (v17 != (uint64_t)"c e traffic") {
                    v32 = 0;
                    a1->f0x7c_32 = v32;
                    v3 = 1;
                } else {
                    v33 = 2;
                    a1->f0x7c_32 = v33;
                    v3 = 1;
                }
            }
        }
    }
L_b71:
L_b72:
    if (((uint8_t)a2 & 0x40) != 0) {
        sub_14119e240(local_148);
    }
    sub_14000b700(local_88, 64);
    sub_14000b700(local_c8, 64);
    return v3;
}
