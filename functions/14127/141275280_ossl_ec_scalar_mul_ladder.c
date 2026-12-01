/* ossl_ec_scalar_mul_ladder @ 0x141275280
 * name: ossl_ec_scalar_mul_ladder (string, likely)
 * source (likely, from 8 reporter calls): crypto\ec\ec_mult.c:162-373
 * name from strings (likely, unique): "ossl_ec_scalar_mul_ladder" in crypto\ec\ec_mult.c:162-373
 * 1872 bytes, 69 blocks, 478 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127528e __chkstk
 *   0x1412752ad sub_141226350
 *   0x1412752cd sub_1404e7ad0
 *   0x1412752d6 sub_1411f1920
 *   0x1412752ee sub_1411f1a40
 *   0x1412752fd sub_1411f1b40
 *   0x141275311 sub_1404e7ad0
 *   0x14127531a sub_1411f1920
 *   0x141275332 sub_1411f1a40
 *   0x141275343 sub_1411f1b40
 *   0x141275375 sub_14126f3c0
 *   0x14127537d EC_POINT_new
 *   0x141275391 EC_POINT_new
 *   0x1412753ae EC_POINT_copy
 *   0x1412753b7 sub_1411f1920
 *   0x1412753cf sub_1411f1a40
 *   0x1412753e1 EC_POINT_copy
 *   0x1412753ea sub_1411f1920
 *   0x1412753ff sub_141214b40
 *   0x14127540d sub_141214b40
 *   0x14127541b sub_141214b40
 *   0x141275429 sub_141214b40
 *   0x141275437 sub_141214b40
 *   0x141275445 sub_141214b40
 *   0x141275453 sub_141214b40
 *   0x141275461 sub_141214b40
 *   0x14127546f sub_141214b40
 *   0x141275477 sub_14126f0e0
 *   0x141275482 sub_14126f0e0
 *   0x14127548d sub_14126f0e0
 *   0x14127549f sub_1411f1920
 *   0x1412754bc sub_14127e4e0
 *   0x1412754c5 sub_1411f1920
 *   0x1412754dd sub_1411f1a40
 *   0x1412754ef sub_141214820
 *   0x1412754fe virtual int AK::WriteBytesCount::Count(void) const
 *   0x14127550f sub_141215150
 *   0x141275524 sub_141215150
 *   0x14127553d sub_1412141c0
 *   0x141275547 sub_1411f1920
 *   0x14127555e sub_141214b40
 *   0x141275566 sub_141214820
 *   0x141275577 sub_141214400
 *   0x14127558c sub_14127f970
 *   0x141275595 sub_1411f1920
 *   0x1412755ad sub_14126f510
 *   0x1412755b6 sub_1411f1920
 *   0x1412755cd sub_141214b40
 *   0x1412755db sub_14126f510
 *   0x1412755e4 sub_1411f1920
 *   0x141275601 sub_1412143c0
 *   0x141275614 sub_141214030
 *   0x14127561d virtual int AK::WriteBytesCount::Count(void) const
 *   0x14127562b sub_141215150
 *   0x141275640 sub_141215150
 *   0x141275655 sub_141215150
 *   0x14127566a sub_141215150
 *   0x14127567f sub_141215150
 *   0x141275694 sub_141215150
 *   0x1412756a9 sub_141215150
 *   0x1412756be sub_141215150
 *   0x1412756d3 sub_141215150
 *   0x141275700 (indirect)
 *   0x141275707 sub_1411f1920
 *   0x141275736 (indirect)
 *   0x14127573d sub_1411f1920
 *   0x141275755 sub_1411f1a40
 *   0x14127576a EC_POINT_copy
 *   0x14127577f EC_POINT_dbl
 *   0x1412757ad sub_1412143c0
 *   0x1412757c9 sub_141214030
 *   0x1412757dc sub_141214030
 *   0x1412757ef sub_141214030
 *   0x141275828 (indirect)
 *   0x141275836 EC_POINT_add
 *   0x14127584f EC_POINT_dbl
 *   0x14127588d sub_141214030
 *   0x1412758a0 sub_141214030
 *   0x1412758b3 sub_141214030
 *   0x1412758ef (indirect)
 *   0x1412758f6 sub_1411f1920
 *   0x14127590e sub_1411f1a40
 *   0x14127591a sub_1411f1920
 *   0x141275932 sub_1411f1a40
 *   0x141275948 sub_1411f1920
 *   0x141275957 sub_1411f1920
 *   0x141275966 sub_1411f1920
 *   0x14127597e sub_1411f1a40
 *   0x14127598f sub_1411f1b40
 *   0x141275997 sub_1412260d0
 *   0x14127599f sub_141225de0
 *   0x1412759a7 sub_14126efa0
 * tail calls:
 *   EC_POINT_set_to_infinity
 * structure: 41 ifs, 0 switches, 1 loops, 19 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9b988 "crypto\\ec\\ec_mult.c"
 *   0x141f9b9a0 "ossl_ec_scalar_mul_ladder"
 * interface:
 *   signature: i64@rax ossl_ec_scalar_mul_ladder(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_141275280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141214030_1 * */
    uint64_t f0x18_64; /* struct s_141214030_1 * */
    uint64_t f0x20_64; /* struct s_141214030_1 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141275280_1) == 44, "");

struct s_141275280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141225ef0_1 * */
    uint64_t f0x10_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* struct s_140337720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141275280_0) == 72, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141275280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141214b40_0 * */
    uint64_t f0x18_64; /* struct s_141214b40_0 * */
    uint64_t f0x20_64; /* struct s_141214b40_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141275280_32) == 44, "");

struct s_141275280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141214030_2 * */
    uint64_t f0x18_64; /* struct s_141214030_2 * */
    uint64_t f0x20_64; /* struct s_141214030_2 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141275280_33) == 44, "");

struct s_141214b40_0; /* likely: accessed elsewhere (types.h) */

