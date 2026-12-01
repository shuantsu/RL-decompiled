/* sub_141570df0 @ 0x141570df0
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141571060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141570df0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141570df0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

struct s_141571060_0; /* likely: accessed elsewhere (types.h) */

// 0x141570df0 sub_141570df0 (12 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_141570df0(struct class_142051d18 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    return sub_141571060(a1->f0xf0_64, a2, a3);
}
