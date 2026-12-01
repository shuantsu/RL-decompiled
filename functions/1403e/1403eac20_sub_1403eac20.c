/* sub_1403eac20 @ 0x1403eac20
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7c078 slot 11, class_141b7c0d8 slot 11, class_141b7c140 slot 11, class_141b7c1a0 slot 11, class_141b7c200 slot 11
 * vtable slots:
 *   slot 11 of 0x141b7c078 vtable_141b7c078 [code]
 *   slot 11 of 0x141b7c0d8 vtable_141b7c0d8 [code]
 *   slot 11 of 0x141b7c140 vtable_141b7c140 [code]
 *   slot 11 of 0x141b7c1a0 vtable_141b7c1a0 [code]
 *   slot 11 of 0x141b7c200 vtable_141b7c200 [code]
 * interface:
 *   signature: void sub_1403eac20(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403eac20 sub_1403eac20 (17 bytes)
void sub_1403eac20(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 0)(a1, 1) /* likely */; return;
}
