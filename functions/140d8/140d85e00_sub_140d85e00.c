/* sub_140d85e00 @ 0x140d85e00
 * 15 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e2d838 slot 4, class_141e2d898 slot 4, class_141e2da18 slot 4, class_141e2f1b0 slot 4
 * vtable slots:
 *   slot 4 of 0x141e2d838 vtable_141e2d838 [code]
 *   slot 4 of 0x141e2d898 vtable_141e2d898 [code]
 *   slot 4 of 0x141e2da18 vtable_141e2da18 [code]
 *   slot 4 of 0x141e2f1b0 vtable_141e2f1b0 [code]
 * interface:
 *   signature: void sub_140d85e00(i64 a0@rcx (unused), i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d85e00 sub_140d85e00 (15 bytes)
void sub_140d85e00(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_14038f780(); return;
}
