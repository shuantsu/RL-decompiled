/* class_141ea4598::vf80 @ 0x140eb9750
 * name: class_141ea4598::vf80 (vtable); C name class_141ea4598__vf80
 * 23 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ea4598 (slot 80, overrides class_141ea0920::vf80; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141ea4598 vtable_141ea4598 [code]
 *   slot 80 of 0x141ea4820 vtable_141ea4820 [code]
 *   slot 80 of 0x141ea4aa8 vtable_141ea4aa8 [code]
 *   slot 80 of 0x141ea4d30 vtable_141ea4d30 [code]
 *   slot 80 of 0x141ea4fb8 vtable_141ea4fb8 [code]
 *   slot 80 of 0x141ea5240 vtable_141ea5240 [code]
 * interface:
 *   signature: void class_141ea4598__vf80(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea4598; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

// 0x140eb9750 class_141ea4598__vf80 (23 bytes)
void class_141ea4598__vf80(struct class_141ea4598 *this)
{
    void *v1;

    v1 = (void *)this->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 80)(v1) /* likely */; return;
}
