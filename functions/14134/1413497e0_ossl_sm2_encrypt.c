/* ossl_sm2_encrypt @ 0x1413497e0
 * name: ossl_sm2_encrypt (string, likely)
 * source (likely, from 20 reporter calls): crypto\sm2\sm2_crypt.c:156-262
 * name from strings (likely, unique): "ossl_sm2_encrypt" in crypto\sm2\sm2_crypt.c:156-249
 * 2279 bytes, 58 blocks, 493 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413497ff __chkstk
 *   0x141349814 sub_1411f8690
 *   0x14134981f sub_1402790a0
 *   0x14134982a virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14134983a sub_1403cd130
 *   0x14134985c sub_1411f3b90
 *   0x141349870 sub_14105bd40
 *   0x141349883 sub_140278ce0
 *   0x1413498b6 sub_141348e80
 *   0x1413498c3 sub_1411f1920
 *   0x1413498d5 EC_POINT_new
 *   0x1413498e2 EC_POINT_new
 *   0x1413498ef sub_14126f2d0
 *   0x141349919 sub_14126f3c0
 *   0x141349921 sub_14126f0e0
 *   0x14134992c sub_14126f0e0
 *   0x14134993c sub_14126f0e0
 *   0x141349949 sub_14126f0e0
 *   0x141349959 sub_14126f0e0
 *   0x14134996b sub_1411f1920
 *   0x141349983 sub_1411f1a40
 *   0x1413499a3 sub_1411e1a00
 *   0x1413499bf sub_1411e1a00
 *   0x1413499f2 memset (import)
 *   0x141349a08 sub_141279f10
 *   0x141349a11 sub_1411f1920
 *   0x141349a29 sub_1411f1a40
 *   0x141349a3a sub_1411f1b40
 *   0x141349a61 EC_POINT_mul
 *   0x141349a8b EC_POINT_get_affine_coordinates
 *   0x141349ab5 EC_POINT_mul
 *   0x141349adf EC_POINT_get_affine_coordinates
 *   0x141349afc sub_141213e10
 *   0x141349b13 sub_141213e10
 *   0x141349b30 sub_1411e1a00
 *   0x141349b3d sub_1411f1920
 *   0x141349b55 sub_1411f1a40
 *   0x141349b66 sub_1411f1b40
 *   0x141349bb3 sub_1412c01f0
 *   0x141349bbc sub_1411f1920
 *   0x141349bd4 sub_1411f1a40
 *   0x141349be5 sub_1411f1b40
 *   0x141349cc9 sub_1411f3af0
 *   0x141349cdc sub_1411f8750
 *   0x141349cee sub_1411f1920
 *   0x141349d06 sub_1411f1a40
 *   0x141349d17 sub_1411f1b40
 *   0x141349d2c sub_1411f7d50
 *   0x141349d42 sub_1411f7dd0
 *   0x141349d5d sub_1411f7dd0
 *   0x141349d74 sub_1411f7dd0
 *   0x141349d8f sub_1411f7980
 *   0x141349dbc sub_1411f0e60
 *   0x141349dc9 sub_1411f0e60
 *   0x141349df8 sub_141237fc0
 *   0x141349e13 sub_141237fc0
 *   0x141349e33 sub_1412225b0
 *   0x141349e3c sub_1411f1920
 *   0x141349e54 sub_1411f1a40
 *   0x141349e65 sub_1411f1b40
 *   0x141349e86 sub_1411f1920
 *   0x141349e9e sub_1411f1a40
 *   0x141349eaf sub_1411f1b40
 *   0x141349eb9 sub_1411f1920
 *   0x141349ed1 sub_1411f1a40
 *   0x141349ee2 sub_1411f1b40
 *   0x141349ef1 sub_1411f1920
 *   0x141349f09 sub_1411f1a40
 *   0x141349f1a sub_1411f1b40
 *   0x141349f24 sub_1411f1920
 *   0x141349f3c sub_1411f1a40
 *   0x141349f4d sub_1411f1b40
 *   0x141349f5c sub_1411f1920
 *   0x141349f74 sub_1411f1a40
 *   0x141349f85 sub_1411f1b40
 *   0x141349f94 sub_1411f1920
 *   0x141349fac sub_1411f1a40
 *   0x141349fbd sub_1411f1b40
 *   0x141349fc9 sub_1411f1920
 *   0x141349fe1 sub_1411f1a40
 *   0x141349fed sub_1411f1920
 *   0x14134a005 sub_1411f1a40
 *   0x14134a016 sub_1411f1b40
 *   0x14134a026 sub_1411f87a0
 *   0x14134a033 sub_1411f0cf0
 *   0x14134a040 sub_1411f0cf0
 *   0x14134a055 sub_1411e1720
 *   0x14134a06c sub_1411e1720
 *   0x14134a081 sub_1411e1720
 *   0x14134a089 sub_1411f85e0
 *   0x14134a091 sub_14126f020
 *   0x14134a09b sub_1412260d0
 *   0x14134a0a5 sub_1412260d0
 * structure: 30 ifs, 0 switches, 2 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe218 "crypto\\sm2\\sm2_crypt.c"
 *   0x141ffe230 "ossl_sm2_encrypt"
 * globals:
 *   0x141ffe1b0 g_141ffe1b0 arg
 * interface:
 *   signature: i32@rax ossl_sm2_encrypt(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_141226650_16; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_14127a1f0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412264b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

struct s_1412264b0_3; /* likely: accessed elsewhere (types.h) */

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242fc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413497e0 ossl_sm2_encrypt (2279 bytes)
// likely: the result (heuristic)
int32_t ossl_sm2_encrypt(struct s_140278ce0_0 *a1, struct s_1411f3b90_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1411f7bf0_0 *v1;
    struct s_14028ea40_0 *v2;
    uint64_t v3, v4, v5, v8, v9, v12, v13, v14, v15, v19, v20, v21, v22, v23, v27, v31, v32, v34, v36,
        v39, v40, v41;
    struct s_14126f020_0 *v6;
    uint32_t v7;
    struct s_141213fa0_0 *v10;
    struct s_14126f0e0_16 *v11;
    struct s_141214cb0_0 *v16;
    void *v17, *v18, *v24, *v25, *v26, *v28, *v29, *v30, *v33, *v35;
    struct s_141242fc0_0 *v37;
    int32_t v38;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    __chkstk();
    v1 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    v2 = (struct s_14028ea40_0 *)sub_1402790a0(a1);
    local_58 = AK__WriteBytesMem__Bytes(v2);
    local_50 = sub_1403cd130(a1);
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_c0 = (uint32_t)sub_1411f3b90(a2);
    local_80 = 0;
    v3 = sub_14105bd40(a1);
    local_40 = v3;
    local_98 = sub_140278ce0(a1);
    local_60 = 0;
    local_68 = 0;
    if (v1 == NULL || (int32_t)local_c0 < 1) {
        sub_1411f1920();
        v4 = 142;
        sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", v4, "ossl_sm2_encrypt");
        v5 = 0xc0103;
        v6 = NULL;
        sub_1411f1b40(53, v5, 0) /* likely */;
        v7 = 0;
    } else {
        v8 = sub_141348e80(v2);
        if (v8 != 0) {
            local_b8 = EC_POINT_new(v2);
            local_b0 = EC_POINT_new(v2);
            v6 = (struct s_14126f020_0 *)sub_14126f2d0(v3);
            if (local_b8 == 0 || local_b0 == 0 || v6 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 156, "ossl_sm2_encrypt");
                v9 = 0xc0100;
                sub_1411f1b40(53, v9, 0) /* likely */;
                v7 = 0;
            } else {
                sub_14126f3c0(v6);
                v10 = (struct s_141213fa0_0 *)sub_14126f0e0(v6);
                local_90 = sub_14126f0e0(v6);
                local_a0 = sub_14126f0e0(v6);
                local_88 = sub_14126f0e0(v6);
                v11 = (struct s_14126f0e0_16 *)sub_14126f0e0(v6);
                local_48 = (uint64_t)v11;
                if (v11 != NULL) {
                    v12 = v8 << 1;
                    v13 = sub_1411e1a00(v12);
                    v14 = (int32_t)local_c0;
                    local_a8 = v13;
                    v15 = sub_1411e1a00(v14);
                    local_c8 = v15;
                    if (local_a8 == 0 || v15 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 176, "ossl_sm2_encrypt");
                        sub_1411f1b40(53, 0xc0100, 0) /* likely */;
                        v7 = 0;
                    } else {
                        memset(a5, 0, *(uint64_u *)a6) /* likely */;
                        if ((uint32_t)sub_141279f10(v10, local_58, 0, v6) != 0) {
                            if ((uint32_t)EC_POINT_mul(v2, local_b8, v10, 0, 0, v6) != 0) {
                                if ((uint32_t)EC_POINT_get_affine_coordinates(v2, local_b8, local_90, local_88, v6) /* likely */ != 0) {
                                    if ((uint32_t)EC_POINT_mul(v2, local_b0, 0, local_50, v10, v6) != 0) {
                                        v16 = (struct s_141214cb0_0 *)local_48;
                                        if ((uint32_t)EC_POINT_get_affine_coordinates(v2, local_b0, local_a0, v16, v6) /* likely */ != 0) {
                                            v17 = (void *)local_a8;
                                            if ((int32_t)sub_141213e10(local_a0, v17, (uint32_t)v8) >= 0) {
                                                v18 = v17 + v8;
                                                if ((int32_t)sub_141213e10(v16, v18, (uint32_t)v8) >= 0) {
                                                    v19 = sub_1411e1a00(a4);
                                                    if (v19 == 0) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 203, "ossl_sm2_encrypt");
                                                        sub_1411f1b40((uint32_t)(v19 + 53), 0xc0100, 0) /* likely */;
                                                        v7 = 0;
                                                        goto L_b57;
                                                    }
                                                    v20 = local_40;
                                                    if ((uint32_t)sub_1412c01f0(v19, a4, v17, v12, 0, 0, shadow_1, v20, local_98) == 0) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 210, "ossl_sm2_encrypt");
                                                        sub_1411f1b40(53, 0x80006, 0) /* likely */;
                                                        v7 = 0;
                                                        goto L_b57;
                                                    }
                                                    if (a4 != 0) {
                                                        v21 = shadow_2;
                                                        if (a4 < 64) {
                                                            v22 = 0;
                                                        } else if (v19 > v21 - 1 + a4 || a4 - 1 + v19 < v21) {
                                                            v23 = v21 - v19;
                                                            v24 = (void *)v19;
                                                            v22 = 0;
                                                            do {
                                                                v22 = v22 + 64;
                                                                v25 = v24 + 64;
                                                                *(uint128_u *)v24 = *(uint128_u *)(v24 + v23) ^ *(uint128_u *)v24;
                                                                v26 = v24 + 16;
                                                                v27 = v23 + (uint64_t)v25;
                                                                *(uint128_u *)v26 = *(uint128_u *)(v27 - 48) ^ *(uint128_u *)v26;
                                                                v28 = v24 + 32;
                                                                *(uint128_u *)v28 = *(uint128_u *)(v27 - 32) ^ *(uint128_u *)v28;
                                                                v29 = v24 + 48;
                                                                *(uint128_u *)v29 = *(uint128_u *)(v27 - 16) ^ *(uint128_u *)v29;
                                                                v24 = v25;
                                                            } while (v22 != (a4 & 0xffffffffffffffc0));
                                                        } else {
                                                            v22 = 0;
                                                        }
                                                        if (v22 != a4) {
                                                            v30 = (void *)(v22 + v19);
                                                            v31 = a4 - v22;
                                                            do {
                                                                *(uint8_t *)v30 = *(uint8_t *)v30 ^ *(uint8_t *)(v30 + (v21 - v19));
                                                                v30 = v30 + 1;
                                                                v31 = v31 - 1;
                                                            } while (v31 != 0);
                                                        }
                                                    }
                                                    v32 = sub_1411f3af0(shadow_1);
                                                    v33 = (void *)sub_1411f8750(v20, v32, local_98);
                                                    local_80 = (uint64_t)v33;
                                                    if (v33 == NULL) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 219, "ossl_sm2_encrypt");
                                                        sub_1411f1b40(53, 0xc0103, 0) /* likely */;
                                                        v7 = 0;
                                                        goto L_b57;
                                                    }
                                                    if ((uint32_t)sub_1411f7d50(v1, v33) != 0) {
                                                        if ((uint32_t)sub_1411f7dd0(v1, v17, v8) != 0) {
                                                            if ((uint32_t)sub_1411f7dd0(v1, shadow_2, a4) != 0) {
                                                                v34 = sub_1411f7dd0(v1, v18, v8);
                                                                v35 = (void *)local_c8;
                                                                if ((uint32_t)v34 != 0) {
                                                                    if ((uint32_t)sub_1411f7980(v1, v35, 0) != 0) {
                                                                        local_78 = local_90;
                                                                        local_70 = local_88;
                                                                        local_68 = sub_1411f0e60();
                                                                        v36 = sub_1411f0e60();
                                                                        v37 = (struct s_141242fc0_0 *)local_68;
                                                                        local_60 = v36;
                                                                        if (v37 == NULL || v36 == 0) {
                                                                            sub_1411f1920();
                                                                            sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 237, "ossl_sm2_encrypt");
                                                                            sub_1411f1b40(53, 0xc0100, 0) /* likely */;
                                                                            v7 = 0;
                                                                            goto L_b57;
                                                                        }
                                                                        if ((uint32_t)sub_141237fc0(v37, v35, local_c0) != 0) {
                                                                            if ((uint32_t)sub_141237fc0(local_60, v19, (uint32_t)a4) != 0) {
                                                                                v38 = (uint32_t)sub_1412225b0(&local_78, &a5, &g_141ffe1b0);
                                                                                if (v38 > -1) {
                                                                                    *(uint64_u *)a6 = v38;
                                                                                    v7 = 1;
                                                                                    goto L_b57;
                                                                                }
                                                                                sub_1411f1920();
                                                                                sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 249, "ossl_sm2_encrypt");
                                                                                sub_1411f1b40(53, 0xc0103, 0) /* likely */;
                                                                                v7 = 0;
                                                                                goto L_b57;
                                                                            }
                                                                        }
                                                                        sub_1411f1920();
                                                                        sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 242, "ossl_sm2_encrypt");
                                                                        sub_1411f1b40(53, 0xc0103, 0) /* likely */;
                                                                        v7 = 0;
                                                                        goto L_b57;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 227, "ossl_sm2_encrypt");
                                                    sub_1411f1b40(53, 0x80006, 0) /* likely */;
                                                    v7 = 0;
                                                    goto L_b57;
                                                }
                                            }
                                            sub_1411f1920();
                                            sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 197, "ossl_sm2_encrypt");
                                            sub_1411f1b40(53, 0xc0103, 0) /* likely */;
                                            v7 = 0;
                                            goto L_b57;
                                        }
                                    }
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 191, "ossl_sm2_encrypt");
                            sub_1411f1b40(53, 0x80010, 0) /* likely */;
                            v7 = 0;
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 183, "ossl_sm2_encrypt");
                            sub_1411f1b40(53, 0xc0103, 0) /* likely */;
                            v7 = 0;
                        }
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 168, "ossl_sm2_encrypt");
                    v39 = 0x80003;
                    sub_1411f1b40(53, v39, 0) /* likely */;
                    v7 = 0;
                }
            }
        } else {
            sub_1411f1920();
            v40 = 148;
            sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", v40, "ossl_sm2_encrypt");
            v41 = 0xc0103;
            v6 = NULL;
            sub_1411f1b40(53, v41, 0) /* likely */;
            v7 = 0;
        }
    }
L_b57:
    sub_1411f87a0(local_80);
    sub_1411f0cf0(local_60);
    sub_1411f0cf0(local_68);
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411f85e0(v1);
    sub_14126f020(v6);
    sub_1412260d0(local_b8);
    sub_1412260d0(local_b0);
    return v7;
}
