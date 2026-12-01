/* sub_1412bbad0 @ 0x1412bbad0
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bbad5 __chkstk
 * tail calls:
 *   sub_14121f720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fc33b0 g_141fc33b0 arg
 * class: class_141c070c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1412bbad0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x1412bbad0 sub_1412bbad0 (29 bytes)
// likely: that there is no result (heuristic)
void sub_1412bbad0(struct class_141c070c0 *this)
{
    __chkstk();
    sub_14121f720(this, &g_141fc33b0); return;
}