struct s_141214030_1; /* likely: accessed elsewhere (types.h) */

struct s_141214030_2; /* likely: accessed elsewhere (types.h) */

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x141275280 ossl_ec_scalar_mul_ladder (1872 bytes)
// likely: the result (heuristic)
uint64_t ossl_ec_scalar_mul_ladder(struct s_141275280_0 *a1, struct s_141275280_1 *a2, struct s_1412141c0_1 *a3, struct s_141225ef0_1 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1;
    struct s_141275280_32 *v2;
    struct s_141275280_33 *v3;
    uint64_t v4, v5, v6, v7, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v32,
        v38, v39, v41, v42, v45, v46, v47, v48, v49, v50;
    struct s_140337720_0 *v8;
    struct s_141214030_2 *v9;
    struct s_141214030_1 *v10;
    uint32_t v13, v15, v29, v30, v31, v36, v37, v43, v44;
    int64_t v23;
    int32_t v28, v34, v40;
    struct s_141214030_2 *v33;
    struct s_141214030_1 *v35;
    uint32_t local_58;
    uint32_t local_54;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    local_54 = 0;
    if (a4 != NULL) {
        if ((uint32_t)sub_141226350(a1, a4) != 0) {
            return EC_POINT_set_to_infinity(a1, a2);
        }
    }
    if ((uint32_t)sub_1404e7ad0(a1->f0x10_64) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_mult.c", 162, "ossl_ec_scalar_mul_ladder");
        sub_1411f1b40(16, 114, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_1404e7ad0(a1->f0x18_64) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_mult.c", 166, "ossl_ec_scalar_mul_ladder");
        sub_1411f1b40(16, 164, 0) /* likely */;
        return 0;
    }
    sub_14126f3c0(v1);
    v2 = (struct s_141275280_32 *)EC_POINT_new(a1);
    if (v2 != NULL) {
        v3 = (struct s_141275280_33 *)EC_POINT_new(a1);
        if (v3 == NULL) {
            sub_1411f1920();
            v4 = 174;
        } else {
            if (a4 != NULL) {
                if ((uint32_t)EC_POINT_copy(v2, a4) == 0) {
                    sub_1411f1920();
                    v5 = 185;
                    sub_1411f1a40("crypto\\ec\\ec_mult.c", v5, "ossl_ec_scalar_mul_ladder");
                    v6 = 0x80010;
                    goto L_b67;
                }
            } else if ((uint32_t)EC_POINT_copy(v2, a1->f0x8_64) == 0) {
                sub_1411f1920();
                v7 = 180;
                sub_1411f1a40("crypto\\ec\\ec_mult.c", v7, "ossl_ec_scalar_mul_ladder");
                v6 = 0x80010;
                goto L_b67;
            }
            sub_141214b40(v2->f0x10_64, 4);
            sub_141214b40(v2->f0x18_64, 4);
            sub_141214b40(v2->f0x20_64, 4);
            sub_141214b40(a2->f0x10_64, 4);
            sub_141214b40(a2->f0x18_64, 4);
            sub_141214b40(a2->f0x20_64, 4);
            sub_141214b40(v3->f0x10_64, 4);
            sub_141214b40(v3->f0x18_64, 4);
            sub_141214b40(v3->f0x20_64, 4);
            v8 = (struct s_140337720_0 *)sub_14126f0e0(v1);
            v9 = (struct s_141214030_2 *)sub_14126f0e0(v1);
            v10 = (struct s_141214030_1 *)sub_14126f0e0(v1);
            if (v10 != NULL) {
                if ((uint32_t)sub_14127e4e0(v8, a1->f0x10_64, a1->f0x18_64, v1) == 0) {
                    sub_1411f1920();
                    v11 = 203;
                    sub_1411f1a40("crypto\\ec\\ec_mult.c", v11, "ossl_ec_scalar_mul_ladder");
                    v12 = 0x80003;
                    sub_1411f1b40(16, v12, 0) /* likely */;
                    v13 = 0;
                    goto L_b68;
                }
                v14 = sub_141214820(v8);
                v15 = (uint32_t)AK__WriteBytesCount__Count(v8) + 2;
                local_58 = v15;
                if (sub_141215150(v10, v15) == 0) {
                    sub_1411f1920();
                    v16 = 217;
                } else {
                    if (sub_141215150(v9, v15) != 0) {
                        if (sub_1412141c0(v10, a3) == 0) {
                            sub_1411f1920();
                            v17 = 222;
                            sub_1411f1a40("crypto\\ec\\ec_mult.c", v17, "ossl_ec_scalar_mul_ladder");
                            v6 = 0x80003;
                            goto L_b67;
                        }
                        sub_141214b40(v10, 4);
                        if ((int32_t)sub_141214820(v10) <= (int32_t)v14) {
                            if ((uint32_t)sub_141214400(v10) == 0) goto L_b28;
                        }
                        sub_14127f970(v10, v10, v8, v1, /*out rax*/ &v18);
                        if ((uint32_t)v18 == 0) {
                            sub_1411f1920();
                            v19 = 234;
                            sub_1411f1a40("crypto\\ec\\ec_mult.c", v19, "ossl_ec_scalar_mul_ladder");
                            v6 = 0x80003;
                            goto L_b67;
                        }
                    L_b28:
                        if ((uint32_t)sub_14126f510(v9, v10, v8) == 0) {
                            sub_1411f1920();
                            v20 = 240;
                            sub_1411f1a40("crypto\\ec\\ec_mult.c", v20, "ossl_ec_scalar_mul_ladder");
                            v6 = 0x80003;
                            goto L_b67;
                        }
                        sub_141214b40(v9, 4);
                        if ((uint32_t)sub_14126f510(v10, v9, v8) == 0) {
                            sub_1411f1920();
                            v21 = 245;
                            sub_1411f1a40("crypto\\ec\\ec_mult.c", v21, "ossl_ec_scalar_mul_ladder");
                            v6 = 0x80003;
                            goto L_b67;
                        }
                        sub_141214030((int64_t)(int32_t)sub_1412143c0(v9, (uint32_t)v14), v10, v9, v15);
                        v22 = AK__WriteBytesCount__Count(a1->f0x40_64);
                        v23 = (uint32_t)v22;
                        if (sub_141215150(v3->f0x10_64, v23) != 0) {
                            if (sub_141215150(v3->f0x18_64, v23) != 0) {
                                if (sub_141215150(v3->f0x20_64, v23) != 0) {
                                    if (sub_141215150(a2->f0x10_64, v23) != 0) {
                                        if (sub_141215150(a2->f0x18_64, v23) != 0) {
                                            if (sub_141215150(a2->f0x20_64, v23) != 0) {
                                                if (sub_141215150(v2->f0x10_64, v23) != 0) {
                                                    if (sub_141215150(v2->f0x18_64, v23) != 0) {
                                                        if (sub_141215150(v2->f0x20_64, v23) != 0) {
                                                            if (v2->f0x28_32 == 0) {
                                                                v24 = *(uint64_u *)(a1->f0x0_64 + 208);
                                                                if (v24 != 0) {
                                                                    if ((uint32_t)((fn_t)v24)(a1, v2, v1) /* likely */ != 0) goto L_b45;
                                                                }
                                                                sub_1411f1920();
                                                                v25 = 272;
                                                                sub_1411f1a40("crypto\\ec\\ec_mult.c", v25, "ossl_ec_scalar_mul_ladder");
                                                                v6 = 0x80010;
                                                                goto L_b67;
                                                            }
                                                        L_b45:
                                                            v26 = *(uint64_u *)(a1->f0x0_64 + 416);
                                                            if (v26 == 0) {
                                                                if ((uint32_t)EC_POINT_copy(v3, v2) == 0) goto L_b47;
                                                                v27 = EC_POINT_dbl(a1, a2, v3, v1) /* likely */;
                                                            } else {
                                                                v27 = ((fn_t)v26)(a1, a2, v3, v2, v1) /* likely */;
                                                            }
                                                            if ((uint32_t)v27 != 0) {
                                                                v28 = (uint32_t)v14 - 1;
                                                                if (v28 >= 0) {
                                                                    v29 = v28;
                                                                    v30 = 1;
                                                                    v31 = 1;
                                                                    for (;;) {
                                                                        v32 = sub_1412143c0(v10, v29);
                                                                        v33 = (struct s_141214030_2 *)v3->f0x10_64;
                                                                        v34 = (uint32_t)v32 ^ v30;
                                                                        v35 = (struct s_141214030_1 *)a2->f0x10_64;
                                                                        local_58 = v34;
                                                                        sub_141214030((int64_t)v34, v35, v33, (uint32_t)v22);
                                                                        sub_141214030((int64_t)v34, a2->f0x18_64, v3->f0x18_64, (uint32_t)v22);
                                                                        sub_141214030((int64_t)v34, a2->f0x20_64, v3->f0x20_64, (uint32_t)v22);
                                                                        v36 = a2->f0x28_32;
                                                                        v37 = (v36 ^ v3->f0x28_32) & v34;
                                                                        a2->f0x28_32 = v36 ^ v37;
                                                                        v3->f0x28_32 = v3->f0x28_32 ^ v37;
                                                                        v38 = *(uint64_u *)(a1->f0x0_64 + 424);
                                                                        if (v38 == 0) {
                                                                            if ((uint32_t)EC_POINT_add(a1, v3, a2, v3) == 0) break;
                                                                            v39 = EC_POINT_dbl(a1, a2, a2, v1) /* likely */;
                                                                        } else {
                                                                            v39 = ((fn_t)v38)(a1, a2, v3, v2, v1) /* likely */;
                                                                        }
                                                                        if ((uint32_t)v39 == 0) break;
                                                                        v31 = v31 ^ v34;
                                                                        if ((int32_t)v29 <= 0) {
                                                                            v40 = v31;
                                                                            goto L_b58;
                                                                        }
                                                                        v29 = v29 - 1;
                                                                        v30 = v31;
                                                                    }
                                                                    sub_1411f1920();
                                                                    sub_1411f1a40("crypto\\ec\\ec_mult.c", 358, "ossl_ec_scalar_mul_ladder");
                                                                    v41 = 162;
                                                                    sub_1411f1b40(16, v41, 0) /* likely */;
                                                                    v13 = 0;
                                                                    goto L_b68;
                                                                }
                                                                v40 = 1;
                                                                v31 = 1;
                                                            L_b58:
                                                                v42 = v40;
                                                                sub_141214030(v42, a2->f0x10_64, v3->f0x10_64, (uint32_t)v22);
                                                                sub_141214030(v42, a2->f0x18_64, v3->f0x18_64, (uint32_t)v22);
                                                                sub_141214030(v42, a2->f0x20_64, v3->f0x20_64, (uint32_t)v22);
                                                                v43 = a2->f0x28_32;
                                                                v44 = (v43 ^ v3->f0x28_32) & v31;
                                                                a2->f0x28_32 = v43 ^ v44;
                                                                v3->f0x28_32 = v3->f0x28_32 ^ v44;
                                                                v45 = *(uint64_u *)(a1->f0x0_64 + 432);
                                                                if (v45 != 0) {
                                                                    if ((uint32_t)((fn_t)v45)(a1, a2, v3, v2, v1) /* likely */ == 0) {
                                                                        sub_1411f1920();
                                                                        sub_1411f1a40("crypto\\ec\\ec_mult.c", 373, "ossl_ec_scalar_mul_ladder");
                                                                        v46 = 136;
                                                                        sub_1411f1b40(16, v46, 0) /* likely */;
                                                                        v13 = 0;
                                                                        goto L_b68;
                                                                    }
                                                                }
                                                                v13 = 1;
                                                                goto L_b68;
                                                            }
                                                        L_b47:
                                                            sub_1411f1920();
                                                            sub_1411f1a40("crypto\\ec\\ec_mult.c", 278, "ossl_ec_scalar_mul_ladder");
                                                            v47 = 153;
                                                            sub_1411f1b40(16, v47, 0) /* likely */;
                                                            v13 = 0;
                                                            goto L_b68;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        sub_1411f1920();
                        v48 = 265;
                        sub_1411f1a40("crypto\\ec\\ec_mult.c", v48, "ossl_ec_scalar_mul_ladder");
                        v6 = 0x80003;
                        goto L_b67;
                    }
                    sub_1411f1920();
                    v16 = 217;
                }
                sub_1411f1a40("crypto\\ec\\ec_mult.c", v16, "ossl_ec_scalar_mul_ladder");
                v6 = 0x80003;
                goto L_b67;
            }
            sub_1411f1920();
            v4 = 198;
        }
        sub_1411f1a40("crypto\\ec\\ec_mult.c", v4, "ossl_ec_scalar_mul_ladder");
        v49 = 0xc0100;
        sub_1411f1b40(16, v49, 0) /* likely */;
        v13 = 0;
        goto L_b68;
    }
    v3 = NULL;
    sub_1411f1920();
    v50 = 174;
    sub_1411f1a40("crypto\\ec\\ec_mult.c", v50, "ossl_ec_scalar_mul_ladder");
    v6 = 0xc0100;
L_b67:
    sub_1411f1b40(16, v6, 0) /* likely */;
    v13 = 0;
L_b68:
    sub_1412260d0(v2);
    sub_141225de0(v3);
    sub_14126efa0(v1);
    return v13;
}
