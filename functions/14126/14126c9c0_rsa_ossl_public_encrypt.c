/* rsa_ossl_public_encrypt @ 0x14126c9c0
 * name: rsa_ossl_public_encrypt (string, likely)
 * source (likely, from 8 reporter calls): crypto\rsa\rsa_ossl.c:88-158
 * name from strings (likely, unique): "rsa_ossl_public_encrypt" in crypto\rsa\rsa_ossl.c:88-137
 * 892 bytes, 31 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126c9d3 __chkstk
 *   0x14126c9f0 sub_141214820
 *   0x14126c9fc sub_1411f1920
 *   0x14126ca12 sub_1411f1a40
 *   0x14126ca20 sub_1411f1b40
 *   0x14126ca3e sub_141214c10
 *   0x14126ca47 sub_1411f1920
 *   0x14126ca5f sub_1411f1a40
 *   0x14126ca6e sub_1411f1b40
 *   0x14126ca88 sub_141214820
 *   0x14126ca98 sub_141214820
 *   0x14126caa2 sub_1411f1920
 *   0x14126caba sub_1411f1a40
 *   0x14126cac9 sub_1411f1b40
 *   0x14126caeb sub_14126f2d0
 *   0x14126cb04 sub_14126f3c0
 *   0x14126cb0c sub_14126f0e0
 *   0x14126cb17 sub_14126f0e0
 *   0x14126cb28 sub_141214820
 *   0x14126cb4c sub_1411e16d0
 *   0x14126cb82 sub_1411f1920
 *   0x14126cb9a sub_1411f1a40
 *   0x14126cbd0 ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex
 *   0x14126cbe2 RSA_padding_add_none
 *   0x14126cbfb ossl_rsa_padding_add_PKCS1_type_2_ex
 *   0x14126cc10 sub_141213be0
 *   0x14126cc25 sub_141214c10
 *   0x14126cc2e sub_1411f1920
 *   0x14126cc46 sub_1411f1a40
 *   0x14126cc73 sub_141267c70
 *   0x14126cca8 (indirect)
 *   0x14126ccbe sub_141213e10
 *   0x14126ccc8 sub_1411f1920
 *   0x14126cce0 sub_1411f1a40
 *   0x14126ccf1 sub_1411f1b40
 *   0x14126ccfe sub_14126efa0
 *   0x14126cd06 sub_14126f020
 *   0x14126cd1e sub_1411e1820
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95420 "rsa_ossl_public_encrypt"
 *   0x141f95438 "crypto\\rsa\\rsa_ossl.c"
 * interface:
 *   signature: i32@rax rsa_ossl_public_encrypt(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126c9c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14126c9c0_32 * */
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
_Static_assert(sizeof(struct s_14126c9c0_3) == 216, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126c9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126c9c0_32) == 56, "");

// 0x14126c9c0 rsa_ossl_public_encrypt (892 bytes)
// likely: the result (heuristic)
int32_t rsa_ossl_public_encrypt(uint32_t a1, uint64_t a2, void *a3, struct s_14126c9c0_3 *a4, uint32_t a5)
{
    uint32_t v1, v4;
    struct s_14126efa0_0 *v2;
    void *v3;
    int32_t v5, v8;
    struct s_141213be0_2 *v6;
    struct s_141214cb0_0 *v7;
    uint64_t v9, v10, v11, v12;

    v1 = a5;
    __chkstk();
    if ((int32_t)sub_141214820(a4->f0x28_64) >= 16385) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 83, "rsa_ossl_public_encrypt");
        sub_1411f1b40(4, 105, 0) /* likely */;
        return 0xffffffff;
    }
    if ((int32_t)sub_141214c10(a4->f0x28_64, a4->f0x30_64) <= 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 88, "rsa_ossl_public_encrypt");
        sub_1411f1b40(4, 101, 0) /* likely */;
        return 0xffffffff;
    }
    if ((int32_t)sub_141214820(a4->f0x28_64) >= 3073) {
        if ((int32_t)sub_141214820(a4->f0x30_64) >= 65) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 95, "rsa_ossl_public_encrypt");
            sub_1411f1b40(4, 101, 0) /* likely */;
            return 0xffffffff;
        }
    }
    v2 = (struct s_14126efa0_0 *)sub_14126f2d0(a4->f0x8_64);
    if (v2 == NULL) {
        v3 = NULL;
        v4 = 0xffffffff;
        v5 = 0;
    } else {
        sub_14126f3c0(v2);
        v6 = (struct s_141213be0_2 *)sub_14126f0e0(v2);
        v7 = (struct s_141214cb0_0 *)sub_14126f0e0(v2);
        v8 = (int32_t)((uint32_t)sub_141214820(a4->f0x28_64) + 7) / 8;
        v3 = (void *)sub_1411e16d0((int64_t)v8);
        if (v7 == NULL || v3 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 108, "rsa_ossl_public_encrypt");
            v9 = 0xc0100;
            sub_1411f1b40(4, v9, 0) /* likely */;
            v4 = 0xffffffff;
            v5 = v8;
        } else {
            if (v1 == 1) {
                v10 = ossl_rsa_padding_add_PKCS1_type_2_ex(a4->f0x8_64, v3, (uint32_t)v8, a2, a1) /* likely */;
            } else if (v1 == 3) {
                v10 = RSA_padding_add_none(v3, (uint32_t)v8, a2, a1);
            } else {
                if (v1 != 4) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 126, "rsa_ossl_public_encrypt");
                    v11 = 118;
                    sub_1411f1b40(4, v11, 0) /* likely */;
                    v4 = 0xffffffff;
                    v5 = v8;
                    goto L_b28;
                }
                v10 = ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex(a4->f0x8_64, v3, (uint32_t)v8, a2, a1, 0, 0, 0, 0);
            }
            if ((int32_t)v10 < 1) {
                v4 = 0xffffffff;
                v5 = v8;
            } else if (sub_141213be0(v3, (uint32_t)v8, v6) == 0) {
                v4 = 0xffffffff;
                v5 = v8;
            } else if ((int32_t)sub_141214c10(v6, a4->f0x28_64) < 0) {
                if ((a4->f0xa4_8 & 2) != 0) {
                    if (sub_141267c70((void *)a4 + 168, a4->f0xd0_64, a4->f0x28_64, v2) == 0) {
                        v4 = 0xffffffff;
                        v5 = v8;
                        goto L_b28;
                    }
                }
                if ((uint32_t)((fn_t)*(uint64_u *)(a4->f0x18_64 + 48))(v7, v6, a4->f0x30_64, a4->f0x28_64, v2, a4->f0xa8_64) /* likely */ == 0) {
                    v4 = 0xffffffff;
                    v5 = v8;
                } else {
                    v4 = (uint32_t)sub_141213e10(v7, a3, (uint32_t)v8);
                    v5 = v8;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_ossl.c", 137, "rsa_ossl_public_encrypt");
                v12 = 132;
                sub_1411f1b40(4, v12, 0) /* likely */;
                v4 = 0xffffffff;
                v5 = v8;
            }
        }
    }
L_b28:
    sub_14126efa0(v2);
    sub_14126f020(v2);
    sub_1411e1820(v3, (int64_t)v5, "crypto\\rsa\\rsa_ossl.c", 158) /* likely */;
    return v4;
}
