/* class_141d30380::vf15 @ 0x140ac76f0
 * name: class_141d30380::vf15 (vtable); C name class_141d30380__vf15
 * 25 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d30380 (slot 15, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 15 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 15 of 0x141d30380 vtable_141d30380 [code]
 *   slot 15 of 0x141d30540 vtable_141d30540 [code]
 *   slot 15 of 0x141d30700 vtable_141d30700 [code]
 *   slot 15 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 15 of 0x141d39258 vtable_141d39258 [code]
 *   slot 15 of 0x141d39418 vtable_141d39418 [code]
 *   slot 15 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 15 of 0x141d39798 vtable_141d39798 [code]
 *   slot 15 of 0x141d39978 vtable_141d39978 [code]
 *   slot 15 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf15(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x170_32 */

// 0x140ac76f0 class_141d30380__vf15 (25 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf15(struct class_141d30380 *this)
{
    this->f0x130_64 = 0;
    this->f0x170_32 = 0;
    this->vt->vf22(this) /* likely */; return;
}
