/* add_provider_groups @ 0x1411aa440
 * name: add_provider_groups (string, likely)
 * source (likely, from 11 reporter calls): ssl\t1_lib.c:244-371
 * name from strings (likely, unique): "add_provider_groups" in ssl\t1_lib.c:251
 * 1181 bytes, 56 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aa44e __chkstk
 *   0x1411aa499 sub_1411e16d0
 *   0x1411aa4bc sub_1411e1760
 *   0x1411aa4c6 sub_1411f1920
 *   0x1411aa4de sub_1411f1a40
 *   0x1411aa4ef sub_1411f1b40
 *   0x1411aa51e memset (import)
 *   0x1411aa54c sub_141215d50
 *   0x1411aa575 sub_1411edbf0
 *   0x1411aa582 sub_1411f1920
 *   0x1411aa59a sub_1411f1a40
 *   0x1411aa5b3 sub_141215d50
 *   0x1411aa5dc sub_1411edbf0
 *   0x1411aa5ea sub_1411f1920
 *   0x1411aa600 sub_141215d50
 *   0x1411aa616 sub_1412159a0
 *   0x1411aa640 sub_141215d50
 *   0x1411aa669 sub_1411edbf0
 *   0x1411aa677 sub_1411f1920
 *   0x1411aa690 sub_141215d50
 *   0x1411aa6a5 sub_1412159a0
 *   0x1411aa6bc sub_141215d50
 *   0x1411aa6ce sub_1412159a0
 *   0x1411aa6e0 sub_1411f1920
 *   0x1411aa702 sub_141215d50
 *   0x1411aa717 sub_141215650
 *   0x1411aa72e sub_141215d50
 *   0x1411aa743 sub_141215650
 *   0x1411aa75a sub_141215d50
 *   0x1411aa76f sub_141215650
 *   0x1411aa782 sub_141215d50
 *   0x1411aa793 sub_141215650
 *   0x1411aa7b0 sub_141217980
 *   0x1411aa7c4 sub_1402790a0
 *   0x1411aa7da sub_1412179d0
 *   0x1411aa7e4 sub_1411f1920
 *   0x1411aa7f0 sub_1411f1920
 *   0x1411aa7fc sub_1411f1920
 *   0x1411aa808 sub_1411f1920
 *   0x1411aa814 sub_1411f1920
 *   0x1411aa820 sub_1411f1920
 *   0x1411aa82c sub_1411f1920
 *   0x1411aa838 sub_1411f1920
 *   0x1411aa844 sub_1411f1920
 *   0x1411aa85c sub_1411f1a40
 *   0x1411aa86d sub_1411f1b40
 *   0x1411aa887 sub_1411e1720
 *   0x1411aa89d sub_1411e1720
 *   0x1411aa8b3 sub_1411e1720
 * structure: 29 ifs, 0 switches, 0 loops, 13 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a0a0 "add_provider_groups"
 *   0x141f5a0b8 "tls-group-name"
 *   0x141f5a0c8 "tls-group-name-internal"
 *   0x141f5a0e0 "tls-group-id"
 *   0x141f5a0f0 "tls-group-alg"
 *   0x141f5a100 "tls-group-sec-bits"
 *   0x141f5a118 "tls-group-is-kem"
 *   0x141f5a130 "tls-min-tls"
 *   0x141f5a140 "tls-max-tls"
 *   0x141f5a150 "tls-min-dtls"
 *   0x141f5a160 "tls-max-dtls"
 * interface:
 *   signature: i32@rax add_provider_groups(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411aa440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411aa440_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa440_1) == 16, "");

struct s_1411aa440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
    uint8_t _pad_0x430[480];
    uint64_t f0x610_64; /* pointer */
    uint64_t f0x618_64;
    uint64_t f0x620_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa440_32) == 1576, "");

struct s_1411aa440_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa440_33) == 24, "");

struct s_1411aa440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa440_34) == 24, "");

struct s_1411aa440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa440_35) == 24, "");

