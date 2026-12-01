/* class_141f1ced8::vf5 @ 0x141032440
 * name: class_141f1ced8::vf5 (vtable); C name class_141f1ced8__vf5
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1ced8 (slot 5, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 5 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 5 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 5 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 5 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 5 of 0x141f1ced8 vtable_141f1ced8 [code]
 *   slot 5 of 0x141f20180 vtable_141f20180 [code]
 * interface:
 *   signature: void class_141f1ced8__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf3 at 0x141032306, through class_141f1ced8::vf5
 */
struct class_141f1ced8; /* likely: a class, its layout is in types.h */

// 0x141032440 class_141f1ced8__vf5 (10 bytes)
// likely: that there is no result (heuristic)
void class_141f1ced8__vf5(struct class_141f1ced8 *this, void *a2)
{
    this->vt->vf6(this, *(uint16_u *)a2) /* likely */; return;
}
