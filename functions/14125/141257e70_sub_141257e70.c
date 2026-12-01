/* sub_141257e70 @ 0x141257e70
 * 29 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141257e7a __chkstk
 *   0x141257e85 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141257e70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141257e70 sub_141257e70 (29 bytes)
// likely: that there is no result (heuristic)
void sub_141257e70(void *a1)
{
    if (a1 != NULL) {
        __chkstk();
        VCALL(a1, 3)(a1) /* likely */;
    }
    return;
}
