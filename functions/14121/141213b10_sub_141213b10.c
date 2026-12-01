/* sub_141213b10 @ 0x141213b10
 * source (likely, from 1 reporter call): crypto\bn\bn_lib.c:981
 * 41 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213b1a __chkstk
 *   0x141213b2f sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f844b8 "crypto\\bn\\bn_lib.c"
 * interface:
 *   signature: void sub_141213b10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141213ba0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141213b10 sub_141213b10 (41 bytes)
// likely: that there is no result (heuristic)
void sub_141213b10(void *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
    }
    return;
}
