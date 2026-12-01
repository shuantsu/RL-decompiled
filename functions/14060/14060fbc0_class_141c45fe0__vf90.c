/* class_141c45fe0::vf90 @ 0x14060fbc0
 * name: class_141c45fe0::vf90 (vtable); C name class_141c45fe0__vf90
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c45fe0 (slot 90, introduced; also inherited by 17 classes)
 * vtable slots:
 *   slot 90 of 0x141c45fe0 vtable_141c45fe0 [code]
 *   slot 90 of 0x141c46308 vtable_141c46308 [code]
 *   slot 90 of 0x141c465f8 vtable_141c465f8 [code]
 *   slot 90 of 0x141c468e8 vtable_141c468e8 [code]
 *   slot 90 of 0x141c46bd8 vtable_141c46bd8 [code]
 *   slot 90 of 0x141c46ec8 vtable_141c46ec8 [code]
 *   slot 90 of 0x141c471b8 vtable_141c471b8 [code]
 *   slot 90 of 0x141c47798 vtable_141c47798 [code]
 *   slot 90 of 0x141c47a88 vtable_141c47a88 [code]
 *   slot 90 of 0x141c48068 vtable_141c48068 [code]
 *   slot 90 of 0x141c48358 vtable_141c48358 [code]
 *   slot 90 of 0x141c48648 vtable_141c48648 [code]
 *   slot 90 of 0x141c48f18 vtable_141c48f18 [code]
 *   slot 90 of 0x141c49208 vtable_141c49208 [code]
 *   slot 90 of 0x141c494f8 vtable_141c494f8 [code]
 *   slot 90 of 0x141c49ad8 vtable_141c49ad8 [code]
 * interface:
 *   signature: void class_141c45fe0__vf90(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c45fe0; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

// 0x14060fbc0 class_141c45fe0__vf90 (13 bytes)
// likely: that there is no result (heuristic)
void class_141c45fe0__vf90(struct class_141c45fe0 *this)
{
    this->vt->vf91(this, this->f0x70_32) /* likely */; return;
}
