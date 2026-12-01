/* rsa_sign @ 0x141322790
 * name: rsa_sign (string, likely)
 * source (likely, from 12 reporter calls): providers\implementations\signature\rsa_sig.c:531-652
 * name from strings (likely, unique): "rsa_sign" in providers\implementations\signature\rsa_sig.c:531-652
 * 1260 bytes, 48 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413227a9 __chkstk
 *   0x1413227c1 sub_1412b6d90
 *   0x1413227d2 sub_1411f3b90
 *   0x1413227de sub_14028edf0
 *   0x141322800 sub_1411f1920
 *   0x141322818 sub_1411f1a40
 *   0x141322834 sub_1411f1b40
 *   0x141322851 sub_1411f1920
 *   0x141322869 sub_1411f1a40
 *   0x141322883 sub_1411f3bf0
 *   0x141322898 sub_1411f1920
 *   0x1413228b0 sub_1411f1a40
 *   0x1413228c6 sub_1411f1b40
 *   0x141322906 RSA_sign_ASN1_OCTET_STRING
 *   0x14132290f sub_1411f1920
 *   0x141322927 sub_1411f1a40
 *   0x141322956 sub_1411f1920
 *   0x14132296e sub_1411f1a40
 *   0x14132299d sub_1411f3b90
 *   0x1413229a6 sub_1411f1920
 *   0x1413229be sub_1411f1a40
 *   0x1413229c7 sub_1411f3b90
 *   0x1413229e6 sub_1411f1b40
 *   0x1413229fe sub_1411f1920
 *   0x141322a16 sub_1411f1a40
 *   0x141322a3b sub_1411f1b40
 *   0x141322a48 sub_141324d10
 *   0x141322a7c RSA_padding_add_PKCS1_PSS_mgf1
 *   0x141322a85 sub_1411f1920
 *   0x141322a9d sub_1411f1a40
 *   0x141322ab6 sub_1412b6d90
 *   0x141322ad2 sub_1412b6a70
 *   0x141322adc sub_141324120
 *   0x141322aee sub_1412b6d90
 *   0x141322afb sub_1411f1920
 *   0x141322b13 sub_1411f1a40
 *   0x141322b1c sub_1412b6d90
 *   0x141322b38 sub_1411f1b40
 *   0x141322b45 sub_141324d10
 *   0x141322b4e sub_1411f1920
 *   0x141322b66 sub_1411f1a40
 *   0x141322b87 memcpy (import)
 *   0x141322b8f sub_1412c2720
 *   0x141322bb7 sub_1412b6a70
 *   0x141322bc1 sub_141324120
 *   0x141322be9 RSA_sign
 *   0x141322bf6 sub_1411f1920
 *   0x141322c0e sub_1411f1a40
 *   0x141322c37 sub_1412b6a70
 *   0x141322c42 sub_1411f1920
 *   0x141322c5a sub_1411f1a40
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f78f68 "MDC2"
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 *   0x141ff3b70 "rsa_sign"
 *   0x141ff3b80 "is %zu, should be at least %zu"
 *   0x141ff3ba0 "only PKCS#1 padding supported with MDC2"
 *   0x141ff3bc8 "RSA key size = %d, expected minimum = %d"
 *   0x141ff3bf8 "minimum salt length set to %d, but the digest only gives %d"
 *   0x141ff3c40 "minimum salt length set to %d, but theactual salt length is ..."
 *   0x141ff3c90 "Only X.931, PKCS#1 v1.5 or PSS padding allowed"
 * interface:
 *   signature: i32@rax rsa_sign(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141322790_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141322790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412a24a0_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f3b90_0 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[56];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141322790_0) == 192, "");

struct s_1412a24a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x141322790 rsa_sign (1260 bytes)
// likely: the result (heuristic)
int32_t rsa_sign(struct s_141322790_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    int64_t v1, v22;
    struct s_1411f3b90_0 *v2;
    uint64_t v3, v4, v6, v7, v9, v10, v11, v12, v14, v15, v16, v23;
    struct s_1412a24a0_0 *v5, *v21;
    int32_t v8, v17, v19;
    uint32_t v13, v18, v20;
    uint32_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = sub_1412b6d90(a1->f0x10_64);
    v2 = (struct s_1411f3b90_0 *)a1->f0x20_64;
    v3 = (int32_t)v1;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = (int32_t)sub_1411f3b90(v2);
    }
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a2 == 0) {
        *(uint64_u *)a3 = v3;
        return a2 + 1;
    }
    if (a4 >= v3) {
        if (v4 == 0) {
            v5 = (struct s_1412a24a0_0 *)a1->f0x10_64;
            v6 = a5;
            v7 = (uint32_t)a6;
            local_28 = a1->f0x68_32;
            v8 = (uint32_t)sub_1412b6a70(v7, v6, a2, v5);
        } else {
            v9 = a6;
            if (v9 != v4) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 538, "rsa_sign");
                v10 = 166;
                v11 = 0;
                sub_1411f1b40(57, v10, v11) /* likely */;
                return 0;
            }
            v12 = sub_1411f3bf0(a1->f0x20_64, "MDC2");
            v13 = a1->f0x68_32;
            if ((uint32_t)v12 == 0) {
                if (v13 == 1) {
                    if ((int32_t)RSA_sign(a1->f0x30_32, a5, (uint32_t)v9, a2, &shadow_0, a1->f0x10_64) <= 0) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 588, "rsa_sign");
                        v10 = 0x80004;
                        v11 = 0;
                        sub_1411f1b40(57, v10, v11) /* likely */;
                        return 0;
                    }
                    v8 = shadow_0;
                } else if (v13 == 5) {
                    v14 = v9 + 1;
                    if ((uint64_t)(int32_t)sub_1412b6d90(a1->f0x10_64) < v14) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 565, "rsa_sign");
                        sub_1411f1b40(57, 171, "RSA key size = %d, expected minimum = %d", (uint32_t)sub_1412b6d90(a1->f0x10_64), v14) /* likely */;
                        return 0;
                    }
                    if ((uint32_t)sub_141324d10(a1) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 571, "rsa_sign");
                        v10 = 0xc0100;
                        v11 = 0;
                        sub_1411f1b40(57, v10, v11) /* likely */;
                        return 0;
                    }
                    memcpy(a1->f0xb8_64, a5, v9) /* likely */;
                    v15 = sub_1412c2720(a1->f0x30_32);
                    v16 = a1->f0xb8_64;
                    local_28 = 5;
                    *(uint8_t *)(v9 + v16) = v15;
                    v8 = (uint32_t)sub_1412b6a70((uint32_t)v14, a1->f0xb8_64, a2, a1->f0x10_64);
                    sub_141324120(a1);
                } else {
                    if (v13 != 6) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 639, "rsa_sign");
                        v11 = (uint64_t)"Only X.931, PKCS#1 v1.5 or PSS padding allowed";
                        v10 = 168;
                        sub_1411f1b40(57, v10, v11) /* likely */;
                        return 0;
                    }
                    v17 = a1->f0xb4_32;
                    if (v17 != -1) {
                        v18 = a1->f0xb0_32;
                        if (v18 != -1) {
                            v19 = v18;
                        } else {
                            if (v17 > (int32_t)sub_1411f3b90(a1->f0x20_64)) {
                                sub_1411f1920();
                                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 601, "rsa_sign");
                                v20 = (uint32_t)sub_1411f3b90(a1->f0x20_64);
                                sub_1411f1b40(57, 172, "minimum salt length set to %d, but the digest only gives %d", a1->f0xb4_32, v20) /* likely */;
                                return 0;
                            }
                            v19 = a1->f0xb0_32;
                        }
                        if (v19 >= 0 && v19 < v17) {
                            sub_1411f1920();
                            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 613, "rsa_sign");
                            sub_1411f1b40(57, 172, "minimum salt length set to %d, but theactual salt length is only set to %d", a1->f0xb4_32, a1->f0xb0_32) /* likely */;
                            return 0;
                        }
                    }
                    if ((uint32_t)sub_141324d10(a1) == 0) {
                        return 0;
                    }
                    if ((uint32_t)RSA_padding_add_PKCS1_PSS_mgf1(a1->f0x10_64, a1->f0xb8_64, a5, a1->f0x20_64, a1->f0x70_64, a1->f0xb0_32) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 630, "rsa_sign");
                        v10 = 0x80004;
                        v11 = 0;
                        sub_1411f1b40(57, v10, v11) /* likely */;
                        return 0;
                    }
                    v21 = (struct s_1412a24a0_0 *)a1->f0x10_64;
                    v22 = sub_1412b6d90(v21);
                    v23 = a1->f0xb8_64;
                    local_28 = 3;
                    v8 = (uint32_t)sub_1412b6a70((uint32_t)v22, v23, a2, v21);
                    sub_141324120(a1);
                }
            } else {
                if (v13 != 1) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 547, "rsa_sign");
                    v11 = (uint64_t)"only PKCS#1 padding supported with MDC2";
                    v10 = 168;
                    sub_1411f1b40(57, v10, v11) /* likely */;
                    return 0;
                }
                if ((int32_t)RSA_sign_ASN1_OCTET_STRING(0, a5, (uint32_t)v9, a2, &shadow_0, a1->f0x10_64) <= 0) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 555, "rsa_sign");
                    v10 = 0x80004;
                    v11 = 0;
                    sub_1411f1b40(57, v10, v11) /* likely */;
                    return 0;
                }
                v8 = shadow_0;
            }
        }
        if (v8 > 0) {
            *(uint64_u *)a3 = v8;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 652, "rsa_sign");
        v10 = 0x80004;
        v11 = 0;
        sub_1411f1b40(57, v10, v11) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 531, "rsa_sign");
    sub_1411f1b40(57, 179, "is %zu, should be at least %zu", a4, v3) /* likely */;
    return 0;
}
