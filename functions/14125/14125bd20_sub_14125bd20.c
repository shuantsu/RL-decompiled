/* sub_14125bd20 @ 0x14125bd20
 * 28 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125bd25 __chkstk
 * tail calls:
 *   sub_14125bdc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14125bd20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125bdc0_1; /* likely: accessed elsewhere (types.h) */

// 0x14125bd20 sub_14125bd20 (28 bytes)
// likely: that there is no result (heuristic)
void sub_14125bd20(void *a1, struct s_14125bdc0_1 *a2)
{
    __chkstk();
    sub_14125bdc0(a1, a2, 920); return;
}
