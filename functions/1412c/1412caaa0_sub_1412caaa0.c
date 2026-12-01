/* sub_1412caaa0 @ 0x1412caaa0
 * 36 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412caaaa __chkstk
 *   0x1412caaba sub_1412cad00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412caaa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412cab10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1412cad00_0; /* likely: accessed elsewhere (types.h) */

// 0x1412caaa0 sub_1412caaa0 (36 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1412caaa0(struct s_1412cad00_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1412cad00(a1, 0, a2, a3) /* likely */;
    }
    return;
}
