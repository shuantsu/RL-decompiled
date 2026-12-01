/* rsa_ossl_public_decrypt @ 0x14126d180
 * name: rsa_ossl_public_decrypt (string, likely)
 * source (likely, from 10 reporter calls): crypto\rsa\rsa_ossl.c:521-604
 * name from strings (likely, unique): "rsa_ossl_public_decrypt" in crypto\rsa\rsa_ossl.c:521-599
 * 981 bytes, 37 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126d195 __chkstk
 *   0x14126d1af sub_141214820
 *   0x14126d1bb sub_1411f1920
 *   0x14126d1d3 sub_1411f1a40
 *   0x14126d1e1 sub_1411f1b40
 *   0x14126d1fc sub_141214c10
 *   0x14126d205 sub_1411f1920
 *   0x14126d21d sub_1411f1a40
 *   0x14126d22c sub_1411f1b40
 *   0x14126d243 sub_141214820
 *   0x14126d253 sub_141214820
 *   0x14126d25d sub_1411f1920
 *   0x14126d275 sub_1411f1a40
 *   0x14126d284 sub_1411f1b40
 *   0x14126d2a0 sub_14126f2d0
 *   0x14126d2c1 sub_14126f3c0
 *   0x14126d2c9 sub_14126f0e0
 *   0x14126d2d4 sub_14126f0e0
 *   0x14126d2e0 sub_141214820
 *   0x14126d304 sub_1411e16d0
 *   0x14126d326 sub_1411f1920
 *   0x14126d33e sub_1411f1a40
 *   0x14126d357 sub_141213be0
 *   0x14126d36c sub_141214c10
 *   0x14126d375 sub_1411f1920
 *   0x14126d38d sub_1411f1a40
 *   0x14126d3ba sub_141267c70
 *   0x14126d3eb (indirect)
 *   0x14126d406 sub_1411ab670
 *   0x14126d420 sub_14126f5b0
 *   0x14126d436 sub_141213e10
 *   0x14126d452 sub_1411f1920
 *   0x14126d46a sub_1411f1a40
 *   0x14126d488 RSA_padding_check_X931
 *   0x14126d49a memcpy (import)
 *   0x14126d4b0 RSA_padding_check_PKCS1_type_1
 *   0x14126d4bb sub_1411f1920
 *   0x14126d4d3 sub_1411f1a40
 *   0x14126d4df sub_1411f1920
 *   0x14126d4f7 sub_1411f1a40
 *   0x14126d508 sub_1411f1b40
 *   0x14126d51d sub_14126efa0
 *   0x14126d525 sub_14126f020
 *   0x14126d53d sub_1411e1820
 * structure: 20 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95438 "crypto\\rsa\\rsa_ossl.c"
 *   0x141f95490 "rsa_ossl_public_decrypt"
 * interface:
 *   signature: i32@rax rsa_ossl_public_decrypt(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126d180_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14126d180_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141214820_0 * */
    uint64_t f0x30_64; /* struct s_141214820_0 * */
    uint8_t _pad_0x38[108];
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[3];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[32];
    uint64_t f0xd0_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126d180_3) == 216, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126d180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126d180_32) == 56, "");

