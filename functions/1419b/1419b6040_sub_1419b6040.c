/* sub_1419b6040 @ 0x1419b6040
 * 2 bytes, 1 blocks, 1 instructions; found by UnwindHint (High confidence); state ok
 * thunk: jumps to the address in rax (Control Flow Guard's dispatch without the check); calls of it are shown as calls through rax
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419b6040()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419b6040 sub_1419b6040 (2 bytes)
// likely: that there is no result (heuristic)
void sub_1419b6040(void)
{
    uint64_t rax; // = rax at entry

    ((fn_t)rax)() /* likely */; return;
}
