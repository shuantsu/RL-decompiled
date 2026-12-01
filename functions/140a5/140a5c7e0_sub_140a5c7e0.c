/* sub_140a5c7e0 @ 0x140a5c7e0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140a5cbd0
 * tail calls:
 *   sub_140a5cbd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140a5c7e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a5c7e0 sub_140a5c7e0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140a5c7e0(uint64_t a1, void *a2)
{
    sub_140a5cbd0(__noarg, a2); return;
}
