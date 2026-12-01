/* ASN1_item_verify_ctx @ 0x1412836a0
 * name: ASN1_item_verify_ctx (string, likely)
 * source (likely, from 14 reporter calls): crypto\asn1\a_verify.c:130-222
 * name from strings (likely, unique): "ASN1_item_verify_ctx" in crypto\asn1\a_verify.c:130-217
 * 1180 bytes, 43 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412836bd __chkstk
 *   0x1412836e4 sub_1403cd120
 *   0x1412836ec sub_1402790b0
 *   0x1412836f9 sub_1411f1920
 *   0x14128370f sub_1411f1a40
 *   0x14128371f sub_1411f1b40
 *   0x141283735 sub_1411f1920
 *   0x14128374d sub_1411f1a40
 *   0x14128375e sub_1411f1b40
 *   0x14128376b sub_1411f2410
 *   0x14128377c sub_1412444d0
 *   0x141283785 sub_1411f1920
 *   0x14128379d sub_1411f1a40
 *   0x1412837ae sub_1411f1b40
 *   0x14128380c (indirect)
 *   0x141283815 sub_1411f1920
 *   0x14128382d sub_1411f1a40
 *   0x14128383e sub_1411f1b40
 *   0x141283851 sub_1411f1920
 *   0x141283869 sub_1411f1a40
 *   0x14128387a sub_1411f1b40
 *   0x1412838a9 sub_1411fb330
 *   0x1412838bc sub_1411fb330
 *   0x1412838c5 sub_1411f1920
 *   0x1412838dd sub_1411f1a40
 *   0x1412838ee sub_1411f1b40
 *   0x141283903 ossl_rsa_pss_to_ctx
 *   0x141283910 sub_1411f1920
 *   0x141283928 sub_1411f1a40
 *   0x141283939 sub_1411f1b40
 *   0x141283943 sub_1411f2340
 *   0x14128394e sub_1411fb330
 *   0x141283957 sub_1411f1920
 *   0x14128396f sub_1411f1a40
 *   0x141283980 sub_1411f1b40
 *   0x141283992 sub_1411f2340
 *   0x14128399a sub_1411f9a40
 *   0x1412839a7 sub_1411f1920
 *   0x1412839bf sub_1411f1a40
 *   0x1412839cf sub_1411f1b40
 *   0x1412839e9 sub_14121c4b0
 *   0x1412839f2 sub_1411f1920
 *   0x141283a0a sub_1411f1a40
 *   0x141283a1b sub_1411f1b40
 *   0x141283a38 sub_1412225b0
 *   0x141283a41 sub_1411f1920
 *   0x141283a59 sub_1411f1a40
 *   0x141283a6a sub_1411f1b40
 *   0x141283a7e sub_1411f1920
 *   0x141283a96 sub_1411f1a40
 *   0x141283aa7 sub_1411f1b40
 *   0x141283ac1 sub_14121c110
 *   0x141283acc sub_1411f1920
 *   0x141283ae4 sub_1411f1a40
 *   0x141283af5 sub_1411f1b40
 *   0x141283b1b sub_1411e1820
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55da0 "RSA"
 *   0x141f5a238 "RSA-PSS"
 *   0x141f9d9a8 "crypto\\asn1\\a_verify.c"
 *   0x141f9d9c0 "ASN1_item_verify_ctx"
 * interface:
 *   signature: i32@rax ASN1_item_verify_ctx(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412836a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412836a0_2) == 17, "");

struct s_1412836a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412836a0_1) == 8, "");

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412836a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1412836a0_33 * */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412836a0_32) == 104, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412836a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412836a0_33) == 208, "");

struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

