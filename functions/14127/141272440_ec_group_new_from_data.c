/* ec_group_new_from_data @ 0x141272440
 * name: ec_group_new_from_data (string, likely)
 * source (likely, from 11 reporter calls): crypto\ec\ec_curve.c:3154-3244
 * name from strings (likely, unique): "ec_group_new_from_data" in crypto\ec\ec_curve.c:3154-3244
 * 1435 bytes, 46 blocks, 359 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127244f __chkstk
 *   0x141272493 (indirect)
 *   0x1412724c0 sub_14126f2d0
 *   0x1412724cf sub_1411f1920
 *   0x1412724e7 sub_1411f1a40
 *   0x1412724f8 sub_1411f1b40
 *   0x14127252c sub_141213be0
 *   0x141272548 sub_141213be0
 *   0x141272569 sub_141213be0
 *   0x141272588 (indirect)
 *   0x141272593 ossl_ec_group_new_ex
 *   0x1412725bf (indirect)
 *   0x1412725cb sub_1411f1920
 *   0x1412725e3 sub_1411f1a40
 *   0x1412725f4 sub_1411f1b40
 *   0x141272622 sub_141272200
 *   0x14127262f sub_1411f1920
 *   0x141272647 sub_1411f1a40
 *   0x141272657 sub_1411f1b40
 *   0x141272666 sub_141272160
 *   0x141272673 sub_1411f1920
 *   0x14127268b sub_1411f1a40
 *   0x14127269b sub_1411f1b40
 *   0x1412726b0 sub_141225830
 *   0x1412726b8 EC_POINT_new
 *   0x1412726ca sub_1411f1920
 *   0x1412726e2 sub_1411f1a40
 *   0x1412726f4 sub_1411f1b40
 *   0x14127270e sub_141213be0
 *   0x141272736 sub_141213be0
 *   0x14127275c EC_POINT_set_affine_coordinates
 *   0x141272765 sub_1411f1920
 *   0x14127277d sub_1411f1a40
 *   0x14127278e sub_1411f1b40
 *   0x1412727ad sub_141213be0
 *   0x1412727ca sub_141214b70
 *   0x1412727e8 EC_GROUP_set_generator
 *   0x1412727f1 sub_1411f1920
 *   0x141272809 sub_1411f1a40
 *   0x14127281a sub_1411f1b40
 *   0x14127283e sub_141225c20
 *   0x141272848 sub_1411f1920
 *   0x141272860 sub_1411f1a40
 *   0x141272871 sub_1411f1b40
 *   0x141272880 sub_1402a8a30
 *   0x14127288d sub_1411f2270
 *   0x14127289a sub_1411f1920
 *   0x1412728b2 sub_1411f1a40
 *   0x1412728c2 sub_1411f1b40
 *   0x1412728d1 sub_1411f20d0
 *   0x1412728e0 sub_1411e5b90
 *   0x1412728e8 sub_141236b60
 *   0x1412728f4 sub_1411f1920
 *   0x14127290c sub_1411f1a40
 *   0x14127291b sub_1411f1920
 *   0x141272927 sub_1411f1920
 *   0x14127293f sub_1411f1a40
 *   0x141272950 sub_1411f1b40
 *   0x141272966 sub_1412249b0
 *   0x141272974 sub_1412260d0
 *   0x14127297c sub_14126f020
 *   0x141272986 sub_141214310
 *   0x141272990 sub_141214310
 *   0x14127299a sub_141214310
 *   0x1412729a4 sub_141214310
 *   0x1412729ae sub_141214310
 *   0x1412729b8 sub_141214310
 * tail calls:
 *   ossl_ec_group_new_ex
 * structure: 25 ifs, 0 switches, 0 loops, 13 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9b540 "ec_group_new_from_data"
 *   0x141f9b558 "crypto\\ec\\ec_curve.c"
 * interface:
 *   signature: i64@rax ec_group_new_from_data(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141272440_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141272440_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141272440_2) == 24, "");

struct s_141226bf0_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141272440_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141272440_32) == 16, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141272440_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141272440_33) == 8, "");

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f20d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141272440 ec_group_new_from_data (1435 bytes)
// likely: the result (heuristic)
uint64_t ec_group_new_from_data(uint64_t a1, void *a2, struct s_141272440_2 *a3)
{
    uint64_t v1, v12, v19, v20, v21, v23, v24, v25;
    struct s_141226bf0_2 *v2;
    struct s_14126f020_0 *v3;
    struct s_141272440_32 *v4;
    int32_t v5, v7;
    void *v6, *v8;
    struct s_141214310_0 *v9;
    struct s_141214310_0 *v10;
    struct s_141214310_0 *v11;
    struct s_141272440_33 *v13;
    uint32_t v14;
    struct s_141225ef0_1 *v15;
    struct s_1404e7ad0_0 *v16;
    struct s_1404e7ad0_0 *v17;
    struct s_141214310_0 *v18;
    struct s_1411f20d0_0 *v22;
    bool v26;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    __chkstk();
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_50 = 0;
    if (a3->f0x8_64 == 0) {
        v1 = a3->f0x10_64;
        if (v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_141226bf0_2 *)((fn_t)v1)() /* likely */;
        }
        return ossl_ec_group_new_ex(a1, a2, v2);
    }
    v3 = (struct s_14126f020_0 *)sub_14126f2d0(a1);
    local_70 = (uint64_t)v3;
    if (v3 != NULL) {
        v4 = (struct s_141272440_32 *)a3->f0x8_64;
        v5 = v4->f0x4_32;
        v6 = (void *)v4 + 16;
        v7 = v4->f0x8_32;
        v8 = v6 + v5;
        v9 = (struct s_141214310_0 *)sub_141213be0(v8, (uint32_t)v7, 0);
        local_68 = (uint64_t)v9;
        if (v9 == NULL) {
            v10 = NULL;
            v11 = NULL;
        } else {
            v10 = (struct s_141214310_0 *)sub_141213be0(v8 + v7, (uint32_t)v7, 0);
            local_60 = (uint64_t)v10;
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v11 = (struct s_141214310_0 *)sub_141213be0(v8 + (v7 << 1), (uint32_t)v7, 0);
                local_58 = (uint64_t)v11;
                if (v11 != NULL) {
                    v12 = a3->f0x10_64;
                    if (v12 != 0) {
                        v13 = (struct s_141272440_33 *)ossl_ec_group_new_ex(a1, a2, ((fn_t)v12)(v11) /* likely */);
                        if (v13 != NULL) {
                            if ((uint32_t)VCALL(v13, 5)(v13, v9, v10, v11, v3) /* likely */ != 0) goto L_b18;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec_curve.c", 3175, "ec_group_new_from_data");
                        sub_1411f1b40(16, 0x80010, 0) /* likely */;
                        v14 = 0;
                        v15 = NULL;
                        v16 = NULL;
                        v17 = NULL;
                        v18 = NULL;
                        goto L_b44;
                    }
                    if (v4->f0x0_32 != 406) {
                        v13 = (struct s_141272440_33 *)sub_141272160(v9, v10, v11, v3);
                        if (v13 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ec_curve.c", 3189, "ec_group_new_from_data");
                            sub_1411f1b40((uint32_t)((uint64_t)v13 + 16), 0x80010, 0) /* likely */;
                            v14 = 0;
                            v15 = NULL;
                            v16 = NULL;
                            v17 = NULL;
                            v18 = NULL;
                            goto L_b44;
                        }
                    } else {
                        v13 = (struct s_141272440_33 *)sub_141272200(v9, v10, v11, v3);
                        if (v13 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ec_curve.c", 3180, "ec_group_new_from_data");
                            sub_1411f1b40((uint32_t)((uint64_t)v13 + 16), 0x80010, 0) /* likely */;
                            v14 = 0;
                            v15 = NULL;
                            v16 = NULL;
                            v17 = NULL;
                            v18 = NULL;
                            goto L_b44;
                        }
                    }
                L_b18:
                    sub_141225830(v13, a3->f0x0_32);
                    v15 = (struct s_141225ef0_1 *)EC_POINT_new(v13);
                    local_78 = (uint64_t)v15;
                    if (v15 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec_curve.c", 3198, "ec_group_new_from_data");
                        sub_1411f1b40((uint32_t)((uint64_t)v15 + 16), 0x80010, 0) /* likely */;
                        v14 = 0;
                        v16 = NULL;
                        v17 = NULL;
                        v18 = NULL;
                        goto L_b44;
                    }
                    v17 = (struct s_1404e7ad0_0 *)sub_141213be0(v8 + v7 * 3, (uint32_t)v7, 0);
                    local_48 = (uint64_t)v17;
                    if (v17 == NULL) {
                        v18 = NULL;
                        sub_1411f1920();
                        v19 = 3204;
                        v16 = NULL;
                        sub_1411f1a40("crypto\\ec\\ec_curve.c", v19, "ec_group_new_from_data");
                        v20 = 0x80003;
                    } else {
                        v18 = (struct s_141214310_0 *)sub_141213be0(v8 + (v7 << 2), (uint32_t)v7, 0);
                        local_40 = (uint64_t)v18;
                        if (v18 != NULL) {
                            if ((uint32_t)EC_POINT_set_affine_coordinates(v13, v15, v17, v18, v3) /* likely */ == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\ec\\ec_curve.c", 3208, "ec_group_new_from_data");
                                v21 = 0x80010;
                                v16 = NULL;
                                sub_1411f1b40(16, v21, 0) /* likely */;
                                v14 = 0;
                                goto L_b44;
                            }
                            v16 = (struct s_1404e7ad0_0 *)sub_141213be0(v8 + v7 * 5, (uint32_t)v7, 0);
                            local_50 = (uint64_t)v16;
                            if (v16 != NULL) {
                                if ((uint32_t)sub_141214b70(v17, v4->f0xc_32) != 0) {
                                    if ((uint32_t)EC_GROUP_set_generator(v13, v15, v16, v17) == 0) {
                                        sub_1411f1920();
                                        sub_1411f1a40("crypto\\ec\\ec_curve.c", 3217, "ec_group_new_from_data");
                                        sub_1411f1b40(16, 0x80010, 0) /* likely */;
                                        v14 = 0;
                                        goto L_b44;
                                    }
                                    if (v5 != 0) {
                                        if (sub_141225c20(v13, v6, (int64_t)v5) == 0) {
                                            sub_1411f1920();
                                            sub_1411f1a40("crypto\\ec\\ec_curve.c", 3222, "ec_group_new_from_data");
                                            sub_1411f1b40(16, 0x80010, 0) /* likely */;
                                            v14 = 0;
                                            goto L_b44;
                                        }
                                    }
                                    if ((uint32_t)sub_1402a8a30(v13) == 1) {
                                        v22 = (struct s_1411f20d0_0 *)sub_1411f2270(a3->f0x0_32);
                                        if (v22 == NULL) {
                                            sub_1411f1920();
                                            sub_1411f1a40("crypto\\ec\\ec_curve.c", 3244, "ec_group_new_from_data");
                                            sub_1411f1b40((uint32_t)((uint64_t)v22 + 16), 0x80008, 0) /* likely */;
                                            v14 = 0;
                                            goto L_b44;
                                        }
                                        if (sub_1411f20d0(v22) == 0) {
                                            sub_1411e5b90(v13, 0);
                                        }
                                        sub_141236b60(v22);
                                    }
                                    v14 = 1;
                                    goto L_b43;
                                }
                            }
                            sub_1411f1920();
                            v23 = 3213;
                            sub_1411f1a40("crypto\\ec\\ec_curve.c", v23, "ec_group_new_from_data");
                            v24 = 0x80003;
                            sub_1411f1b40(16, v24, 0) /* likely */;
                            v14 = 0;
                            goto L_b44;
                        }
                        sub_1411f1920();
                        v25 = 3204;
                        v16 = NULL;
                        sub_1411f1a40("crypto\\ec\\ec_curve.c", v25, "ec_group_new_from_data");
                        v20 = 0x80003;
                    }
                    sub_1411f1b40(16, v20, 0) /* likely */;
                    v14 = 0;
                    goto L_b44;
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_curve.c", 3167, "ec_group_new_from_data");
        sub_1411f1b40(16, 0x80003, 0) /* likely */;
        v14 = 0;
        v13 = NULL;
        v15 = NULL;
        v16 = NULL;
        v17 = NULL;
        v18 = NULL;
    L_b43:
        if (v14 != 0) {
            v26 = v14 == 0;
            goto L_b45;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_curve.c", 3154, "ec_group_new_from_data");
        sub_1411f1b40(16, 0xc0100, 0) /* likely */;
        v13 = NULL;
        v14 = 0;
        v15 = NULL;
        v9 = NULL;
        v10 = NULL;
        v11 = NULL;
        v16 = NULL;
        v17 = NULL;
        v18 = NULL;
    }
L_b44:
    sub_1412249b0(v13);
    v26 = v14 == 0;
L_b45:
    sub_1412260d0(v15);
    sub_14126f020(v3);
    sub_141214310(v9);
    sub_141214310(v10);
    sub_141214310(v11);
    sub_141214310(v16);
    sub_141214310(v17);
    sub_141214310(v18);
    return v26 ? 0 : (uint64_t)v13;
}
