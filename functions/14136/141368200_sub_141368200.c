/* sub_141368200 @ 0x141368200
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_1413684d0, this-adjust +0x18
 * tail calls:
 *   sub_1413684d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141368200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141368200 sub_141368200 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141368200(void *a1, uint64_t a2, uint64_t a3)
{
    sub_1413684d0(a1 + 24, a2, a3); return;
}
