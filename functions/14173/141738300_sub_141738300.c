/* sub_141738300 @ 0x141738300
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_141738210, this-adjust +0x6140
 * tail calls:
 *   sub_141738210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141738300(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141738300 sub_141738300 (12 bytes)
// likely: the result (heuristic)
int8_t sub_141738300(void *a1)
{
    return sub_141738210(a1 + 0x6140);
}
