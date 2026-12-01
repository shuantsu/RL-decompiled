/* a2d_ASN1_OBJECT @ 0x141236c80
 * name: a2d_ASN1_OBJECT (string, likely)
 * source (likely, from 11 reporter calls): crypto\asn1\a_object.c:73-176
 * name from strings (likely, unique): "a2d_ASN1_OBJECT" in crypto\asn1\a_object.c:73-161
 * 1209 bytes, 71 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141236c8b __chkstk
 *   0x141236d25 sub_1411f1920
 *   0x141236d3d sub_1411f1a40
 *   0x141236dbb sub_14122e090
 *   0x141236de4 sub_1412147b0
 *   0x141236dfa sub_141214b70
 *   0x141236e0f sub_141247900
 *   0x141236e26 sub_141247480
 *   0x141236e6c sub_141247480
 *   0x141236e9d sub_141214820
 *   0x141236ed9 sub_1411e1720
 *   0x141236ef5 sub_1411e16d0
 *   0x141236f1a sub_141247640
 *   0x141236fc5 sub_1411f1920
 *   0x141236fdd sub_1411f1a40
 *   0x141236fec sub_1411f1920
 *   0x141237004 sub_1411f1a40
 *   0x141237010 sub_1411f1920
 *   0x141237028 sub_1411f1a40
 *   0x141237034 sub_1411f1920
 *   0x14123704c sub_1411f1a40
 *   0x141237058 sub_1411f1920
 *   0x141237070 sub_1411f1a40
 *   0x141237081 sub_1411f1b40
 *   0x1412370a0 sub_1411e1720
 *   0x1412370c1 sub_1411e1720
 *   0x1412370c9 sub_141214310
 *   0x1412370d4 sub_1411f1920
 *   0x1412370ec sub_1411f1a40
 *   0x1412370fd sub_1411f1b40
 *   0x141237105 sub_141214310
 *   0x141237130 __security_check_cookie
 * structure: 38 ifs, 0 switches, 6 loops, 10 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f87058 "crypto\\asn1\\a_object.c"
 *   0x141f87070 "a2d_ASN1_OBJECT"
 * interface:
 *   signature: i32@rax a2d_ASN1_OBJECT(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141236c80 a2d_ASN1_OBJECT (1209 bytes)
// likely: the result (heuristic)
int32_t a2d_ASN1_OBJECT(uint64_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v8, v10, v11, v12, v16, v17, v19, v20, v24, v26, v29, v34;
    uint32_t v2, v13, v21, v25, v28;
    int32_t v5, v9, v15, v18, v22, v23;
    void *v6, *v27, *v32;
    struct s_141214310_0 *v7;
    int8_t v14;
    int64_t v30, v31, v33;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    __chkstk();
    local_6c = a2;
    local_60 = a1;
    local_78 = 0;
    local_70 = 24;
    if (a4 != 0) {
        if (a4 != -1) {
            v1 = a4;
        } else {
            v1 = 0xffffffffffffffff;
            do {
                v1 = v1 + 1;
            } while (*(uint8_t *)(a3 + v1) != 0);
        }
        v2 = (int32_t)*(int8_t *)a3 - 48;
        local_74 = v2;
        if (v2 > 2) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_object.c", 73, "a2d_ASN1_OBJECT");
            v3 = 122;
        } else if ((int32_t)((uint32_t)v1 - 1) > 0) {
            v4 = (uint32_t)*(int8_t *)(a3 + 1);
            v5 = (uint32_t)v1 - 2;
            v6 = a3 + 2;
            local_68 = (uint64_t)v6;
            if (v5 < 1) {
                v7 = NULL;
                sub_141214310(v7);
                return local_78;
            }
            v8 = 0;
            v9 = v5;
            v7 = NULL;
            v10 = v2;
            v11 = (uint64_t)local_58;
            for (;;) {
                if ((uint32_t)v4 == 46 || (uint32_t)v4 == 32) {
                    if (v9 < 1) {
                        v12 = 0;
                        v13 = 0;
                    } else {
                        v13 = 0;
                        v12 = 0;
                        for (;;) {
                            v14 = *(uint8_t *)v6;
                            v4 = (uint32_t)v14;
                            v15 = v9 - 1;
                            local_68 = (uint64_t)v6 + 1;
                            if (v14 == 32) {
                                v8 = local_78;
                                v10 = local_74;
                                v9 = v15;
                                break;
                            }
                            if (v14 == 46) {
                                v8 = local_78;
                                v10 = local_74;
                                v9 = v15;
                                break;
                            }
                            if ((uint32_t)sub_14122e090((uint32_t)v14, 4) == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\asn1\\a_object.c", 100, "a2d_ASN1_OBJECT");
                                v16 = 130;
                                sub_1411f1b40(13, v16, 0) /* likely */;
                                goto L_b60;
                            }
                            if (v13 == 0) {
                                if ((uint32_t)v12 < 0x19999991) {
                                    v12 = (uint32_t)(v4 + ((uint64_t)((uint32_t)(v12 * 5) - 24) << 1));
                                    goto continue_b23;
                                }
                                if (v7 == NULL) {
                                    v7 = (struct s_141214310_0 *)sub_1412147b0();
                                    if (v7 == NULL) goto L_b60;
                                }
                                if ((uint32_t)sub_141214b70(v7, (uint32_t)v12) == 0) goto L_b60;
                                v13 = 1;
                            }
                            if ((uint32_t)sub_141247900(v7, 10) == 0) goto L_b60;
                            if ((uint32_t)sub_141247480(v7, (int64_t)((int32_t)v14 - 48)) == 0) goto L_b60;
                        continue_b23:
                            if (v15 <= 0) {
                                v8 = local_78;
                                v10 = local_74;
                                v9 = v15;
                                break;
                            }
                            v6 = (void *)local_68;
                            v9 = v15;
                        }
                    }
                    if ((uint32_t)v8 == 0) {
                        if ((int32_t)v10 <= 1 && (uint32_t)v12 > 39) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\asn1\\a_object.c", 119, "a2d_ASN1_OBJECT");
                            v17 = 147;
                            sub_1411f1b40(13, v17, 0) /* likely */;
                            goto L_b60;
                        }
                        v18 = (uint32_t)(v10 * 5) << 3;
                        if (v13 == 0) {
                            v12 = (uint32_t)v12 + v18;
                        } else {
                            if ((uint32_t)sub_141247480(v7, (int64_t)v18) == 0) goto L_b60;
                            v8 = local_78;
                        }
                    }
                    if (v13 == 0) {
                        v19 = 0;
                        v20 = 0;
                        do {
                            v19 = (uint32_t)v19 + 1;
                            v21 = (uint32_t)v12 >> 7;
                            *(uint8_t *)(v20 + v11) = (uint8_t)v12 & 0x7f;
                            v20 = v20 + 1;
                            v12 = v21;
                        } while (v21 != 0);
                    } else {
                        v22 = (int32_t)(sub_141214820(v7) + 6) / 7;
                        if (v22 > (int32_t)local_70) {
                            if (v11 != (uint64_t)local_58) {
                                sub_1411e1720();
                            }
                            v23 = v22 + 32;
                            local_70 = v23;
                            v11 = sub_1411e16d0((int64_t)v23);
                            if (v11 == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\asn1\\a_object.c", 139, "a2d_ASN1_OBJECT");
                                v24 = 0xc0100;
                                sub_1411f1b40(13, v24, 0) /* likely */;
                                goto L_b60;
                            }
                        }
                        v25 = v22;
                        v20 = 0;
                        v19 = 0;
                        while (v25 != 0) {
                            v26 = sub_141247640(v7, 128);
                            if (v26 == -1) goto L_b60;
                            *(uint8_t *)(v20 + v11) = v26;
                            v19 = (uint32_t)v19 + 1;
                            v20 = v20 + 1;
                            v25 = v25 - 1;
                        }
                        v8 = local_78;
                    }
                    v27 = (void *)local_60;
                    v28 = v19 + v8;
                    if (v27 == NULL) {
                        v8 = v28;
                    } else {
                        if ((int32_t)v28 > (int32_t)local_6c) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\asn1\\a_object.c", 161, "a2d_ASN1_OBJECT");
                            v29 = 107;
                            sub_1411f1b40(13, v29, 0) /* likely */;
                            goto L_b60;
                        }
                        v30 = v20 - 1;
                        if (v30 >= 1) {
                            v31 = v30;
                            v32 = v27 + (int32_t)v8;
                            do {
                                v33 = v31 - 1;
                                *(uint8_t *)v32 = *(uint8_t *)(v31 + v11) | 0x80;
                                v31 = v33;
                                v32 = v32 + 1;
                            } while (v31 > 0);
                            v8 = (uint32_t)v8 + (uint32_t)v30;
                        }
                        *(uint8_t *)(v27 + (int32_t)v8) = *(uint8_t *)v11;
                        v8 = (uint32_t)v8 + 1;
                    }
                    local_78 = v8;
                    if (v9 >= 1) goto continue_141236fb7;
                    if (v11 == (uint64_t)local_58) {
                        sub_141214310(v7);
                        return local_78;
                    }
                    sub_1411e1720();
                    sub_141214310(v7);
                    return local_78;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\a_object.c", 87, "a2d_ASN1_OBJECT");
                v34 = 131;
                sub_1411f1b40(13, v34, 0) /* likely */;
            L_b60:
                if (v11 == (uint64_t)local_58) {
                    sub_141214310(v7);
                    return 0;
                }
                sub_1411e1720();
                sub_141214310(v7);
                return 0;
            continue_141236fb7:
                v6 = (void *)local_68;
                v10 = local_74;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_object.c", 78, "a2d_ASN1_OBJECT");
            v3 = 138;
        }
        sub_1411f1b40(13, v3, 0) /* likely */;
        v7 = NULL;
        sub_141214310(v7);
        return 0;
    }
    return 0;
}
