/* sub_140b9c7f0 @ 0x140b9c7f0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b842f8::vf81
 * tail calls:
 *   class_141b842f8::vf81
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d5e630 slot 81, class_141d6b548 slot 81, class_141d6baf8 slot 81, class_141d6c0a8 slot 81, class_141d6c658 slot 81
 * vtable slots:
 *   slot 81 of 0x141d5e630 vtable_141d5e630 [code]
 *   slot 81 of 0x141d6b548 vtable_141d6b548 [code]
 *   slot 81 of 0x141d6baf8 vtable_141d6baf8 [code]
 *   slot 81 of 0x141d6c0a8 vtable_141d6c0a8 [code]
 *   slot 81 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: void sub_140b9c7f0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d6c658::vf84 at 0x140bbddb5, through class_141d6c658::vf81 (vf81_DumpTempAllocsToFile)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h */

// 0x140b9c7f0 sub_140b9c7f0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140b9c7f0(struct class_141b842f8 *a1)
{
    class_141b842f8__vf81(a1); return;
}
