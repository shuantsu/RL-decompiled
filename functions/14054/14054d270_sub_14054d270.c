/* sub_14054d270 @ 0x14054d270
 * 18 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bf00b0 slot 0, class_141c7cd80 slot 0, class_141c7cd90 slot 0, class_141c94c90 slot 0, class_141c95000 slot 0, class_141c950b0 slot 0, class_141ce3940 slot 0, class_141ce4200 slot 0, … (11 in all)
 * vtable slots:
 *   slot 0 of 0x141bf00b0 vtable_141bf00b0 [code]
 *   slot 0 of 0x141c7cd80 vtable_141c7cd80 [code]
 *   slot 0 of 0x141c7cd90 vtable_141c7cd90 [code]
 *   slot 0 of 0x141c94c90 vtable_141c94c90 [code]
 *   slot 0 of 0x141c95000 vtable_141c95000 [code]
 *   slot 0 of 0x141c950b0 vtable_141c950b0 [code]
 *   slot 0 of 0x141ce3940 vtable_141ce3940 [code]
 *   slot 0 of 0x141ce4200 vtable_141ce4200 [code]
 *   slot 0 of 0x141ce8028 vtable_141ce8028 [code]
 *   slot 0 of 0x141d26ac0 vtable_141d26ac0 [code]
 *   slot 0 of 0x141d60e48 vtable_141d60e48 [code]
 * interface:
 *   signature: void sub_14054d270(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14054d270 sub_14054d270 (18 bytes)
void sub_14054d270(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 1)(a1, 1) /* likely */; return;
}
