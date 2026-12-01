/* ossl_cipher_generic_get_params @ 0x14133e470
 * name: ossl_cipher_generic_get_params (string, likely)
 * source (likely, from 9 reporter calls): providers\implementations\ciphers\ciphercommon.c:49-94
 * name from strings (likely, unique): "ossl_cipher_generic_get_params" in providers\implementations\ciphers\ciphercommon.c:49-94
 * 874 bytes, 29 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133e485 __chkstk
 *   0x14133e49f sub_141215d50
 *   0x14133e4ae sub_1412161c0
 *   0x14133e4b7 sub_1411f1920
 *   0x14133e4cf sub_1411f1a40
 *   0x14133e4de sub_1411f1b40
 *   0x14133e4f4 sub_141215d50
 *   0x14133e506 sub_141215ec0
 *   0x14133e50f sub_1411f1920
 *   0x14133e527 sub_1411f1a40
 *   0x14133e536 sub_1411f1b40
 *   0x14133e54c sub_141215d50
 *   0x14133e562 sub_141215ec0
 *   0x14133e56b sub_1411f1920
 *   0x14133e583 sub_1411f1a40
 *   0x14133e592 sub_1411f1b40
 *   0x14133e5a8 sub_141215d50
 *   0x14133e5bf sub_141215ec0
 *   0x14133e5c8 sub_1411f1920
 *   0x14133e5e0 sub_1411f1a40
 *   0x14133e5ef sub_1411f1b40
 *   0x14133e605 sub_141215d50
 *   0x14133e61c sub_141215ec0
 *   0x14133e625 sub_1411f1920
 *   0x14133e63d sub_1411f1a40
 *   0x14133e64c sub_1411f1b40
 *   0x14133e662 sub_141215d50
 *   0x14133e678 sub_141215ec0
 *   0x14133e681 sub_1411f1920
 *   0x14133e699 sub_1411f1a40
 *   0x14133e6a8 sub_1411f1b40
 *   0x14133e6be sub_141215d50
 *   0x14133e6d2 sub_141216180
 *   0x14133e6db sub_1411f1920
 *   0x14133e6f3 sub_1411f1a40
 *   0x14133e702 sub_1411f1b40
 *   0x14133e718 sub_141215d50
 *   0x14133e72e sub_141216180
 *   0x14133e737 sub_1411f1920
 *   0x14133e74f sub_1411f1a40
 *   0x14133e75e sub_1411f1b40
 *   0x14133e771 sub_141215d50
 *   0x14133e787 sub_141216180
 *   0x14133e790 sub_1411f1920
 *   0x14133e7a8 sub_1411f1a40
 *   0x14133e7b7 sub_1411f1b40
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9c8 "mode"
 *   0x141f80db8 "blocksize"
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141f80dd4 "aead"
 *   0x141f80de0 "custom-iv"
 *   0x141f80dec "cts"
 *   0x141f80df0 "tls-multi"
 *   0x141f80e00 "has-randkey"
 *   0x141ffcf40 "ossl_cipher_generic_get_params"
 *   0x141ffcf60 "providers\\implementations\\ciphers\\ciphercommon.c"
 * interface:
 *   signature: i32@rax ossl_cipher_generic_get_params(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412161e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133e470 ossl_cipher_generic_get_params (874 bytes)
// likely: the result (heuristic)
int32_t ossl_cipher_generic_get_params(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct s_1412161e0_0 *v3;
    struct s_141215ee0_0 *v4;
    struct s_141215ee0_0 *v5;
    struct s_141215ee0_0 *v6;
    struct s_141215ee0_0 *v7;
    struct s_141215ee0_0 *v8;
    struct s_1412162d0_0 *v9;
    struct s_1412162d0_0 *v10;
    struct s_1412162d0_0 *v11;

    v1 = a6;
    v2 = a5;
    __chkstk();
    v3 = (struct s_1412161e0_0 *)sub_141215d50(a1, "mode");
    if (v3 != NULL) {
        if ((uint32_t)sub_1412161c0(v3, a2) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 49, "ossl_cipher_generic_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v4 = (struct s_141215ee0_0 *)sub_141215d50(a1, "aead");
    if (v4 != NULL) {
        if ((uint32_t)sub_141215ec0(v4, (uint32_t)a3 & 1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 55, "ossl_cipher_generic_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v5 = (struct s_141215ee0_0 *)sub_141215d50(a1, "custom-iv");
    if (v5 != NULL) {
        if ((uint32_t)sub_141215ec0(v5, (uint32_t)(a3 >> 1) & 1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 61, "ossl_cipher_generic_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v6 = (struct s_141215ee0_0 *)sub_141215d50(a1, "cts");
    if (v6 != NULL) {
        if ((uint32_t)sub_141215ec0(v6, (uint32_t)(a3 >> 2) & 1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 67, "ossl_cipher_generic_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v7 = (struct s_141215ee0_0 *)sub_141215d50(a1, "tls-multi");
    if (v7 != NULL) {
        if ((uint32_t)sub_141215ec0(v7, (uint32_t)(a3 >> 3) & 1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 73, "ossl_cipher_generic_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v8 = (struct s_141215ee0_0 *)sub_141215d50(a1, "has-randkey");
    if (v8 != NULL) {
        if ((uint32_t)sub_141215ec0(v8, (uint32_t)(a3 >> 4) & 1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 79, "ossl_cipher_generic_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v9 = (struct s_1412162d0_0 *)sub_141215d50(a1, "keylen");
    if (v9 != NULL) {
        if ((uint32_t)sub_141216180(v9, a4 >> 3) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 84, "ossl_cipher_generic_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v10 = (struct s_1412162d0_0 *)sub_141215d50(a1, "blocksize");
    if (v10 != NULL) {
        if ((uint32_t)sub_141216180(v10, v2 >> 3) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 89, "ossl_cipher_generic_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v11 = (struct s_1412162d0_0 *)sub_141215d50(a1, "ivlen");
    if (v11 != NULL) {
        if ((uint32_t)sub_141216180(v11, v1 >> 3) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 94, "ossl_cipher_generic_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
