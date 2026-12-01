/* class_14205a480::vf25 @ 0x1416b2a90
 * name: class_14205a480::vf25 (vtable); C name class_14205a480__vf25
 * 20 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14205a480 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void class_14205a480__vf25(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h */

// 0x1416b2a90 class_14205a480__vf25 (20 bytes)
void class_14205a480__vf25(struct class_14205a480 *this)
{
    struct class_14205c3f8 *v1;

    v1 = (struct class_14205c3f8 *)this->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf25(v1) /* likely */; return;
}
