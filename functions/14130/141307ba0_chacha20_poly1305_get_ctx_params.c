/* chacha20_poly1305_get_ctx_params @ 0x141307ba0
 * name: chacha20_poly1305_get_ctx_params (string, likely)
 * source (likely, from 7 reporter calls): providers\implementations\ciphers\cipher_chacha20_poly1305.c:89-120
 * name from strings (likely, unique): "chacha20_poly1305_get_ctx_params" in providers\implementations\ciphers\cipher_chacha20_poly1305.c:89-120
 * 663 bytes, 21 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141307bab __chkstk
 *   0x141307bc3 sub_141215d50
 *   0x141307bd7 sub_141216180
 *   0x141307be0 sub_1411f1920
 *   0x141307bf8 sub_1411f1a40
 *   0x141307c07 sub_1411f1b40
 *   0x141307c23 sub_141215d50
 *   0x141307c35 sub_141216180
 *   0x141307c3e sub_1411f1920
 *   0x141307c56 sub_1411f1a40
 *   0x141307c65 sub_1411f1b40
 *   0x141307c81 sub_141215d50
 *   0x141307c95 sub_141216180
 *   0x141307c9e sub_1411f1920
 *   0x141307cb6 sub_1411f1a40
 *   0x141307cc5 sub_1411f1b40
 *   0x141307ce1 sub_141215d50
 *   0x141307cf5 sub_141216180
 *   0x141307cfe sub_1411f1920
 *   0x141307d16 sub_1411f1a40
 *   0x141307d25 sub_1411f1b40
 *   0x141307d41 sub_141215d50
 *   0x141307d58 sub_1411f1920
 *   0x141307d70 sub_1411f1a40
 *   0x141307d7f sub_1411f1b40
 *   0x141307d97 sub_1411f1920
 *   0x141307daf sub_1411f1a40
 *   0x141307dbe sub_1411f1b40
 *   0x141307de9 memcpy (import)
 *   0x141307dfe sub_1411f1920
 *   0x141307e16 sub_1411f1a40
 *   0x141307e25 sub_1411f1b40
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141f80e0c "taglen"
 *   0x141f810cc "tag"
 *   0x141f810d8 "tlsaadpad"
 *   0x141fe8790 "providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c"
 *   0x141fe87d0 "chacha20_poly1305_get_ctx_params"
 * interface:
 *   signature: i32@rax chacha20_poly1305_get_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141307ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[763];
    uint64_t f0x338_64;
    uint64_t f0x340_64;
    uint8_t _pad_0x348[8];
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307ba0_0) == 856, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141307ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307ba0_32) == 32, "");

// 0x141307ba0 chacha20_poly1305_get_ctx_params (663 bytes)
// likely: the result (heuristic)
int32_t chacha20_poly1305_get_ctx_params(struct s_141307ba0_0 *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1412162d0_0 *v2;
    struct s_1412162d0_0 *v3;
    struct s_1412162d0_0 *v4;
    struct s_141307ba0_32 *v5;
    uint64_t v6;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "ivlen");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, a1->f0x340_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 89, "chacha20_poly1305_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v2 = (struct s_1412162d0_0 *)sub_141215d50(a2, "keylen");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216180(v2, 32) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 95, "chacha20_poly1305_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v3 = (struct s_1412162d0_0 *)sub_141215d50(a2, "taglen");
    if (v3 != NULL) {
        if ((uint32_t)sub_141216180(v3, a1->f0x338_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 100, "chacha20_poly1305_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v4 = (struct s_1412162d0_0 *)sub_141215d50(a2, "tlsaadpad");
    if (v4 != NULL) {
        if ((uint32_t)sub_141216180(v4, a1->f0x350_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 105, "chacha20_poly1305_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v5 = (struct s_141307ba0_32 *)sub_141215d50(a2, "tag");
    if (v5 == NULL) {
        return 1;
    }
    if (v5->f0x8_32 != 5) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 112, "chacha20_poly1305_get_ctx_params");
        sub_1411f1b40(57, 104, 0) /* likely */;
        return 0;
    }
    if ((a1->f0x3c_8 & 2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 116, "chacha20_poly1305_get_ctx_params");
        sub_1411f1b40(57, 119, 0) /* likely */;
        return 0;
    }
    v6 = v5->f0x18_64;
    if (v6 - 1 > 15) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 120, "chacha20_poly1305_get_ctx_params");
        sub_1411f1b40(57, 118, 0) /* likely */;
        return 0;
    }
    memcpy(v5->f0x10_64, (void *)a1 + 764, v6) /* likely */;
    return 1;
}
