/* sub_1413cc670 @ 0x1413cc670
 * 27 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cc677 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413cc670(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413cc670 sub_1413cc670 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_1413cc670(void *a1)
{
    void *v1;

    v1 = (void *)VCALL(a1, 67)(a1) /* likely */;
    return VCALL(v1, 4)(v1) /* likely */;
}
