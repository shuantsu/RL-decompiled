/* aes_get_ctx_params @ 0x141303df0
 * name: aes_get_ctx_params (string, likely)
 * source (likely, from 9 reporter calls): providers\implementations\ciphers\cipher_aes_cbc_hmac_sha.c:233-283
 * name from strings (likely, unique): "aes_get_ctx_params" in providers\implementations\ciphers\cipher_aes_cbc_hmac_sha.c:233-283
 * 1001 bytes, 32 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141303e00 __chkstk
 *   0x141303e18 sub_141215d50
 *   0x141303e2f (indirect)
 *   0x141303e39 sub_141216180
 *   0x141303e42 sub_1411f1920
 *   0x141303e5a sub_1411f1a40
 *   0x141303e69 sub_1411f1b40
 *   0x141303e8a sub_141215d50
 *   0x141303e9d sub_1412161c0
 *   0x141303ea6 sub_1411f1920
 *   0x141303ebe sub_1411f1a40
 *   0x141303ecd sub_1411f1b40
 *   0x141303eee sub_141215d50
 *   0x141303f01 sub_1412161c0
 *   0x141303f0a sub_1411f1920
 *   0x141303f22 sub_1411f1a40
 *   0x141303f31 sub_1411f1b40
 *   0x141303f52 sub_141215d50
 *   0x141303f66 sub_141216180
 *   0x141303f6f sub_1411f1920
 *   0x141303f87 sub_1411f1a40
 *   0x141303f96 sub_1411f1b40
 *   0x141303fb7 sub_141215d50
 *   0x141303fcb sub_141216180
 *   0x141303fd4 sub_1411f1920
 *   0x141303fec sub_1411f1a40
 *   0x141303ffb sub_1411f1b40
 *   0x14130401c sub_141215d50
 *   0x14130402d sub_141216180
 *   0x141304036 sub_1411f1920
 *   0x14130404e sub_1411f1a40
 *   0x14130405d sub_1411f1b40
 *   0x14130407e sub_141215d50
 *   0x14130408f sub_141216180
 *   0x141304098 sub_1411f1920
 *   0x1413040b0 sub_1411f1a40
 *   0x1413040bf sub_1411f1b40
 *   0x1413040e5 sub_141215d50
 *   0x1413040fd sub_141216130
 *   0x141304111 sub_141216100
 *   0x14130411a sub_1411f1920
 *   0x141304132 sub_1411f1a40
 *   0x141304141 sub_1411f1b40
 *   0x141304154 sub_141215d50
 *   0x14130416f sub_141216130
 *   0x141304186 sub_141216100
 *   0x14130418f sub_1411f1920
 *   0x1413041a7 sub_1411f1a40
 *   0x1413041b6 sub_1411f1b40
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141f80e14 "iv"
 *   0x141f80e18 "updated-iv"
 *   0x141f810d8 "tlsaadpad"
 *   0x141f81108 "tls1multi_maxbufsz"
 *   0x141f81130 "tls1multi_interleave"
 *   0x141f81148 "tls1multi_aadpacklen"
 *   0x141f81180 "tls1multi_enclen"
 *   0x141fe4068 "providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c"
 *   0x141fe40a8 "aes_get_ctx_params"
 * interface:
 *   signature: i32@rax aes_get_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141303df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[424];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[8];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303df0_0) == 504, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412161e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216100_0; /* likely: accessed elsewhere (types.h) */

// 0x141303df0 aes_get_ctx_params (1001 bytes)
// likely: the result (heuristic)
int32_t aes_get_ctx_params(struct s_141303df0_0 *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1412161e0_0 *v2;
    struct s_1412161e0_0 *v3;
    struct s_1412162d0_0 *v4;
    struct s_1412162d0_0 *v5;
    struct s_1412162d0_0 *v6;
    struct s_1412162d0_0 *v7;
    struct s_141216100_0 *v8;
    void *v9, *v11;
    struct s_141216100_0 *v10;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "tls1multi_maxbufsz");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, (int64_t)(int32_t)VCALL(&a1->f0x1d0_64, 5)(a1, __noarg) /* likely */) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 233, "aes_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v2 = (struct s_1412161e0_0 *)sub_141215d50(a2, "tls1multi_interleave");
    if (v2 != NULL) {
        if ((uint32_t)sub_1412161c0(v2, a1->f0x1d8_32) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 240, "aes_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v3 = (struct s_1412161e0_0 *)sub_141215d50(a2, "tls1multi_aadpacklen");
    if (v3 != NULL) {
        if ((uint32_t)sub_1412161c0(v3, a1->f0x1dc_32) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 246, "aes_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v4 = (struct s_1412162d0_0 *)sub_141215d50(a2, "tls1multi_enclen");
    if (v4 != NULL) {
        if ((uint32_t)sub_141216180(v4, a1->f0x1e8_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 252, "aes_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v5 = (struct s_1412162d0_0 *)sub_141215d50(a2, "tlsaadpad");
    if (v5 != NULL) {
        if ((uint32_t)sub_141216180(v5, a1->f0x1f0_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 259, "aes_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v6 = (struct s_1412162d0_0 *)sub_141215d50(a2, "keylen");
    if (v6 != NULL) {
        if ((uint32_t)sub_141216180(v6, a1->f0x18_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 264, "aes_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v7 = (struct s_1412162d0_0 *)sub_141215d50(a2, "ivlen");
    if (v7 != NULL) {
        if ((uint32_t)sub_141216180(v7, a1->f0x20_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 269, "aes_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v8 = (struct s_141216100_0 *)sub_141215d50(a2, "iv");
    if (v8 != NULL) {
        v9 = (void *)a1 + 116;
        if ((uint32_t)sub_141216130(v8, v9, a1->f0x20_64) == 0) {
            if ((uint32_t)sub_141216100(v8, v9, a1->f0x20_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 276, "aes_get_ctx_params");
                sub_1411f1b40(57, 104, 0) /* likely */;
                return 0;
            }
        }
    }
    v10 = (struct s_141216100_0 *)sub_141215d50(a2, "updated-iv");
    if (v10 != NULL) {
        v11 = (void *)a1 + 148;
        if ((uint32_t)sub_141216130(v10, v11, a1->f0x20_64) == 0) {
            if ((uint32_t)sub_141216100(v10, v11, a1->f0x20_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 283, "aes_get_ctx_params");
                sub_1411f1b40(57, 104, 0) /* likely */;
                return 0;
            }
        }
    }
    return 1;
}
