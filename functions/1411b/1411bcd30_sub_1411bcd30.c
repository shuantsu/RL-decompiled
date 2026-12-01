/* sub_1411bcd30 @ 0x1411bcd30
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bcd35 __chkstk
 * tail calls:
 *   ssl_do_config
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411bcd30(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411bcd60_1; /* likely: accessed elsewhere (types.h) */

// 0x1411bcd30 sub_1411bcd30 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1411bcd30(struct s_1411bcd60_1 *a1)
{
    __chkstk();
    ssl_do_config(0, a1, 0, 1); return;
}
