/* sub_1411fcd60 @ 0x1411fcd60
 * 27 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fcd65 __chkstk
 * tail calls:
 *   sub_1411fc4b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411fcd60(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fc4b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fcd60 sub_1411fcd60 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fcd60(struct s_1411fc4b0_0 *a1)
{
    __chkstk();
    return sub_1411fc4b0(a1, 1034);
}
