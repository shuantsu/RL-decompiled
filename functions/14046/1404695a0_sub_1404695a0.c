/* sub_1404695a0 @ 0x1404695a0
 * library candidates (likely; the code of each): ??0Init@ios_base@std@@QEAA@XZ, ??4?$basic_istream@DU?$char_traits@D@std@@@std@@IEAAAEAV01@$$QEAV01@@Z, ??4?$basic_istream@GU?$char_traits@G@std@@@std@@IEAAAEAV01@$$QEAV01@@Z
 * 23 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404695a9 sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404695a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x1404695a0 sub_1404695a0 (23 bytes)
// likely: the result (heuristic)
struct s_1402d3fe0_0 *sub_1404695a0(struct s_1402d3fe0_0 *a1, struct s_1402d3fe0_1 *a2)
{
    sub_1402d3fe0(a1, a2);
    return a1;
}
