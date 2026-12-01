/* sub_141201550 @ 0x141201550
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141201555 __chkstk
 * tail calls:
 *   sub_1411ec580
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141201550(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141201550 sub_141201550 (29 bytes)
// likely: that there is no result (heuristic)
void sub_141201550(struct s_1411ec580_0 *a1)
{
    __chkstk();
    sub_1411ec580(a1, sub_141201760); return;
}
