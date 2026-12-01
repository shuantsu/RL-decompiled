/* v2i_AUTHORITY_KEYID @ 0x14129bea0
 * name: v2i_AUTHORITY_KEYID (string, likely)
 * source (likely, from 6 reporter calls): crypto\x509\v3_akid.c:131-195
 * name from strings (likely, unique): "v2i_AUTHORITY_KEYID" in crypto\x509\v3_akid.c:131-195
 * 1257 bytes, 71 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129bebf __chkstk
 *   0x14129bed3 sub_1411ec540
 *   0x14129bef2 sub_14123c500
 *   0x14129bf12 sub_1411ec790
 *   0x14129bf65 sub_1411ec790
 *   0x14129c070 sub_1411f1920
 *   0x14129c088 sub_1411f1a40
 *   0x14129c095 sub_1411f1920
 *   0x14129c0ad sub_1411f1a40
 *   0x14129c0c5 sub_1411f1b40
 *   0x14129c0d3 sub_1411e9000
 *   0x14129c0e5 X509_check_private_key
 *   0x14129c0f8 sub_1411e8dd0
 *   0x14129c121 sub_141200800
 *   0x14129c12f sub_1412007e0
 *   0x14129c145 sub_1412467c0
 *   0x14129c172 X509_PUBKEY_set
 *   0x14129c180 sub_14129bb20
 *   0x14129c18d sub_1411e6440
 *   0x14129c1a9 sub_14119d490
 *   0x14129c1d3 sub_1405eced0
 *   0x14129c1db sub_1411ff1b0
 *   0x14129c1e6 sub_140279090
 *   0x14129c1ee sub_1412436a0
 *   0x14129c20a sub_1411ec470
 *   0x14129c21c sub_14123c750
 *   0x14129c23c sub_1411ec620
 *   0x14129c270 sub_1411f1920
 *   0x14129c288 sub_1411f1a40
 *   0x14129c299 sub_1411f1b40
 *   0x14129c2a3 sub_1411f1920
 *   0x14129c2bb sub_1411f1a40
 *   0x14129c2ca sub_1411f1b40
 *   0x14129c2d9 sub_1411f1920
 *   0x14129c2f1 sub_1411f1a40
 *   0x14129c300 sub_1411f1b40
 *   0x14129c30a sub_1411f1920
 *   0x14129c322 sub_1411f1a40
 *   0x14129c333 sub_1411f1b40
 *   0x14129c33e sub_1411ec2e0
 *   0x14129c348 sub_14123c730
 *   0x14129c350 sub_1411ff1d0
 *   0x14129c35a sub_1411f0cf0
 *   0x14129c362 sub_1411f0cf0
 *   0x14129c36a sub_14123c4d0
 * structure: 34 ifs, 0 switches, 6 loops, 9 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b100 "name=%s"
 *   0x141f6521c "issuer"
 *   0x141f87ba0 "keyid"
 *   0x141f8ca80 "none"
 *   0x141fb8170 "crypto\\x509\\v3_akid.c"
 *   0x141fb8188 "always"
 *   0x141fb8190 "v2i_AUTHORITY_KEYID"
 * interface:
 *   signature: i64@rax v2i_AUTHORITY_KEYID(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14129bea0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141242ee0_0 * */
    uint64_t f0x8_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bea0_32) == 24, "");

struct s_14129bea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bea0_33) == 16, "");

struct s_14129bea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bea0_34) == 24, "");

struct s_14129bea0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1405eced0_0 * */
    uint64_t f0x10_64; /* struct s_141200350_0 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_1411fa3e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bea0_35) == 64, "");

struct s_1405eced0_0; /* likely: accessed elsewhere (types.h) */

struct s_141200350_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa3e0_1; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_14129bea0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1411e65d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bea0_36) == 64, "");

struct s_1411e65d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411e7a70_2; /* likely: accessed elsewhere (types.h) */

struct s_141242d10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14129bea0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bea0_37) == 16, "");

