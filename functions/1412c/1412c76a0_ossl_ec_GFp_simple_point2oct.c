/* ossl_ec_GFp_simple_point2oct @ 0x1412c76a0
 * name: ossl_ec_GFp_simple_point2oct (string, likely)
 * source (likely, from 4 reporter calls): crypto\ec\ecp_oct.c:172-197
 * name from strings (likely, unique): "ossl_ec_GFp_simple_point2oct" in crypto\ec\ecp_oct.c:172-197
 * 827 bytes, 42 blocks, 214 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1412c76bd __chkstk
 *   0x1412c76ed sub_141226350
 *   0x1412c7706 sub_1411f1920
 *   0x1412c771e sub_1411f1a40
 *   0x1412c772d sub_1411f1b40
 *   0x1412c7748 sub_141214820
 *   0x1412c7783 sub_1411f1920
 *   0x1412c779b sub_1411f1a40
 *   0x1412c77be sub_14126f2d0
 *   0x1412c77d5 sub_14126f3c0
 *   0x1412c77dd sub_14126f0e0
 *   0x1412c77ea sub_14126f0e0
 *   0x1412c780e EC_POINT_get_affine_coordinates
 *   0x1412c7825 sub_141214410
 *   0x1412c7844 sub_141214820
 *   0x1412c7868 sub_1411f1920
 *   0x1412c7880 sub_1411f1a40
 *   0x1412c7891 sub_1411f1b40
 *   0x1412c7899 sub_14126efa0
 *   0x1412c78c5 sub_141213d20
 *   0x1412c78d9 sub_1411f1920
 *   0x1412c78f9 sub_141214820
 *   0x1412c7918 sub_1411f1920
 *   0x1412c7948 sub_141213d20
 *   0x1412c7958 sub_1411f1920
 *   0x1412c7971 sub_14126efa0
 *   0x1412c7979 sub_14126f020
 *   0x1412c7983 sub_1411f1920
 *   0x1412c799b sub_1411f1a40
 *   0x1412c79ac sub_1411f1b40
 *   0x1412c79b4 sub_14126f020
 * structure: 22 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1412c76a0: likely: the text leaves out a computation its likely facts hide: and at 0x1412c7751 from ashr at 0x1412c7750 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1412c7783
 * strings:
 *   0x141fc47a8 "crypto\\ec\\ecp_oct.c"
 *   0x141fc47c0 "ossl_ec_GFp_simple_point2oct"
 * interface:
 *   signature: i64@rax ossl_ec_GFp_simple_point2oct(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c76a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141214820_0 * */
    uint8_t _pad_0x48[96];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c76a0_0) == 176, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213d20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c76a0 ossl_ec_GFp_simple_point2oct (827 bytes)
