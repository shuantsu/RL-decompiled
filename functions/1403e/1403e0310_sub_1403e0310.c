/* sub_1403e0310 @ 0x1403e0310
 * 7 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403e6d20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1403e0310(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e6b30_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1403e6d20_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e0310 sub_1403e0310 (7 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e0310(struct s_1403e6d20_0 *a1, uint32_t a2)
{
    return sub_1403e6d20(a1, a2);
}