struct s_1412159c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411aa440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa440_36) == 24, "");

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411aa440 add_provider_groups (1181 bytes)
// likely: the result (heuristic)
int32_t add_provider_groups(void *a1, struct s_1411aa440_1 *a2)
{
    struct s_1411aa440_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v15, v16, v17, v21, v22, v23, v33;
    struct s_1411aa440_33 *v7;
    struct s_1411aa440_34 *v8;
    uint32_t v13, v19, v26;
    struct s_1411aa440_35 *v14;
    struct s_1412159c0_0 *v18;
    struct s_1411aa440_36 *v20;
    struct s_1412159c0_0 *v24;
    struct s_1412159c0_0 *v25;
    uint8_t v27;
    struct s_141215670_0 *v28;
    struct s_141215670_0 *v29;
    struct s_141215670_0 *v30;
    struct s_141215670_0 *v31;
    struct s_1402790a0_0 *v32;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_1411aa440_32 *)a2->f0x0_64;
    v2 = a2->f0x8_64;
    shadow_1 = 0;
    v3 = v1->f0x620_64;
    v4 = v1->f0x618_64;
    if (v3 == v4) {
        if (v3 != 0) {
            v5 = sub_1411e1760(v1->f0x610_64, (v3 + 10) * 56, "ssl\\t1_lib.c", 249) /* likely */;
        } else {
            v5 = sub_1411e16d0(560);
        }
        if (v5 == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\t1_lib.c", 251, "add_provider_groups");
            sub_1411f1b40(20, 0xc0100, 0) /* likely */;
            return 0;
        }
        v6 = v1->f0x620_64 * 56;
        v1->f0x610_64 = v5;
        memset(v6 + v5, 0, 560) /* likely */;
        v1->f0x620_64 = v1->f0x620_64 + 10;
        v4 = v1->f0x618_64;
    }
    v7 = (struct s_1411aa440_33 *)(v4 * 56 + v1->f0x610_64);
    v8 = (struct s_1411aa440_34 *)sub_141215d50(a1, "tls-group-name");
    if (v8 == NULL) {
        sub_1411f1920();
        v9 = 265;
    } else if (v8->f0x8_32 != 4) {
        sub_1411f1920();
        v9 = 265;
    } else {
        v10 = sub_1411edbf0(v8->f0x10_64, "ssl\\t1_lib.c", 268) /* likely */;
        v7->f0x0_64 = v10;
        if (v10 == 0) {
            sub_1411f1920();
            v11 = 270;
            sub_1411f1a40("ssl\\t1_lib.c", v11, "add_provider_groups");
            v12 = 0xc0100;
            sub_1411f1b40(20, v12, 0) /* likely */;
            v13 = 0;
            goto L_b53;
        }
        v14 = (struct s_1411aa440_35 *)sub_141215d50(a1, "tls-group-name-internal");
        if (v14 == NULL || v14->f0x8_32 != 4) {
            sub_1411f1920();
            v9 = 276;
        } else {
            v15 = sub_1411edbf0(v14->f0x10_64, "ssl\\t1_lib.c", 279) /* likely */;
            v7->f0x8_64 = v15;
            if (v15 == 0) {
                sub_1411f1920();
                v16 = 281;
                sub_1411f1a40("ssl\\t1_lib.c", v16, "add_provider_groups");
                v17 = 0xc0100;
                sub_1411f1b40(20, v17, 0) /* likely */;
                v13 = 0;
                goto L_b53;
            }
            v18 = (struct s_1412159c0_0 *)sub_141215d50(a1, "tls-group-id");
            if (v18 != NULL) {
                if ((uint32_t)sub_1412159a0(v18, &shadow_2) != 0) {
                    v19 = shadow_2;
                    if (v19 <= 0xffff) {
                        *(uint16_u *)((void *)v7 + 28) = v19;
                        v20 = (struct s_1411aa440_36 *)sub_141215d50(a1, "tls-group-alg");
                        if (v20 == NULL || v20->f0x8_32 != 4) {
                            sub_1411f1920();
                            v9 = 294;
                            goto L_b51;
                        }
                        v21 = sub_1411edbf0(v20->f0x10_64, "ssl\\t1_lib.c", 297) /* likely */;
                        v7->f0x10_64 = v21;
                        if (v21 == 0) {
                            sub_1411f1920();
                            v22 = 299;
                            sub_1411f1a40("ssl\\t1_lib.c", v22, "add_provider_groups");
                            v23 = 0xc0100;
                            sub_1411f1b40(20, v23, 0) /* likely */;
                            v13 = 0;
                            goto L_b53;
                        }
                        v24 = (struct s_1412159c0_0 *)sub_141215d50(a1, "tls-group-sec-bits");
                        if (v24 != NULL) {
                            if ((uint32_t)sub_1412159a0(v24, (void *)v7 + 24) != 0) {
                                v25 = (struct s_1412159c0_0 *)sub_141215d50(a1, "tls-group-is-kem");
                                if (v25 != NULL) {
                                    if ((uint32_t)sub_1412159a0(v25, &shadow_1) != 0) {
                                        v26 = shadow_1;
                                        if (v26 < 2) {
                                            v27 = v26;
                                            goto L_b30;
                                        }
                                    }
                                    sub_1411f1920();
                                    v9 = 311;
                                    goto L_b51;
                                }
                                v27 = shadow_1;
                            L_b30:
                                *(uint8_t *)((void *)v7 + 48) = v27 & 1;
                                v28 = (struct s_141215670_0 *)sub_141215d50(a1, "tls-min-tls");
                                if (v28 != NULL) {
                                    if ((uint32_t)sub_141215650(v28, (void *)v7 + 32) != 0) {
                                        v29 = (struct s_141215670_0 *)sub_141215d50(a1, "tls-max-tls");
                                        if (v29 != NULL) {
                                            if ((uint32_t)sub_141215650(v29, (void *)v7 + 36) != 0) {
                                                v30 = (struct s_141215670_0 *)sub_141215d50(a1, "tls-min-dtls");
                                                if (v30 != NULL) {
                                                    if ((uint32_t)sub_141215650(v30, (void *)v7 + 40) != 0) {
                                                        v31 = (struct s_141215670_0 *)sub_141215d50(a1, "tls-max-dtls");
                                                        if (v31 != NULL) {
                                                            if ((uint32_t)sub_141215650(v31, (void *)v7 + 44) != 0) {
                                                                v32 = (struct s_1402790a0_0 *)sub_141217980(v1->f0x0_64, v7->f0x10_64, v1->f0x428_64);
                                                                if (v32 == NULL) {
                                                                    v13 = 1;
                                                                    goto L_b53;
                                                                }
                                                                if (sub_1402790a0(v32) == v2) {
                                                                    v1->f0x618_64 = v1->f0x618_64 + 1;
                                                                    v7 = NULL;
                                                                }
                                                                sub_1412179d0(v32);
                                                                v13 = 1;
                                                                goto L_b53;
                                                            }
                                                        }
                                                        sub_1411f1920();
                                                        v9 = 336;
                                                        goto L_b51;
                                                    }
                                                }
                                                sub_1411f1920();
                                                v9 = 330;
                                                goto L_b51;
                                            }
                                        }
                                        sub_1411f1920();
                                        v9 = 324;
                                        goto L_b51;
                                    }
                                }
                                sub_1411f1920();
                                v9 = 318;
                                goto L_b51;
                            }
                        }
                        sub_1411f1920();
                        v9 = 305;
                        goto L_b51;
                    }
                }
            }
            sub_1411f1920();
            v9 = 287;
        }
    }
L_b51:
    sub_1411f1a40("ssl\\t1_lib.c", v9, "add_provider_groups");
    v33 = 0x80106;
    sub_1411f1b40(20, v33, 0) /* likely */;
    v13 = 0;
L_b53:
    if (v7 != NULL) {
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        v7->f0x8_64 = 0;
        v7->f0x0_64 = 0;
    }
    return v13;
}
