/* class_14201e078::vf1 @ 0x1414eeac0
 * name: class_14201e078::vf1 (vtable); C name class_14201e078__vf1
 * 13 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_14201a758::vf1
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201e078 (slot 1, overrides class_14201a758::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14201e078 vtable_14201e078 [code]
 * interface:
 *   signature: void class_14201e078__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e078; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x1414eeac0 class_14201e078__vf1 (13 bytes)
// likely: that there is no result (heuristic)
void class_14201e078__vf1(struct class_14201e078 *this)
{
    this->f0x70_64 = 0;
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
