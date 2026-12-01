/* sub_140572ad0 @ 0x140572ad0
 * 18 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b87160 slot 0, class_141b93030 slot 0, class_141b93110 slot 0, class_141b94158 slot 0, class_141b941d0 slot 0, class_141ba46b0 slot 0, class_141ba4a30 slot 0, class_141ba4aa8 slot 0, … (55 in all)
 * vtable slots:
 *   slot 0 of 0x141b871c8 vtable_141b871c8 [code]
 *   slot 0 of 0x141b93098 vtable_141b93098 [code]
 *   slot 0 of 0x141b93178 vtable_141b93178 [code]
 *   slot 0 of 0x141b941c0 vtable_141b941c0 [code]
 *   slot 0 of 0x141b94238 vtable_141b94238 [code]
 *   slot 0 of 0x141ba4718 vtable_141ba4718 [code]
 *   slot 0 of 0x141ba4a98 vtable_141ba4a98 [code]
 *   slot 0 of 0x141ba4b10 vtable_141ba4b10 [code]
 *   slot 0 of 0x141ba4c60 vtable_141ba4c60 [code]
 *   slot 0 of 0x141ba4cd8 vtable_141ba4cd8 [code]
 *   slot 0 of 0x141ba7048 vtable_141ba7048 [code]
 *   slot 0 of 0x141bb01c8 vtable_141bb01c8 [code]
 *   slot 0 of 0x141bb0240 vtable_141bb0240 [code]
 *   slot 0 of 0x141be2b60 vtable_141be2b60 [code]
 *   slot 0 of 0x141be2bd8 vtable_141be2bd8 [code]
 *   slot 0 of 0x141be3248 vtable_141be3248 [code]
 * interface:
 *   signature: void sub_140572ad0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140572ad0 sub_140572ad0 (18 bytes)
void sub_140572ad0(void *a1)
{
    void *v1;

    v1 = a1 - 40;
    if ((uint64_t)a1 == 40) {
        return;
    }
    VCALL(v1, 0)(v1, 1) /* likely */; return;
}
