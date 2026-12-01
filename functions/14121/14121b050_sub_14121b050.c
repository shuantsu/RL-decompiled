/* sub_14121b050 @ 0x14121b050
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121b055 __chkstk
 * tail calls:
 *   sub_141249d20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14121b050(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141249d20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141249d20_0; /* likely: accessed elsewhere (types.h) */

// 0x14121b050 sub_14121b050 (22 bytes)
// likely: that there is no result (heuristic)
void sub_14121b050(struct s_141249d20_0 *a1)
{
    __chkstk();
    sub_141249d20(a1); return;
}
