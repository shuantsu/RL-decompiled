/* sub_14044f570 @ 0x14044f570
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 79 (offset 0x278) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8cfe8 slot 81, class_141b8deb0 slot 81, class_141b8e7e0 slot 81, class_141b90638 slot 81, class_141bb8ae0 slot 80, class_141bb8e00 slot 80, class_141bb9120 slot 80, class_141bb9440 slot 80, … (144 in all)
 * vtable slots:
 *   slot 81 of 0x141b8cfe8 vtable_141b8cfe8 [code]
 *   slot 81 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 81 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 81 of 0x141b90638 vtable_141b90638 [code]
 *   slot 80 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 80 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 80 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 80 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 80 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 80 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 80 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 80 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 80 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 80 of 0x141bba700 vtable_141bba700 [code]
 *   slot 80 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 80 of 0x141bbad40 vtable_141bbad40 [code]
 * interface:
 *   signature: void sub_14044f570(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14044f570 sub_14044f570 (10 bytes)
// likely: that there is no result (heuristic)
void sub_14044f570(void *a1)
{
    VCALL(a1, 79)(a1) /* likely */; return;
}
