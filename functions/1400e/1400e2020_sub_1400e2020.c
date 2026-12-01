/* sub_1400e2020 @ 0x1400e2020
 * 32 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e202c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400e2020(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400e2020 sub_1400e2020 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1400e2020(void *a1)
{
    void *v1, *v2;

    v1 = a1 - 8;
    v2 = (void *)VCALL(v1, 17)(v1) /* likely */;
    VCALL(v2, 1)(v2) /* likely */; return;
}
