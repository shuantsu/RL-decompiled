/* ossl_cipher_generic_set_ctx_params @ 0x14133e980
 * name: ossl_cipher_generic_set_ctx_params (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\ciphers\ciphercommon.c:604-638
 * name from strings (likely, unique): "ossl_cipher_generic_set_ctx_params" in providers\implementations\ciphers\ciphercommon.c:604-638
 * 559 bytes, 20 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133e98b __chkstk
 *   0x14133e9ac sub_141215d50
 *   0x14133e9be sub_1412159a0
 *   0x14133e9c7 sub_1411f1920
 *   0x14133e9df sub_1411f1a40
 *   0x14133e9ee sub_1411f1b40
 *   0x14133ea1a sub_141215d50
 *   0x14133ea2c sub_1412159a0
 *   0x14133ea35 sub_1411f1920
 *   0x14133ea4d sub_1411f1a40
 *   0x14133ea5c sub_1411f1b40
 *   0x14133ea8a sub_141215d50
 *   0x14133ea9b sub_1412159a0
 *   0x14133eaa4 sub_1411f1920
 *   0x14133eabc sub_1411f1a40
 *   0x14133eacb sub_1411f1b40
 *   0x14133eae7 sub_141215d50
 *   0x14133eaf8 sub_141215960
 *   0x14133eb01 sub_1411f1920
 *   0x14133eb19 sub_1411f1a40
 *   0x14133eb28 sub_1411f1b40
 *   0x14133eb44 sub_141215d50
 *   0x14133eb56 sub_1412159a0
 *   0x14133eb5f sub_1411f1920
 *   0x14133eb77 sub_1411f1a40
 *   0x14133eb86 sub_1411f1b40
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f628d0 "tls-version"
 *   0x141f628e0 "tls-mac-size"
 *   0x141f80e24 "num"
 *   0x141f80e50 "use-bits"
 *   0x141f81068 "padding"
 *   0x141ffcf60 "providers\\implementations\\ciphers\\ciphercommon.c"
 *   0x141ffd070 "ossl_cipher_generic_set_ctx_params"
 * interface:
 *   signature: i32@rax ossl_cipher_generic_set_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_14133e980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133e980_0) == 116, "");

struct s_1412159c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133e980 ossl_cipher_generic_set_ctx_params (559 bytes)
// likely: the result (heuristic)
int32_t ossl_cipher_generic_set_ctx_params(struct s_14133e980_0 *a1, void *a2)
{
    struct s_1412159c0_0 *v1;
    struct s_1412159c0_0 *v2;
    struct s_1412159c0_0 *v3;
    struct s_141215ab0_0 *v4;
    struct s_1412159c0_0 *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_1412159c0_0 *)sub_141215d50(a2, "padding");
    if (v1 != NULL) {
        if ((uint32_t)sub_1412159a0(v1, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 604, "ossl_cipher_generic_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        a1->f0x3c_32 = a1->f0x3c_32 & 0xfffffffe;
        a1->f0x3c_32 = a1->f0x3c_32 | (shadow_0 != 0);
    }
    v2 = (struct s_1412159c0_0 *)sub_141215d50(a2, "use-bits");
    if (v2 != NULL) {
        if ((uint32_t)sub_1412159a0(v2, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 614, "ossl_cipher_generic_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        a1->f0x3c_32 = a1->f0x3c_32 & 0xffffffbf;
        a1->f0x3c_32 = a1->f0x3c_32 | ((uint32_t)-(int32_t)(shadow_0 != 0) & 0x40);
    }
    v3 = (struct s_1412159c0_0 *)sub_141215d50(a2, "tls-version");
    if (v3 != NULL) {
        if ((uint32_t)sub_1412159a0(v3, (void *)a1 + 64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 622, "ossl_cipher_generic_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
    }
    v4 = (struct s_141215ab0_0 *)sub_141215d50(a2, "tls-mac-size");
    if (v4 != NULL) {
        if ((uint32_t)sub_141215960(v4, (void *)a1 + 88) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 629, "ossl_cipher_generic_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
    }
    v5 = (struct s_1412159c0_0 *)sub_141215d50(a2, "num");
    if (v5 != NULL) {
        if ((uint32_t)sub_1412159a0(v5, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 638, "ossl_cipher_generic_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        a1->f0x70_32 = shadow_0;
    }
    return 1;
}
