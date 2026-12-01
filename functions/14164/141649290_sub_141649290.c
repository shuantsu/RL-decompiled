/* sub_141649290 @ 0x141649290
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to class_142051fa8::vf10
 * tail calls:
 *   class_142051fa8::vf10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 10 of the table of class_142053880 for its subobject at +0x110: adds 0x0 to this, then class_142051fa8::vf10
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 10, class_142052750 slot 10, class_142052988 slot 10, class_142053610 slot 10, class_1420543e0 slot 10
 * vtable slots:
 *   slot 10 of 0x142051230 vtable_142051230 [code]
 *   slot 10 of 0x142052750 vtable_142052750 [code]
 *   slot 10 of 0x142052988 vtable_142052988 [code]
 *   slot 10 of 0x142053610 vtable_142053610 [code]
 *   slot 10 of 0x142053c90 vtable_142053c90 [code]
 *   slot 10 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: void sub_141649290(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h */

// 0x141649290 sub_141649290 (5 bytes)
// likely: that there is no result (heuristic)
void sub_141649290(struct class_142051fa8 *this)
{
    class_142051fa8__vf10(this); return;
}
