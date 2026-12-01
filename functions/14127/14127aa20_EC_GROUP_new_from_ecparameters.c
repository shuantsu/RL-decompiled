/* EC_GROUP_new_from_ecparameters @ 0x14127aa20
 * name: EC_GROUP_new_from_ecparameters (string, likely)
 * source (likely, from 25 reporter calls): crypto\ec\ec_asn1.c:535-794
 * name from strings (likely, unique): "EC_GROUP_new_from_ecparameters" in crypto\ec\ec_asn1.c:535-794
 * 2662 bytes, 109 blocks, 616 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127aa32 __chkstk
 *   0x14127aac0 sub_141213be0
 *   0x14127aacd sub_1411f1920
 *   0x14127aae5 sub_1411f1a40
 *   0x14127aaf6 sub_1411f1b40
 *   0x14127ab17 sub_141213be0
 *   0x14127ab2c sub_1411f1920
 *   0x14127ab3f sub_1411f2410
 *   0x14127ab63 sub_1411f1920
 *   0x14127ab7b sub_1411f1a40
 *   0x14127ab8a sub_1412147b0
 *   0x14127ab97 sub_1411f1920
 *   0x14127abaf sub_1411f1a40
 *   0x14127abc2 sub_1411f2410
 *   0x14127abde sub_1411f1920
 *   0x14127abf5 sub_1411f1a40
 *   0x14127ac06 sub_1411f1b40
 *   0x14127ac1e sub_1412436c0
 *   0x14127ac34 sub_141214a80
 *   0x14127ac47 sub_141214a80
 *   0x14127ac64 sub_1411f1920
 *   0x14127ac7c sub_1411f1a40
 *   0x14127aca1 sub_1411f1920
 *   0x14127acd9 sub_141214a80
 *   0x14127acec sub_141214a80
 *   0x14127ad00 sub_141214a80
 *   0x14127ad14 sub_141214a80
 *   0x14127ad26 sub_141214a80
 *   0x14127ad47 sub_141272160
 *   0x14127ad51 sub_1411f1920
 *   0x14127ad69 sub_1411f1a40
 *   0x14127ad78 sub_1411f1920
 *   0x14127ad98 sub_1411f1a40
 *   0x14127adc9 sub_1411f1920
 *   0x14127ade1 sub_1411f1a40
 *   0x14127adf2 sub_141243840
 *   0x14127adff sub_1411f1920
 *   0x14127ae17 sub_1411f1a40
 *   0x14127ae29 sub_141214400
 *   0x14127ae39 sub_1404e7ad0
 *   0x14127ae49 sub_141214820
 *   0x14127ae58 sub_1411f1920
 *   0x14127ae73 sub_141272200
 *   0x14127ae80 sub_1411f1920
 *   0x14127ae98 sub_1411f1a40
 *   0x14127aec6 sub_1411e1720
 *   0x14127aee3 sub_1411e16d0
 *   0x14127aef4 sub_1411f1920
 *   0x14127af0c sub_1411f1a40
 *   0x14127af1d sub_1411f1b40
 *   0x14127af44 memcpy (import)
 *   0x14127af84 EC_POINT_new
 *   0x14127afae sub_1411f1800
 *   0x14127afc9 EC_POINT_oct2point
 *   0x14127afd2 sub_1411f1920
 *   0x14127afea sub_1411f1a40
 *   0x14127affb sub_1411f1b40
 *   0x14127b01a sub_141243840
 *   0x14127b027 sub_1411f1920
 *   0x14127b03f sub_1411f1a40
 *   0x14127b051 sub_1411f1b40
 *   0x14127b06c sub_141214400
 *   0x14127b07c sub_1404e7ad0
 *   0x14127b08c sub_141214820
 *   0x14127b099 sub_1411f1920
 *   0x14127b0b1 sub_1411f1a40
 *   0x14127b0c0 sub_1411f1b40
 *   0x14127b0e4 sub_141214310
 *   0x14127b100 EC_GROUP_set_generator
 *   0x14127b10d sub_1411f1920
 *   0x14127b125 sub_1411f1a40
 *   0x14127b136 sub_1411f1b40
 *   0x14127b151 sub_141243840
 *   0x14127b166 sub_1411f1920
 *   0x14127b17e sub_1411f1a40
 *   0x14127b18f sub_1411f1b40
 *   0x14127b19f sub_14126f2b0
 *   0x14127b1b1 sub_1411f1920
 *   0x14127b1c9 sub_1411f1a40
 *   0x14127b1da sub_1411f1b40
 *   0x14127b1f5 sub_141224940
 *   0x14127b216 sub_141225c20
 *   0x14127b231 EC_GROUP_set_generator
 *   0x14127b244 sub_1412729e0
 *   0x14127b253 sub_1412722a0
 *   0x14127b260 sub_1411f1920
 *   0x14127b278 sub_1411f1a40
 *   0x14127b289 sub_1411f1b40
 *   0x14127b2a4 sub_1412249b0
 *   0x14127b2b1 sub_1411e5b90
 *   0x14127b2c8 sub_141225c20
 *   0x14127b2e2 sub_1411f1920
 *   0x14127b2fa sub_1411f1a40
 *   0x14127b30b sub_1411f1b40
 *   0x14127b323 sub_1411f1920
 *   0x14127b33b sub_1411f1a40
 *   0x14127b34a sub_1411f1b40
 *   0x14127b362 sub_1411f1920
 *   0x14127b37a sub_1411f1a40
 *   0x14127b389 sub_1411f1b40
 *   0x14127b3a1 sub_1411f1920
 *   0x14127b3b9 sub_1411f1a40
 *   0x14127b3c8 sub_1411f1920
 *   0x14127b3d4 sub_1411f1920
 *   0x14127b3e3 sub_1411f1920
 *   0x14127b3fb sub_1411f1a40
 *   0x14127b40a sub_1411f1b40
 *   0x14127b42a sub_1412249b0
 *   0x14127b43e sub_1412249b0
 *   0x14127b446 sub_141214310
 *   0x14127b44e sub_141214310
 *   0x14127b456 sub_141214310
 *   0x14127b463 sub_1412260d0
 *   0x14127b46d sub_14126f020
 * structure: 57 ifs, 0 switches, 0 loops, 38 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c508 "EC_GROUP_new_from_ecparameters"
 * interface:
 *   signature: i64@rax EC_GROUP_new_from_ecparameters(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127aa20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14127aa20_32 * */
    uint64_t f0x10_64; /* struct s_14127aa20_33 * */
    uint64_t f0x18_64; /* struct s_14127aa20_40 * */
    uint64_t f0x20_64; /* struct s_141243b90_0 * */
    uint64_t f0x28_64; /* struct s_141243b90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127aa20_0) == 48, "");

struct s_14127aa20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64; /* struct s_14127aa20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127aa20_32) == 16, "");

struct s_14127aa20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14127aa20_34 * */
    uint64_t f0x8_64; /* struct s_14127aa20_35 * */
    uint64_t f0x10_64; /* struct s_14127aa20_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127aa20_33) == 24, "");

struct s_14127aa20_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127aa20_34) == 16, "");

struct s_14127aa20_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127aa20_35) == 16, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_14127aa20_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411f2410_0 * */
    uint64_t f0x10_64; /* struct s_14127aa20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127aa20_36) == 24, "");

struct s_14127aa20_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127aa20_37) == 12, "");

struct s_14127aa20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127aa20_38) == 64, "");

struct s_14127aa20_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127aa20_39) == 16, "");

struct s_14127aa20_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127aa20_40) == 16, "");

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_141243b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141224650_0; /* likely: accessed elsewhere (types.h) */

