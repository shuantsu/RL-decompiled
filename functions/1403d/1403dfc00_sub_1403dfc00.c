/* sub_1403dfc00 @ 0x1403dfc00
 * 23 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7b1a0 slot 2, class_142070e98 slot 27
 * vtable slots:
 *   slot 2 of 0x141b7b1a0 vtable_141b7b1a0 [code]
 *   slot 27 of 0x142070e98 vtable_142070e98 [code]
 * interface:
 *   signature: void sub_1403dfc00(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403dfc00 sub_1403dfc00 (23 bytes)
void sub_1403dfc00(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 0)(a2, 1) /* likely */; return;
}
