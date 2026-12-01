/* sub_14179e720 @ 0x14179e720
 * library candidates (likely; the code of each): ??0Init@ios_base@std@@QEAA@XZ, ??4?$basic_istream@DU?$char_traits@D@std@@@std@@IEAAAEAV01@$$QEAV01@@Z, ??4?$basic_istream@GU?$char_traits@G@std@@@std@@IEAAAEAV01@$$QEAV01@@Z
 * 23 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179e729 sub_1417a2a40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14179e720(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14179e750_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1417a2a40_0; /* likely: accessed elsewhere (types.h) */

// 0x14179e720 sub_14179e720 (23 bytes)
// likely: the result (heuristic)
struct s_1417a2a40_0 *sub_14179e720(struct s_1417a2a40_0 *a1)
{
    sub_1417a2a40(a1);
    return a1;
}
