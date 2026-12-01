/* sub_1413f5860 @ 0x1413f5860
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142012460 slot 11, class_14205a480 slot 11
 * vtable slots:
 *   slot 11 of 0x142012460 vtable_142012460 [code]
 *   slot 11 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void sub_1413f5860(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1413f5860 sub_1413f5860 (17 bytes)
void sub_1413f5860(struct class_142012460 *this)
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1) /* likely */; return;
}
