/* sub_1413f5880 @ 0x1413f5880
 * 24 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142012460 slot 18, class_14205a480 slot 18
 * vtable slots:
 *   slot 18 of 0x142012460 vtable_142012460 [code]
 *   slot 18 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void sub_1413f5880(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b5340, through class_14205a480::vf18
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b53bd, through class_14205a480::vf18
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b5860, through class_14205a480::vf18
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b58dd, through class_14205a480::vf18
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1413f5880 sub_1413f5880 (24 bytes)
void sub_1413f5880(struct class_142012460 *this)
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 11)(v1, &g_141f45ceb) /* likely */; return;
}
