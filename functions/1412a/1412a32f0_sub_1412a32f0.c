/* sub_1412a32f0 @ 0x1412a32f0
 * 40 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a32f5 __chkstk
 *   0x1412a3309 sub_141261a60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412a32f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141261a60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141261a60_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a32f0 sub_1412a32f0 (40 bytes)
// likely: the result (heuristic)
int32_t sub_1412a32f0(struct s_141261a60_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        sub_141261a60(a1);
        return 1;
    }
    return 0;
}
