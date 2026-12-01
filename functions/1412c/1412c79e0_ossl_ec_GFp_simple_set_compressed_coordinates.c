/* ossl_ec_GFp_simple_set_compressed_coordinates @ 0x1412c79e0
 * name: ossl_ec_GFp_simple_set_compressed_coordinates (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ecp_oct.c:144
 * name from strings (likely, unique): "ossl_ec_GFp_simple_set_compressed_coordinates" in crypto\ec\ecp_oct.c:144
 * 971 bytes, 44 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c79f1 __chkstk
 *   0x1412c7a1e sub_14126f2d0
 *   0x1412c7a63 sub_14126f3c0
 *   0x1412c7a6b sub_14126f0e0
 *   0x1412c7a76 sub_14126f0e0
 *   0x1412c7a81 sub_14126f0e0
 *   0x1412c7a8c sub_14126f0e0
 *   0x1412c7aaa sub_14127f970
 *   0x1412c7acf (indirect)
 *   0x1412c7af1 (indirect)
 *   0x1412c7b03 sub_14127f850
 *   0x1412c7b22 sub_14127f790
 *   0x1412c7b3f sub_14127f620
 *   0x1412c7b59 sub_14127f5e0
 *   0x1412c7b73 sub_14127f910
 *   0x1412c7b96 (indirect)
 *   0x1412c7bb3 sub_14127f790
 *   0x1412c7bc2 (indirect)
 *   0x1412c7bdd sub_14127f5e0
 *   0x1412c7c06 (indirect)
 *   0x1412c7c1e sub_14127f5e0
 *   0x1412c7c2b sub_1411e9000
 *   0x1412c7c3d BN_mod_sqrt
 *   0x1412c7c47 sub_1411e8d00
 *   0x1412c7c69 sub_1411e8dd0
 *   0x1412c7c78 sub_1411e88f0
 *   0x1412c7c87 sub_1411f1920
 *   0x1412c7c9c sub_1411f1a40
 *   0x1412c7caa sub_1411f1b40
 *   0x1412c7cb4 sub_1411e88f0
 *   0x1412c7cbc sub_141214410
 *   0x1412c7ccf sub_1404e7ad0
 *   0x1412c7ce2 sub_1412f9090
 *   0x1412c7d0d sub_14126f720
 *   0x1412c7d19 sub_141214410
 *   0x1412c7d22 sub_1411f1920
 *   0x1412c7d3a sub_1411f1a40
 *   0x1412c7d4b sub_1411f1b40
 *   0x1412c7d65 EC_POINT_set_affine_coordinates
 *   0x1412c7d78 sub_14126efa0
 *   0x1412c7d82 sub_14126f020
 * structure: 28 ifs, 0 switches, 0 loops, 13 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4778 "ossl_ec_GFp_simple_set_compressed_coordinates"
 *   0x141fc47a8 "crypto\\ec\\ecp_oct.c"
 * interface:
 *   signature: i64@rax ossl_ec_GFp_simple_set_compressed_coordinates(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226830_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

struct s_1412c79e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_141213fa0_0 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c79e0_0) == 176, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c79e0 ossl_ec_GFp_simple_set_compressed_coordinates (971 bytes)
// likely: the result (heuristic)
uint64_t ossl_ec_GFp_simple_set_compressed_coordinates(struct s_1412c79e0_0 *a1, struct s_141226830_1 *a2, struct s_14126f940_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1, *v2;
    struct s_1404e7ad0_0 *v3;
    struct s_141213fa0_0 *v4, *v16;
    struct s_1412141c0_1 *v5;
    struct s_1404e7ad0_0 *v6;
    uint32_t v7, v19, v23, v24, v25;
    uint64_t v8, v10, v12, v13, v14, v15, v17, v18, v20, v22;
    void *v9, *v11;
    struct s_141213fa0_1 *v21;
    int32_t v26;
    uint64_t local_38;

    __chkstk();
    v1 = (struct s_14126efa0_0 *)a5;
    local_38 = 0;
    if (v1 != NULL) {
        v2 = NULL;
    } else {
        v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
        local_38 = (uint64_t)v1;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v2 = v1;
    }
    *(uint32_u *)&a5 = a4 != 0;
    sub_14126f3c0(v1);
    v3 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
    v4 = (struct s_141213fa0_0 *)sub_14126f0e0(v1);
    v5 = (struct s_1412141c0_1 *)sub_14126f0e0(v1);
    v6 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        sub_14127f970(v5, a3, a1->f0x40_64, v1, /*out rax*/ &v8);
        if ((uint32_t)v8 == 0) {
            v7 = 0;
        } else {
            v9 = (void *)a1->f0x0_64;
            if (*(uint64_u *)(v9 + 288) != 0) {
                if ((uint32_t)sub_14127f850(v4, a3, a1->f0x40_64, v1) == 0) {
                    v7 = 0;
                    goto L_b43;
                }
                v10 = sub_14127f790(v3, v4, a3, a1->f0x40_64, v1);
            } else {
                if ((uint32_t)VTCALL(v9, 32)(a1, v4, a3, v1) /* likely */ == 0) {
                    v7 = 0;
                    goto L_b43;
                }
                v10 = VCALL(a1, 31)(a1, v3, v4, a3, v1) /* likely */;
            }
            if ((uint32_t)v10 == 0) {
                v7 = 0;
            } else {
                if (a1->f0x70_32 == 0) {
                    v11 = (void *)a1->f0x0_64;
                    v12 = a1->f0x60_64;
                    v13 = *(uint64_u *)(v11 + 288);
                    if (v13 == 0) {
                        v14 = VTCALL(v11, 31)(a1, v4, v12, v5, v1) /* likely */;
                    } else {
                        if ((uint32_t)((fn_t)v13)(a1, v4, v12, v1) /* likely */ == 0) {
                            v7 = 0;
                            goto L_b43;
                        }
                        v14 = sub_14127f790(v4, v4, v5, a1->f0x40_64, v1);
                    }
                    if ((uint32_t)v14 == 0) {
                        v7 = 0;
                        goto L_b43;
                    }
                    v15 = sub_14127f5e0(v3, v3, v4, a1->f0x40_64);
                } else {
                    if ((uint32_t)sub_14127f620(v4, v5, a1->f0x40_64) == 0) {
                        v7 = 0;
                        goto L_b43;
                    }
                    if ((uint32_t)sub_14127f5e0(v4, v4, v5, a1->f0x40_64) == 0) {
                        v7 = 0;
                        goto L_b43;
                    }
                    v15 = sub_14127f910(v3, v3, v4, a1->f0x40_64);
                }
                if ((uint32_t)v15 == 0) {
                    v7 = 0;
                } else {
                    v16 = (struct s_141213fa0_0 *)a1->f0x68_64;
                    v17 = *(uint64_u *)(a1->f0x0_64 + 288);
                    if (v17 != 0) {
                        if ((uint32_t)((fn_t)v17)(a1, v4, v16, v1) /* likely */ == 0) {
                            v7 = 0;
                            goto L_b43;
                        }
                        v16 = v4;
                    }
                    if ((uint32_t)sub_14127f5e0(v3, v3, v16, a1->f0x40_64) == 0) {
                        v7 = 0;
                    } else {
                        sub_1411e9000();
                        if (BN_mod_sqrt(v6, v3, a1->f0x40_64, v1) != 0) {
                            sub_1411e88f0();
                            v18 = sub_141214410(v6);
                            v19 = a5;
                            if (v19 != (uint32_t)v18) {
                                v20 = sub_1404e7ad0(v6);
                                v21 = (struct s_141213fa0_1 *)a1->f0x40_64;
                                if ((uint32_t)v20 != 0) {
                                    v22 = sub_1412f9090(v5, v21, v1);
                                    if ((uint32_t)v22 == -2) {
                                        v7 = 0;
                                        goto L_b43;
                                    }
                                    if ((uint32_t)v22 != 1) {
                                        v23 = 137;
                                        v24 = 110;
                                        goto L_b32;
                                    }
                                    v25 = v22 + 108;
                                    v23 = v25 + 23;
                                    v24 = v25;
                                    goto L_b32;
                                }
                                if ((uint32_t)sub_14126f720(v6, v21, v6) == 0) {
                                    v7 = 0;
                                    goto L_b43;
                                }
                            }
                            if (v19 == (uint32_t)sub_141214410(v6)) {
                                v7 = (uint32_t)EC_POINT_set_affine_coordinates(a1, a2, v5, v6, v1) /* likely */ != 0;
                                goto L_b43;
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ecp_oct.c", 144, "ossl_ec_GFp_simple_set_compressed_coordinates");
                            sub_1411f1b40(16, 0xc0103, 0) /* likely */;
                            v7 = 0;
                            goto L_b43;
                        }
                        v26 = (uint32_t)sub_1411e8d00();
                        if (v26 < 0) {
                            sub_1411e88f0();
                            v23 = 117;
                            v24 = 0x80003;
                        } else if (((uint32_t)v26 & 0x7f800000) != 0x1800000) {
                            sub_1411e88f0();
                            v23 = 117;
                            v24 = 0x80003;
                        } else if (((uint32_t)v26 & 0x7fffff) != 111) {
                            sub_1411e88f0();
                            v23 = 117;
                            v24 = 0x80003;
                        } else {
                            sub_1411e8dd0();
                            v23 = 112;
                            v24 = 110;
                        }
                    L_b32:
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ecp_oct.c", v23, "ossl_ec_GFp_simple_set_compressed_coordinates");
                        sub_1411f1b40(16, v24, 0) /* likely */;
                        v7 = 0;
                    }
                }
            }
        }
    }
L_b43:
    sub_14126efa0(v1);
    sub_14126f020(v2);
    return v7;
}
