/* class_14200f190::vf1 @ 0x1413a2a90
 * name: class_14200f190::vf1 (vtable); C name class_14200f190__vf1
 * 21 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200f190 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14200f190 vtable_14200f190 [code]
 * interface:
 *   signature: void class_14200f190__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f190; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_14200e958; /* likely: a class, its layout is in types.h */

// 0x1413a2a90 class_14200f190__vf1 (21 bytes)
void class_14200f190__vf1(struct class_14200f190 *this)
{
    struct class_14200e958 *v1;

    v1 = (struct class_14200e958 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf0_deleting_dtor(v1, 1) /* likely */; return;
}
