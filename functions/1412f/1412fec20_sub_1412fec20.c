/* sub_1412fec20 @ 0x1412fec20
 * source (likely, from 1 reporter call): providers\implementations\digests\sha3_prov.c:294
 * contains code of (likely; no name: none is this function's alone): shake_set_ctx_params (providers\implementations\digests\sha3_prov.c:294, in 2 functions)
 * 164 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fec2b __chkstk
 *   0x1412fec39 sub_14028edf0
 *   0x1412fec45 sub_1412a5220
 *   0x1412fec5e sub_141215d50
 *   0x1412fec72 sub_141215960
 *   0x1412fec7b sub_1411f1920
 *   0x1412fec93 sub_1411f1a40
 *   0x1412feca2 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81294 "xoflen"
 *   0x141fe0230 "providers\\implementations\\digests\\sha3_prov.c"
 *   0x141fe0260 "shake_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_1412fec20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a5220_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412a5220_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412fec20 sub_1412fec20 (164 bytes)
// likely: the result (heuristic)
int32_t sub_1412fec20(struct s_1412a5220_0 *a1, void *a2)
{
    struct s_141215ab0_0 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    sub_1412a5220(a1);
    if (a1 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        v1 = (struct s_141215ab0_0 *)sub_141215d50(a2, "xoflen");
        if (v1 != NULL) {
            if ((uint32_t)sub_141215960(v1, (void *)a1 + 208) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\digests\\sha3_prov.c", 294, "shake_set_ctx_params");
                sub_1411f1b40(57, 103, 0) /* likely */;
                return 0;
            }
        }
    }
    return 1;
}
