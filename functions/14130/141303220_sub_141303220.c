/* sub_141303220 @ 0x141303220
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\cipher_aes_wrp.c:252-256
 * contains code of (likely; no name: none is this function's alone): aes_wrap_set_ctx_params (providers\implementations\ciphers\cipher_aes_wrp.c:252-256, in 2 functions)
 * 206 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141303227 __chkstk
 *   0x141303251 sub_141215d50
 *   0x141303267 sub_141215960
 *   0x141303270 sub_1411f1920
 *   0x141303288 sub_1411f1a40
 *   0x141303297 sub_1411f1b40
 *   0x1413032af sub_1411f1920
 *   0x1413032c7 sub_1411f1a40
 *   0x1413032d6 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dcc "keylen"
 *   0x141fe3950 "providers\\implementations\\ciphers\\cipher_aes_wrp.c"
 *   0x141fe39b8 "aes_wrap_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_141303220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141303220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303220_0) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141303220 sub_141303220 (206 bytes)
// likely: the result (heuristic)
int32_t sub_141303220(struct s_141303220_0 *a1, void *a2)
{
    struct s_141215ab0_0 *v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141215ab0_0 *)sub_141215d50(a2, "keylen");
    if (v1 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215960(v1, &shadow_0) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_wrp.c", 252, "aes_wrap_set_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
    if (a1->f0x18_64 != shadow_0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_wrp.c", 256, "aes_wrap_set_ctx_params");
        sub_1411f1b40(57, 105, 0) /* likely */;
        return 0;
    }
    return 1;
}
