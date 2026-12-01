/* sub_1408963a0 @ 0x1408963a0
 * 17 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140877ab0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1408963a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140877ab0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140877ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b064c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1408963a0 sub_1408963a0 (17 bytes)
// likely: the result (heuristic)
uint64_t sub_1408963a0(struct s_140877ab0_0 *a1, struct s_140b064c0_1 *a2, uint32_t a3)
{
    return sub_140877ab0(a1, a2, a3 == 0);
}
