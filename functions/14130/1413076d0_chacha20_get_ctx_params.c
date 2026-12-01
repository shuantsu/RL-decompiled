/* chacha20_get_ctx_params @ 0x1413076d0
 * name: chacha20_get_ctx_params (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\cipher_chacha20.c:81-86
 * name from strings (likely, unique): "chacha20_get_ctx_params" in providers\implementations\ciphers\cipher_chacha20.c:81-86
 * 207 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413076d7 __chkstk
 *   0x1413076ec sub_141215d50
 *   0x1413076fe sub_141216180
 *   0x141307707 sub_1411f1920
 *   0x14130771f sub_1411f1a40
 *   0x14130772e sub_1411f1b40
 *   0x141307745 sub_141215d50
 *   0x141307757 sub_141216180
 *   0x141307760 sub_1411f1920
 *   0x141307778 sub_1411f1a40
 *   0x141307787 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141fe8558 "providers\\implementations\\ciphers\\cipher_chacha20.c"
 *   0x141fe8590 "chacha20_get_ctx_params"
 * interface:
 *   signature: i32@rax chacha20_get_ctx_params(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413076d0 chacha20_get_ctx_params (207 bytes)
// likely: the result (heuristic)
int32_t chacha20_get_ctx_params(uint64_t a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1412162d0_0 *v2;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "ivlen");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, 16) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20.c", 81, "chacha20_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v2 = (struct s_1412162d0_0 *)sub_141215d50(a2, "keylen");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216180(v2, 32) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20.c", 86, "chacha20_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
