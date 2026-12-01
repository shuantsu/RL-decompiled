/* ossl_ec_GF2m_simple_oct2point @ 0x1412c7db0
 * name: ossl_ec_GF2m_simple_oct2point (string, likely)
 * source (likely, from 9 reporter calls): crypto\ec\ec2_oct.c:270-367
 * name from strings (likely, unique): "ossl_ec_GF2m_simple_oct2point" in crypto\ec\ec2_oct.c:270-367
 * 1026 bytes, 40 blocks, 256 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1412c7dc6 __chkstk
 *   0x1412c7ddf sub_1411f1920
 *   0x1412c7df7 sub_1411f1a40
 *   0x1412c7e05 sub_1411f1b40
 *   0x1412c7e42 sub_1411f1920
 *   0x1412c7e5a sub_1411f1a40
 *   0x1412c7e69 sub_1411f1b40
 *   0x1412c7e7e sub_1411f1920
 *   0x1412c7e96 sub_1411f1a40
 *   0x1412c7ea5 sub_1411f1b40
 *   0x1412c7ebb sub_1411f1920
 *   0x1412c7ed3 sub_1411f1a40
 *   0x1412c7ee1 sub_1411f1b40
 *   0x1412c7eed EC_POINT_set_to_infinity
 *   0x1412c7ef7 sub_141224b90
 *   0x1412c7f2e sub_1411f1920
 *   0x1412c7f46 sub_1411f1a40
 *   0x1412c7f55 sub_1411f1b40
 *   0x1412c7f6e sub_14126f2b0
 *   0x1412c7f8b sub_14126f3c0
 *   0x1412c7f93 sub_14126f0e0
 *   0x1412c7f9e sub_14126f0e0
 *   0x1412c7fa9 sub_14126f0e0
 *   0x1412c7fd1 sub_141213be0
 *   0x1412c7fe2 sub_141214820
 *   0x1412c7fed sub_1411f1920
 *   0x1412c8005 sub_1411f1a40
 *   0x1412c8014 sub_1411f1b40
 *   0x1412c8039 EC_POINT_set_compressed_coordinates
 *   0x1412c8060 sub_141213be0
 *   0x1412c8071 sub_141214820
 *   0x1412c807c sub_1411f1920
 *   0x1412c8094 sub_1411f1a40
 *   0x1412c80a3 sub_1411f1b40
 *   0x1412c80b9 sub_1404e7ad0
 *   0x1412c80ca sub_1411f1920
 *   0x1412c80e2 sub_1411f1a40
 *   0x1412c80f0 sub_1411f1b40
 *   0x1412c8113 (indirect)
 *   0x1412c8120 sub_141214410
 *   0x1412c8129 sub_1411f1920
 *   0x1412c8141 sub_1411f1a40
 *   0x1412c8150 sub_1411f1b40
 *   0x1412c816d EC_POINT_set_affine_coordinates
 *   0x1412c817f sub_14126efa0
 *   0x1412c8187 sub_14126f020
 * structure: 24 ifs, 0 switches, 0 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1412c7db0: likely: the text leaves out a computation its likely facts hide: and at 0x1412c7f04 from ashr at 0x1412c7f03 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1412c7f2e
 * strings:
 *   0x141fc4830 "crypto\\ec\\ec2_oct.c"
 *   0x141fc4868 "ossl_ec_GF2m_simple_oct2point"
 * interface:
 *   signature: i64@rax ossl_ec_GF2m_simple_oct2point(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226830_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c7db0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c7db0_0) == 8, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_141214410_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c7db0 ossl_ec_GF2m_simple_oct2point (1026 bytes)
// likely: the result (heuristic)
uint64_t ossl_ec_GF2m_simple_oct2point(struct s_1412c7db0_0 *a1, struct s_141226830_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1, *v12;
    uint32_t v2, v3, v4, v16;
    uint64_t v5, v6, v11, v18;
    uint128_t v7;
    int32_t v8, v9;
    bool v10;
    struct s_1404e7ad0_0 *v13;
    struct s_141213be0_2 *v14;
    struct s_141214410_0 *v15;
    void *v17;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    if (a4 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec2_oct.c", 270, "ossl_ec_GF2m_simple_oct2point");
        sub_1411f1b40((uint32_t)(a4 + 16), (uint32_t)(a4 + 100), 0) /* likely */;
        return 0;
    }
    v2 = *(uint8_t *)a3;
    v3 = v2 & 1;
    v4 = v2 & 0xfffffffe;
    if (v4 != 0) {
        if (v4 != 2) {
            if (v4 == 4) goto L_1412c7e7c;
            if (v4 != 6) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec2_oct.c", 291, "ossl_ec_GF2m_simple_oct2point");
                sub_1411f1b40(16, 102, 0) /* likely */;
                return 0;
            }
        }
        if (v4 != 4) goto L_1412c7eb3;
    }
