/* sub_141224d60 @ 0x141224d60
 * source (likely, from 23 reporter calls): crypto\ec\ec_lib.c:528-1713
 * contains code of (likely; no name: none is this function's alone): EC_GROUP_get_degree (crypto\ec\ec_lib.c:606, in 2 functions), group_new_from_name (crypto\ec\ec_lib.c:1492), ossl_ec_group_set_params (crypto\ec\ec_lib.c, in 2 functions), EC_GROUP_new_from_params (crypto\ec\ec_lib.c:1575-1713)
 * 2626 bytes, 116 blocks, 630 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141224d7c __chkstk
 *   0x141224db6 sub_141215d50
 *   0x141224de0 sub_141215c00
 *   0x141224e03 sub_141271ff0
 *   0x141224e0c sub_1411f1920
 *   0x141224e24 sub_1411f1a40
 *   0x141224e34 sub_1411f1b40
 *   0x141224e4a sub_141272350
 *   0x141224e73 sub_141215d50
 *   0x141224e84 sub_141254c00
 *   0x141224ea8 sub_141215d50
 *   0x141224eb9 sub_141253d50
 *   0x141224edd sub_141215d50
 *   0x141224ef8 sub_141225c20
 *   0x141224f0d sub_1411f1920
 *   0x141224f23 sub_1411f1a40
 *   0x141224f31 sub_1411f1b40
 *   0x141224f39 sub_1412249b0
 *   0x141224f54 sub_14126f2d0
 *   0x141224f61 sub_1411f1920
 *   0x141224f79 sub_1411f1a40
 *   0x141224f8a sub_1411f1b40
 *   0x141224f99 sub_14126f3c0
 *   0x141224fa1 sub_14126f0e0
 *   0x141224fad sub_14126f0e0
 *   0x141224fb9 sub_14126f0e0
 *   0x141224fc5 sub_14126f0e0
 *   0x141224fd3 sub_1411f1920
 *   0x141224feb sub_1411f1a40
 *   0x141224ffc sub_1411f1b40
 *   0x141225016 sub_141215d50
 *   0x14122503c sub_14122e040
 *   0x141225055 sub_14122e040
 *   0x14122506e sub_141215d50
 *   0x14122507a sub_141215600
 *   0x141225083 sub_1411f1920
 *   0x14122509b sub_1411f1a40
 *   0x1412250b4 sub_141215d50
 *   0x1412250c0 sub_141215600
 *   0x1412250c9 sub_1411f1920
 *   0x1412250e1 sub_1411f1a40
 *   0x1412250fa sub_141215d50
 *   0x141225106 sub_141215600
 *   0x14122510f sub_1411f1920
 *   0x141225127 sub_1411f1a40
 *   0x141225142 sub_141214400
 *   0x141225153 sub_1404e7ad0
 *   0x141225164 sub_141214820
 *   0x141225173 sub_1411f1920
 *   0x14122518b sub_1411f1a40
 *   0x1412251a9 sub_141272200
 *   0x1412251c4 sub_141215d50
 *   0x1412251dc sub_1411f1920
 *   0x1412251f4 sub_1411f1a40
 *   0x141225205 sub_1411f1b40
 *   0x141225215 sub_1411f1920
 *   0x14122522f sub_141272160
 *   0x14122524c sub_1411f1920
 *   0x141225264 sub_1411f1a40
 *   0x141225275 sub_1411f1b40
 *   0x141225285 (indirect)
 *   0x141225295 sub_1411f1920
 *   0x1412252ad sub_1411f1a40
 *   0x1412252bd sub_1411f1b40
 *   0x1412252d8 sub_141225c20
 *   0x1412252f0 sub_141215d50
 *   0x141225316 EC_POINT_new
 *   0x14122534a EC_POINT_oct2point
 *   0x141225353 sub_1411f1920
 *   0x14122536b sub_1411f1a40
 *   0x14122537c sub_1411f1b40
 *   0x141225396 sub_141215d50
 *   0x1412253a2 sub_141215600
 *   0x1412253b3 sub_141214400
 *   0x1412253c4 sub_1404e7ad0
 *   0x1412253d5 sub_141214820
 *   0x1412253f0 sub_141215d50
 *   0x141225400 sub_14126f0e0
 *   0x141225415 sub_141215600
 *   0x14122541e sub_1411f1920
 *   0x141225436 sub_1411f1a40
 *   0x141225453 EC_GROUP_set_generator
 *   0x14122545c sub_1411f1920
 *   0x141225493 ossl_ec_group_new_ex
 *   0x1412254a6 EC_GROUP_copy
 *   0x1412254b2 sub_1412249b0
 *   0x1412254bd sub_1412249b0
 *   0x1412254cb sub_1412249b0
 *   0x1412254d9 sub_1411f1920
 *   0x1412254f1 sub_1411f1a40
 *   0x141225502 sub_1411f1b40
 *   0x141225527 sub_1411e1720
 *   0x141225542 EC_GROUP_set_generator
 *   0x141225555 sub_1412729e0
 *   0x141225569 sub_141272350
 *   0x141225593 sub_1411e1720
 *   0x1412255c2 sub_141215d50
 *   0x1412255d3 sub_141253d50
 *   0x1412255dc sub_1411f1920
 *   0x1412255f4 sub_1411f1a40
 *   0x141225609 sub_1411f1920
 *   0x14122562a sub_1412249b0
 *   0x141225641 sub_1411f1920
 *   0x141225659 sub_1411f1a40
 *   0x141225668 sub_1411f1920
 *   0x141225680 sub_1411f1a40
 *   0x141225691 sub_1411f1b40
 *   0x1412256a1 sub_1411f1920
 *   0x1412256b9 sub_1411f1a40
 *   0x1412256ca sub_1411f1b40
 *   0x1412256d7 sub_1411f1920
 *   0x1412256ef sub_1411f1a40
 *   0x1412256fe sub_1411f1920
 *   0x141225716 sub_1411f1a40
 *   0x141225725 sub_1411f1b40
 *   0x14122573d sub_1412249b0
 *   0x14122575e (indirect)
 *   0x141225770 sub_1411e1720
 *   0x141225778 sub_14126efa0
 *   0x141225780 sub_14126f020
 * structure: 57 ifs, 0 switches, 0 loops, 28 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f628b4 "seed"
 *   0x141f7aea0 "prime-field"
 *   0x141f7aeb0 "characteristic-two-field"
 *   0x141f80e7c "group"
 *   0x141f81570 "point-format"
 *   0x141f815a8 "field-type"
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f85028 "EC_GROUP_get_degree"
 *   0x141f851d0 "group_new_from_name"
 *   0x141f851e8 "ossl_ec_group_set_params"
 *   0x141f85208 "encoding"
 *   0x141f85218 "EC_GROUP_new_from_params"
 *   0x141f85238 "generator"
 *   0x141f85244 "order"
 *   0x141f85250 "cofactor"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f83364 g_141f83364 arg
 *   0x141f8337c g_141f8337c arg
 * interface:
 *   signature: i64@rax sub_141224d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141216a00_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141224d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224d60_32) == 24, "");

struct s_141224d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224d60_33) == 48, "");

struct s_141254c00_0; /* likely: accessed elsewhere (types.h) */

