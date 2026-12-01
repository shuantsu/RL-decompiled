/* sub_1413f5900 @ 0x1413f5900
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142012460 slot 13, class_14205a480 slot 13
 * vtable slots:
 *   slot 13 of 0x142012460 vtable_142012460 [code]
 *   slot 13 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void sub_1413f5900(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b56fc, through class_14205a480::vf13
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b5c18, through class_14205a480::vf13
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1413f5900 sub_1413f5900 (17 bytes)
void sub_1413f5900(struct class_142012460 *this)
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 6)(v1) /* likely */; return;
}
