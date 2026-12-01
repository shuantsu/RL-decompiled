/* class_142099990::vf10 @ 0x1418a2cd0
 * name: class_142099990::vf10 (vtable); C name class_142099990__vf10
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_1420922e0::vf10
 * tail calls:
 *   class_1420922e0::vf10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142099990 (slot 10, overrides class_1420922e0::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x142099990 vtable_142099990 [code]
 * interface:
 *   signature: void class_142099990__vf10(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142091e00::vf1 at 0x141865d25, through class_142091e00::vf10 (vf10_DumpTempAllocsToFile)
 */
struct class_142099990; /* likely: a class, its layout is in types.h */

// 0x1418a2cd0 class_142099990__vf10 (5 bytes)
// likely: that there is no result (heuristic)
void class_142099990__vf10(struct class_142099990 *this)
{
    class_1420922e0__vf10((struct class_1420922e0 *)this); return;
}