// 0x14127aa20 EC_GROUP_new_from_ecparameters (2662 bytes)
// likely: the result (heuristic)
void *EC_GROUP_new_from_ecparameters(struct s_14127aa20_0 *a1)
{
    struct s_14127aa20_32 *v1;
    struct s_14127aa20_33 *v2;
    uint64_t v3, v6, v9, v11, v13, v16, v18, v19, v22, v26, v28, v29, v30, v31, v34, v35, v36, v38, v40,
        v42, v48, v49, v51, v53, v56, v57, v58, v66, v67, v68;
    struct s_1404e7ad0_0 *v4, *v63;
    struct s_1404e7ad0_0 *v5;
    struct s_1404e7ad0_0 *v7;
    struct s_14127aa20_34 *v8;
    void *v10, *v39, *v41, *v54, *v55;
    struct s_14127aa20_35 *v12, *v14;
    uint32_t v15, v21, v37, v64;
    struct s_14127aa20_36 *v17, *v32;
    struct s_14127aa20_38 *v20, *v65;
    struct s_14126efa0_0 *v23;
    struct s_141224650_0 *v24;
    struct s_141225ef0_1 *v25;
    int32_t v27, v33, v44, v45, v46, v47, v52;
    struct s_14127aa20_37 *v43, *v50;
    struct s_14127aa20_39 *v59;
    struct s_14127aa20_40 *v60, *v61;
    struct s_141243b90_0 *v62;
    bool v69;
    uint64_t local_58;

    __chkstk();
    v1 = (struct s_14127aa20_32 *)a1->f0x8_64;
    local_58 = 0;
    if (v1 != NULL && v1->f0x0_64 != 0 && v1->f0x8_64 != 0) {
        v2 = (struct s_14127aa20_33 *)a1->f0x10_64;
        if (v2 == NULL) {
            sub_1411f1920();
            v3 = 548;
            v4 = NULL;
            v5 = NULL;
            sub_1411f1a40("crypto\\ec\\ec_asn1.c", v3, "EC_GROUP_new_from_ecparameters");
            v6 = 115;
            v7 = NULL;
        } else {
            v8 = (struct s_14127aa20_34 *)v2->f0x0_64;
            if (v8 == NULL) {
                sub_1411f1920();
                v9 = 548;
                v4 = NULL;
                v5 = NULL;
                sub_1411f1a40("crypto\\ec\\ec_asn1.c", v9, "EC_GROUP_new_from_ecparameters");
                v6 = 115;
                v7 = NULL;
            } else {
                v10 = (void *)v8->f0x8_64;
                if (v10 == NULL) {
                    sub_1411f1920();
                    v11 = 548;
                    v4 = NULL;
                    v5 = NULL;
                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v11, "EC_GROUP_new_from_ecparameters");
                    v6 = 115;
                    v7 = NULL;
                } else {
                    v12 = (struct s_14127aa20_35 *)v2->f0x8_64;
                    if (v12 == NULL) {
                        sub_1411f1920();
                        v13 = 548;
                        v4 = NULL;
                        v5 = NULL;
                        sub_1411f1a40("crypto\\ec\\ec_asn1.c", v13, "EC_GROUP_new_from_ecparameters");
                        v6 = 115;
                        v7 = NULL;
                    } else {
                        if (v12->f0x8_64 != 0) {
                            v5 = (struct s_1404e7ad0_0 *)sub_141213be0(v10, v8->f0x0_32, 0);
                            if (v5 != NULL) {
                                v14 = *(ptr_u *)(a1->f0x10_64 + 8);
                                v4 = (struct s_1404e7ad0_0 *)sub_141213be0(v14->f0x8_64, v14->f0x0_32, 0);
                                if (v4 != NULL) {
                                    v15 = (uint32_t)sub_1411f2410(*(uint64_u *)a1->f0x8_64);
                                    if (v15 != 407) {
                                        if (v15 != 406) {
                                            sub_1411f1920();
                                            v16 = 679;
                                            v7 = NULL;
                                        } else {
                                            v17 = *(ptr_u *)(a1->f0x8_64 + 8);
                                            if (v17 == NULL) {
                                                sub_1411f1920();
                                                v18 = 656;
                                                sub_1411f1a40("crypto\\ec\\ec_asn1.c", v18, "EC_GROUP_new_from_ecparameters");
                                                v19 = 115;
                                                v7 = NULL;
                                                sub_1411f1b40(16, v19, 0) /* likely */;
                                                v20 = NULL;
                                                v21 = 0;
                                                v22 = 0;
                                                v23 = NULL;
                                                v24 = NULL;
                                                v25 = NULL;
                                                goto L_b107;
                                            }
                                            v7 = (struct s_1404e7ad0_0 *)sub_141243840(v17, 0);
                                            if (v7 == NULL) {
                                                sub_1411f1920();
                                                sub_1411f1a40("crypto\\ec\\ec_asn1.c", 661, "EC_GROUP_new_from_ecparameters");
                                                v26 = 0x8000d;
                                                sub_1411f1b40(16, v26, 0) /* likely */;
                                                v20 = NULL;
                                                v21 = 0;
                                                v22 = 0;
                                                v23 = NULL;
                                                v24 = NULL;
                                                v25 = NULL;
                                                goto L_b107;
                                            }
                                            if ((uint32_t)sub_141214400(v7) == 0) {
                                                if ((uint32_t)sub_1404e7ad0(v7) == 0) {
                                                    v27 = (uint32_t)sub_141214820(v7);
                                                    if (v27 < 662) {
                                                        v20 = (struct s_14127aa20_38 *)sub_141272200(v7, v5, v4, 0);
                                                        v28 = (uint32_t)v27;
                                                        goto L_b60;
                                                    }
                                                    sub_1411f1920();
                                                    v29 = 672;
                                                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v29, "EC_GROUP_new_from_ecparameters");
                                                    v30 = 143;
                                                    sub_1411f1b40(16, v30, 0) /* likely */;
                                                    v20 = NULL;
                                                    v21 = 0;
                                                    v22 = 0;
                                                    v23 = NULL;
                                                    v24 = NULL;
                                                    v25 = NULL;
                                                    goto L_b107;
                                                }
                                            }
                                            sub_1411f1920();
                                            v16 = 666;
                                        }
                                        sub_1411f1a40("crypto\\ec\\ec_asn1.c", v16, "EC_GROUP_new_from_ecparameters");
                                        v31 = 103;
                                        sub_1411f1b40(16, v31, 0) /* likely */;
                                        v20 = NULL;
                                        v21 = 0;
                                        v22 = 0;
                                        v23 = NULL;
                                        v24 = NULL;
                                        v25 = NULL;
                                        goto L_b107;
                                    }
                                    v32 = *(ptr_u *)(a1->f0x8_64 + 8);
                                    v33 = v32->f0x0_32;
                                    if (v33 >= 662) {
                                        sub_1411f1920();
                                        v34 = 578;
                                        v7 = NULL;
                                        sub_1411f1a40("crypto\\ec\\ec_asn1.c", v34, "EC_GROUP_new_from_ecparameters");
                                        v35 = 143;
                                        sub_1411f1b40(16, v35, 0) /* likely */;
                                        v20 = NULL;
                                        v21 = 0;
                                        v22 = 0;
                                        v23 = NULL;
                                        v24 = NULL;
                                        v25 = NULL;
                                        goto L_b107;
                                    }
                                    v7 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                                    if (v7 == NULL) {
                                        sub_1411f1920();
                                        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 583, "EC_GROUP_new_from_ecparameters");
                                        v36 = 0xc0100;
                                        sub_1411f1b40(16, v36, 0) /* likely */;
                                        v20 = NULL;
                                        v21 = 0;
                                        v22 = 0;
                                        v23 = NULL;
                                        v24 = NULL;
                                        v25 = NULL;
                                        goto L_b107;
                                    }
                                    v37 = (uint32_t)sub_1411f2410(v32->f0x8_64);
                                    if (v37 != 682) {
                                        if (v37 != 683) {
                                            sub_1411f1920();
                                            if (v37 == 681) {
                                                sub_1411f1a40("crypto\\ec\\ec_asn1.c", v37 - 41, "EC_GROUP_new_from_ecparameters");
                                                v38 = 126;
                                                v20 = NULL;
                                                sub_1411f1b40(16, v38, 0) /* likely */;
                                                v21 = 0;
                                                v22 = 0;
                                                v23 = NULL;
                                                v24 = NULL;
                                                v25 = NULL;
                                                goto L_b107;
                                            }
                                            v39 = (void *)"crypto\\ec\\ec_asn1.c";
                                            v40 = 644;
                                            v41 = (void *)"EC_GROUP_new_from_ecparameters";
                                            sub_1411f1a40(v39, v40, v41);
                                            v42 = 115;
                                            v20 = NULL;
                                            sub_1411f1b40(16, v42, 0) /* likely */;
                                            v21 = 0;
                                            v22 = 0;
                                            v23 = NULL;
                                            v24 = NULL;
                                            v25 = NULL;
                                            goto L_b107;
                                        }
                                        v43 = (struct s_14127aa20_37 *)v32->f0x10_64;
                                        if (v43 != NULL) {
                                            v44 = v32->f0x0_32;
                                            v45 = v43->f0x8_32;
                                            if (v44 > v45) {
                                                v46 = v43->f0x4_32;
                                                if (v45 > v46) {
                                                    v47 = v43->f0x0_32;
                                                    if (v46 > v47 && v47 >= 1) {
                                                        if ((uint32_t)sub_141214a80(v7, (uint32_t)v44) == 0) {
                                                            v20 = NULL;
                                                            v23 = NULL;
                                                            v24 = NULL;
                                                            v25 = NULL;
                                                            goto L_b104;
                                                        }
                                                        if ((uint32_t)sub_141214a80(v7, v43->f0x0_32) == 0) {
                                                            v20 = NULL;
                                                            v23 = NULL;
                                                            v24 = NULL;
                                                            v25 = NULL;
                                                            goto L_b104;
                                                        }
                                                        if ((uint32_t)sub_141214a80(v7, v43->f0x4_32) == 0) {
                                                            v20 = NULL;
                                                            v23 = NULL;
                                                            v24 = NULL;
                                                            v25 = NULL;
                                                            goto L_b104;
                                                        }
                                                        if ((uint32_t)sub_141214a80(v7, v43->f0x8_32) != 0) goto L_b43;
                                                        v20 = NULL;
                                                        v23 = NULL;
                                                        v24 = NULL;
                                                        v25 = NULL;
                                                        goto L_b104;
                                                    }
                                                }
                                            }
                                            sub_1411f1920();
                                            sub_1411f1a40("crypto\\ec\\ec_asn1.c", 624, "EC_GROUP_new_from_ecparameters");
                                            v48 = 132;
                                            v20 = NULL;
                                            sub_1411f1b40(16, v48, 0) /* likely */;
                                            v21 = 0;
                                            v22 = 0;
                                            v23 = NULL;
                                            v24 = NULL;
                                            v25 = NULL;
                                            goto L_b107;
                                        }
                                        sub_1411f1920();
                                        v49 = 617;
                                    } else {
                                        v50 = (struct s_14127aa20_37 *)v32->f0x10_64;
                                        if (v50 != NULL) {
                                            v51 = sub_1412436c0(v50);
                                            v52 = v32->f0x0_32;
                                            if (v52 <= (int32_t)v51 || (int32_t)v51 < 1) {
                                                sub_1411f1920();
                                                sub_1411f1a40("crypto\\ec\\ec_asn1.c", 601, "EC_GROUP_new_from_ecparameters");
                                                v53 = 137;
                                                v20 = NULL;
                                                sub_1411f1b40(16, v53, 0) /* likely */;
                                                v21 = 0;
                                                v22 = 0;
                                                v23 = NULL;
                                                v24 = NULL;
                                                v25 = NULL;
                                                goto L_b107;
                                            }
                                            if ((uint32_t)sub_141214a80(v7, (uint32_t)v52) == 0) {
                                                v20 = NULL;
                                                v23 = NULL;
                                                v24 = NULL;
                                                v25 = NULL;
                                                goto L_b104;
                                            }
                                            if ((uint32_t)sub_141214a80(v7, (uint32_t)v51) != 0) goto L_b43;
                                            v20 = NULL;
                                            v21 = 0;
                                            v23 = NULL;
                                            v24 = NULL;
                                            v25 = NULL;
                                            goto L_b106;
                                        }
                                        sub_1411f1920();
                                        v49 = v37 - 88;
                                    }
                                    v54 = (void *)"crypto\\ec\\ec_asn1.c";
                                    v55 = (void *)"EC_GROUP_new_from_ecparameters";
                                    sub_1411f1a40(v54, v49, v55);
                                    v56 = 115;
                                    v20 = NULL;
                                    sub_1411f1b40(16, v56, 0) /* likely */;
                                    v21 = 0;
                                    v22 = 0;
                                    v23 = NULL;
                                    v24 = NULL;
                                    v25 = NULL;
                                    goto L_b107;
                                L_b43:
                                    if ((uint32_t)sub_141214a80(v7, 0) != 0) {
                                        v20 = (struct s_14127aa20_38 *)sub_141272160(v7, v5, v4, 0);
                                        v28 = (uint32_t)v33;
                                    L_b60:
                                        if (v20 == NULL) {
                                            sub_1411f1920();
                                            sub_1411f1a40("crypto\\ec\\ec_asn1.c", 684, "EC_GROUP_new_from_ecparameters");
                                            v57 = 0x80010;
                                            sub_1411f1b40(16, v57, 0) /* likely */;
                                            v21 = 0;
                                            v22 = 0;
                                            v23 = NULL;
                                            v24 = NULL;
                                            v25 = NULL;
                                            goto L_b107;
                                        }
                                        if (*(uint64_u *)(a1->f0x10_64 + 16) != 0) {
                                            sub_1411e1720();
                                            v58 = sub_1411e16d0((int64_t)*(int32_u *)*(uint64_u *)(a1->f0x10_64 + 16));
                                            v20->f0x30_64 = v58;
                                            if (v58 == 0) {
                                                sub_1411f1920();
                                                sub_1411f1a40("crypto\\ec\\ec_asn1.c", 692, "EC_GROUP_new_from_ecparameters");
                                                sub_1411f1b40(16, 0xc0100, 0) /* likely */;
                                                v21 = 0;
                                                v22 = (uint64_t)v20;
                                                v23 = NULL;
                                                v24 = NULL;
                                                v25 = NULL;
                                                goto L_b107;
                                            }
                                            v59 = *(ptr_u *)(a1->f0x10_64 + 16);
                                            memcpy(v58, v59->f0x8_64, (int64_t)(int32_t)v59->f0x0_32) /* likely */;
                                            v20->f0x38_64 = *(int32_u *)*(uint64_u *)(a1->f0x10_64 + 16);
                                        }
                                        if (a1->f0x20_64 != 0) {
                                            v60 = (struct s_14127aa20_40 *)a1->f0x18_64;
                                            if (v60 != NULL && v60->f0x8_64 != 0) {
                                                if (v60->f0x0_32 != 0) {
                                                    v25 = (struct s_141225ef0_1 *)EC_POINT_new(v20);
                                                    if (v25 == NULL) {
                                                        v23 = NULL;
                                                        v24 = NULL;
                                                        goto L_b104;
                                                    }
                                                    sub_1411f1800(v20, (uint32_t)*(uint8_t *)*(uint64_u *)(a1->f0x18_64 + 8) & 0xfffffffe);
                                                    v61 = (struct s_14127aa20_40 *)a1->f0x18_64;
                                                    if ((uint32_t)EC_POINT_oct2point(v20, v25, v61->f0x8_64, (int64_t)(int32_t)v61->f0x0_32, 0) == 0) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 718, "EC_GROUP_new_from_ecparameters");
                                                        sub_1411f1b40(16, 0x80010, 0) /* likely */;
                                                        v21 = 0;
                                                        v22 = (uint64_t)v20;
                                                        v23 = NULL;
                                                        v24 = NULL;
                                                        goto L_b107;
                                                    }
                                                    v5 = (struct s_1404e7ad0_0 *)sub_141243840(a1->f0x20_64, v5);
                                                    if (v5 == NULL) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 724, "EC_GROUP_new_from_ecparameters");
                                                        sub_1411f1b40((uint32_t)((uint64_t)v5 + 16), 0x8000d, 0) /* likely */;
                                                        v21 = 0;
                                                        v22 = (uint64_t)v20;
                                                        v23 = NULL;
                                                        v24 = NULL;
                                                        goto L_b107;
                                                    }
                                                    if ((uint32_t)sub_141214400(v5) == 0) {
                                                        if ((uint32_t)sub_1404e7ad0(v5) == 0) {
                                                            if ((int32_t)sub_141214820(v5) > (int32_t)(v28 + 1)) {
                                                                sub_1411f1920();
                                                                sub_1411f1a40("crypto\\ec\\ec_asn1.c", 732, "EC_GROUP_new_from_ecparameters");
                                                                sub_1411f1b40(16, 122, 0) /* likely */;
                                                                v21 = 0;
                                                                v22 = (uint64_t)v20;
                                                                v23 = NULL;
                                                                v24 = NULL;
                                                                goto L_b107;
                                                            }
                                                            v62 = (struct s_141243b90_0 *)a1->f0x28_64;
                                                            if (v62 != NULL) {
                                                                v63 = (struct s_1404e7ad0_0 *)sub_141243840(v62, v4);
                                                                if (v63 == NULL) {
                                                                    sub_1411f1920();
                                                                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", 741, "EC_GROUP_new_from_ecparameters");
                                                                    sub_1411f1b40((uint32_t)((uint64_t)v63 + 16), 0x8000d, 0) /* likely */;
                                                                    v4 = v63;
                                                                    v21 = 0;
                                                                    v22 = (uint64_t)v20;
                                                                    v23 = NULL;
                                                                    v24 = NULL;
                                                                    goto L_b107;
                                                                }
                                                                v4 = v63;
                                                            } else {
                                                                sub_141214310(v4);
                                                                v63 = NULL;
                                                                v4 = NULL;
                                                            }
                                                            if ((uint32_t)EC_GROUP_set_generator(v20, v25, v5, v63) == 0) {
                                                                sub_1411f1920();
                                                                sub_1411f1a40("crypto\\ec\\ec_asn1.c", 746, "EC_GROUP_new_from_ecparameters");
                                                                sub_1411f1b40(16, 0x80010, 0) /* likely */;
                                                                v21 = 0;
                                                                v22 = (uint64_t)v20;
                                                                v23 = NULL;
                                                                v24 = NULL;
                                                                goto L_b107;
                                                            }
                                                            v23 = (struct s_14126efa0_0 *)sub_14126f2b0();
                                                            local_58 = (uint64_t)v23;
                                                            if (v23 == NULL) {
                                                                sub_1411f1920();
                                                                sub_1411f1a40("crypto\\ec\\ec_asn1.c", 763, "EC_GROUP_new_from_ecparameters");
                                                                sub_1411f1b40((uint32_t)((uint64_t)v23 + 16), 0x80003, 0) /* likely */;
                                                                v21 = 0;
                                                                v22 = (uint64_t)v20;
                                                                v24 = NULL;
                                                                goto L_b107;
                                                            }
                                                            v24 = (struct s_141224650_0 *)sub_141224940(v20);
                                                            if (v24 != NULL) {
                                                                if (sub_141225c20(v24, 0, 0) == 1) {
                                                                    if ((uint32_t)EC_GROUP_set_generator(v24, v25, v5, 0) != 0) {
                                                                        v64 = (uint32_t)sub_1412729e0(v24, v23);
                                                                        if (v64 != 0) {
                                                                            v65 = (struct s_14127aa20_38 *)sub_1412722a0(v64);
                                                                            if (v65 == NULL) {
                                                                                sub_1411f1920();
                                                                                sub_1411f1a40("crypto\\ec\\ec_asn1.c", 794, "EC_GROUP_new_from_ecparameters");
                                                                                sub_1411f1b40((uint32_t)((uint64_t)v65 + 16), 0x80010, 0) /* likely */;
                                                                                v21 = 0;
                                                                                v22 = (uint64_t)v20;
                                                                                goto L_b107;
                                                                            }
                                                                            sub_1412249b0(v20);
                                                                            sub_1411e5b90(v65, 0);
                                                                            if (*(uint64_u *)(a1->f0x10_64 + 16) != 0) {
                                                                                v20 = v65;
                                                                            } else {
                                                                                if (sub_141225c20(v65, 0, 0) != 1) {
                                                                                    v20 = v65;
                                                                                    goto L_b104;
                                                                                }
                                                                                v20 = v65;
                                                                            }
                                                                        }
                                                                        v21 = 1;
                                                                        goto L_b106;
                                                                    }
                                                                }
                                                            }
                                                            sub_1411f1920();
                                                            sub_1411f1a40("crypto\\ec\\ec_asn1.c", 769, "EC_GROUP_new_from_ecparameters");
                                                            sub_1411f1b40(16, 0x80010, 0) /* likely */;
                                                            v21 = 0;
                                                            v22 = (uint64_t)v20;
                                                            goto L_b107;
                                                        }
                                                    }
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", 728, "EC_GROUP_new_from_ecparameters");
                                                    sub_1411f1b40(16, 122, 0) /* likely */;
                                                    v21 = 0;
                                                    v22 = (uint64_t)v20;
                                                    v23 = NULL;
                                                    v24 = NULL;
                                                    goto L_b107;
                                                }
                                            }
                                        }
                                        sub_1411f1920();
                                        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 704, "EC_GROUP_new_from_ecparameters");
                                        sub_1411f1b40(16, 115, 0) /* likely */;
                                        v21 = 0;
                                        v22 = (uint64_t)v20;
                                        v23 = NULL;
                                        v24 = NULL;
                                        v25 = NULL;
                                        goto L_b107;
                                    }
                                    v20 = NULL;
                                    v23 = NULL;
                                    v24 = NULL;
                                    v25 = NULL;
                                L_b104:
                                    v21 = 0;
                                    goto L_b106;
                                }
                                sub_1411f1920();
                                v66 = 558;
                            } else {
                                sub_1411f1920();
                                v66 = 553;
                                v4 = NULL;
                            }
                            sub_1411f1a40("crypto\\ec\\ec_asn1.c", v66, "EC_GROUP_new_from_ecparameters");
                            v67 = 0x80003;
                            v7 = NULL;
                            sub_1411f1b40(16, v67, 0) /* likely */;
                            v20 = NULL;
                            v21 = 0;
                            v22 = 0;
                            v23 = NULL;
                            v24 = NULL;
                            v25 = NULL;
                            goto L_b107;
                        }
                        sub_1411f1920();
                        v68 = 548;
                        v4 = NULL;
                        v5 = NULL;
                        sub_1411f1a40("crypto\\ec\\ec_asn1.c", v68, "EC_GROUP_new_from_ecparameters");
                        v6 = 115;
                        v7 = NULL;
                    }
                }
            }
        }
        sub_1411f1b40(16, v6, 0) /* likely */;
        v20 = NULL;
        v21 = 0;
        v22 = 0;
        v23 = NULL;
        v24 = NULL;
        v25 = NULL;
        goto L_b107;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_asn1.c", 535, "EC_GROUP_new_from_ecparameters");
    sub_1411f1b40(16, 115, 0) /* likely */;
    v20 = NULL;
    v21 = 0;
    v7 = NULL;
    v4 = NULL;
    v5 = NULL;
    v23 = NULL;
    v24 = NULL;
    v25 = NULL;
L_b106:
    if (v21 != 0) {
        v69 = v21 == 0;
    } else {
        v22 = (uint64_t)v20;
    L_b107:
        sub_1412249b0(v20);
        v69 = v21 == 0;
        v20 = (struct s_14127aa20_38 *)v22;
    }
    sub_1412249b0(v24);
    sub_141214310(v7);
    sub_141214310(v5);
    sub_141214310(v4);
    sub_1412260d0(v25);
    sub_14126f020(v23);
    return v69 ? NULL : (void *)v20;
}