L_1412c7e7c:
    if (v3 != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec2_oct.c", 295, "ossl_ec_GF2m_simple_oct2point");
        sub_1411f1b40(16, 102, 0) /* likely */;
        return 0;
    }
L_1412c7eb3:
    if (v4 == 0) {
        if (a4 == 1) {
            v5 = EC_POINT_set_to_infinity(a1, a2);
            return v5;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec2_oct.c", 302, "ossl_ec_GF2m_simple_oct2point");
        sub_1411f1b40(v4 + 16, v4 + 102, 0) /* likely */;
        return 0;
    }
    v6 = sub_141224b90(a1, /*out xmm0*/ &v7);
    local_58 = v6;
    v8 = (uint32_t)v6 + 7;
    v9 = v8 / 8;
    local_50 = v9;
    v10 = v4 != 2;
    v11 = (v10 ? (int64_t)v9 << 1 : (int64_t)v9) + 1;
    if (a4 == v11) {
        if (v1 != NULL) {
            v12 = NULL;
        } else {
            v1 = (struct s_14126efa0_0 *)sub_14126f2b0();
            if (v1 == NULL) {
                return 0;
            }
            v12 = v1;
        }
        sub_14126f3c0(v1);
        v13 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
        v14 = (struct s_141213be0_2 *)sub_14126f0e0(v1);
        v15 = (struct s_141214410_0 *)sub_14126f0e0(v1);
        local_48 = (uint64_t)v15;
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = a3 + 1;
            if (sub_141213be0(v17, (uint32_t)v9, v13) == 0) {
                v16 = 0;
            } else if ((int32_t)sub_141214820(v13) <= (int32_t)v6) {
                if (v10) {
                    if (sub_141213be0(v17 + v9, (uint32_t)v9, v14) == 0) {
                        v16 = 0;
                        goto L_b38;
                    }
                    if ((int32_t)sub_141214820(v14) > (int32_t)v6) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec2_oct.c", 349, "ossl_ec_GF2m_simple_oct2point");
                        sub_1411f1b40(16, 102, 0) /* likely */;
                        v16 = 0;
                        goto L_b38;
                    }
                    if (v4 == 6) {
                        if ((uint32_t)sub_1404e7ad0(v13) == 0) {
                            if ((uint32_t)VCALL(a1, 33)(a1, v15, v14, v13, v1) /* likely */ == 0) {
                                v16 = 0;
                                goto L_b38;
                            }
                            if (v3 != (uint32_t)sub_141214410(v15)) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\ec\\ec2_oct.c", 367, "ossl_ec_GF2m_simple_oct2point");
                                sub_1411f1b40(16, 102, 0) /* likely */;
                                v16 = 0;
                                goto L_b38;
                            }
                        } else if (v3 != 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ec2_oct.c", 360, "ossl_ec_GF2m_simple_oct2point");
                            sub_1411f1b40(v4 + 10, v4 + 96, 0) /* likely */;
                            v16 = 0;
                            goto L_b38;
                        }
                    }
                    v18 = EC_POINT_set_affine_coordinates(a1, a2, v13, v14, v1) /* likely */;
                } else {
                    v18 = EC_POINT_set_compressed_coordinates(a1, a2, v13, v3, v1);
                }
                if ((uint32_t)v18 == 0) {
                    v16 = 0;
                } else {
                    v16 = 1;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec2_oct.c", 338, "ossl_ec_GF2m_simple_oct2point");
                sub_1411f1b40(16, 102, 0) /* likely */;
                v16 = 0;
            }
        }
    L_b38:
        sub_14126efa0(v1);
        sub_14126f020(v12);
        return v16;
    }
    sub_1411f1920(v11, (uint32_t)(v8 >> 31) & 7, v7);
    sub_1411f1a40("crypto\\ec\\ec2_oct.c", 316, "ossl_ec_GF2m_simple_oct2point");
    sub_1411f1b40(16, 102, 0) /* likely */;
    return 0;
}
