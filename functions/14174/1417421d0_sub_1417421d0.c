/* sub_1417421d0 @ 0x1417421d0
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_14173fad0
 * tail calls:
 *   sub_14173fad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1417421d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417421d0 sub_1417421d0 (5 bytes)
// likely: the result (heuristic)
int8_t sub_1417421d0(void *a1, void *a2, uint64_t a3)
{
    return sub_14173fad0(a1, a2, a3);
}
