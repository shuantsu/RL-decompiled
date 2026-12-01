/* sub_140847570 @ 0x140847570
 * library candidates (likely; the code of each): ??0Init@ios_base@std@@QEAA@XZ, ??4?$basic_istream@DU?$char_traits@D@std@@@std@@IEAAAEAV01@$$QEAV01@@Z, ??4?$basic_istream@GU?$char_traits@G@std@@@std@@IEAAAEAV01@$$QEAV01@@Z
 * 23 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140847579 sub_14084fc60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140847570(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ec2b0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14084fc60_0; /* likely: accessed elsewhere (types.h) */

// 0x140847570 sub_140847570 (23 bytes)
// likely: the result (heuristic)
struct s_14084fc60_0 *sub_140847570(struct s_14084fc60_0 *a1)
{
    sub_14084fc60(a1);
    return a1;
}
