/* sub_140b998c0 @ 0x140b998c0
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d61390 slot 1, class_142012460 slot 14, class_14205a480 slot 14
 * vtable slots:
 *   slot 1 of 0x141d61390 vtable_141d61390 [code]
 *   slot 14 of 0x142012460 vtable_142012460 [code]
 *   slot 14 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void sub_140b998c0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b5454, through class_14205a480::vf14
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b54e4, through class_14205a480::vf14
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b5574, through class_14205a480::vf14
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b5604, through class_14205a480::vf14
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b5974, through class_14205a480::vf14
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b5a04, through class_14205a480::vf14
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b5a94, through class_14205a480::vf14
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b5b24, through class_14205a480::vf14
 */
struct s_140b998c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b998c0_0) == 32, "");

// 0x140b998c0 sub_140b998c0 (17 bytes)
void sub_140b998c0(struct s_140b998c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 7)(v1) /* likely */; return;
}
