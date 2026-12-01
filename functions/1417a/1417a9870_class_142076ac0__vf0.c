/* class_142076ac0::vf0 @ 0x1417a9870
 * name: class_142076ac0::vf0 (vtable); C name class_142076ac0__vf0
 * 18 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142076ac0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142076ac0 vtable_142076ac0 [code]
 * interface:
 *   signature: void class_142076ac0__vf0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142076ac0; /* likely: a class, its layout is in types.h */

// 0x1417a9870 class_142076ac0__vf0 (18 bytes)
void class_142076ac0__vf0(struct class_142076ac0 *this)
{
    if (this == NULL) {
        return;
    }
    this->vt->vf14(this, 1) /* likely */; return;
}
