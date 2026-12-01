/* class_142052988::vf11 @ 0x14164aab0
 * name: class_142052988::vf11 (vtable); C name class_142052988__vf11
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to class_142051fa8::vf11
 * tail calls:
 *   class_142051fa8::vf11
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142052988 (slot 11, overrides class_142051fa8::vf11; also inherited by 2 classes) [likely]
 * class: thunk in slot 11 of the table of class_142053880 for its subobject at +0x110: adds 0x0 to this, then class_142051fa8::vf11
 * vtable slots:
 *   slot 11 of 0x142051230 vtable_142051230 [code]
 *   slot 11 of 0x142052750 vtable_142052750 [code]
 *   slot 11 of 0x142052988 vtable_142052988 [code]
 *   slot 11 of 0x142053c90 vtable_142053c90 [code]
 * interface:
 *   signature: void class_142052988__vf11(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h */

// 0x14164aab0 class_142052988__vf11 (5 bytes)
// likely: that there is no result (heuristic)
void class_142052988__vf11(struct class_142051fa8 *this, uint8_t a2)
{
    class_142051fa8__vf11(this, a2); return;
}