// 0x1412836a0 ASN1_item_verify_ctx (1180 bytes)
// likely: the result (heuristic)
int32_t ASN1_item_verify_ctx(uint64_t a1, struct s_1412836a0_1 *a2, struct s_1412836a0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1403cd120_0 *v1;
    struct s_1412836a0_32 *v2;
    uint64_t v3, v6, v9, v13, v15;
    bool v4;
    struct s_1412836a0_33 *v5;
    struct s_1412221a0_2 *v7;
    int32_t v8, v14, v16;
    uint32_t v10, v11, v12;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    __chkstk();
    v1 = (struct s_1403cd120_0 *)a5;
    local_30 = 0;
    v2 = (struct s_1412836a0_32 *)sub_1402790b0(sub_1403cd120(v1));
    if (v2 != NULL) {
        if (a3->f0x4_32 != 3 || (a3->f0x10_8 & 7) == 0) {
            v3 = sub_1411f2410(a2->f0x0_64);
            if ((uint32_t)sub_1412444d0((uint32_t)v3, &local_38, &local_34) != 0) {
                v4 = local_38 != 0;
                if (!v4 && v2->f0x0_32 != 0 && v2->f0x60_64 == 0) {
                    v5 = (struct s_1412836a0_33 *)v2->f0x8_64;
                    if (v5 != NULL) {
                        v6 = v5->f0xc8_64;
                        if (v6 != 0) {
                            v7 = (struct s_1412221a0_2 *)shadow_0;
                            v8 = (uint32_t)((fn_t)v6)(v1, v7, a4, a2, a3, v2) /* likely */;
                            if (v8 <= 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\asn1\\a_verify.c", 153, "ASN1_item_verify_ctx");
                                sub_1411f1b40(13, 0x80006, 0) /* likely */;
                            }
                            if (v8 < 2) {
                                v9 = 0;
                                v10 = v8;
                                sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
                                return v10;
                            }
                            v10 = v8;
                            goto L_b32;
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\a_verify.c", 142, "ASN1_item_verify_ctx");
                    sub_1411f1b40(13, 199, 0) /* likely */;
                    v9 = 0;
                    v10 = 0xffffffff;
                    sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
                    return v10;
                }
                v11 = local_34;
                if (v4 || v11 != 912) {
                    if ((uint32_t)sub_1411fb330(v2, sub_1411f2340(v11)) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\a_verify.c", 178, "ASN1_item_verify_ctx");
                        sub_1411f1b40(13, 200, 0) /* likely */;
                        v9 = 0;
                        v10 = 0xffffffff;
                        sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
                        return v10;
                    }
                    v12 = local_38;
                    if (v12 == 0) {
                        v13 = 0;
                    } else {
                        v13 = sub_1411f9a40(sub_1411f2340(v12));
                        if (v13 == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\asn1\\a_verify.c", 186, "ASN1_item_verify_ctx");
                            sub_1411f1b40((uint32_t)(v13 + 13), 161, 0) /* likely */;
                            v9 = 0;
                            v10 = 0xffffffff;
                            sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
                            return v10;
                        }
                    }
                    if ((uint32_t)sub_14121c4b0(v1, 0, v13, 0, v2) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\a_verify.c", 196, "ASN1_item_verify_ctx");
                        sub_1411f1b40(13, 0x80006, 0) /* likely */;
                        v9 = 0;
                        v10 = 0;
                        sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
                        return v10;
                    }
                } else {
                    if ((uint32_t)sub_1411fb330(v2, "RSA") == 0) {
                        if ((uint32_t)sub_1411fb330(v2, "RSA-PSS") == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\asn1\\a_verify.c", 167, "ASN1_item_verify_ctx");
                            sub_1411f1b40(13, 200, 0) /* likely */;
                            v9 = 0;
                            v10 = 0xffffffff;
                            sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
                            return v10;
                        }
                    }
                    if ((int32_t)ossl_rsa_pss_to_ctx(v1, 0, a2, v2) <= 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\a_verify.c", 172, "ASN1_item_verify_ctx");
                        sub_1411f1b40(13, 0xc0103, 0) /* likely */;
                        v9 = 0;
                        v10 = 0xffffffff;
                        sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
                        return v10;
                    }
                }
                v7 = (struct s_1412221a0_2 *)shadow_0;
                v10 = 0xffffffff;
            L_b32:
                v14 = (uint32_t)sub_1412225b0(a4, &local_30, v7);
                if (v14 <= 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\a_verify.c", 205, "ASN1_item_verify_ctx");
                    sub_1411f1b40(13, 0xc0103, 0) /* likely */;
                    v9 = 0;
                    sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
                    return v10;
                }
                v15 = local_30;
                if (v15 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\a_verify.c", 209, "ASN1_item_verify_ctx");
                    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
                    v9 = 0;
                    sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
                    return v10;
                }
                v16 = (uint32_t)sub_14121c110(v1, a3->f0x8_64, (int64_t)(int32_t)a3->f0x0_32, v15, (int64_t)v14);
                if (v16 > 0) {
                    v9 = v14;
                    v10 = 1;
                    sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
                    return v10;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\a_verify.c", 217, "ASN1_item_verify_ctx");
                sub_1411f1b40(13, 0x80006, 0) /* likely */;
                v9 = v14;
                v10 = v16;
                sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
                return v10;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_verify.c", 136, "ASN1_item_verify_ctx");
            sub_1411f1b40(13, 199, 0) /* likely */;
            v9 = 0;
            v10 = 0xffffffff;
            sub_1411e1820(local_30, v9, "crypto\\asn1\\a_verify.c", 222) /* likely */;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_verify.c", 130, "ASN1_item_verify_ctx");
            sub_1411f1b40(13, 220, 0) /* likely */;
            v10 = 0xffffffff;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_verify.c", 125, "ASN1_item_verify_ctx");
        sub_1411f1b40(13, 0xc0102, 0) /* likely */;
        v10 = 0xffffffff;
    }
    return v10;
}
