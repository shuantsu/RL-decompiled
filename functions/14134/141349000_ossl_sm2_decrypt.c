/* ossl_sm2_decrypt @ 0x141349000
 * name: ossl_sm2_decrypt (string, likely)
 * source (likely, from 18 reporter calls): crypto\sm2\sm2_crypt.c:303-399
 * name from strings (likely, unique): "ossl_sm2_decrypt" in crypto\sm2\sm2_crypt.c:303-386
 * 2001 bytes, 55 blocks, 445 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141349025 __chkstk
 *   0x141349038 sub_1402790a0
 *   0x141349057 sub_141348e80
 *   0x141349067 sub_1411f3b90
 *   0x141349079 sub_14105bd40
 *   0x141349089 sub_140278ce0
 *   0x1413490ba memset (import)
 *   0x1413490d8 sub_14121fb80
 *   0x1413490ee sub_1411f1920
 *   0x141349106 sub_1411f1a40
 *   0x141349116 sub_1411f1b40
 *   0x14134912e memset (import)
 *   0x141349143 sub_1411e1720
 *   0x14134915a sub_1411e1720
 *   0x14134916f sub_1411e1720
 *   0x141349179 sub_1412260d0
 *   0x141349181 sub_14126f020
 *   0x141349195 sub_14121f720
 *   0x14134919d sub_1411f85e0
 *   0x1413491c0 sub_1411f1920
 *   0x1413491d8 sub_1411f1a40
 *   0x141349210 sub_1411f1920
 *   0x141349228 sub_1411f1a40
 *   0x141349241 sub_14126f2d0
 *   0x14134924e sub_1411f1920
 *   0x141349266 sub_1411f1a40
 *   0x14134927b sub_14126f3c0
 *   0x141349283 sub_14126f0e0
 *   0x141349293 sub_14126f0e0
 *   0x1413492a5 sub_1411f1920
 *   0x1413492bd sub_1411f1a40
 *   0x1413492df sub_1411e1a00
 *   0x141349307 sub_1411e1a00
 *   0x141349323 sub_1411e1a00
 *   0x14134934f EC_POINT_new
 *   0x141349361 sub_1411f1920
 *   0x141349379 sub_1411f1a40
 *   0x14134938a sub_1411f1b40
 *   0x1413493b5 EC_POINT_set_affine_coordinates
 *   0x1413493ca sub_1403cd120
 *   0x1413493e9 EC_POINT_mul
 *   0x141349415 EC_POINT_get_affine_coordinates
 *   0x141349434 sub_141213e10
 *   0x141349464 sub_141213e10
 *   0x1413494b5 sub_1412c01f0
 *   0x1413495d5 sub_1411f8690
 *   0x1413495e2 sub_1411f1920
 *   0x1413495fa sub_1411f1a40
 *   0x14134960a sub_1411f1b40
 *   0x141349624 sub_1411f7d50
 *   0x141349641 sub_1411f7dd0
 *   0x141349657 sub_1411f7dd0
 *   0x141349672 sub_1411f7dd0
 *   0x141349689 sub_1411f7980
 *   0x1413496a2 sub_14000b770
 *   0x1413496ab sub_1411f1920
 *   0x1413496c3 sub_1411f1a40
 *   0x1413496d2 sub_1411f1b40
 *   0x1413496f6 sub_1411f1920
 *   0x14134970e sub_1411f1a40
 *   0x14134971f sub_1411f1b40
 *   0x141349729 sub_1411f1920
 *   0x141349741 sub_1411f1a40
 *   0x141349752 sub_1411f1b40
 *   0x141349761 sub_1411f1920
 *   0x141349779 sub_1411f1a40
 *   0x14134978a sub_1411f1b40
 *   0x141349799 sub_1411f1920
 *   0x1413497b1 sub_1411f1a40
 *   0x1413497c2 sub_1411f1b40
 * structure: 29 ifs, 0 switches, 2 loops, 8 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe218 "crypto\\sm2\\sm2_crypt.c"
 *   0x141ffe248 "ossl_sm2_decrypt"
 * globals:
 *   0x141ffe1b0 g_141ffe1b0 arg
 * interface:
 *   signature: i32@rax ossl_sm2_decrypt(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_141349000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141349000_33 * */
    uint64_t f0x18_64; /* struct s_141349000_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141349000_32) == 32, "");

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141349000_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141349000_33) == 16, "");

struct s_141349000_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141349000_34) == 16, "");

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141226650_0; /* likely: accessed elsewhere (types.h) */

