/* sub_1412a6080 @ 0x1412a6080
 * source (likely, from 4 reporter calls): crypto\asn1\asn1_gen.c:195-454
 * 1084 bytes, 52 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a6098 __chkstk
 *   0x1412a6101 sub_14120c2c0
 *   0x1412a6132 asn1_str2type
 *   0x1412a617b sub_1411ec470
 *   0x1412a6199 sub_14125a380
 *   0x1412a61af sub_1411ec540
 *   0x1412a61c7 sub_1411ec790
 *   0x1412a61dd sub_1412a6080
 *   0x1412a61ed sub_1411ec620
 *   0x1412a61fb sub_1411ec540
 *   0x1412a6217 sub_1411f1040
 *   0x1412a621e sub_1411f1020
 *   0x1412a6229 sub_1411f0ed0
 *   0x1412a6239 sub_141243150
 *   0x1412a6275 sub_1411e1720
 *   0x1412a6284 sub_1411ec580
 *   0x1412a6291 sub_14125a3f0
 *   0x1412a62c8 sub_1411f1060
 *   0x1412a62d3 sub_1411f0eb0
 *   0x1412a6301 ASN1_get_object
 *   0x1412a6334 sub_1412433d0
 *   0x1412a634b sub_1412433d0
 *   0x1412a637e sub_1412433d0
 *   0x1412a63a5 sub_1411e16d0
 *   0x1412a63e6 sub_141243440
 *   0x1412a643e sub_141243440
 *   0x1412a6450 memcpy (import)
 *   0x1412a6464 sub_1411f0fc0
 *   0x1412a647e sub_1411e1720
 *   0x1412a6493 sub_1411e1720
 *   0x1412a64a5 __security_check_cookie
 * structure: 28 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fba760 "crypto\\asn1\\asn1_gen.c"
 * interface:
 *   signature: i64@rax sub_1412a6080(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a6080_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1412a6080_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a6080_32) == 16, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a6080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a6080_33) == 24, "");

struct s_1412a6080_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a6080_34) == 16, "");

struct s_14125a3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a6080 sub_1412a6080 (1084 bytes)
// likely: the result (heuristic)
uint64_t sub_1412a6080(void *a1, uint64_t a2, int32_t a3, void *a4)
{
    uint32_t v1, v6, v10, v13, v14, v15, v16, v19, v23, v24, v31, v32;
    uint64_t v2, v8, v11, v18, v21, v25, v27, v28;
    struct s_1411ec580_0 *v3;
    struct s_1411ec790_0 *v4;
    struct s_1412a6080_32 *v5;
    struct s_1412a6080_33 *v7;
    int32_t v9, v17, v20, v22, v26, v29, v30;
    struct s_1412a6080_34 *v12;
    uint32_t local_258;
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_240[8];
    uint32_t local_238;
    uint64_t local_230;
    uint8_t local_228[8];
    uint8_t local_220[4];
    uint8_t local_21c[12];
    uint64_t local_210;
    uint8_t local_208[8];
    uint32_t local_200;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint8_t local_1e0[384];
    uint32_t local_60;

    __chkstk();
    local_254 = a3;
    local_230 = a2;
    *(uint64_u *)local_240 = 0;
    local_258 = 0;
    *(uint64_u *)local_208 = 0xffffffffffffffff;
    local_1fc = 1;
    local_60 = 0;
    if ((uint32_t)sub_14120c2c0(a1, 44, 1, asn1_cb, local_208) == 0) {
        v1 = local_200;
        local_238 = v1;
        if (v1 - 16 < 2) {
            if (a2 == 0) {
                *(uint32_u *)a4 = 192;
                return 0;
            }
            if (a3 >= 50) {
                *(uint32_u *)a4 = 181;
                return 0;
            }
            v2 = local_1f8;
            local_248 = 0;
            v3 = (struct s_1411ec580_0 *)sub_1411ec470();
            if (v3 == NULL) {
                v4 = NULL;
                v5 = NULL;
            } else {
                if (v2 == 0) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_1411ec790_0 *)sub_14125a380(local_230, v2) /* likely */;
                    if (v4 == NULL) {
                        v5 = NULL;
                        goto L_b25;
                    }
                    if ((int32_t)sub_1411ec540(v4) >= 1) {
                        local_254 = local_254 + 1;
                        v6 = 0;
                        for (;;) {
                            v7 = (struct s_1412a6080_33 *)sub_1411ec790(v4, v6);
                            v8 = sub_1412a6080(v7->f0x10_64, local_230, local_254, a4) /* likely */;
                            if (v8 == 0) {
                                v5 = NULL;
                                goto L_b25;
                            }
                            if ((uint32_t)sub_1411ec620(v3, v8) == 0) {
                                v5 = NULL;
                                goto L_b25;
                            }
                            v9 = v6 + 1;
                            if (v9 < (int32_t)sub_1411ec540(v4)) {
                                v6 = v9;
                            } else {
                                break;
                            }
                        }
                    }
                }
                v10 = local_238;
                if (v10 != 17) {
                    v11 = sub_1411f1020(v3, &local_248);
                } else {
                    v11 = sub_1411f1040(v3, &local_248);
                }
                if ((int32_t)v11 < 0) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_1412a6080_32 *)sub_1411f0ed0();
                    if (v5 != NULL) {
                        v12 = (struct s_1412a6080_34 *)sub_141243150(v10);
                        v5->f0x8_64 = (uint64_t)v12;
                        if (v12 != NULL) {
                            v5->f0x0_32 = v10;
                            v12->f0x8_64 = local_248;
                            *(uint32_u *)v5->f0x8_64 = v11;
                            local_248 = 0;
                        }
                    }
                }
            }
        L_b25:
            sub_1411e1720();
            sub_1411ec580(v3, sub_1411f0eb0);
            sub_14125a3f0(local_230, v4);
        } else {
            v5 = (struct s_1412a6080_32 *)asn1_str2type(local_1f8, local_1fc, v1);
        }
        if (v5 == NULL) {
            return 0;
        }
        if (*(uint32_u *)local_208 == -1 && local_60 == 0) {
            return (uint64_t)v5;
        }
        v13 = (uint32_t)sub_1411f1060(v5, local_240);
        sub_1411f0eb0(v5);
        v14 = *(uint32_u *)local_208;
        *(uint64_u *)local_228 = *(uint64_u *)local_240;
        if (v14 == -1) {
            v15 = v13;
            v16 = 0;
            v17 = v13;
        } else {
            v18 = ASN1_get_object(local_228, &local_258, local_21c, local_220, v13);
            if ((int8_t)v18 < 0) {
                v5 = NULL;
                goto L_b49;
            }
            v17 = v13 + (*(uint32_u *)local_240 - *(uint32_u *)local_228);
            if (((uint8_t)v18 & 1) == 0) {
                v15 = (uint32_t)sub_1412433d0(0, local_258, *(uint32_u *)local_208);
                v16 = (uint32_t)v18 & 0x20;
            } else {
                v19 = *(uint32_u *)local_208;
                local_258 = 0;
                v15 = (uint32_t)sub_1412433d0(0, 0, v19);
                v16 = 2;
            }
        }
        v20 = local_60;
        if (v20 >= 1) {
            v21 = (uint64_t)&local_208[4] + (int64_t)v20 * 20;
            v22 = 0;
            do {
                v23 = v15 + *(uint32_u *)(v21 + 12);
                v24 = *(uint32_u *)v21;
                *(uint32_u *)(v21 + 16) = v23;
                v25 = sub_1412433d0(0, v23, v24);
                v26 = v22 + 1;
                v15 = v25;
                v21 = v21 - 20;
                v22 = v26;
            } while (v22 < (int32_t)local_60);
        }
        v27 = sub_1411e16d0((int64_t)(int32_t)v15);
        if (v27 == 0) {
            v5 = NULL;
        } else {
            local_250 = v27;
            if ((int32_t)local_60 >= 1) {
                v28 = (uint64_t)local_1e0;
                v29 = 0;
                do {
                    sub_141243440(&local_250, *(uint32_u *)(v28 - 8), *(uint32_u *)v28, *(uint32_u *)(v28 - 16), *(uint32_u *)(v28 - 12));
                    if (*(uint32_u *)(v28 - 4) != 0) {
                        *(uint8_t *)local_250 = 0;
                        local_250 = local_250 + 1;
                    }
                    v30 = v29 + 1;
                    v28 = v28 + 20;
                    v29 = v30;
                } while (v29 < (int32_t)local_60);
            }
            v31 = *(uint32_u *)local_208;
            if (v31 != -1) {
                v32 = *(uint32_u *)&local_208[4];
                if (v32 == 0) {
                    v16 = v31 - 16 < 2 ? 32 : v16;
                }
                sub_141243440(&local_250, v16, local_258, v31, v32);
            }
            memcpy(local_250, *(uint64_u *)local_228, (int64_t)v17) /* likely */;
            local_210 = v27;
            v5 = (struct s_1412a6080_32 *)sub_1411f0fc0(0, &local_210, v15);
        }
    L_b49:
        sub_1411e1720();
        sub_1411e1720();
        return (uint64_t)v5;
    }
    *(uint32_u *)a4 = 194;
    return 0;
}
