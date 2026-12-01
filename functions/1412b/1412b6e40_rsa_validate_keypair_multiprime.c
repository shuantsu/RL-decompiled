/* rsa_validate_keypair_multiprime @ 0x1412b6e40
 * name: rsa_validate_keypair_multiprime (string, likely)
 * source (likely, from 16 reporter calls): crypto\rsa\rsa_chk.c:31-218
 * name from strings (likely, unique): "rsa_validate_keypair_multiprime" in crypto\rsa\rsa_chk.c:31-218
 * 2022 bytes, 84 blocks, 499 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b6e4b __chkstk
 *   0x1412b6e9d sub_1411ec540
 *   0x1412b6ead sub_141214820
 *   0x1412b6eb4 sub_14126e950
 *   0x1412b6ec3 sub_1411f1920
 *   0x1412b6edb sub_1411f1a40
 *   0x1412b6efe sub_1412147b0
 *   0x1412b6f06 sub_1412147b0
 *   0x1412b6f0e sub_1412147b0
 *   0x1412b6f1b sub_1412147b0
 *   0x1412b6f25 sub_1412147b0
 *   0x1412b6f36 sub_14126f2d0
 *   0x1412b6f87 sub_141214430
 *   0x1412b6f92 sub_1411f1920
 *   0x1412b6fa8 sub_1411f1a40
 *   0x1412b6fb6 sub_1411f1b40
 *   0x1412b6fbf sub_141214410
 *   0x1412b6fca sub_1411f1920
 *   0x1412b6fe0 sub_1411f1a40
 *   0x1412b6fee sub_1411f1b40
 *   0x1412b6ffd sub_1412f25c0
 *   0x1412b7009 sub_1411f1920
 *   0x1412b701f sub_1411f1a40
 *   0x1412b702f sub_1411f1b40
 *   0x1412b703e sub_1412f25c0
 *   0x1412b704a sub_1411f1920
 *   0x1412b7060 sub_1411f1a40
 *   0x1412b7070 sub_1411f1b40
 *   0x1412b7089 sub_1411ec790
 *   0x1412b7097 sub_1412f25c0
 *   0x1412b70a3 sub_1411f1920
 *   0x1412b70b9 sub_1411f1a40
 *   0x1412b70c9 sub_1411f1b40
 *   0x1412b70e3 sub_14127e4e0
 *   0x1412b7109 sub_1411ec790
 *   0x1412b711a sub_14127e4e0
 *   0x1412b7131 sub_141213fa0
 *   0x1412b713c sub_1411f1920
 *   0x1412b7157 sub_1411f1a40
 *   0x1412b7168 sub_1411f1a40
 *   0x1412b7179 sub_1411f1b40
 *   0x1412b717e sub_141214c60
 *   0x1412b718d sub_14126f5b0
 *   0x1412b719a sub_141214c60
 *   0x1412b71a9 sub_14126f5b0
 *   0x1412b71c4 sub_14127e4e0
 *   0x1412b71e2 sub_1412bc140
 *   0x1412b7209 sub_1411ec790
 *   0x1412b7211 sub_141214c60
 *   0x1412b7227 sub_14126f5b0
 *   0x1412b7242 sub_14127e4e0
 *   0x1412b7260 sub_1412bc140
 *   0x1412b7295 BN_div
 *   0x1412b72b5 sub_14127f790
 *   0x1412b72c5 sub_141214430
 *   0x1412b72d0 sub_1411f1920
 *   0x1412b72e8 sub_1411f1a40
 *   0x1412b72f6 sub_1411f1b40
 *   0x1412b731c sub_141214c60
 *   0x1412b732b sub_14126f5b0
 *   0x1412b7349 BN_div
 *   0x1412b735d sub_141213fa0
 *   0x1412b7368 sub_1411f1920
 *   0x1412b7380 sub_1411f1a40
 *   0x1412b738e sub_1411f1b40
 *   0x1412b7393 sub_141214c60
 *   0x1412b73a2 sub_14126f5b0
 *   0x1412b73c0 BN_div
 *   0x1412b73d4 sub_141213fa0
 *   0x1412b73df sub_1411f1920
 *   0x1412b73f7 sub_1411f1a40
 *   0x1412b7405 sub_1411f1b40
 *   0x1412b7418 BN_mod_inverse
 *   0x1412b742d sub_141213fa0
 *   0x1412b7438 sub_1411f1920
 *   0x1412b7450 sub_1411f1a40
 *   0x1412b745e sub_1411f1b40
 *   0x1412b7479 sub_1411ec790
 *   0x1412b7481 sub_141214c60
 *   0x1412b748f sub_14126f5b0
 *   0x1412b74ad BN_div
 *   0x1412b74c1 sub_141213fa0
 *   0x1412b74cc sub_1411f1920
 *   0x1412b74e4 sub_1411f1a40
 *   0x1412b74f4 sub_1411f1b40
 *   0x1412b7506 BN_mod_inverse
 *   0x1412b751b sub_141213fa0
 *   0x1412b7526 sub_1411f1920
 *   0x1412b753e sub_1411f1a40
 *   0x1412b754e sub_1411f1b40
 *   0x1412b7565 sub_1411f1920
 *   0x1412b757b sub_1411f1a40
 *   0x1412b758b sub_1411f1b40
 *   0x1412b7593 sub_141214310
 *   0x1412b759b sub_141214310
 *   0x1412b75a8 sub_141214310
 *   0x1412b75b2 sub_141214310
 *   0x1412b75bf sub_141214310
 *   0x1412b75c7 sub_14126f020
 *   0x1412b75ec sub_1411f1920
 *   0x1412b7604 sub_1411f1a40
 *   0x1412b7615 sub_1411f1b40
 * structure: 52 ifs, 0 switches, 4 loops, 12 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2ca8 "rsa_validate_keypair_multiprime"
 *   0x141fc2cc8 "crypto\\rsa\\rsa_chk.c"
 * interface:
 *   signature: i32@rax rsa_validate_keypair_multiprime(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b6e40_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412b6e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_141213fa0_1 * */
    uint64_t f0x30_64; /* struct s_141214410_0 * */
    uint64_t f0x38_64; /* struct s_14126f940_2 * */
    uint64_t f0x40_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x48_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x50_64; /* struct s_141213fa0_1 * */
    uint64_t f0x58_64; /* struct s_141213fa0_1 * */
    uint64_t f0x60_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b6e40_0) == 144, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214410_0; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

