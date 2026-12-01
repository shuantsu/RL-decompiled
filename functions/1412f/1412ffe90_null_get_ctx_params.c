/* null_get_ctx_params @ 0x1412ffe90
 * name: null_get_ctx_params (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\ciphers\cipher_null.c:130-141
 * name from strings (likely, unique): "null_get_ctx_params" in providers\implementations\ciphers\cipher_null.c:130-141
 * 320 bytes, 10 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ffe9b __chkstk
 *   0x1412ffeb3 sub_141215d50
 *   0x1412ffec2 sub_141216180
 *   0x1412ffecb sub_1411f1920
 *   0x1412ffee3 sub_1411f1a40
 *   0x1412ffef2 sub_1411f1b40
 *   0x1412fff0e sub_141215d50
 *   0x1412fff1d sub_141216180
 *   0x1412fff26 sub_1411f1920
 *   0x1412fff3e sub_1411f1a40
 *   0x1412fff4d sub_1411f1b40
 *   0x1412fff69 sub_141215d50
 *   0x1412fff7e sub_141216100
 *   0x1412fff87 sub_1411f1920
 *   0x1412fff9f sub_1411f1a40
 *   0x1412fffae sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62830 "tls-mac"
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141fe07e0 "providers\\implementations\\ciphers\\cipher_null.c"
 *   0x141fe0810 "null_get_ctx_params"
 * interface:
 *   signature: i32@rax null_get_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ffe90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ffe90_0) == 24, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216100_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ffe90 null_get_ctx_params (320 bytes)
// likely: the result (heuristic)
int32_t null_get_ctx_params(struct s_1412ffe90_0 *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1412162d0_0 *v2;
    struct s_141216100_0 *v3;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "ivlen");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, 0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_null.c", 130, "null_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v2 = (struct s_1412162d0_0 *)sub_141215d50(a2, "keylen");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216180(v2, 0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_null.c", 135, "null_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v3 = (struct s_141216100_0 *)sub_141215d50(a2, "tls-mac");
    if (v3 != NULL) {
        if ((uint32_t)sub_141216100(v3, a1->f0x10_64, a1->f0x8_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_null.c", 141, "null_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
