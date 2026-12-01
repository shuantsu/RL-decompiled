/* sub_14094d320 @ 0x14094d320
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094d327 sub_14094c490
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14094d320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404397c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_14094c490_0; /* likely: accessed elsewhere (types.h) */

// 0x14094d320 sub_14094d320 (27 bytes)
// likely: the result (heuristic)
int8_t sub_14094d320(struct s_14094c490_0 *a1, uint64_t a2)
{
    bool v1;

    v1 = sub_14094c490(a1, a2, 0) != 0;
    return v1;
}
