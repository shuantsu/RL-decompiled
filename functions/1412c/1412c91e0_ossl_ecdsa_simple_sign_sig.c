/* ossl_ecdsa_simple_sign_sig @ 0x1412c91e0
 * name: ossl_ecdsa_simple_sign_sig (string, likely)
 * source (likely, from 5 reporter calls): crypto\ec\ecdsa_ossl.c:209-224
 * name from strings (likely, unique): "ossl_ecdsa_simple_sign_sig" in crypto\ec\ecdsa_ossl.c:209-224
 * 1090 bytes, 45 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c91f8 __chkstk
 *   0x1412c9220 sub_1402790a0
 *   0x1412c922b sub_1403cd120
 *   0x1412c923a sub_1411f1920
 *   0x1412c9252 sub_1411f1a40
 *   0x1412c9262 sub_1411f1b40
 *   0x1412c927d sub_1411f1920
 *   0x1412c9295 sub_1411f1a40
 *   0x1412c92a4 sub_1411f1b40
 *   0x1412c92bd sub_141226fc0
 *   0x1412c92c6 sub_1411f1920
 *   0x1412c92de sub_1411f1a40
 *   0x1412c92ef sub_1411f1b40
 *   0x1412c9312 sub_14127a510
 *   0x1412c931f sub_1411f1920
 *   0x1412c9337 sub_1411f1a40
 *   0x1412c9347 sub_1411f1b40
 *   0x1412c9353 sub_1412147b0
 *   0x1412c935b sub_1412147b0
 *   0x1412c937d sub_14126f2d0
 *   0x1412c938e sub_1412147b0
 *   0x1412c93a4 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412c93b1 sub_141214820
 *   0x1412c93ec sub_141213be0
 *   0x1412c942b sub_141247cf0
 *   0x1412c9463 sub_1412141c0
 *   0x1412c949b ecdsa_sign_setup
 *   0x1412c94c0 sub_1412684c0
 *   0x1412c94e4 sub_141268390
 *   0x1412c9501 sub_14127f9f0
 *   0x1412c951a sub_1412684c0
 *   0x1412c9538 sub_141267e60
 *   0x1412c9544 sub_1404e7ad0
 *   0x1412c95b7 sub_1411f1920
 *   0x1412c95cc sub_1411f1a40
 *   0x1412c95da sub_1411f1b40
 *   0x1412c95e2 sub_14127a4a0
 *   0x1412c95ec sub_14126f020
 *   0x1412c95f6 sub_141213f20
 *   0x1412c95fe sub_141213f20
 * structure: 23 ifs, 0 switches, 1 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc48f0 "crypto\\ec\\ecdsa_ossl.c"
 *   0x141fc4950 "ossl_ecdsa_simple_sign_sig"
 * interface:
 *   signature: i64@rax ossl_ecdsa_simple_sign_sig(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c91e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c91e0_32) == 96, "");

struct s_1412c91e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141268390_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c91e0_33) == 152, "");

struct s_1412c91e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412141c0_0 * */
    uint64_t f0x8_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c91e0_34) == 16, "");

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412147b0_16; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_141247cf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c8bd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141268390_3; /* likely: accessed elsewhere (types.h) */

struct s_141268390_2; /* likely: accessed elsewhere (types.h) */

struct s_14127f9f0_3; /* likely: accessed elsewhere (types.h) */

struct s_14127f9f0_2; /* likely: accessed elsewhere (types.h) */

