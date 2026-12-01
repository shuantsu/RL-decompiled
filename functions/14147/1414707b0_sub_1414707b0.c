/* sub_1414707b0 @ 0x1414707b0
 * 57 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414707d0 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414707b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414707b0 sub_1414707b0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_1414707b0(void *a1)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = *(uint8_t *)(a1 - 195);
    if (v1 == 0) {
        return;
    }
    v2 = a1 + ((uint64_t)v1 << 2) - 304;
    v3 = (void *)VCALL(v2, 4)(v2) /* likely */;
    VCALL(v3, 28)(v3) /* likely */; return;
}
