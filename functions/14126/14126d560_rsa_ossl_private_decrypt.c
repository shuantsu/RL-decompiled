/* rsa_ossl_private_decrypt @ 0x14126d560
 * name: rsa_ossl_private_decrypt (string, likely)
 * source (likely, from 9 reporter calls): crypto\rsa\rsa_ossl.c:395-507
 * name from strings (likely, unique): "rsa_ossl_private_decrypt" in crypto\rsa\rsa_ossl.c:406-500
 * 1157 bytes, 51 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126d579 __chkstk
 *   0x14126d5a4 sub_14126f2d0
 *   0x14126d5c0 sub_14126f3c0
 *   0x14126d5c8 sub_14126f0e0
 *   0x14126d5d3 sub_14126f0e0
 *   0x14126d5e1 sub_141214820
 *   0x14126d605 sub_1411e16d0
 *   0x14126d625 sub_1411f1920
 *   0x14126d63d sub_1411f1a40
 *   0x14126d658 sub_141213be0
 *   0x14126d66d sub_141214c10
 *   0x14126d676 sub_1411f1920
 *   0x14126d68e sub_1411f1a40
 *   0x14126d6b8 sub_14126e4c0
 *   0x14126d6c5 sub_1411f1920
 *   0x14126d6dd sub_1411f1a40
 *   0x14126d6f9 sub_14126f0e0
 *   0x14126d708 sub_1411f1920
 *   0x14126d728 sub_14126e440
 *   0x14126d773 sub_1412147b0
 *   0x14126d780 sub_1411f1920
 *   0x14126d798 sub_1411f1920
 *   0x14126d7b0 sub_1411f1a40
 *   0x14126d7c1 sub_1411f1b40
 *   0x14126d7c9 sub_141214310
 *   0x14126d7dc sub_141214c70
 *   0x14126d7ff sub_141267c70
 *   0x14126d82d (indirect)
 *   0x14126d836 sub_141214310
 *   0x14126d85f (indirect)
 *   0x14126d87d sub_14126c6c0
 *   0x14126d893 sub_141213e10
 *   0x14126d8b6 sub_1411f1920
 *   0x14126d8ce sub_1411f1a40
 *   0x14126d8fc sub_1412c1a30
 *   0x14126d914 memcpy (import)
 *   0x14126d92f RSA_padding_check_PKCS1_type_2
 *   0x14126d937 sub_1411f1920
 *   0x14126d94f sub_1411f1a40
 *   0x14126d95e sub_1411f1b40
 *   0x14126d96e sub_1411e9300
 *   0x14126d975 sub_1411f1920
 *   0x14126d98d sub_1411f1a40
 *   0x14126d99e sub_1411f1b40
 *   0x14126d9ae sub_14126efa0
 *   0x14126d9b6 sub_14126f020
 *   0x14126d9ce sub_1411e1820
 * structure: 24 ifs, 0 switches, 0 loops, 16 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95438 "crypto\\rsa\\rsa_ossl.c"
 *   0x141f95470 "rsa_ossl_private_decrypt"
 * interface:
 *   signature: i32@rax rsa_ossl_private_decrypt(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126d560_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14126d560_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141214820_0 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141214c70_1 * */
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[60];
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[3];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[32];
    uint64_t f0xd0_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126d560_3) == 216, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_14126c1b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141214c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126d560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126d560_32) == 56, "");

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126c6c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14126d560 rsa_ossl_private_decrypt (1157 bytes)
// likely: the result (heuristic)
int32_t rsa_ossl_private_decrypt(int32_t a1, uint64_t a2, uint64_t a3, struct s_14126d560_3 *a4, uint32_t a5)
{
    uint64_t v1, v5, v10, v11, v13, v15, v16, v19, v21, v22, v25, v26, v27, v28, v29;
    struct s_14126efa0_0 *v2;
    int32_t v3, v9, v23;
    void *v4;
    struct s_141213be0_2 *v6;
    struct s_14126f0e0_16 *v7;
    struct s_141214820_0 *v8;
    struct s_14126c1b0_2 *v12;
    struct s_1412141c0_0 *v14;
    struct s_141214cb0_0 *v17;
    struct s_141214310_0 *v18;
    struct s_141214c70_1 *v20;
    uint32_t v24;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    __chkstk();
    v1 = a4->f0x8_64;
    shadow_3 = 0;
    local_40 = 0;
    v2 = (struct s_14126efa0_0 *)sub_14126f2d0(v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
        v5 = 0xffffffff;
    } else {
        sub_14126f3c0(v2);
        v6 = (struct s_141213be0_2 *)sub_14126f0e0(v2);
        v7 = (struct s_14126f0e0_16 *)sub_14126f0e0(v2);
        v8 = (struct s_141214820_0 *)a4->f0x28_64;
        local_48 = (uint64_t)v7;
        v9 = (int32_t)((uint32_t)sub_141214820(v8) + 7) / 8;
        v4 = (void *)sub_1411e16d0((int64_t)v9);
        if (local_48 != 0) {
            if (v4 != NULL) {
                if (a1 > v9) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 406, "rsa_ossl_private_decrypt");
                    v10 = 108;
                    v5 = 0xffffffff;
                    goto L_b47;
                }
                if (sub_141213be0(shadow_1, (uint32_t)a1, v6) == 0) {
                    v5 = 0xffffffff;
                    goto L_b48;
                }
                if ((int32_t)sub_141214c10(v6, a4->f0x28_64) >= 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 415, "rsa_ossl_private_decrypt");
                    v11 = 132;
                    v5 = 0xffffffff;
                    sub_1411f1b40(4, v11, 0) /* likely */;
                    goto L_b48;
                }
                if ((int8_t)a4->f0xa4_8 < 0) {
                    v12 = NULL;
                    v5 = 0xffffffff;
                } else {
                    v12 = (struct s_14126c1b0_2 *)sub_14126e4c0(a4, &shadow_3, v2);
                    if (v12 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 422, "rsa_ossl_private_decrypt");
                        v13 = 0xc0103;
                        v5 = 0xffffffff;
                        sub_1411f1b40(4, v13, 0) /* likely */;
                        goto L_b48;
                    }
                    if (shadow_3 != 0) {
                        v14 = (struct s_1412141c0_0 *)local_40;
                    } else {
                        v14 = (struct s_1412141c0_0 *)sub_14126f0e0(v2);
                        local_40 = (uint64_t)v14;
                        if (v14 == NULL) {
                            sub_1411f1920();
                            v15 = 429;
                            v5 = 0xffffffff;
                            goto L_b46;
                        }
                    }
                    v16 = sub_14126e440(v12, v6, v14, v2, /*out r12*/ &v5);
                    if ((uint32_t)v16 == 0) goto L_b48;
                }
                if ((a4->f0xa4_8 & 0x20) != 0 || a4->f0x10_32 == 1 || (a4->f0x40_64 != 0 && a4->f0x48_64 != 0 && a4->f0x50_64 != 0 && a4->f0x58_64 != 0 && a4->f0x60_64 != 0)) {
                    v17 = (struct s_141214cb0_0 *)local_48;
                    if ((uint32_t)((fn_t)*(uint64_u *)(a4->f0x18_64 + 40))(v17, v6, a4, v2) /* likely */ == 0) goto L_b48;
                } else {
                    v18 = (struct s_141214310_0 *)sub_1412147b0();
                    if (v18 == NULL) {
                        sub_1411f1920();
                        v19 = 447;
                        sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", v19, "rsa_ossl_private_decrypt");
                        v10 = 0xc0100;
                        goto L_b47;
                    }
                    v20 = (struct s_141214c70_1 *)a4->f0x38_64;
                    if (v20 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 451, "rsa_ossl_private_decrypt");
                        sub_1411f1b40(4, 179, 0) /* likely */;
                        sub_141214310(v18);
                        goto L_b48;
                    }
                    sub_141214c70(v18, v20, 4);
                    if ((a4->f0xa4_8 & 2) != 0) {
                        if (sub_141267c70((void *)a4 + 168, a4->f0xd0_64, a4->f0x28_64, v2) == 0) {
                            sub_141214310(v18);
                            goto L_b48;
                        }
                    }
                    v21 = ((fn_t)*(uint64_u *)(a4->f0x18_64 + 48))(local_48, v6, v18, a4->f0x28_64, v2, a4->f0xa8_64) /* likely */;
                    sub_141214310(v18);
                    if ((uint32_t)v21 == 0) goto L_b48;
                    v17 = (struct s_141214cb0_0 *)local_48;
                }
                if (v12 != NULL) {
                    v22 = sub_14126c6c0(v17, local_40, v12, v2, /*out r12*/ &v5);
                    if ((uint32_t)v22 == 0) goto L_b48;
                }
                v23 = (uint32_t)sub_141213e10(v17, v4, (uint32_t)v9);
                if (v23 < 0) goto L_b48;
                v24 = a5;
                if (v24 == 1) {
                    v25 = RSA_padding_check_PKCS1_type_2(shadow_2, (uint32_t)v9, v4, (uint32_t)v23, v9);
                    v5 = (uint32_t)v25;
                } else if (v24 == 3) {
                    memcpy(shadow_2, v4, (int64_t)v23) /* likely */;
                    v5 = (uint32_t)v23;
                } else {
                    if (v24 != 4) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 491, "rsa_ossl_private_decrypt");
                        v26 = 118;
                        sub_1411f1b40(4, v26, 0) /* likely */;
                        goto L_b48;
                    }
                    v27 = sub_1412c1a30(shadow_2, (uint32_t)v9, v4, (uint32_t)v23, v9, 0, 0);
                    v5 = (uint32_t)v27;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 500, "rsa_ossl_private_decrypt");
                sub_1411f1b40(4, 114, 0) /* likely */;
                sub_1411e9300((((uint32_t)v5 >> 31) - 1) & 1);
                goto L_b48;
            }
            sub_1411f1920();
            v15 = 397;
            v5 = 0xffffffff;
        L_b46:
            sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", v15, "rsa_ossl_private_decrypt");
            v28 = 0xc0100;
            sub_1411f1b40(4, v28, 0) /* likely */;
            goto L_b48;
        }
        sub_1411f1920();
        v29 = 397;
        v5 = 0xffffffff;
        sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", v29, "rsa_ossl_private_decrypt");
        v10 = 0xc0100;
    L_b47:
        sub_1411f1b40(4, v10, 0) /* likely */;
    L_b48:
        v3 = v9;
    }
    sub_14126efa0(v2);
    sub_14126f020(v2);
    sub_1411e1820(v4, (int64_t)v3, "crypto\\rsa\\rsa_ossl.c", 507) /* likely */;
    return v5;
}
