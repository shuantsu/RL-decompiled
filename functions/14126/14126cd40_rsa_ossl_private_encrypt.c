/* rsa_ossl_private_encrypt @ 0x14126cd40
 * name: rsa_ossl_private_encrypt (string, likely)
 * source (likely, from 7 reporter calls): crypto\rsa\rsa_ossl.c:263-369
 * name from strings (likely, unique): "rsa_ossl_private_encrypt" in crypto\rsa\rsa_ossl.c:280-331
 * 1073 bytes, 49 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126cd53 __chkstk
 *   0x14126cd88 sub_14126f2d0
 *   0x14126cda9 sub_14126f3c0
 *   0x14126cdb1 sub_14126f0e0
 *   0x14126cdbc sub_14126f0e0
 *   0x14126cdc8 sub_141214820
 *   0x14126cdec sub_1411e16d0
 *   0x14126ce1c sub_1411f1920
 *   0x14126ce34 sub_1411f1a40
 *   0x14126ce4f sub_1412c2760
 *   0x14126ce62 RSA_padding_add_none
 *   0x14126ce75 sub_1412c2960
 *   0x14126ce8b sub_141213be0
 *   0x14126cea0 sub_141214c10
 *   0x14126cea9 sub_1411f1920
 *   0x14126cec1 sub_1411f1a40
 *   0x14126ceee sub_141267c70
 *   0x14126cf17 sub_14126e4c0
 *   0x14126cf29 sub_1411f1920
 *   0x14126cf41 sub_1411f1a40
 *   0x14126cf5d sub_14126f0e0
 *   0x14126cf6c sub_1411f1920
 *   0x14126cf8c sub_14126e440
 *   0x14126cfd7 sub_1412147b0
 *   0x14126cfe4 sub_1411f1920
 *   0x14126cffc sub_1411f1920
 *   0x14126d014 sub_1411f1a40
 *   0x14126d025 sub_1411f1b40
 *   0x14126d02d sub_141214310
 *   0x14126d040 sub_141214c70
 *   0x14126d067 (indirect)
 *   0x14126d070 sub_141214310
 *   0x14126d089 (indirect)
 *   0x14126d0ac sub_14126c6c0
 *   0x14126d0c9 sub_14126f5b0
 *   0x14126d0d8 sub_141213fa0
 *   0x14126d0f1 sub_141213e10
 *   0x14126d0fc sub_1411f1920
 *   0x14126d114 sub_1411f1a40
 *   0x14126d125 sub_1411f1b40
 *   0x14126d13a sub_14126efa0
 *   0x14126d142 sub_14126f020
 *   0x14126d15a sub_1411e1820
 * structure: 23 ifs, 0 switches, 0 loops, 14 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95438 "crypto\\rsa\\rsa_ossl.c"
 *   0x141f95450 "rsa_ossl_private_encrypt"
 * interface:
 *   signature: i32@rax rsa_ossl_private_encrypt(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126cd40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14126cd40_32 * */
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
_Static_assert(sizeof(struct s_14126cd40_3) == 216, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126c1b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141214c70_1; /* likely: accessed elsewhere (types.h) */

struct s_14126cd40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126cd40_32) == 56, "");

