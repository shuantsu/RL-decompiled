/* sub_1412923b0 @ 0x1412923b0
 * 30 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412923b5 __chkstk
 *   0x1412923bd sub_1403cd130
 * tail calls:
 *   sub_1412e5850
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412923b0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_1412e7ea0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412923b0 sub_1412923b0 (30 bytes)
// likely: that there is no result (heuristic)
void sub_1412923b0(struct s_1403cd130_0 *a1)
{
    __chkstk();
    sub_1412e5850(sub_1403cd130(a1)); return;
}
