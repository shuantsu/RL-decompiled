/* sub_1402edba0 @ 0x1402edba0
 * 16 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402edba0(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402edba0 sub_1402edba0 (16 bytes)
// likely: that there is no result (heuristic)
void sub_1402edba0(void *a1)
{
    uint64_t rdx; // = rdx at entry

    VCALL(a1, 82)(a1, rdx, 0, 0) /* likely */; return;
}