// 0x14126d180 rsa_ossl_public_decrypt (981 bytes)
// likely: the result (heuristic)
int32_t rsa_ossl_public_decrypt(int32_t a1, void *a2, uint64_t a3, struct s_14126d180_3 *a4, uint32_t a5)
{
    uint32_t v1, v5;
    struct s_14126efa0_0 *v2;
    int32_t v3, v8, v10;
    void *v4;
    struct s_141213be0_2 *v6;
    struct s_141214cb0_0 *v7;
    uint64_t v9, v12, v14, v15, v16;
    int64_t v11, v13;

    v1 = a5;
    __chkstk();
    if ((int32_t)sub_141214820(a4->f0x28_64) >= 16385) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 521, "rsa_ossl_public_decrypt");
        sub_1411f1b40(4, 105, 0) /* likely */;
        return 0xffffffff;
    }
    if ((int32_t)sub_141214c10(a4->f0x28_64, a4->f0x30_64) <= 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 526, "rsa_ossl_public_decrypt");
        sub_1411f1b40(4, 101, 0) /* likely */;
        return 0xffffffff;
    }
    if ((int32_t)sub_141214820(a4->f0x28_64) >= 3073) {
        if ((int32_t)sub_141214820(a4->f0x30_64) >= 65) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 533, "rsa_ossl_public_decrypt");
            sub_1411f1b40(4, 101, 0) /* likely */;
            return 0xffffffff;
        }
    }
    v2 = (struct s_14126efa0_0 *)sub_14126f2d0(a4->f0x8_64);
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
        v5 = 0xffffffff;
    } else {
        sub_14126f3c0(v2);
        v6 = (struct s_141213be0_2 *)sub_14126f0e0(v2);
        v7 = (struct s_141214cb0_0 *)sub_14126f0e0(v2);
        v8 = (int32_t)((uint32_t)sub_141214820(a4->f0x28_64) + 7) / 8;
        v4 = (void *)sub_1411e16d0((int64_t)v8);
        if (v7 == NULL || v4 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 546, "rsa_ossl_public_decrypt");
            v9 = 0xc0100;
            v5 = 0xffffffff;
            sub_1411f1b40(4, v9, 0) /* likely */;
            v3 = v8;
        } else if (a1 <= v8) {
            if (sub_141213be0(a2, (uint32_t)a1, v6) == 0) {
                v5 = 0xffffffff;
                v3 = v8;
            } else if ((int32_t)sub_141214c10(v6, a4->f0x28_64) < 0) {
                if ((a4->f0xa4_8 & 2) != 0) {
                    if (sub_141267c70((void *)a4 + 168, a4->f0xd0_64, a4->f0x28_64, v2) == 0) {
                        v5 = 0xffffffff;
                        v3 = v8;
                        goto L_b35;
                    }
                }
                if ((uint32_t)((fn_t)*(uint64_u *)(a4->f0x18_64 + 48))(v7, v6, a4->f0x30_64, a4->f0x28_64, v2, a4->f0xa8_64) /* likely */ == 0) {
                    v5 = 0xffffffff;
                    v3 = v8;
                } else {
                    if (v1 == 5) {
                        if ((*(uint8_t *)sub_1411ab670(v7) & 0xf) != 12) {
                            if ((uint32_t)sub_14126f5b0(v7, a4->f0x28_64, v7) == 0) {
                                v5 = 0xffffffff;
                                v3 = v8;
                                goto L_b35;
                            }
                        }
                    }
                    v10 = (uint32_t)sub_141213e10(v7, v4, (uint32_t)v8);
                    if (v10 < 0) {
                        v5 = 0xffffffff;
                        v3 = v8;
                    } else {
                        if (v1 == 1) {
                            v11 = RSA_padding_check_PKCS1_type_1(a3, (uint32_t)v8, v4, (uint32_t)v10, v8);
                            v5 = v11;
                        } else if (v1 == 3) {
                            memcpy(a3, v4, (int64_t)v10) /* likely */;
                            v5 = v10;
                        } else {
                            if (v1 != 5) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 595, "rsa_ossl_public_decrypt");
                                v12 = 118;
                                v5 = 0xffffffff;
                                sub_1411f1b40(4, v12, 0) /* likely */;
                                v3 = v8;
                                goto L_b35;
                            }
                            v13 = RSA_padding_check_X931(a3, (uint32_t)v8, v4, (uint32_t)v10, v8);
                            v5 = v13;
                        }
                        if ((int32_t)v5 > -1) {
                            v3 = v8;
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 599, "rsa_ossl_public_decrypt");
                            v14 = 114;
                            sub_1411f1b40(4, v14, 0) /* likely */;
                            v3 = v8;
                        }
                    }
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 563, "rsa_ossl_public_decrypt");
                v15 = 132;
                v5 = 0xffffffff;
                sub_1411f1b40(4, v15, 0) /* likely */;
                v3 = v8;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 555, "rsa_ossl_public_decrypt");
            v16 = 108;
            v5 = 0xffffffff;
            sub_1411f1b40(4, v16, 0) /* likely */;
            v3 = v8;
        }
    }
L_b35:
    sub_14126efa0(v2);
    sub_14126f020(v2);
    sub_1411e1820(v4, (int64_t)v3, "crypto\\rsa\\rsa_ossl.c", 604) /* likely */;
    return v5;
}