struct s_1412b6e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x8_64; /* struct s_141213fa0_1 * */
    uint64_t f0x10_64; /* struct s_141213fa0_1 * */
    uint64_t f0x18_64; /* struct s_1412141c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b6e40_32) == 32, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412b6e40 rsa_validate_keypair_multiprime (2022 bytes)
// likely: the result (heuristic)
int32_t rsa_validate_keypair_multiprime(struct s_1412b6e40_0 *a1, uint64_t a2)
{
    int32_t v1, v3, v14, v16, v23, v29;
    uint64_t v2, v4, v17, v21;
    struct s_1404e7ad0_0 *v5;
    struct s_1404e7ad0_0 *v6;
    struct s_1404e7ad0_0 *v7;
    struct s_141214310_0 *v8;
    struct s_1404e7ad0_0 *v9;
    struct s_14126efa0_0 *v10;
    uint32_t v11, v13, v15, v20, v26;
    bool v12;
    struct s_14126f5b0_2 *v18;
    struct s_14126f5b0_2 *v19;
    struct s_14126f5b0_2 *v22;
    struct s_14126f5b0_2 *v24;
    struct s_14126f5b0_2 *v25;
    struct s_1412b6e40_32 *v27;
    struct s_14126f5b0_2 *v28;

    __chkstk();
    if (a1->f0x40_64 != 0) {
        if (a1->f0x48_64 != 0) {
            if (a1->f0x28_64 != 0) {
                if (a1->f0x30_64 != 0) {
                    if (a1->f0x38_64 != 0) {
                        if (a1->f0x10_32 == 1) {
                            v1 = (uint32_t)sub_1411ec540(a1->f0x88_64);
                            if (v1 >= 1) {
                                v2 = sub_141214820(a1->f0x28_64);
                                if (v1 + 2 <= (int32_t)sub_14126e950((uint32_t)v2)) {
                                    v3 = v1;
                                    goto L_b9;
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 40, "rsa_validate_keypair_multiprime");
                            v4 = 167;
                            sub_1411f1b40(4, v4, 0) /* likely */;
                            return 0;
                        }
                        v3 = 0;
                    L_b9:
                        v5 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                        v6 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                        v7 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                        v8 = (struct s_141214310_0 *)sub_1412147b0();
                        v9 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                        v10 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0x8_64);
                        if (v5 == NULL || v6 == NULL || v7 == NULL || v8 == NULL || v9 == NULL || v10 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 54, "rsa_validate_keypair_multiprime");
                            sub_1411f1b40(4, 0xc0100, 0) /* likely */;
                            v11 = 0xffffffff;
                        } else {
                            if ((uint32_t)sub_141214430(a1->f0x30_64) == 0) {
                                v11 = 1;
                            } else {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 60, "rsa_validate_keypair_multiprime");
                                sub_1411f1b40(4, 101, 0) /* likely */;
                                v11 = 0;
                            }
                            if ((uint32_t)sub_141214410(a1->f0x30_64) == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 64, "rsa_validate_keypair_multiprime");
                                sub_1411f1b40(4, 101, 0) /* likely */;
                                v11 = 0;
                            }
                            if ((uint32_t)sub_1412f25c0(a1->f0x40_64, v10, a2) != 1) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 70, "rsa_validate_keypair_multiprime");
                                sub_1411f1b40(4, 128, 0) /* likely */;
                                v11 = 0;
                            }
                            if ((uint32_t)sub_1412f25c0(a1->f0x48_64, v10, a2) != 1) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 76, "rsa_validate_keypair_multiprime");
                                sub_1411f1b40(4, 129, 0) /* likely */;
                                v11 = 0;
                            }
                            v12 = v3 < 1;
                            if (!v12) {
                                v13 = 0;
                                do {
                                    if ((uint32_t)sub_1412f25c0(*(uint64_u *)sub_1411ec790(a1->f0x88_64, v13), v10, a2) != 1) {
                                        sub_1411f1920();
                                        sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 84, "rsa_validate_keypair_multiprime");
                                        sub_1411f1b40(4, 170, 0) /* likely */;
                                        v11 = 0;
                                    }
                                    v14 = v13 + 1;
                                    v13 = v14;
                                } while ((int32_t)v13 < v3);
                            }
                            if ((uint32_t)sub_14127e4e0(v5, a1->f0x40_64, a1->f0x48_64, v10) != 0) {
                                if (!v12) {
                                    v15 = 0;
                                    do {
                                        if ((uint32_t)sub_14127e4e0(v5, v5, *(uint64_u *)sub_1411ec790(a1->f0x88_64, v15), v10) == 0) goto L_b29;
                                        v16 = v15 + 1;
                                        v15 = v16;
                                    } while ((int32_t)v15 < v3);
                                }
                                if ((uint32_t)sub_141213fa0(v5, a1->f0x28_64) != 0) {
                                    sub_1411f1920();
                                    if (v3 == 0) {
                                        sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 105, "rsa_validate_keypair_multiprime");
                                        v17 = 127;
                                    } else {
                                        sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 103, "rsa_validate_keypair_multiprime");
                                        v17 = 172;
                                    }
                                    sub_1411f1b40(4, v17, 0) /* likely */;
                                    v11 = 0;
                                }
                                v18 = (struct s_14126f5b0_2 *)sub_141214c60();
                                if ((uint32_t)sub_14126f5b0(v5, a1->f0x40_64, v18) != 0) {
                                    v19 = (struct s_14126f5b0_2 *)sub_141214c60();
                                    if ((uint32_t)sub_14126f5b0(v6, a1->f0x48_64, v19) != 0) {
                                        if ((uint32_t)sub_14127e4e0(v8, v5, v6, v10) != 0) {
                                            if ((uint32_t)sub_1412bc140(v9, v5, v6, v10) != 0) {
                                                if (!v12) {
                                                    v20 = 0;
                                                    for (;;) {
                                                        v21 = sub_1411ec790(a1->f0x88_64, v20);
                                                        v22 = (struct s_14126f5b0_2 *)sub_141214c60();
                                                        if ((uint32_t)sub_14126f5b0(v7, *(uint64_u *)v21, v22) == 0) goto L_b29;
                                                        if ((uint32_t)sub_14127e4e0(v8, v8, v7, v10) == 0) goto L_b29;
                                                        if ((uint32_t)sub_1412bc140(v9, v9, v7, v10) == 0) goto L_b29;
                                                        v23 = v20 + 1;
                                                        if (v23 >= v3) break;
                                                        v20 = v23;
                                                    }
                                                }
                                                if ((uint32_t)BN_div(v7, 0, v8, v9, v10) != 0) {
                                                    if ((uint32_t)sub_14127f790(v5, a1->f0x38_64, a1->f0x30_64, v7, v10) != 0) {
                                                        if ((uint32_t)sub_141214430(v5) == 0) {
                                                            sub_1411f1920();
                                                            sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 153, "rsa_validate_keypair_multiprime");
                                                            sub_1411f1b40(4, 123, 0) /* likely */;
                                                            v11 = 0;
                                                        }
                                                        if (a1->f0x50_64 != 0) {
                                                            if (a1->f0x58_64 != 0) {
                                                                if (a1->f0x60_64 != 0) {
                                                                    v24 = (struct s_14126f5b0_2 *)sub_141214c60();
                                                                    if ((uint32_t)sub_14126f5b0(v5, a1->f0x40_64, v24) == 0) goto L_b29;
                                                                    if ((uint32_t)BN_div(0, v6, a1->f0x38_64, v5, v10) == 0) goto L_b29;
                                                                    if ((uint32_t)sub_141213fa0(v6, a1->f0x50_64) != 0) {
                                                                        sub_1411f1920();
                                                                        sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 168, "rsa_validate_keypair_multiprime");
                                                                        sub_1411f1b40(4, 124, 0) /* likely */;
                                                                        v11 = 0;
                                                                    }
                                                                    v25 = (struct s_14126f5b0_2 *)sub_141214c60();
                                                                    if ((uint32_t)sub_14126f5b0(v5, a1->f0x48_64, v25) == 0) goto L_b29;
                                                                    if ((uint32_t)BN_div(0, v6, a1->f0x38_64, v5, v10) == 0) goto L_b29;
                                                                    if ((uint32_t)sub_141213fa0(v6, a1->f0x58_64) != 0) {
                                                                        sub_1411f1920();
                                                                        sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 182, "rsa_validate_keypair_multiprime");
                                                                        sub_1411f1b40(4, 125, 0) /* likely */;
                                                                        v11 = 0;
                                                                    }
                                                                    if (BN_mod_inverse(v5, a1->f0x48_64, a1->f0x40_64, v10) == 0) goto L_b29;
                                                                    if ((uint32_t)sub_141213fa0(v5, a1->f0x60_64) != 0) {
                                                                        sub_1411f1920();
                                                                        sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 192, "rsa_validate_keypair_multiprime");
                                                                        sub_1411f1b40(4, 126, 0) /* likely */;
                                                                        v11 = 0;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (v12) goto L_b81;
                                                        v26 = 0;
                                                        for (;;) {
                                                            v27 = (struct s_1412b6e40_32 *)sub_1411ec790(a1->f0x88_64, v26);
                                                            v28 = (struct s_14126f5b0_2 *)sub_141214c60();
                                                            if ((uint32_t)sub_14126f5b0(v5, v27->f0x0_64, v28) == 0) break;
                                                            if ((uint32_t)BN_div(0, v6, a1->f0x38_64, v5, v10) == 0) break;
                                                            if ((uint32_t)sub_141213fa0(v6, v27->f0x8_64) != 0) {
                                                                sub_1411f1920();
                                                                sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 209, "rsa_validate_keypair_multiprime");
                                                                sub_1411f1b40(4, 169, 0) /* likely */;
                                                                v11 = 0;
                                                            }
                                                            if (BN_mod_inverse(v5, v27->f0x18_64, v27->f0x0_64, v10) == 0) break;
                                                            if ((uint32_t)sub_141213fa0(v5, v27->f0x10_64) != 0) {
                                                                sub_1411f1920();
                                                                sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 218, "rsa_validate_keypair_multiprime");
                                                                sub_1411f1b40(4, 168, 0) /* likely */;
                                                                v11 = 0;
                                                            }
                                                            v29 = v26 + 1;
                                                            if (v29 >= v3) goto L_b81;
                                                            v26 = v29;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        L_b29:
                            v11 = 0xffffffff;
                        }
                    L_b81:
                        sub_141214310(v5);
                        sub_141214310(v6);
                        sub_141214310(v7);
                        sub_141214310(v8);
                        sub_141214310(v9);
                        sub_14126f020(v10);
                        return v11;
                    }
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_chk.c", 31, "rsa_validate_keypair_multiprime");
    v4 = 147;
    sub_1411f1b40(4, v4, 0) /* likely */;
    return 0;
}
