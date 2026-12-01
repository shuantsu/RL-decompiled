/* sub_1412a6c80 @ 0x1412a6c80
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a6c85 __chkstk
 * tail calls:
 *   CRYPTO_set_ex_data
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412a6c80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a6c60_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412a6c80 sub_1412a6c80 (26 bytes)
// likely: the result (heuristic)
int32_t sub_1412a6c80(void *a1, int32_t a2, void *a3)
{
    __chkstk();
    return CRYPTO_set_ex_data(a1 + 72, (uint32_t)a2, a3);
}
