/* sub_14122ff60 @ 0x14122ff60
 * 31 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122ff65 __chkstk
 * tail calls:
 *   sub_1411ec620
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14122ff60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14122ff60 sub_14122ff60 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14122ff60(uint64_t a1, struct s_1411ec620_0 *a2)
{
    __chkstk();
    sub_1411ec620(a2, a1); return;
}
