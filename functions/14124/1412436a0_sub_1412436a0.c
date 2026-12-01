/* sub_1412436a0 @ 0x1412436a0
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412436a5 __chkstk
 * tail calls:
 *   sub_141242d10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412436a0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141242d10_0; /* likely: accessed elsewhere (types.h) */

// 0x1412436a0 sub_1412436a0 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_1412436a0(struct s_141242d10_0 *a1)
{
    __chkstk();
    return sub_141242d10(a1);
}
