/* chacha20_set_ctx_params @ 0x1413077a0
 * name: chacha20_set_ctx_params (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\ciphers\cipher_chacha20.c:115-130
 * name from strings (likely, unique): "chacha20_set_ctx_params" in providers\implementations\ciphers\cipher_chacha20.c:115-130
 * 344 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413077a7 __chkstk
 *   0x1413077c5 sub_141215d50
 *   0x1413077db sub_141215960
 *   0x1413077e4 sub_1411f1920
 *   0x1413077fc sub_1411f1a40
 *   0x14130780b sub_1411f1b40
 *   0x141307820 sub_1411f1920
 *   0x141307838 sub_1411f1a40
 *   0x141307847 sub_1411f1b40
 *   0x14130785e sub_141215d50
 *   0x141307874 sub_141215960
 *   0x14130787d sub_1411f1920
 *   0x141307895 sub_1411f1a40
 *   0x1413078a4 sub_1411f1b40
 *   0x1413078b9 sub_1411f1920
 *   0x1413078d1 sub_1411f1a40
 *   0x1413078e0 sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141fe8558 "providers\\implementations\\ciphers\\cipher_chacha20.c"
 *   0x141fe85a8 "chacha20_set_ctx_params"
 * interface:
 *   signature: i32@rax chacha20_set_ctx_params(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413077a0 chacha20_set_ctx_params (344 bytes)
// likely: the result (heuristic)
int32_t chacha20_set_ctx_params(uint64_t a1, void *a2)
{
    struct s_141215ab0_0 *v1;
    struct s_141215ab0_0 *v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141215ab0_0 *)sub_141215d50(a2, "keylen");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215960(v1, &shadow_1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20.c", 115, "chacha20_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        if (shadow_1 != 32) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20.c", 119, "chacha20_set_ctx_params");
            sub_1411f1b40(57, 105, 0) /* likely */;
            return 0;
        }
    }
    v2 = (struct s_141215ab0_0 *)sub_141215d50(a2, "ivlen");
    if (v2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215960(v2, &shadow_1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20.c", 126, "chacha20_set_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
    if (shadow_1 != 16) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20.c", 130, "chacha20_set_ctx_params");
        sub_1411f1b40(57, 109, 0) /* likely */;
        return 0;
    }
    return 1;
}
