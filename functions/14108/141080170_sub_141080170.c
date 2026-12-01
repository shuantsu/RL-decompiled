/* sub_141080170 @ 0x141080170
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141026eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141080170(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141026eb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141080170 sub_141080170 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141080170(void *a1, uint128_t a2)
{
    sub_141026eb0(*(uint64_u *)(a1 - 32), a2); return;
}