struct s_141226650_16; /* likely: accessed elsewhere (types.h) */

struct s_141349000_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141349000_35) == 16, "");

struct s_141226830_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_1412264b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412264b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

struct s_141226110_0; /* likely: accessed elsewhere (types.h) */

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x141349000 ossl_sm2_decrypt (2001 bytes)
// likely: the result (heuristic)
int32_t ossl_sm2_decrypt(struct s_140278ce0_0 *a1, struct s_1411f3b90_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v25, *v31, *v41;
    uint64_t v2, v4, v5, v12, v14, v15, v16, v17, v18, v22, v24, v27, v28, v32, v35, v40, v42, v43, v44,
        v46;
    int32_t v3, v26, v29;
    struct s_14126f020_0 *v6;
    struct s_1411f7bf0_0 *v7;
    struct s_141349000_32 *v8;
    struct s_141349000_33 *v9;
    struct s_141349000_34 *v10;
    uint32_t v11, v19, v30;
    struct s_14126f0e0_16 *v13;
    struct s_141226650_16 *v20;
    struct s_141349000_35 *v21;
    struct s_1412264b0_1 *v23;
    uint128_t v33, v34, v36, v37, v38, v39;
    struct s_14000b770_0 *v45;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint64_u *)shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    __chkstk();
    v1 = (void *)sub_1402790a0(a1);
    local_a0 = (uint64_t)v1;
    local_90 = 0;
    local_80 = 0;
    local_b0 = 0;
    v2 = sub_141348e80(v1);
    *(uint64_u *)local_98 = v2;
    v3 = (uint32_t)sub_1411f3b90(a2);
    local_a8 = v3;
    local_70 = sub_14105bd40(a1);
    v4 = sub_140278ce0(a1);
    v5 = a5;
    local_68 = v4;
    if (v2 == 0) {
        v6 = NULL;
        v7 = NULL;
    } else if (v3 < 1) {
        v6 = NULL;
        v7 = NULL;
    } else {
        memset(v5, 255, *(uint64_u *)a6) /* likely */;
        v8 = (struct s_141349000_32 *)sub_14121fb80(0, &shadow_2, *(uint32_u *)shadow_3, &g_141ffe1b0);
        local_80 = (uint64_t)v8;
        if (v8 != NULL) {
            v9 = (struct s_141349000_33 *)v8->f0x10_64;
            if (v9->f0x0_32 == (uint32_t)v3) {
                v10 = (struct s_141349000_34 *)v8->f0x18_64;
                local_58 = v9->f0x8_64;
                v11 = v10->f0x0_32;
                v12 = v10->f0x8_64;
                if (*(uint64_u *)a6 >= (uint64_t)(int32_t)v11) {
                    v6 = (struct s_14126f020_0 *)sub_14126f2d0(local_70);
                    if (v6 != NULL) {
                        sub_14126f3c0(v6);
                        local_88 = sub_14126f0e0(v6);
                        v13 = (struct s_14126f0e0_16 *)sub_14126f0e0(v6);
                        local_78 = (uint64_t)v13;
                        if (v13 != NULL) {
                            v14 = sub_1411e1a00((int64_t)(int32_t)v11);
                            v15 = *(uint64_u *)local_98 << 1;
                            local_60 = v15;
                            v16 = sub_1411e1a00(v15);
                            v17 = (int32_t)local_a8;
                            local_b0 = v16;
                            v18 = sub_1411e1a00(v17);
                            local_b8 = v18;
                            if (v14 == 0 || local_b0 == 0 || v18 == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 340, "ossl_sm2_decrypt");
                                sub_1411f1b40(53, 0xc0100, 0) /* likely */;
                                v7 = NULL;
                                memset(v5, 0, *(uint64_u *)a6) /* likely */;
                                v19 = 0;
                                goto L_b7;
                            }
                            v20 = (struct s_141226650_16 *)EC_POINT_new(local_a0);
                            local_90 = (uint64_t)v20;
                            if (v20 == NULL) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 346, "ossl_sm2_decrypt");
                                sub_1411f1b40(53, 0xc0100, 0) /* likely */;
                                v7 = NULL;
                                memset(v5, 0, *(uint64_u *)a6) /* likely */;
                                v19 = 0;
                                goto L_b7;
                            }
                            v21 = (struct s_141349000_35 *)local_80;
                            if ((uint32_t)EC_POINT_set_affine_coordinates(local_a0, v20, v21->f0x0_64, v21->f0x8_64, v6) /* likely */ != 0) {
                                v22 = sub_1403cd120(shadow_0);
                                v23 = (struct s_1412264b0_1 *)local_90;
                                if ((uint32_t)EC_POINT_mul(local_a0, v23, 0, v23, v22, v6) != 0) {
                                    if ((uint32_t)EC_POINT_get_affine_coordinates(local_a0, local_90, local_88, local_78, v6) /* likely */ != 0) {
                                        if ((int32_t)sub_141213e10(local_88, local_b0, *(uint32_u *)local_98) >= 0) {
                                            v24 = *(uint64_u *)local_98;
                                            v25 = (void *)(local_b0 + v24);
                                            local_88 = (uint64_t)v25;
                                            if ((int32_t)sub_141213e10(local_78, v25, (uint32_t)v24) >= 0) {
                                                if ((uint32_t)sub_1412c01f0(v14, (int64_t)(int32_t)v11, local_b0, local_60, 0, 0, shadow_1, local_70, local_68) != 0) {
                                                    if (v11 == 0) {
                                                        v26 = 0;
                                                    } else if (v11 < 64) {
                                                        v26 = 0;
                                                    } else {
                                                        v27 = (int32_t)(v11 - 1);
                                                        v28 = v27 + v5;
                                                        if ((v5 > v27 + v14 || v28 < v14) && (v5 > v27 + v12 || v28 < v12)) {
                                                            v29 = v11 & 0x8000003f;
                                                            if (v29 > -1) {
                                                                v30 = v29;
                                                            } else {
                                                                v30 = ((uint32_t)(v29 - 1) | 0xffffffc0) + 1;
                                                            }
                                                            v31 = (void *)v14;
                                                            v26 = 0;
                                                            do {
                                                                v26 = v26 + 64;
                                                                v32 = v12 - v14 + (uint64_t)v31;
                                                                v33 = *(uint128_u *)(v32 + 16);
                                                                v34 = *(uint128_u *)(v31 + 16);
                                                                v35 = v5 - v14 + (uint64_t)v31;
                                                                *(uint128_u *)v35 = *(uint128_u *)v32 ^ *(uint128_u *)v31;
                                                                v36 = *(uint128_u *)(v32 + 32);
                                                                v37 = *(uint128_u *)(v31 + 32);
                                                                *(uint128_u *)(v35 + 16) = v33 ^ v34;
                                                                v38 = *(uint128_u *)(v32 + 48);
                                                                v39 = *(uint128_u *)(v31 + 48);
                                                                *(uint128_u *)(v35 + 32) = v36 ^ v37;
                                                                *(uint128_u *)(v35 + 48) = v38 ^ v39;
                                                                v31 = v31 + 64;
                                                            } while ((uint64_t)v31 - v14 != (uint64_t)(int32_t)(v11 - v30));
                                                        } else {
                                                            v26 = 0;
                                                        }
                                                    }
                                                    v40 = v26;
                                                    if ((uint32_t)v26 != v11) {
                                                        v41 = (void *)(v40 + v14);
                                                        v42 = (int32_t)v11 - v40;
                                                        do {
                                                            *(uint8_t *)(v41 + (v5 - v14)) = *(uint8_t *)(v41 + (v12 - v14)) ^ *(uint8_t *)v41;
                                                            v41 = v41 + 1;
                                                            v42 = v42 - 1;
                                                        } while (v42 != 0);
                                                    }
                                                    v7 = (struct s_1411f7bf0_0 *)sub_1411f8690();
                                                    if (v7 == NULL) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 372, "ossl_sm2_decrypt");
                                                        sub_1411f1b40((uint32_t)((uint64_t)v7 + 53), 0xc0100, 0) /* likely */;
                                                        memset(v5, 0, *(uint64_u *)a6) /* likely */;
                                                        v19 = 0;
                                                        goto L_b7;
                                                    }
                                                    if ((uint32_t)sub_1411f7d50(v7, shadow_1) != 0) {
                                                        v43 = *(uint64_u *)local_98;
                                                        if ((uint32_t)sub_1411f7dd0(v7, local_b0, v43) != 0) {
                                                            if ((uint32_t)sub_1411f7dd0(v7, v5, (int64_t)(int32_t)v11) != 0) {
                                                                v44 = sub_1411f7dd0(v7, local_88, v43);
                                                                v45 = (struct s_14000b770_0 *)local_b8;
                                                                if ((uint32_t)v44 != 0) {
                                                                    if ((uint32_t)sub_1411f7980(v7, v45, 0) != 0) {
                                                                        if ((uint32_t)sub_14000b770(v45, local_58, (int64_t)(int32_t)local_a8) == 0) {
                                                                            *(uint64_u *)a6 = (int32_t)v11;
                                                                            v19 = 1;
                                                                            goto L_b7;
                                                                        }
                                                                        sub_1411f1920();
                                                                        sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 386, "ossl_sm2_decrypt");
                                                                        sub_1411f1b40(53, 102, 0) /* likely */;
                                                                        memset(v5, 0, *(uint64_u *)a6) /* likely */;
                                                                        v19 = 0;
                                                                        goto L_b7;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 381, "ossl_sm2_decrypt");
                                                    sub_1411f1b40(53, 0x80006, 0) /* likely */;
                                                    memset(v5, 0, *(uint64_u *)a6) /* likely */;
                                                    v19 = 0;
                                                    goto L_b7;
                                                }
                                            }
                                        }
                                        sub_1411f1920();
                                        sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 363, "ossl_sm2_decrypt");
                                        sub_1411f1b40(53, 0xc0103, 0) /* likely */;
                                        v7 = NULL;
                                        memset(v5, 0, *(uint64_u *)a6) /* likely */;
                                        v19 = 0;
                                        goto L_b7;
                                    }
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 355, "ossl_sm2_decrypt");
                            sub_1411f1b40(53, 0x80010, 0) /* likely */;
                            v7 = NULL;
                            memset(v5, 0, *(uint64_u *)a6) /* likely */;
                            v19 = 0;
                            goto L_b7;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 331, "ossl_sm2_decrypt");
                        v46 = 0x80003;
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 322, "ossl_sm2_decrypt");
                        v46 = 0xc0100;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 316, "ossl_sm2_decrypt");
                    v46 = 107;
                    v6 = NULL;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 308, "ossl_sm2_decrypt");
                v46 = 104;
                v6 = NULL;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 303, "ossl_sm2_decrypt");
            v46 = 100;
            v6 = NULL;
        }
        sub_1411f1b40(53, v46, 0) /* likely */;
        v7 = NULL;
    }
    memset(v5, 0, *(uint64_u *)a6) /* likely */;
    v19 = 0;
L_b7:
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    sub_1412260d0(local_90);
    sub_14126f020(v6);
    sub_14121f720(local_80, &g_141ffe1b0);
    sub_1411f85e0(v7);
    return v19;
}
