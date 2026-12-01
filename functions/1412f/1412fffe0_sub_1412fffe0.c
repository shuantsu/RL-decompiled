/* sub_1412fffe0 @ 0x1412fffe0
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_null.c:169
 * contains code of (likely; no name: none is this function's alone): null_set_ctx_params (providers\implementations\ciphers\cipher_null.c:169)
 * 120 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fffe7 __chkstk
 *   0x1412fffff sub_141215d50
 *   0x141300010 sub_141215960
 *   0x141300019 sub_1411f1920
 *   0x141300031 sub_1411f1a40
 *   0x141300040 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f628e0 "tls-mac-size"
 *   0x141fe07e0 "providers\\implementations\\ciphers\\cipher_null.c"
 *   0x141fe0828 "null_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_1412fffe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412fffe0 sub_1412fffe0 (120 bytes)
// likely: the result (heuristic)
int32_t sub_1412fffe0(void *a1, void *a2)
{
    struct s_141215ab0_0 *v1;

    __chkstk();
    v1 = (struct s_141215ab0_0 *)sub_141215d50(a2, "tls-mac-size");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215960(v1, a1 + 8) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_null.c", 169, "null_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
