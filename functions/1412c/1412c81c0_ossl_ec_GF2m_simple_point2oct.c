/* ossl_ec_GF2m_simple_point2oct @ 0x1412c81c0
 * name: ossl_ec_GF2m_simple_point2oct (string, likely)
 * source (likely, from 4 reporter calls): crypto\ec\ec2_oct.c:141-166
 * name from strings (likely, unique): "ossl_ec_GF2m_simple_point2oct" in crypto\ec\ec2_oct.c:141-166
 * 871 bytes, 43 blocks, 228 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1412c81e2 __chkstk
 *   0x1412c820f sub_141226350
 *   0x1412c8228 sub_1411f1920
 *   0x1412c8240 sub_1411f1a40
 *   0x1412c824f sub_1411f1b40
 *   0x1412c8269 sub_141224b90
 *   0x1412c82a5 sub_1411f1920
 *   0x1412c82bd sub_1411f1a40
 *   0x1412c82d9 sub_14126f2b0
 *   0x1412c82f0 sub_14126f3c0
 *   0x1412c82f8 sub_14126f0e0
 *   0x1412c8303 sub_14126f0e0
 *   0x1412c8310 sub_14126f0e0
 *   0x1412c8336 EC_POINT_get_affine_coordinates
 *   0x1412c834f sub_1404e7ad0
 *   0x1412c836e (indirect)
 *   0x1412c837b sub_141214410
 *   0x1412c838e sub_141214820
 *   0x1412c83b2 sub_1411f1920
 *   0x1412c83ca sub_1411f1a40
 *   0x1412c83db sub_1411f1b40
 *   0x1412c83e3 sub_14126efa0
 *   0x1412c840d sub_141213d20
 *   0x1412c8421 sub_1411f1920
 *   0x1412c8447 sub_141214820
 *   0x1412c8466 sub_1411f1920
 *   0x1412c8496 sub_141213d20
 *   0x1412c84a6 sub_1411f1920
 *   0x1412c84bf sub_14126efa0
 *   0x1412c84c7 sub_14126f020
 *   0x1412c84d1 sub_1411f1920
 *   0x1412c84e9 sub_1411f1a40
 *   0x1412c84fa sub_1411f1b40
 *   0x1412c8502 sub_14126f020
 * structure: 24 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1412c81c0: likely: the text leaves out a computation its likely facts hide: and at 0x1412c8272 from ashr at 0x1412c8271 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1412c82a5
 * strings:
 *   0x141fc4830 "crypto\\ec\\ec2_oct.c"
 *   0x141fc4848 "ossl_ec_GF2m_simple_point2oct"
 * interface:
 *   signature: i64@rax ossl_ec_GF2m_simple_point2oct(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c81c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c81c0_0) == 8, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213d20_0; /* likely: accessed elsewhere (types.h) */

struct s_141214410_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c81c0 ossl_ec_GF2m_simple_point2oct (871 bytes)
// likely: the result (heuristic)
uint64_t ossl_ec_GF2m_simple_point2oct(struct s_1412c81c0_0 *a1, struct s_141226110_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14126efa0_0 *v1, *v9;
    uint64_t v2, v3, v7, v8, v10, v15, v16, v17, v19, v21, v22, v24, v26;
    uint128_t v4;
    int32_t v5, v6, v14, v20;
    struct s_1404e7ad0_0 *v11;
    struct s_141213d20_0 *v12;
    struct s_141214410_0 *v13;
    void *v18, *v23, *v25;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_14126efa0_0 *)a6;
    v2 = a5;
    __chkstk();
    if (((uint32_t)(a3 - 2) & 0xfffffff9) == 0) {
        if ((uint32_t)a3 != 8) {
            if ((uint32_t)sub_141226350(a1, a2) != 0) {
                if (a4 != NULL) {
                    if (v2 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec2_oct.c", 149, "ossl_ec_GF2m_simple_point2oct");
                        sub_1411f1b40(16, 100, 0) /* likely */;
                        return 0;
                    }
                    *(uint8_t *)a4 = 0;
                }
                return 1;
            }
            v3 = sub_141224b90(a1, /*out xmm0*/ &v4);
            v5 = (uint32_t)v3 + 7;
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
                sub_1411f1a40("crypto\\ec\\ec2_oct.c", 166, "ossl_ec_GF2m_simple_point2oct");
                v10 = 100;
                sub_1411f1b40(16, v10, 0) /* likely */;
                v9 = NULL;
                sub_14126f020(v9);
                return 0;
            }
            if (v1 != NULL) {
                v9 = NULL;
            } else {
                v1 = (struct s_14126efa0_0 *)sub_14126f2b0();
                if (v1 == NULL) {
                    return 0;
                }
                v9 = v1;
            }
            sub_14126f3c0(v1);
            v11 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
            v12 = (struct s_141213d20_0 *)sub_14126f0e0(v1);
            local_38 = (uint64_t)v12;
            v13 = (struct s_141214410_0 *)sub_14126f0e0(v1);
            if (v13 == NULL) {
                sub_14126efa0(v1);
                sub_14126f020(v9);
                return 0;
            }
            if ((uint32_t)EC_POINT_get_affine_coordinates(a1, a2, v11, v12, v1) /* likely */ == 0) {
                sub_14126efa0(v1);
                sub_14126f020(v9);
                return 0;
            }
            *(uint8_t *)a4 = a3;
            if ((uint32_t)a3 != 4) {
                if ((uint32_t)sub_1404e7ad0(v11) == 0) {
                    if ((uint32_t)VCALL(a1, 33)(a1, v13, v12, v11, v1) /* likely */ == 0) {
                        sub_14126efa0(v1);
                        sub_14126f020(v9);
                        return 0;
                    }
                    if ((uint32_t)sub_141214410(v13) != 0) {
                        *(uint8_t *)a4 = *(uint8_t *)a4 + 1;
                    }
                }
            }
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
                            v22 = 219;
                            v23 = (void *)"ossl_ec_GF2m_simple_point2oct";
                            goto L_b22;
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
                    v22 = 231;
                    v23 = (void *)"ossl_ec_GF2m_simple_point2oct";
                } else {
                    sub_1411f1920();
                    v22 = 211;
                    v23 = (void *)"ossl_ec_GF2m_simple_point2oct";
                }
            } else {
                sub_1411f1920();
                v22 = 201;
                v23 = (void *)"ossl_ec_GF2m_simple_point2oct";
            }
        L_b22:
            sub_1411f1a40("crypto\\ec\\ec2_oct.c", v22, v23);
            sub_1411f1b40(16, 0xc0103, 0) /* likely */;
            sub_14126efa0(v1);
            sub_14126f020(v9);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec2_oct.c", 141, "ossl_ec_GF2m_simple_point2oct");
    v26 = 104;
    sub_1411f1b40(16, v26, 0) /* likely */;
    v9 = NULL;
    sub_14126f020(v9);
    return 0;
}
