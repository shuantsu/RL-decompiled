/* sub_14039e7f0 @ 0x14039e7f0
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039e807 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b66c50 u"..\\..\\%sGame\\"
 *   0x1422b1470 u"Example"
 * interface:
 *   signature: i64@rax sub_14039e7f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x14039e7f0 sub_14039e7f0 (37 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_14039e7f0(struct s_140398300_0 *a1)
{
    sub_140398300(a1, u"..\\..\\%sGame\\", &g_1422b1470) /* likely */;
    return a1;
}
