/* sub_1413f5840 @ 0x1413f5840
 * 24 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142012460 slot 19, class_14205a480 slot 19
 * vtable slots:
 *   slot 19 of 0x142012460 vtable_142012460 [code]
 *   slot 19 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void sub_1413f5840(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b52d4, through class_14205a480::vf19
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b566b, through class_14205a480::vf19
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b56be, through class_14205a480::vf19
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b57f3, through class_14205a480::vf19
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b5b8b, through class_14205a480::vf19
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b5bda, through class_14205a480::vf19
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1413f5840 sub_1413f5840 (24 bytes)
void sub_1413f5840(struct class_142012460 *this)
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 12)(v1, &g_141f45ceb) /* likely */; return;
}
