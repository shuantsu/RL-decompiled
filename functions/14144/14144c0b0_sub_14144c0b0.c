/* sub_14144c0b0 @ 0x14144c0b0
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_14144c380
 * tail calls:
 *   sub_14144c380
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14144c0b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144c910_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14144c910_0; /* likely: accessed elsewhere (types.h) */

struct s_141396b20_2; /* likely: accessed elsewhere (types.h) */

// 0x14144c0b0 sub_14144c0b0 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_14144c0b0(struct s_14144c910_0 *a1, struct s_141396b20_2 *a2, uint64_t a3, uint64_t a4)
{
    return sub_14144c380(a1, a2, a3, a4);
}
