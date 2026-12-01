/* sub_1412a32a0 @ 0x1412a32a0
 * source (likely, from 1 reporter call): crypto\conf\conf_def.c:153
 * 68 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a32a7 __chkstk
 *   0x1412a32b7 sub_141261a60
 *   0x1412a32cc sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba1e8 "crypto\\conf\\conf_def.c"
 * interface:
 *   signature: i32@rax sub_1412a32a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141261a60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141261a60_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a32a0 sub_1412a32a0 (68 bytes)
// likely: the result (heuristic)
int32_t sub_1412a32a0(struct s_141261a60_0 *a1)
{
    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    sub_141261a60(a1);
    sub_1411e1720();
    return 1;
}
