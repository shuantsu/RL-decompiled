/* sub_140dc4430 @ 0x140dc4430
 * 37 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc444c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 * interface:
 *   signature: void sub_140dc4430(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dc4430 sub_140dc4430 (37 bytes)
// likely: that there is no result (heuristic)
void sub_140dc4430(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_1423b8df0;
    VCALL(v1, 4)(v1, 34, *(uint64_u *)a1, 0) /* likely */;
    return;
}
