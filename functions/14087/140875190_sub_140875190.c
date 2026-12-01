/* sub_140875190 @ 0x140875190
 * 11 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1408751a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fefa0 g_1424fefa0 read|write 4
 * interface:
 *   signature: void sub_140875190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408751a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1408751a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408751a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140875190 sub_140875190 (11 bytes)
// likely: that there is no result (heuristic)
void sub_140875190(struct s_1408751a0_0 *a1, struct s_1408751a0_1 *a2, void *a3, uint64_t a4)
{
    *(uint32_u *)&g_1424fefa0 = *(uint32_u *)&g_1424fefa0 + 1;
    sub_1408751a0(a1, a2, a3, a4); return;
}
