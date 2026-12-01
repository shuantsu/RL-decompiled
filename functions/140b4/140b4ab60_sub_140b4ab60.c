/* sub_140b4ab60 @ 0x140b4ab60
 * 10 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * vcall thunk: jumps to slot 138 (offset 0x450) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140b4ab60(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b4ab60 sub_140b4ab60 (10 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_140b4ab60(void *a1, uint64_t a2)
{
    return VCALL(a1, 138)(a1, a2) /* likely */;
}