// 0x14129bea0 v2i_AUTHORITY_KEYID (1257 bytes)
// likely: the result (heuristic)
uint64_t v2i_AUTHORITY_KEYID(uint64_t a1, uint64_t a2, struct s_1411ec790_0 *a3)
{
    uint8_t v1, v2, v14, v15, v17;
    uint64_t v3, v6, v10, v11, v13, v18, v21, v27, v32, v33;
    struct s_14129bea0_32 *v4;
    void *v5, *v9, *v12, *v16, *v29;
    uint32_t v7, v25;
    struct s_14129bea0_34 *v8;
    int32_t v19;
    struct s_14129bea0_35 *v20;
    struct s_1405eced0_0 *v22;
    struct s_141200350_0 *v23;
    struct s_1411fa3e0_1 *v24;
    bool v26;
    struct s_141242ee0_0 *v28;
    struct s_1411e65d0_1 *v30;
    struct s_1411ec2e0_0 *v31;
    struct s_14129bea0_37 *v34;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    __chkstk();
    v1 = 0;
    v2 = 0;
    v3 = sub_1411ec540(a3);
    shadow_3 = 0;
    local_48 = 0;
    local_50 = 0;
    v4 = (struct s_14129bea0_32 *)sub_14123c500();
    local_58 = (uint64_t)v4;
    if (v4 != NULL) {
        if ((uint32_t)v3 == 1) {
            v5 = *(ptr_u *)(sub_1411ec790(a3, 0) + 8);
            v6 = 0;
            for (;;) {
                if (*(uint8_t *)(v5 + v6) != *(uint8_t *)("none" + v6)) break;
                if (v6 == 4) {
                    return (uint64_t)v4;
                }
                v6 = v6 + 1;
            }
        }
        if ((int32_t)v3 >= 1) {
            v7 = 0;
            do {
                v8 = (struct s_14129bea0_34 *)sub_1411ec790(a3, v7);
                v9 = (void *)v8->f0x8_64;
                v10 = 0;
                for (;;) {
                    if (*(uint8_t *)(v9 + v10) == *(uint8_t *)("keyid" + v10)) goto continue_14129bf92;
                    v11 = 0;
                    do {
                        if (*(uint8_t *)(v9 + v11) != *(uint8_t *)("issuer" + v11)) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\x509\\v3_akid.c", 131, "v2i_AUTHORITY_KEYID");
                            sub_1411f1b40(34, 120, "name=%s", v8->f0x8_64) /* likely */;
                            goto L_b68;
                        }
                        v11 = v11 + 1;
                    } while (v11 != 7);
                    v12 = (void *)v8->f0x10_64;
                    if (v12 == NULL) {
                        v2 = 1;
                        break;
                    }
                    v13 = 0;
                    for (;;) {
                        v14 = *(uint8_t *)(v12 + v13);
                        v15 = *(uint8_t *)("always" + v13);
                        if (v14 != v15 || v13 == 6) {
                            break;
                        } else {
                            v13 = v13 + 1;
                        }
                    }
                    v2 = v14 == v15 ? (uint32_t)2 : 1;
                    v4 = (struct s_14129bea0_32 *)local_58;
                    break;
                continue_14129bf92:
                    if (v10 != 5) {
                        v10 = v10 + 1;
                    } else {
                        v16 = (void *)v8->f0x10_64;
                        v17 = 1;
                        if (v16 == NULL) {
                            v1 = v17;
                            break;
                        }
                        v18 = 0;
                        for (;;) {
                            if (*(uint8_t *)(v16 + v18) != *(uint8_t *)("always" + v18)) {
                                v1 = v17;
                                goto break_b24;
                            }
                            if (v18 == 6) {
                                v1 = 2;
                                goto break_b24;
                            }
                            v18 = v18 + 1;
                        }
                    }
                }
            break_b24:
                v19 = v7 + 1;
                v7 = v19;
                a3 = (struct s_1411ec790_0 *)shadow_2;
            } while ((int32_t)v7 < (int32_t)v3);
        }
        v20 = (struct s_14129bea0_35 *)shadow_1;
        if (v20 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_akid.c", 141, "v2i_AUTHORITY_KEYID");
            v21 = 0xc0102;
        } else {
            if ((v20->f0x0_8 & 1) != 0) {
                return (uint64_t)v4;
            }
            v22 = (struct s_1405eced0_0 *)v20->f0x8_64;
            if (v22 != NULL) {
                v23 = (struct s_141200350_0 *)v20->f0x10_64;
                sub_1411e9000();
                v24 = (struct s_1411fa3e0_1 *)v20->f0x38_64;
                if (v24 == NULL) {
                    v25 = (void *)v23 == v22;
                } else {
                    v25 = (uint32_t)X509_check_private_key(v20->f0x10_64, v24);
                }
                sub_1411e8dd0();
                v26 = v1 == 2;
                if (v26 || (v1 == 1 && v25 == 0)) {
                    v27 = sub_141200800(v22, 82, 0xffffffff);
                    if ((int32_t)v27 < 0) {
                        v28 = NULL;
                    } else {
                        v29 = (void *)sub_1412007e0(v22, (uint32_t)v27);
                        if (v29 == NULL || ((void *)v23 == v22 && v25 == 0)) {
                            v28 = NULL;
                        } else {
                            v28 = (struct s_141242ee0_0 *)sub_1412467c0(v29);
                            if (v28 != NULL) goto L_b46;
                        }
                    }
                    if ((void *)v23 == v22) {
                        v30 = *(ptr_u *)(shadow_1 + 56);
                        if (v30 != NULL) {
                            local_58 = 0;
                            if ((uint32_t)X509_PUBKEY_set(&local_58, v30) != 0) {
                                v28 = (struct s_141242ee0_0 *)sub_14129bb20(local_58);
                            }
                            sub_1411e6440(local_58);
                        }
                    }
                L_b46:
                    if (v26 || v2 == 0) {
                        if (v28 != NULL) {
                            if ((int32_t)sub_14119d490(v28) >= 3) goto L_b50;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_akid.c", 177, "v2i_AUTHORITY_KEYID");
                        sub_1411f1b40(34, 123, 0) /* likely */;
                        v31 = NULL;
                        v32 = 0;
                        goto L_b69;
                    }
                } else {
                    v28 = NULL;
                }
            L_b50:
                if (v2 == 2 || (v2 == 1 && v28 == NULL)) {
                    v32 = sub_1411ff1b0(sub_1405eced0(v22));
                    v33 = sub_1412436a0(sub_140279090(v22));
                    local_50 = v33;
                    if (v32 == 0 || v33 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_akid.c", 186, "v2i_AUTHORITY_KEYID");
                        sub_1411f1b40(34, 122, 0) /* likely */;
                        v31 = (struct s_1411ec2e0_0 *)shadow_3;
                        goto L_b69;
                    }
                    v31 = (struct s_1411ec2e0_0 *)sub_1411ec470();
                    shadow_3 = (uint64_t)v31;
                    if (v31 != NULL) {
                        v34 = (struct s_14129bea0_37 *)sub_14123c750();
                        v31 = (struct s_1411ec2e0_0 *)shadow_3;
                        local_48 = (uint64_t)v34;
                        if (v34 != NULL) {
                            if ((uint32_t)sub_1411ec620(v31, v34) != 0) {
                                v34->f0x0_32 = 4;
                                v34->f0x8_64 = v32;
                                goto L_b60;
                            }
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_akid.c", 195, "v2i_AUTHORITY_KEYID");
                    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                    goto L_b69;
                }
                v31 = NULL;
            L_b60:
                v4->f0x10_64 = local_50;
                v4->f0x8_64 = (uint64_t)v31;
                v4->f0x0_64 = (uint64_t)v28;
                return (uint64_t)v4;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_akid.c", 145, "v2i_AUTHORITY_KEYID");
            v21 = (uint32_t)((uint64_t)v22 + 121);
        }
        sub_1411f1b40(34, v21, 0) /* likely */;
    }
L_b68:
    v31 = NULL;
    v32 = 0;
    v28 = NULL;
L_b69:
    sub_1411ec2e0(v31);
    sub_14123c730(local_48);
    sub_1411ff1d0(v32);
    sub_1411f0cf0(local_50);
    sub_1411f0cf0(v28);
    sub_14123c4d0(v4);
    return 0;
}
