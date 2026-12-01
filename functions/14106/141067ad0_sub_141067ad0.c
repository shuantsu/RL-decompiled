/* sub_141067ad0 @ 0x141067ad0
 * 23 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141067bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141067ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141030220_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141067bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141067bf0_1; /* likely: accessed elsewhere (types.h) */

// 0x141067ad0 sub_141067ad0 (23 bytes)
// likely: the result (heuristic)
uint64_t sub_141067ad0(struct s_141067bf0_0 *a1, struct s_141067bf0_1 *a2)
{
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    return sub_141067bf0(a1, a2);
}