// likely: the result (heuristic)
uint64_t ossl_ec_GFp_simple_point2oct(struct s_1412c76a0_0 *a1, struct s_141226110_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14126efa0_0 *v1, *v9;
    uint64_t v2, v3, v7, v8, v10, v15, v16, v17, v19, v21, v22, v24, v26;
    uint128_t v4;
    int32_t v5, v6, v14, v20;
    struct s_141213d20_0 *v11;
    struct s_141213d20_0 *v12;
    uint8_t v13;
    void *v18, *v23, *v25;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_14126efa0_0 *)a6;
    v2 = a5;
    __chkstk();
    if (((uint32_t)(a3 - 2) & 0xfffffff9) == 0) {
        if ((uint32_t)a3 != 8) {
            v3 = sub_141226350(a1, a2, /*out xmm0*/ &v4);
            if ((uint32_t)v3 != 0) {
                if (a4 != NULL) {
                    if (v2 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ecp_oct.c", 180, "ossl_ec_GFp_simple_point2oct");
                        sub_1411f1b40(16, 100, 0) /* likely */;
                        return 0;
                    }
                    *(uint8_t *)a4 = 0;
                }
                return 1;
            }
            v5 = (uint32_t)sub_141214820(a1->f0x40_64) + 7;
            v6 = v5 / 8;
            local_30 = v6;
            v7 = (uint32_t)a3 != 2 ? (int64_t)v6 << 1 : (int64_t)v6;
            v8 = v7 + 1;
            if (a4 == NULL) {
                v9 = NULL;
                sub_14126f020(v9);
                return v8;
            }
            if (v2 < v8) {
                sub_1411f1920(v7, (uint32_t)(v5 >> 31) & 7, v4);
                sub_1411f1a40("crypto\\ec\\ecp_oct.c", 197, "ossl_ec_GFp_simple_point2oct");
                v10 = 100;
                sub_1411f1b40(16, v10, 0) /* likely */;
                v9 = NULL;
                sub_14126f020(v9);
                return 0;
            }
            if (v1 != NULL) {
                v9 = NULL;
            } else {
                v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
                if (v1 == NULL) {
                    return 0;
                }
                v9 = v1;
            }
            sub_14126f3c0(v1);
            v11 = (struct s_141213d20_0 *)sub_14126f0e0(v1);
            local_38 = (uint64_t)v11;
            v12 = (struct s_141213d20_0 *)sub_14126f0e0(v1);
            if (v12 != NULL) {
                if ((uint32_t)EC_POINT_get_affine_coordinates(a1, a2, v11, v12, v1) /* likely */ != 0) {
                    if ((((uint32_t)a3 - 2) & 0xfffffffb) != 0) {
                        v13 = a3;
                    } else if ((uint32_t)sub_141214410(v12) == 0) {
                        v13 = a3;
                    } else {
                        v13 = (uint32_t)a3 + 1;
                    }
                    *(uint8_t *)a4 = v13;
                    v14 = (int32_t)((uint32_t)sub_141214820(v11) + 7) / 8;
                    v15 = v6 - (int64_t)v14;
                    if (v15 <= (uint64_t)v6) {
                        if (v6 == v14) {
                            v16 = 1;
                        } else {
                            v17 = v15;
                            v18 = a4 + 1;
                            while (v17 != 0) {
                                *(uint8_t *)v18 = 0;
                                v17 = v17 - 1;
                                v18 = v18 + 1;
                            }
                            v16 = v15 + 1;
                        }
                        v19 = v16 + (int32_t)sub_141213d20(v11, a4 + v16);
                        if (v19 == (uint64_t)((int64_t)v6 + 1)) {
                            if ((((uint32_t)a3 - 4) & 0xfffffffd) == 0) {
                                v20 = (int32_t)((uint32_t)sub_141214820(v12) + 7) / 8;
                                v21 = v6 - (int64_t)v20;
                                if (v21 > (uint64_t)v6) {
                                    sub_1411f1920();
                                    v22 = 245;
                                    v23 = (void *)"ossl_ec_GFp_simple_point2oct";
                                    goto L_b21;
                                }
                                if (v6 != v20) {
                                    v24 = v21;
                                    v25 = a4 + v19;
                                    while (v24 != 0) {
                                        *(uint8_t *)v25 = 0;
                                        v24 = v24 - 1;
                                        v25 = v25 + 1;
                                    }
                                    v19 = v19 + v21;
                                }
                                v19 = v19 + (int32_t)sub_141213d20(v12, a4 + v19);
                            }
                            if (v19 == v8) {
                                sub_14126efa0(v1);
                                sub_14126f020(v9);
                                return v8;
                            }
                            sub_1411f1920();
                            v22 = 257;
                            v23 = (void *)"ossl_ec_GFp_simple_point2oct";
                        } else {
                            sub_1411f1920();
                            v22 = 237;
                            v23 = (void *)"ossl_ec_GFp_simple_point2oct";
                        }
                    } else {
                        sub_1411f1920();
                        v22 = 227;
                        v23 = (void *)"ossl_ec_GFp_simple_point2oct";
                    }
                L_b21:
                    sub_1411f1a40("crypto\\ec\\ecp_oct.c", v22, v23);
                    sub_1411f1b40(16, 0xc0103, 0) /* likely */;
                }
            }
            sub_14126efa0(v1);
            sub_14126f020(v9);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecp_oct.c", 172, "ossl_ec_GFp_simple_point2oct");
    v26 = 104;
    sub_1411f1b40(16, v26, 0) /* likely */;
    v9 = NULL;
    sub_14126f020(v9);
    return 0;
}
