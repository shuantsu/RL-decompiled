/* sub_14136b1b0 @ 0x14136b1b0
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14136b1b0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14136b1b0 sub_14136b1b0 (10 bytes)
// likely: that there is no result (heuristic)
void sub_14136b1b0(uint64_t a1, uint64_t a2, void *a3)
{
    void *v1;

    v1 = *(ptr_u *)a3;
    VCALL(v1, 12)(v1, a2, a3) /* likely */; return;
}
