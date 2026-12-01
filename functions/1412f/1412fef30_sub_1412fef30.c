/* sub_1412fef30 @ 0x1412fef30
 * source (likely, from 1 reporter call): providers\implementations\digests\sha3_prov.c:294
 * contains code of (likely; no name: none is this function's alone): shake_set_ctx_params (providers\implementations\digests\sha3_prov.c:294, in 2 functions)
 * 133 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fef37 __chkstk
 *   0x1412fef59 sub_141215d50
 *   0x1412fef6d sub_141215960
 *   0x1412fef76 sub_1411f1920
 *   0x1412fef8e sub_1411f1a40
 *   0x1412fef9d sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81294 "xoflen"
 *   0x141fe0230 "providers\\implementations\\digests\\sha3_prov.c"
 *   0x141fe0260 "shake_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_1412fef30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412fef30 sub_1412fef30 (133 bytes)
// likely: the result (heuristic)
int32_t sub_1412fef30(void *a1, void *a2)
{
    struct s_141215ab0_0 *v1;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        v1 = (struct s_141215ab0_0 *)sub_141215d50(a2, "xoflen");
        if (v1 != NULL) {
            if ((uint32_t)sub_141215960(v1, a1 + 208) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\digests\\sha3_prov.c", 294, "shake_set_ctx_params");
                sub_1411f1b40(57, 103, 0) /* likely */;
                return 0;
            }
        }
    }
    return 1;
}
