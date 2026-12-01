/* sub_1417287f0 @ 0x1417287f0
 * 41 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417287f9 GetCurrentThread (import)
 *   0x141728806 GetCurrentProcess (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ExtensionQuickLoad (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417287f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

// 0x1417287f0 sub_1417287f0 (41 bytes)
// likely: that there is no result (heuristic)
void sub_1417287f0(struct ExtensionQuickLoad *this)
{
    this->f0x88_64 = GetCurrentThread() /* likely */;
    this->f0x90_64 = GetCurrentProcess() /* likely */;
    return;
}
