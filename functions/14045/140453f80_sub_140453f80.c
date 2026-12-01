/* sub_140453f80 @ 0x140453f80
 * 7 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * vcall thunk: jumps to slot 10 (offset 0x50) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140453f80(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140453f80 sub_140453f80 (7 bytes)
// likely: the result (heuristic)
uint64_t sub_140453f80(void *a1)
{
    return VCALL(a1, 10)(a1) /* likely */;
}
