/* sub_1412caad0 @ 0x1412caad0
 * source (likely, from 1 reporter call): crypto\sparse_array.c:113
 * 62 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412caad7 __chkstk
 *   0x1412caaef sub_1412cad00
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4a08 "crypto\\sparse_array.c"
 * interface:
 *   signature: void sub_1412caad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412cab10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1412cad00_0; /* likely: accessed elsewhere (types.h) */

// 0x1412caad0 sub_1412caad0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_1412caad0(struct s_1412cad00_0 *a1)
{
    __chkstk();
    sub_1412cad00(a1, sub_1412cae10, 0, 0) /* likely */;
    sub_1411e1720(); return;
}
