/* sub_1404a43f0 @ 0x1404a43f0
 * 15 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ba7ed8 slot 4, class_141ceecf8 slot 4, class_141ceed28 slot 4, class_141d8cd48 slot 4, class_141d8cd78 slot 4, class_141e2d748 slot 4, class_141e2d8c8 slot 4, class_141e2da48 slot 4, … (22 in all)
 * vtable slots:
 *   slot 4 of 0x141ba7ed8 vtable_141ba7ed8 [code]
 *   slot 4 of 0x141ceecf8 vtable_141ceecf8 [code]
 *   slot 4 of 0x141ceed28 vtable_141ceed28 [code]
 *   slot 4 of 0x141d8cd48 vtable_141d8cd48 [code]
 *   slot 4 of 0x141d8cd78 vtable_141d8cd78 [code]
 *   slot 4 of 0x141e2d748 vtable_141e2d748 [code]
 *   slot 4 of 0x141e2d8c8 vtable_141e2d8c8 [code]
 *   slot 4 of 0x141e2da48 vtable_141e2da48 [code]
 *   slot 4 of 0x141e2da78 vtable_141e2da78 [code]
 *   slot 4 of 0x141e2daa8 vtable_141e2daa8 [code]
 *   slot 4 of 0x141e2db38 vtable_141e2db38 [code]
 *   slot 4 of 0x141e2dbf8 vtable_141e2dbf8 [code]
 *   slot 4 of 0x141e2dc28 vtable_141e2dc28 [code]
 *   slot 4 of 0x141e2dc88 vtable_141e2dc88 [code]
 *   slot 4 of 0x141e2dcb8 vtable_141e2dcb8 [code]
 *   slot 4 of 0x141e2def8 vtable_141e2def8 [code]
 * interface:
 *   signature: void sub_1404a43f0(i64 a0@rcx (unused), i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404a43f0 sub_1404a43f0 (15 bytes)
void sub_1404a43f0(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_14038f780(); return;
}
