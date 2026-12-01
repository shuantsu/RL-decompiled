/* ossl_ecdsa_simple_verify_sig @ 0x1412c9630
 * name: ossl_ecdsa_simple_verify_sig (string, likely)
 * source (likely, from 15 reporter calls): crypto\ec\ecdsa_ossl.c:370-454
 * name from strings (likely, unique): "ossl_ecdsa_simple_verify_sig" in crypto\ec\ecdsa_ossl.c:370-454
 * 1534 bytes, 46 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c9641 __chkstk
 *   0x1412c966d sub_1402790a0
 *   0x1412c9681 sub_1403cd130
 *   0x1412c96a0 sub_141226fc0
 *   0x1412c96a9 sub_1411f1920
 *   0x1412c96c1 sub_1411f1a40
 *   0x1412c96d4 sub_14126f2d0
 *   0x1412c96e1 sub_1411f1920
 *   0x1412c96f9 sub_1411f1a40
 *   0x1412c9718 sub_14126f3c0
 *   0x1412c9720 sub_14126f0e0
 *   0x1412c972d sub_14126f0e0
 *   0x1412c9738 sub_14126f0e0
 *   0x1412c9745 sub_14126f0e0
 *   0x1412c9754 sub_1411f1920
 *   0x1412c976c sub_1411f1a40
 *   0x1412c977d sub_1411f1b40
 *   0x1412c9797 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412c97a4 sub_1411f1920
 *   0x1412c97bc sub_1411f1a40
 *   0x1412c97cd sub_1411f1b40
 *   0x1412c97e2 sub_1404e7ad0
 *   0x1412c97f2 sub_141214400
 *   0x1412c9805 sub_141214c10
 *   0x1412c9816 sub_1404e7ad0
 *   0x1412c9827 sub_141214400
 *   0x1412c983b sub_141214c10
 *   0x1412c9855 sub_141226ad0
 *   0x1412c985e sub_1411f1920
 *   0x1412c9876 sub_1411f1a40
 *   0x1412c9887 sub_1411f1b40
 *   0x1412c989c sub_141214820
 *   0x1412c98ce sub_141213be0
 *   0x1412c98d8 sub_1411f1920
 *   0x1412c98f0 sub_1411f1a40
 *   0x1412c9901 sub_1411f1b40
 *   0x1412c9933 sub_141247cf0
 *   0x1412c993c sub_1411f1920
 *   0x1412c9954 sub_1411f1a40
 *   0x1412c9965 sub_1411f1b40
 *   0x1412c998f sub_14127f790
 *   0x1412c9998 sub_1411f1920
 *   0x1412c99b0 sub_1411f1a40
 *   0x1412c99c1 sub_1411f1b40
 *   0x1412c99e4 sub_14127f790
 *   0x1412c99ed sub_1411f1920
 *   0x1412c9a05 sub_1411f1a40
 *   0x1412c9a16 sub_1411f1b40
 *   0x1412c9a2b EC_POINT_new
 *   0x1412c9a3d sub_1411f1920
 *   0x1412c9a55 sub_1411f1a40
 *   0x1412c9a66 sub_1411f1b40
 *   0x1412c9a90 EC_POINT_mul
 *   0x1412c9a99 sub_1411f1920
 *   0x1412c9ab1 sub_1411f1a40
 *   0x1412c9ac2 sub_1411f1b40
 *   0x1412c9af2 EC_POINT_get_affine_coordinates
 *   0x1412c9afb sub_1411f1920
 *   0x1412c9b13 sub_1411f1a40
 *   0x1412c9b24 sub_1411f1b40
 *   0x1412c9b3a sub_14127f970
 *   0x1412c9b43 sub_1411f1920
 *   0x1412c9b5b sub_1411f1a40
 *   0x1412c9b6c sub_1411f1b40
 *   0x1412c9b79 sub_141214c10
 *   0x1412c9b88 sub_1411f1920
 *   0x1412c9ba0 sub_1411f1a40
 *   0x1412c9bb1 sub_1411f1b40
 *   0x1412c9bc2 sub_14126efa0
 *   0x1412c9bca sub_14126f020
 *   0x1412c9bd2 sub_1412260d0
 *   0x1412c9bf2 sub_1411f1920
 *   0x1412c9c0a sub_1411f1a40
 *   0x1412c9c1b sub_1411f1b40
 * structure: 24 ifs, 0 switches, 0 loops, 10 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc48f0 "crypto\\ec\\ecdsa_ossl.c"
 *   0x141fc4970 "ossl_ecdsa_simple_verify_sig"
 * interface:
 *   signature: i32@rax ossl_ecdsa_simple_verify_sig(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c9630_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c9630_3) == 96, "");

struct s_1412c9630_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x8_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c9630_2) == 16, "");

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1412264b0_3; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c9630 ossl_ecdsa_simple_verify_sig (1534 bytes)
// likely: the result (heuristic)
int32_t ossl_ecdsa_simple_verify_sig(void *a1, uint32_t a2, struct s_1412c9630_2 *a3, struct s_1412c9630_3 *a4)
{
    struct s_14028ea40_0 *v1;
    struct s_1412264b0_3 *v2;
    uint64_t v3, v10, v14, v15;
    struct s_14126efa0_0 *v4;
    struct s_1412141c0_1 *v5;
    struct s_141214b70_0 *v6;
    struct s_141213be0_2 *v7;
    struct s_14126f0e0_16 *v8;
    struct s_141214820_0 *v9;
    struct s_141226110_1 *v11;
    uint32_t v12;
    int32_t v13;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    __chkstk();
    if (a4 != NULL) {
        v1 = (struct s_14028ea40_0 *)sub_1402790a0(a4);
        if (v1 != NULL) {
            v2 = (struct s_1412264b0_3 *)sub_1403cd130(a4);
            local_48 = (uint64_t)v2;
            if (v2 != NULL && a3 != NULL) {
                if ((uint32_t)sub_141226fc0(a4) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 375, "ossl_ecdsa_simple_verify_sig");
                    v3 = 159;
                    sub_1411f1b40(16, v3, 0) /* likely */;
                    return 0xffffffff;
                }
                v4 = (struct s_14126efa0_0 *)sub_14126f2d0(a4->f0x58_64);
                if (v4 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 381, "ossl_ecdsa_simple_verify_sig");
                    v3 = 0xc0100;
                    sub_1411f1b40(16, v3, 0) /* likely */;
                    return 0xffffffff;
                }
                sub_14126f3c0(v4);
                v5 = (struct s_1412141c0_1 *)sub_14126f0e0(v4);
                local_50 = (uint64_t)v5;
                v6 = (struct s_141214b70_0 *)sub_14126f0e0(v4);
                v7 = (struct s_141213be0_2 *)sub_14126f0e0(v4);
                local_58 = (uint64_t)v7;
                v8 = (struct s_14126f0e0_16 *)sub_14126f0e0(v4);
                local_40 = (uint64_t)v8;
                if (v8 != NULL) {
                    v9 = (struct s_141214820_0 *)AK__WriteBytesMem__Bytes(v1);
                    if (v9 != NULL) {
                        if ((uint32_t)sub_1404e7ad0(a3->f0x0_64) == 0) {
                            if ((uint32_t)sub_141214400(a3->f0x0_64) == 0) {
                                if ((int32_t)sub_141214c10(a3->f0x0_64, v9) <= -1) {
                                    if ((uint32_t)sub_1404e7ad0(a3->f0x8_64) == 0) {
                                        if ((uint32_t)sub_141214400(a3->f0x8_64) == 0) {
                                            if ((int32_t)sub_141214c10(a3->f0x8_64, v9) <= -1) {
                                                sub_141226ad0(v1, v6, a3->f0x8_64, v4, /*out rax*/ &v10);
                                                if ((uint32_t)v10 == 0) {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 409, "ossl_ecdsa_simple_verify_sig");
                                                    sub_1411f1b40(16, 0x80003, 0) /* likely */;
                                                    v11 = NULL;
                                                    v12 = 0xffffffff;
                                                    goto L_b41;
                                                }
                                                v13 = (uint32_t)sub_141214820(v9);
                                                if ((int32_t)(a2 << 3) <= v13) {
                                                    v14 = a2;
                                                } else {
                                                    v14 = (uint32_t)((v13 + 7) / 8);
                                                }
                                                if (sub_141213be0(a1, (uint32_t)v14, v7) == 0) {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 420, "ossl_ecdsa_simple_verify_sig");
                                                    sub_1411f1b40(16, 0x80003, 0) /* likely */;
                                                    v11 = NULL;
                                                    v12 = 0xffffffff;
                                                    goto L_b41;
                                                }
                                                if ((int32_t)(v14 << 3) > v13) {
                                                    if ((uint32_t)sub_141247cf0(v7, v7, 8 - ((uint32_t)v13 & 7)) == 0) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 425, "ossl_ecdsa_simple_verify_sig");
                                                        sub_1411f1b40(16, 0x80003, 0) /* likely */;
                                                        v11 = NULL;
                                                        v12 = 0xffffffff;
                                                        goto L_b41;
                                                    }
                                                }
                                                if ((uint32_t)sub_14127f790(v5, v7, v6, v9, v4) == 0) {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 430, "ossl_ecdsa_simple_verify_sig");
                                                    sub_1411f1b40(16, 0x80003, 0) /* likely */;
                                                    v11 = NULL;
                                                    v12 = 0xffffffff;
                                                    goto L_b41;
                                                }
                                                if ((uint32_t)sub_14127f790(v6, a3->f0x0_64, v6, v9, v4) == 0) {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 435, "ossl_ecdsa_simple_verify_sig");
                                                    sub_1411f1b40(16, 0x80003, 0) /* likely */;
                                                    v11 = NULL;
                                                    v12 = 0xffffffff;
                                                    goto L_b41;
                                                }
                                                v11 = (struct s_141226110_1 *)EC_POINT_new(v1);
                                                if (v11 == NULL) {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 440, "ossl_ecdsa_simple_verify_sig");
                                                    sub_1411f1b40(16, 0xc0100, 0) /* likely */;
                                                    v12 = 0xffffffff;
                                                    goto L_b41;
                                                }
                                                if ((uint32_t)EC_POINT_mul(v1, v11, v5, v2, v6, v4) == 0) {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 444, "ossl_ecdsa_simple_verify_sig");
                                                    sub_1411f1b40(16, 0x80010, 0) /* likely */;
                                                    v12 = 0xffffffff;
                                                    goto L_b41;
                                                }
                                                if ((uint32_t)EC_POINT_get_affine_coordinates(v1, v11, v8, 0, v4) /* likely */ == 0) {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 449, "ossl_ecdsa_simple_verify_sig");
                                                    sub_1411f1b40(16, 0x80010, 0) /* likely */;
                                                    v12 = 0xffffffff;
                                                    goto L_b41;
                                                }
                                                sub_14127f970(v5, v8, v9, v4, /*out rax*/ &v15);
                                                if ((uint32_t)v15 != 0) {
                                                    v12 = (uint32_t)sub_141214c10(v5, a3->f0x0_64) == 0;
                                                    goto L_b41;
                                                }
                                                sub_1411f1920();
                                                sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 454, "ossl_ecdsa_simple_verify_sig");
                                                sub_1411f1b40(16, 0x80003, 0) /* likely */;
                                                v12 = 0xffffffff;
                                                goto L_b41;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 403, "ossl_ecdsa_simple_verify_sig");
                        sub_1411f1b40(16, 156, 0) /* likely */;
                        v11 = NULL;
                        v12 = 0;
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 396, "ossl_ecdsa_simple_verify_sig");
                        sub_1411f1b40((uint32_t)((uint64_t)v9 + 16), 0x80010, 0) /* likely */;
                        v11 = NULL;
                        v12 = 0xffffffff;
                    }
                L_b41:;
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 390, "ossl_ecdsa_simple_verify_sig");
                    sub_1411f1b40(16, 0x80003, 0) /* likely */;
                    v11 = NULL;
                    v12 = 0xffffffff;
                }
                sub_14126efa0(v4);
                sub_14126f020(v4);
                sub_1412260d0(v11);
                return v12;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 370, "ossl_ecdsa_simple_verify_sig");
    v3 = 124;
    sub_1411f1b40(16, v3, 0) /* likely */;
    return 0xffffffff;
}
