/* sub_14135e3e0 @ 0x14135e3e0
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14135e3f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14135e3e0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135e3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14135e3e0 sub_14135e3e0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_14135e3e0(void *a1)
{
    return sub_14135e3f0(*(uint64_u *)a1);
}
