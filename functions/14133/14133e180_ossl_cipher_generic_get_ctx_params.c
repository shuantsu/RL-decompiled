/* ossl_cipher_generic_get_ctx_params @ 0x14133e180
 * name: ossl_cipher_generic_get_ctx_params (string, likely)
 * source (likely, from 7 reporter calls): providers\implementations\ciphers\ciphercommon.c:550-585
 * name from strings (likely, unique): "ossl_cipher_generic_get_ctx_params" in providers\implementations\ciphers\ciphercommon.c:550-585
 * 741 bytes, 25 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133e18b __chkstk
 *   0x14133e1a3 sub_141215d50
 *   0x14133e1b4 sub_141216180
 *   0x14133e1bd sub_1411f1920
 *   0x14133e1d5 sub_1411f1a40
 *   0x14133e1e4 sub_1411f1b40
 *   0x14133e200 sub_141215d50
 *   0x14133e213 sub_1412161c0
 *   0x14133e21c sub_1411f1920
 *   0x14133e234 sub_1411f1a40
 *   0x14133e243 sub_1411f1b40
 *   0x14133e269 sub_141215d50
 *   0x14133e281 sub_141216100
 *   0x14133e295 sub_141216130
 *   0x14133e29e sub_1411f1920
 *   0x14133e2b6 sub_1411f1a40
 *   0x14133e2c5 sub_1411f1b40
 *   0x14133e2db sub_141215d50
 *   0x14133e2f6 sub_141216100
 *   0x14133e30d sub_141216130
 *   0x14133e316 sub_1411f1920
 *   0x14133e32e sub_1411f1a40
 *   0x14133e33d sub_1411f1b40
 *   0x14133e353 sub_141215d50
 *   0x14133e363 sub_1412161c0
 *   0x14133e36c sub_1411f1920
 *   0x14133e384 sub_1411f1a40
 *   0x14133e393 sub_1411f1b40
 *   0x14133e3a9 sub_141215d50
 *   0x14133e3ba sub_141216180
 *   0x14133e3c3 sub_1411f1920
 *   0x14133e3db sub_1411f1a40
 *   0x14133e3ea sub_1411f1b40
 *   0x14133e3fd sub_141215d50
 *   0x14133e412 sub_141216100
 *   0x14133e41b sub_1411f1920
 *   0x14133e433 sub_1411f1a40
 *   0x14133e442 sub_1411f1b40
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62830 "tls-mac"
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141f80e14 "iv"
 *   0x141f80e18 "updated-iv"
 *   0x141f80e24 "num"
 *   0x141f81068 "padding"
 *   0x141ffcf60 "providers\\implementations\\ciphers\\ciphercommon.c"
 *   0x141ffd048 "ossl_cipher_generic_get_ctx_params"
 * interface:
 *   signature: i32@rax ossl_cipher_generic_get_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133e180_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14133e180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133e180_0) == 116, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412161e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216100_0; /* likely: accessed elsewhere (types.h) */

// 0x14133e180 ossl_cipher_generic_get_ctx_params (741 bytes)
// likely: the result (heuristic)
int32_t ossl_cipher_generic_get_ctx_params(struct s_14133e180_0 *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1412161e0_0 *v2;
    struct s_141216100_0 *v3;
    void *v4, *v6;
    struct s_141216100_0 *v5;
    struct s_1412161e0_0 *v7;
    struct s_1412162d0_0 *v8;
    struct s_141216100_0 *v9;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "ivlen");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, a1->f0x20_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 550, "ossl_cipher_generic_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v2 = (struct s_1412161e0_0 *)sub_141215d50(a2, "padding");
    if (v2 != NULL) {
        if ((uint32_t)sub_1412161c0(v2, a1->f0x3c_32 & 1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 555, "ossl_cipher_generic_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v3 = (struct s_141216100_0 *)sub_141215d50(a2, "iv");
    if (v3 != NULL) {
        v4 = (void *)a1 + 116;
        if ((uint32_t)sub_141216100(v3, v4, a1->f0x20_64) == 0) {
            if ((uint32_t)sub_141216130(v3, v4, a1->f0x20_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 562, "ossl_cipher_generic_get_ctx_params");
                sub_1411f1b40(57, 104, 0) /* likely */;
                return 0;
            }
        }
    }
    v5 = (struct s_141216100_0 *)sub_141215d50(a2, "updated-iv");
    if (v5 != NULL) {
        v6 = (void *)a1 + 148;
        if ((uint32_t)sub_141216100(v5, v6, a1->f0x20_64) == 0) {
            if ((uint32_t)sub_141216130(v5, v6, a1->f0x20_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 569, "ossl_cipher_generic_get_ctx_params");
                sub_1411f1b40(57, 104, 0) /* likely */;
                return 0;
            }
        }
    }
    v7 = (struct s_1412161e0_0 *)sub_141215d50(a2, "num");
    if (v7 != NULL) {
        if ((uint32_t)sub_1412161c0(v7, a1->f0x70_32) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 574, "ossl_cipher_generic_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v8 = (struct s_1412162d0_0 *)sub_141215d50(a2, "keylen");
    if (v8 != NULL) {
        if ((uint32_t)sub_141216180(v8, a1->f0x18_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 579, "ossl_cipher_generic_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v9 = (struct s_141216100_0 *)sub_141215d50(a2, "tls-mac");
    if (v9 != NULL) {
        if ((uint32_t)sub_141216100(v9, a1->f0x48_64, a1->f0x58_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 585, "ossl_cipher_generic_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
