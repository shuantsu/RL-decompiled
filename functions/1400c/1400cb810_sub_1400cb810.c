/* sub_1400cb810 @ 0x1400cb810
 * 41 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cb823 sub_1400caab0
 * tail calls:
 *   class_141c3c118::vf8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400cb810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x1400cb810 sub_1400cb810 (41 bytes)
// likely: that there is no result (heuristic)
void sub_1400cb810(struct class_141c3c118 *a1, void *a2)
{
    sub_1400caab0((void *)a1 + 224, a2);
    class_141c3c118__vf8(a1, a2) /* likely */; return;
}
