/* sub_14128ae40 @ 0x14128ae40
 * 40 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128ae45 __chkstk
 *   0x14128ae4d sub_140278d80
 *   0x14128ae59 sub_1412dd4f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14128ae40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x14128ae40 sub_14128ae40 (40 bytes)
// likely: the result (heuristic)
int32_t sub_14128ae40(struct s_140278d80_0 *a1)
{
    __chkstk();
    sub_1412dd4f0(sub_140278d80(a1) + 504);
    return 1;
}