// 0x1412c91e0 ossl_ecdsa_simple_sign_sig (1090 bytes)
// likely: the result (heuristic)
uint64_t ossl_ecdsa_simple_sign_sig(uint64_t a1, uint32_t a2, struct s_141213f20_0 *a3, struct s_1412141c0_1 *a4, uint64_t a5)
{
    struct s_1412c91e0_32 *v1;
    struct s_1412c91e0_33 *v2;
    uint64_t v3, v21, v22, v23, v24, v25;
    struct s_1412c91e0_34 *v4;
    struct s_1404e7ad0_0 *v5;
    uint32_t v6, v9, v13, v14, v16, v17;
    struct s_14126efa0_0 *v7;
    struct s_141213f20_0 *v8, *v20;
    struct s_1412147b0_16 *v10;
    struct s_141214820_0 *v11;
    int32_t v12, v15;
    struct s_141247cf0_0 *v18;
    bool v19;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = a1;
    __chkstk();
    v1 = (struct s_1412c91e0_32 *)a5;
    local_50 = 0;
    local_58 = 0;
    v2 = (struct s_1412c91e0_33 *)sub_1402790a0(v1);
    v3 = sub_1403cd120(v1);
    local_48 = v3;
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 209, "ossl_ecdsa_simple_sign_sig");
        sub_1411f1b40(16, 0xc0102, 0) /* likely */;
        return 0;
    }
    if (v3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 213, "ossl_ecdsa_simple_sign_sig");
        sub_1411f1b40(16, 125, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_141226fc0(v1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 218, "ossl_ecdsa_simple_sign_sig");
        sub_1411f1b40(16, 159, 0) /* likely */;
        return 0;
    }
    v4 = (struct s_1412c91e0_34 *)sub_14127a510();
    if (v4 != NULL) {
        v4->f0x0_64 = sub_1412147b0();
        v5 = (struct s_1404e7ad0_0 *)sub_1412147b0();
        v4->f0x8_64 = (uint64_t)v5;
        if (v4->f0x0_64 == 0) {
            v6 = 230;
            v7 = NULL;
            v8 = NULL;
            v9 = 0xc0100;
        } else if (v5 == NULL) {
            v6 = 230;
            v7 = NULL;
            v8 = NULL;
            v9 = 0xc0100;
        } else {
            v7 = (struct s_14126efa0_0 *)sub_14126f2d0(v1->f0x58_64);
            if (v7 == NULL) {
                v6 = 237;
                v8 = NULL;
                v9 = 0xc0100;
            } else {
                v10 = (struct s_1412147b0_16 *)sub_1412147b0();
                local_58 = (uint64_t)v10;
                if (v10 == NULL) {
                    v6 = 237;
                    v8 = NULL;
                    v9 = 0xc0100;
                } else {
                    v11 = (struct s_141214820_0 *)AK__WriteBytesMem__Bytes(v2);
                    local_40 = (uint64_t)v11;
                    v12 = (uint32_t)sub_141214820(v11);
                    v13 = shadow_1;
                    if ((int32_t)(v13 << 3) <= v12) {
                        v14 = v13;
                    } else {
                        v15 = (v12 + 7) / 8;
                        shadow_1 = v15;
                        v14 = v15;
                    }
                    if (sub_141213be0(shadow_0, v14, local_58) != 0) {
                        v16 = shadow_1;
                        if ((int32_t)(v16 << 3) <= v12) {
                            v8 = NULL;
                            v17 = v16;
                        } else {
                            v18 = (struct s_141247cf0_0 *)local_58;
                            if ((uint32_t)sub_141247cf0(v18, v18, 8 - ((uint32_t)v12 & 7)) == 0) {
                                v6 = 254;
                                v9 = 0x80003;
                                v8 = NULL;
                                goto L_b42;
                            }
                            v8 = NULL;
                            v17 = shadow_1;
                        }
                        for (;;) {
                            v19 = a3 == NULL;
                            if (!v19 && a4 != NULL) {
                                if (sub_1412141c0(v4->f0x0_64, a4) != 0) {
                                    v20 = a3;
                                    goto L_b26;
                                }
                                v6 = 267;
                                v9 = 0xc0100;
                                break;
                            }
                        L_b24:
                            v21 = ecdsa_sign_setup(a5, v7, &local_50, v4, shadow_0, v17);
                            v20 = (struct s_141213f20_0 *)local_50;
                            if ((uint32_t)v21 == 0) {
                                v6 = 260;
                                v9 = 0x8002a;
                                v8 = v20;
                                break;
                            }
                        L_b26:
                            v22 = sub_1412684c0(v5, v4->f0x0_64, v2->f0x90_64, v7, /*out r12*/ &v8, /*out rbp*/ &v7);
                            if ((uint32_t)v22 != 0) {
                                v23 = sub_141268390(v5, v5, local_48, v2->f0x90_64, v7, /*out r12*/ &v8, /*out rbp*/ &v7);
                                if ((uint32_t)v23 != 0) {
                                    if ((uint32_t)sub_14127f9f0(v5, v5, local_58, local_40) == 0) {
                                        v6 = 285;
                                        v9 = 0x80003;
                                        break;
                                    }
                                    v24 = sub_1412684c0(v5, v5, v2->f0x90_64, v7, /*out r12*/ &v8, /*out rbp*/ &v7);
                                    if ((uint32_t)v24 != 0) {
                                        v25 = sub_141267e60(v5, v5, v20, v2->f0x90_64, v7, /*out r12*/ &v8, /*out rbp*/ &v7);
                                        if ((uint32_t)v25 != 0) {
                                            if ((uint32_t)sub_1404e7ad0(v5) == 0) goto L_b43;
                                            if (v19) {
                                                v17 = shadow_1;
                                                goto L_b24;
                                            }
                                            if (a4 == NULL) goto continue_b45;
                                            v6 = 304;
                                            v9 = 157;
                                            break;
                                        }
                                    }
                                    v6 = 294;
                                    v9 = 0x80003;
                                    break;
                                }
                            }
                            v6 = 281;
                            v9 = 0x80003;
                            break;
                        continue_b45:
                            v17 = shadow_1;
                        }
                    } else {
                        v6 = 249;
                        v9 = 0x80003;
                        v8 = NULL;
                    }
                }
            }
        }
    L_b42:
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", v6, "ossl_ecdsa_simple_sign_sig");
        sub_1411f1b40(16, v9, 0) /* likely */;
        sub_14127a4a0(v4);
        v4 = NULL;
    L_b43:
        sub_14126f020(v7);
        sub_141213f20(local_58);
        sub_141213f20(v8);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 224, "ossl_ecdsa_simple_sign_sig");
        sub_1411f1b40((uint32_t)((uint64_t)v4 + 16), 0xc0100, 0) /* likely */;
        v4 = NULL;
    }
    return (uint64_t)v4;
}
