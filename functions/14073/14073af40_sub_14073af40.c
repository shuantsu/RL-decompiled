/* sub_14073af40 @ 0x14073af40
 * 7 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * vcall thunk: jumps to slot 7 (offset 0x38) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14073af40(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14073af40 sub_14073af40 (7 bytes)
// likely: that there is no result (heuristic)
void sub_14073af40(void *a1)
{
    VCALL(a1, 7)(a1) /* likely */; return;
}
