/* sub_141306590 @ 0x141306590
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\ciphers\cipher_camellia_cts.inc:56
 * contains code of (likely; no name: none is this function's alone): camellia_cbc_cts_get_ctx_params (d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\ciphers\cipher_camellia_cts.inc:56)
 * 169 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413065a0 __chkstk
 *   0x1413065b8 sub_141215d50
 *   0x1413065c8 sub_14133f290
 *   0x1413065d8 sub_141216450
 *   0x1413065e1 sub_1411f1920
 *   0x1413065f9 sub_1411f1a40
 *   0x141306608 sub_1411f1b40
 * tail calls:
 *   ossl_cipher_generic_get_ctx_params
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe20a0 "cts_mode"
 *   0x141fe7318 "camellia_cbc_cts_get_ctx_params"
 *   0x141fe7340 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: i32@rax sub_141306590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141306590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141306590_0) == 60, "");

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

// 0x141306590 sub_141306590 (169 bytes)
// likely: the result (heuristic)
int32_t sub_141306590(struct s_141306590_0 *a1, void *a2)
{
    struct s_141216450_0 *v1;
    void *v2;

    __chkstk();
    v1 = (struct s_141216450_0 *)sub_141215d50(a2, "cts_mode");
    if (v1 != NULL) {
        v2 = (void *)sub_14133f290(a1->f0x38_32);
        if (v2 != NULL) {
            if ((uint32_t)sub_141216450(v1, v2) != 0) {
                return ossl_cipher_generic_get_ctx_params(a1, a2);
            }
        }
        sub_1411f1920();
        sub_1411f1a40("d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\providers\\implementations\\ciphers\\cipher_camellia_cts.inc", 56, "camellia_cbc_cts_get_ctx_params");
        sub_1411f1b40(57, 104, 0) /* likely */;
        return 0;
    }
    return ossl_cipher_generic_get_ctx_params(a1, a2);
}