struct s_14126c6c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14126c6c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14126cd40 rsa_ossl_private_encrypt (1073 bytes)
// likely: the result (heuristic)
int32_t rsa_ossl_private_encrypt(uint32_t a1, uint64_t a2, uint64_t a3, struct s_14126cd40_3 *a4, uint32_t a5)
{
    int64_t v1;
    uint64_t v2, v10, v11, v14, v18;
    struct s_14126efa0_0 *v3;
    int32_t v4, v8;
    void *v5;
    struct s_141213be0_2 *v6, *v7;
    uint32_t v9;
    struct s_14126c1b0_2 *v12;
    struct s_1412141c0_0 *v13;
    bool v15;
    struct s_141214310_0 *v16;
    struct s_141214c70_1 *v17;
    struct s_14126c6c0_2 *v19;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    __chkstk();
    local_58 = 0xffffffff;
    v1 = a1;
    shadow_3 = 0;
    v2 = a4->f0x8_64;
    local_50 = 0;
    local_48 = 0;
    v3 = (struct s_14126efa0_0 *)sub_14126f2d0(v2);
    if (v3 == NULL) {
        v4 = 0;
        v5 = NULL;
    } else {
        sub_14126f3c0(v3);
        v6 = (struct s_141213be0_2 *)sub_14126f0e0(v3);
        v7 = (struct s_141213be0_2 *)sub_14126f0e0(v3);
        v8 = (int32_t)((uint32_t)sub_141214820(a4->f0x28_64) + 7) / 8;
        v5 = (void *)sub_1411e16d0((int64_t)v8);
        if (v7 != NULL && v5 != NULL) {
            v9 = a5;
            if (v9 == 1) {
                v10 = sub_1412c2960(v5, (uint32_t)v8, a2, v1);
            } else if (v9 == 3) {
                v10 = RSA_padding_add_none(v5, (uint32_t)v8, a2, v1);
            } else {
                if (v9 != 5) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 280, "rsa_ossl_private_encrypt");
                    v11 = 118;
                    goto L_b46;
                }
                v10 = sub_1412c2760(v5, (uint32_t)v8, a2, v1);
            }
            if ((int32_t)v10 < 1) goto L_b47;
            if (sub_141213be0(v5, (uint32_t)v8, v6) == 0) goto L_b47;
            if ((int32_t)sub_141214c10(v6, a4->f0x28_64) >= 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 291, "rsa_ossl_private_encrypt");
                v11 = 132;
                goto L_b46;
            }
            if ((a4->f0xa4_8 & 2) != 0) {
                if (sub_141267c70((void *)a4 + 168, a4->f0xd0_64, a4->f0x28_64, v3) == 0) goto L_b47;
            }
            if ((int8_t)a4->f0xa4_8 >= 0) {
                v12 = (struct s_14126c1b0_2 *)sub_14126e4c0(a4, &shadow_3, v3);
                local_48 = (uint64_t)v12;
                if (v12 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 303, "rsa_ossl_private_encrypt");
                    v11 = 0xc0103;
                    goto L_b46;
                }
                if (shadow_3 != 0) {
                    v13 = (struct s_1412141c0_0 *)local_50;
                } else {
                    v13 = (struct s_1412141c0_0 *)sub_14126f0e0(v3);
                    local_50 = (uint64_t)v13;
                    if (v13 == NULL) {
                        sub_1411f1920();
                        v14 = 310;
                        goto L_b45;
                    }
                }
                if ((uint32_t)sub_14126e440(v12, v6, v13, v3) == 0) goto L_b47;
            }
            if ((a4->f0xa4_8 & 0x20) != 0 || a4->f0x10_32 == 1 || (a4->f0x40_64 != 0 && a4->f0x48_64 != 0 && a4->f0x50_64 != 0 && a4->f0x58_64 != 0 && a4->f0x60_64 != 0)) {
                v15 = (uint32_t)((fn_t)*(uint64_u *)(a4->f0x18_64 + 40))(v7, v6, a4, v3) /* likely */ == 0;
            } else {
                v16 = (struct s_141214310_0 *)sub_1412147b0();
                if (v16 == NULL) {
                    sub_1411f1920();
                    v14 = 327;
                    goto L_b45;
                }
                v17 = (struct s_141214c70_1 *)a4->f0x38_64;
                if (v17 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 331, "rsa_ossl_private_encrypt");
                    sub_1411f1b40(4, 179, 0) /* likely */;
                    sub_141214310(v16);
                    goto L_b47;
                }
                sub_141214c70(v16, v17, 4);
                v18 = ((fn_t)*(uint64_u *)(a4->f0x18_64 + 48))(v7, v6, v16, a4->f0x28_64, v3, a4->f0xa8_64) /* likely */;
                sub_141214310(v16);
                v15 = (uint32_t)v18 == 0;
            }
            if (v15) goto L_b47;
            v19 = (struct s_14126c6c0_2 *)local_48;
            if (v19 != NULL) {
                if ((uint32_t)sub_14126c6c0(v7, local_50, v19, v3) == 0) goto L_b47;
            }
            if (a5 == 5) {
                if ((uint32_t)sub_14126f5b0(v6, a4->f0x28_64, v7) == 0) goto L_b47;
                v7 = (int32_t)sub_141213fa0(v7, v6) > 0 ? v6 : v7;
            }
            local_58 = (uint32_t)sub_141213e10(v7, shadow_2, (uint32_t)v8);
            goto L_b47;
        }
        sub_1411f1920();
        v14 = 265;
    L_b45:
        sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", v14, "rsa_ossl_private_encrypt");
        v11 = 0xc0100;
    L_b46:
        sub_1411f1b40(4, v11, 0) /* likely */;
    L_b47:
        v4 = v8;
    }
    sub_14126efa0(v3);
    sub_14126f020(v3);
    sub_1411e1820(v5, (int64_t)v4, "crypto\\rsa\\rsa_ossl.c", 369) /* likely */;
    return local_58;
}