struct s_141253d50_0; /* likely: accessed elsewhere (types.h) */

struct s_141224d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224d60_34) == 32, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141224d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224d60_35) == 24, "");

struct s_141215600_0; /* likely: accessed elsewhere (types.h) */

struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_141224d60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[104];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224d60_36) == 184, "");

struct s_141224d60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224d60_37) == 32, "");

struct s_141224d60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224d60_38) == 32, "");

struct s_141224d60_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224d60_39) == 8, "");

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

// 0x141224d60 sub_141224d60 (2626 bytes)
// likely: the result (heuristic)
void *sub_141224d60(void *a1, uint64_t a2, void *a3)
{
    struct s_141224d60_32 *v1;
    struct s_14126efa0_0 *v2;
    struct s_14126f0e0_16 *v3;
    struct s_141224d60_35 *v4;
    uint64_t v5, v6, v9, v12, v13, v14, v15, v18, v19, v20, v21, v22, v27, v28, v31, v32, v33, v36, v37,
        v46, v48, v49, v50, v51, v52, v54, v55, v58, v59, v62, v66;
    struct s_141224d60_36 *v7, *v38, *v39, *v40, *v43, *v45;
    uint32_t v8, v11, v44, v57, v60, v63, v64;
    struct s_141224d60_39 *v10;
    struct s_141214400_0 *v16;
    int32_t v17, v23;
    struct s_141224d60_37 *v24;
    struct s_141224d60_38 *v25;
    void *v26, *v34, *v35;
    struct s_141215600_0 *v29;
    struct s_14126f0e0_16 *v30;
    struct s_1404e7ad0_0 *v41;
    struct s_141225ef0_1 *v42;
    struct s_141253d50_0 *v47;
    bool v53;
    struct s_141224d60_33 *v56;
    struct s_141254c00_0 *v61;
    struct s_141253d50_0 *v65;
    struct s_141224d60_34 *v67;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    __chkstk();
    local_68 = 0xffffffff;
    local_80 = 0;
    local_58 = 0;
    local_60 = 0;
    local_70 = 0;
    local_50 = 0;
    v1 = (struct s_141224d60_32 *)sub_141215d50(a1, "group");
    if (v1 == NULL) {
        v2 = (struct s_14126efa0_0 *)sub_14126f2d0(a2);
        if (v2 != NULL) {
            sub_14126f3c0(v2);
            local_80 = sub_14126f0e0(v2);
            local_58 = sub_14126f0e0(v2);
            local_60 = sub_14126f0e0(v2);
            v3 = (struct s_14126f0e0_16 *)sub_14126f0e0(v2);
            local_70 = (uint64_t)v3;
            if (v3 != NULL) {
                v4 = (struct s_141224d60_35 *)sub_141215d50(a1, "field-type");
                if (v4 != NULL && v4->f0x8_32 == 4) {
                    v5 = sub_14122e040();
                    if ((uint32_t)v5 != 0) {
                        if ((uint32_t)sub_14122e040() != 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ec_lib.c", 1601, "EC_GROUP_new_from_params");
                            v6 = 131;
                            sub_1411f1b40(16, v6, 0) /* likely */;
                            v7 = NULL;
                            v8 = 0;
                            v9 = 0;
                            v10 = NULL;
                            goto L_b107;
                        }
                        v11 = 0;
                    } else {
                        v11 = v5 + 1;
                    }
                    if ((uint32_t)sub_141215600(sub_141215d50(a1, &g_141f83364), &local_58) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec_lib.c", 1607, "EC_GROUP_new_from_params");
                        v12 = 168;
                        sub_1411f1b40(16, v12, 0) /* likely */;
                        v7 = NULL;
                        v8 = 0;
                        v9 = 0;
                        v10 = NULL;
                        goto L_b107;
                    }
                    if ((uint32_t)sub_141215600(sub_141215d50(a1, &g_141f8337c), &local_60) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec_lib.c", 1612, "EC_GROUP_new_from_params");
                        v13 = 169;
                        sub_1411f1b40(16, v13, 0) /* likely */;
                        v7 = NULL;
                        v8 = 0;
                        v9 = 0;
                        v10 = NULL;
                        goto L_b107;
                    }
                    if ((uint32_t)sub_141215600(sub_141215d50(a1, &g_141f5a274), &local_80) == 0) {
                        sub_1411f1920();
                        v14 = 1619;
                        sub_1411f1a40("crypto\\ec\\ec_lib.c", v14, "EC_GROUP_new_from_params");
                        v15 = 172;
                        sub_1411f1b40(16, v15, 0) /* likely */;
                        v7 = NULL;
                        v8 = 0;
                        v9 = 0;
                        v10 = NULL;
                        goto L_b107;
                    }
                    v16 = (struct s_141214400_0 *)local_80;
                    if (v11 != 0) {
                        if ((uint32_t)sub_141214400(v16) == 0) {
                            if ((uint32_t)sub_1404e7ad0(local_80) == 0) {
                                v17 = (uint32_t)sub_141214820(local_80);
                                if (v17 < 662) {
                                    v7 = (struct s_141224d60_36 *)sub_141272200(local_80, local_58, local_60, v2);
                                    v18 = (uint32_t)v17;
                                    goto L_b47;
                                }
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\ec\\ec_lib.c", 1630, "EC_GROUP_new_from_params");
                                v19 = 143;
                                sub_1411f1b40(16, v19, 0) /* likely */;
                                v7 = NULL;
                                v8 = 0;
                                v9 = 0;
                                v10 = NULL;
                                goto L_b107;
                            }
                        }
                        sub_1411f1920();
                        v20 = 1625;
                        sub_1411f1a40("crypto\\ec\\ec_lib.c", v20, "EC_GROUP_new_from_params");
                        v21 = 172;
                        sub_1411f1b40(16, v21, 0) /* likely */;
                        v7 = NULL;
                        v8 = 0;
                        v9 = 0;
                        v10 = NULL;
                        goto L_b107;
                    }
                    v7 = (struct s_141224d60_36 *)sub_141272160(v16, local_58, local_60, 0);
                    if (v7 != NULL) {
                        v22 = *(uint64_u *)(v7->f0x0_64 + 56);
                        if (v22 != 0) {
                            v23 = (uint32_t)((fn_t)v22)(v7) /* likely */;
                            if (v23 >= 662) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\ec\\ec_lib.c", 1646, "EC_GROUP_new_from_params");
                                sub_1411f1b40(16, 143, 0) /* likely */;
                                v8 = 0;
                                v9 = (uint64_t)v7;
                                v10 = NULL;
                                goto L_b107;
                            }
                            v18 = (uint32_t)v23;
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ec_lib.c", 606, "EC_GROUP_get_degree");
                            sub_1411f1b40(16, 0xc0101, 0) /* likely */;
                            v18 = 0;
                        }
                    L_b47:
                        if (v7 != NULL) {
                            v24 = (struct s_141224d60_37 *)sub_141215d50(a1, "seed");
                            if (v24 != NULL) {
                                if (v24->f0x8_32 != 5) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\ec\\ec_lib.c", 1662, "EC_GROUP_new_from_params");
                                    sub_1411f1b40(16, 175, 0) /* likely */;
                                    v8 = 0;
                                    v9 = (uint64_t)v7;
                                    v10 = NULL;
                                    goto L_b107;
                                }
                                if (sub_141225c20(v7, v24->f0x10_64, v24->f0x18_64) == 0) {
                                    v10 = NULL;
                                    v8 = 0;
                                    goto L_b106;
                                }
                            }
                            v25 = (struct s_141224d60_38 *)sub_141215d50(a1, "generator");
                            if (v25 == NULL || v25->f0x8_32 != 5) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\ec\\ec_lib.c", 1673, "EC_GROUP_new_from_params");
                                sub_1411f1b40(16, 173, 0) /* likely */;
                                v8 = 0;
                                v9 = (uint64_t)v7;
                                v10 = NULL;
                                goto L_b107;
                            }
                            local_78 = v25->f0x10_64;
                            v10 = (struct s_141224d60_39 *)EC_POINT_new(v7);
                            *(ptr_u *)local_88 = v10;
                            if (v10 == NULL) {
                                v8 = 0;
                                goto L_b106;
                            }
                            v26 = (void *)local_78;
                            v7->f0x2c_32 = (uint32_t)*(uint8_t *)v26 & 0xfffffffe;
                            if ((uint32_t)EC_POINT_oct2point(v7, v10, v26, v25->f0x18_64, v2) == 0) {
                                sub_1411f1920();
                                v27 = 1682;
                                sub_1411f1a40("crypto\\ec\\ec_lib.c", v27, "EC_GROUP_new_from_params");
                                v28 = 173;
                                sub_1411f1b40(16, v28, 0) /* likely */;
                                v8 = 0;
                                v9 = (uint64_t)v7;
                                goto L_b107;
                            }
                            if ((uint32_t)sub_141215600(sub_141215d50(a1, "order"), &local_70) != 0) {
                                if ((uint32_t)sub_141214400(local_70) == 0) {
                                    if ((uint32_t)sub_1404e7ad0(local_70) == 0) {
                                        if ((int32_t)sub_141214820(local_70) <= (int32_t)(v18 + 1)) {
                                            v29 = (struct s_141215600_0 *)sub_141215d50(a1, "cofactor");
                                            if (v29 != NULL) {
                                                v30 = (struct s_14126f0e0_16 *)sub_14126f0e0(v2);
                                                local_50 = (uint64_t)v30;
                                                if (v30 != NULL) {
                                                    if ((uint32_t)sub_141215600(v29, &local_50) != 0) goto L_b73;
                                                }
                                                sub_1411f1920();
                                                sub_1411f1a40("crypto\\ec\\ec_lib.c", 1700, "EC_GROUP_new_from_params");
                                                v31 = 171;
                                                sub_1411f1b40(16, v31, 0) /* likely */;
                                                v8 = 0;
                                                v9 = (uint64_t)v7;
                                                goto L_b107;
                                            }
                                        L_b73:
                                            if ((uint32_t)EC_GROUP_set_generator(v7, v10, local_70, local_50) == 0) {
                                                sub_1411f1920();
                                                v32 = 1707;
                                                sub_1411f1a40("crypto\\ec\\ec_lib.c", v32, "EC_GROUP_new_from_params");
                                                v33 = 173;
                                                sub_1411f1b40(16, v33, 0) /* likely */;
                                                v8 = 0;
                                                v9 = (uint64_t)v7;
                                                goto L_b107;
                                            }
                                            v34 = (void *)v7->f0x0_64;
                                            v35 = (void *)v7->f0xb0_64;
                                            v36 = v7->f0xa8_64;
                                            v37 = v7->f0x30_64;
                                            local_48 = v7->f0x8_64;
                                            local_78 = v7->f0x10_64;
                                            v38 = (struct s_141224d60_36 *)ossl_ec_group_new_ex(v36, v35, v34);
                                            if (v38 == NULL) {
                                                v39 = NULL;
                                                v38 = NULL;
                                                sub_1412249b0(v39);
                                                v40 = NULL;
                                            } else if ((uint32_t)EC_GROUP_copy(v38, v7) != 0) {
                                                sub_1411e1720();
                                                v41 = (struct s_1404e7ad0_0 *)local_78;
                                                v42 = (struct s_141225ef0_1 *)local_48;
                                                v38->f0x30_64 = 0;
                                                v38->f0x38_64 = 0;
                                                if ((uint32_t)EC_GROUP_set_generator(v38, v42, v41, 0) == 0) {
                                                    v43 = NULL;
                                                    sub_1412249b0(v38);
                                                    v38 = v43;
                                                    v40 = NULL;
                                                } else {
                                                    v44 = (uint32_t)sub_1412729e0(v38, v2);
                                                    if (v44 == 0) {
                                                        v40 = v7;
                                                    } else {
                                                        v40 = (struct s_141224d60_36 *)sub_141272350(shadow_1, shadow_2, v44);
                                                        if (v40 == NULL) {
                                                            sub_1412249b0(v38);
                                                            v38 = v40;
                                                            v40 = NULL;
                                                            goto L_b80;
                                                        }
                                                        v40->f0x24_32 = 0;
                                                        if (v37 == 0) {
                                                            sub_1411e1720();
                                                            v40->f0x30_64 = 0;
                                                            v40->f0x38_64 = 0;
                                                            goto L_b80;
                                                        }
                                                    }
                                                }
                                            } else {
                                                sub_1412249b0(v38);
                                                v45 = NULL;
                                                v38 = NULL;
                                                sub_1412249b0(v45);
                                                v40 = NULL;
                                            }
                                        L_b80:
                                            sub_1412249b0(v38);
                                            if (v40 == NULL) {
                                                sub_1411f1920();
                                                sub_1411f1a40("crypto\\ec\\ec_lib.c", 1713, "EC_GROUP_new_from_params");
                                                v46 = 174;
                                                sub_1411f1b40(16, v46, 0) /* likely */;
                                                v8 = 0;
                                                v9 = (uint64_t)v7;
                                                v10 = *(ptr_u *)local_88;
                                                goto L_b107;
                                            }
                                            if (v40 != v7) {
                                                sub_1412249b0(v7);
                                                v7 = v40;
                                                v8 = 1;
                                                v10 = *(ptr_u *)local_88;
                                                goto L_b106;
                                            }
                                            v47 = (struct s_141253d50_0 *)sub_141215d50(a1, "encoding");
                                            if (v47 != NULL) {
                                                if ((uint32_t)sub_141253d50(v47, &local_68) == 0) {
                                                    sub_1411f1920();
                                                    v48 = 1724;
                                                    sub_1411f1a40("crypto\\ec\\ec_lib.c", v48, "EC_GROUP_new_from_params");
                                                    v49 = 102;
                                                    sub_1411f1b40(16, v49, 0) /* likely */;
                                                    v8 = 0;
                                                    v9 = (uint64_t)v7;
                                                    v10 = *(ptr_u *)local_88;
                                                    goto L_b107;
                                                }
                                            }
                                            if (local_68 != 1) {
                                                v10 = *(ptr_u *)local_88;
                                                v7->f0x24_32 = 0;
                                                v8 = 1;
                                                goto L_b106;
                                            }
                                            sub_1411f1920();
                                            v50 = 1728;
                                            sub_1411f1a40("crypto\\ec\\ec_lib.c", v50, "EC_GROUP_new_from_params");
                                            v51 = 102;
                                            sub_1411f1b40(16, v51, 0) /* likely */;
                                            v8 = 0;
                                            v9 = (uint64_t)v7;
                                            v10 = *(ptr_u *)local_88;
                                            goto L_b107;
                                        }
                                    }
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ec_lib.c", 1691, "EC_GROUP_new_from_params");
                            v52 = 122;
                            sub_1411f1b40(16, v52, 0) /* likely */;
                            v8 = 0;
                            v9 = (uint64_t)v7;
                            goto L_b107;
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ec_lib.c", 1654, "EC_GROUP_new_from_params");
                    sub_1411f1b40(16, 0x80010, 0) /* likely */;
                    v8 = 0;
                    v9 = (uint64_t)v7;
                    v10 = NULL;
                    goto L_b107;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_lib.c", 1591, "EC_GROUP_new_from_params");
                sub_1411f1b40(16, 103, 0) /* likely */;
                v7 = NULL;
                v10 = NULL;
                v8 = 0;
            L_b106:
                if (v8 != 0) {
                    v53 = v8 == 0;
                    goto L_b108;
                }
                v9 = (uint64_t)v7;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_lib.c", 1585, "EC_GROUP_new_from_params");
                v54 = 0xc0100;
                sub_1411f1b40(16, v54, 0) /* likely */;
                v7 = NULL;
                v8 = 0;
                v9 = 0;
                v10 = NULL;
            }
        L_b107:
            sub_1412249b0(v7);
            v53 = v8 == 0;
            v7 = (struct s_141224d60_36 *)v9;
        L_b108:
            if (v10 != NULL) {
                v55 = *(uint64_u *)(v10->f0x0_64 + 88);
                if (v55 != 0) {
                    ((fn_t)v55)(v10) /* likely */;
                }
                sub_1411e1720();
            }
            sub_14126efa0(v2);
            sub_14126f020(v2);
            v56 = v53 ? NULL : (struct s_141224d60_33 *)v7;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_lib.c", 1575, "EC_GROUP_new_from_params");
            sub_1411f1b40((uint32_t)((uint64_t)v2 + 16), 0xc0100, 0) /* likely */;
            v56 = NULL;
        }
    } else {
        v57 = v1->f0x8_32;
        local_78 = 0;
        if (v57 == 4) {
            v58 = v1->f0x10_64;
            local_78 = v58;
            v59 = v58 != 0;
        } else {
            if (v57 != 6) {
                return NULL;
            }
            v59 = sub_141215c00(v1, &local_78);
            v58 = local_78;
        }
        if ((uint32_t)v59 == 0) {
            v56 = NULL;
        } else {
            v60 = (uint32_t)sub_141271ff0(v58);
            if (v60 != 0) {
                v56 = (struct s_141224d60_33 *)sub_141272350(a2, a3, v60);
                if (v56 == NULL) {
                    return (void *)v56;
                }
                *(uint32_u *)local_88 = 0xffffffff;
                shadow_3 = 0xffffffff;
                v61 = (struct s_141254c00_0 *)sub_141215d50(a1, "point-format");
                if (v61 != NULL) {
                    v62 = sub_141254c00(v61, &shadow_3);
                    if ((uint32_t)v62 == 0) {
                        v63 = 1510;
                        v64 = v62 + 104;
                        goto L_b21;
                    }
                    v56->f0x2c_32 = shadow_3;
                }
                v65 = (struct s_141253d50_0 *)sub_141215d50(a1, "encoding");
                if (v65 != NULL) {
                    v66 = sub_141253d50(v65, local_88);
                    if ((uint32_t)v66 == 0) {
                        v63 = 1519;
                        v64 = v66 + 104;
                        goto L_b21;
                    }
                    v56->f0x24_32 = *(uint32_u *)local_88;
                }
                v67 = (struct s_141224d60_34 *)sub_141215d50(a1, "seed");
                if (v67 == NULL) {
                    return (void *)v56;
                }
                if (v67->f0x8_32 != 5) {
                    v63 = 1530;
                    v64 = 175;
                } else {
                    if (sub_141225c20(v56, v67->f0x10_64, v67->f0x18_64) != 0) {
                        return (void *)v56;
                    }
                    v63 = 1530;
                    v64 = 175;
                }
            L_b21:
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_lib.c", v63, "ossl_ec_group_set_params");
                sub_1411f1b40(16, v64, 0) /* likely */;
                sub_1412249b0(v56);
                return NULL;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_lib.c", 1492, "group_new_from_name");
            sub_1411f1b40(16, 141, 0) /* likely */;
            v56 = NULL;
        }
    }
    return (void *)v56;
}
