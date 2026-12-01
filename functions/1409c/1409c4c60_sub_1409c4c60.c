/* sub_1409c4c60 @ 0x1409c4c60
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 3 (offset 0x18) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cfd378 slot 2, NxUserAllocator slot 2, class_142073888 slot 1
 * vtable slots:
 *   slot 2 of 0x141cfd378 vtable_141cfd378 [code]
 *   slot 2 of 0x14206e738 NxUserAllocator [msvc]
 *   slot 1 of 0x142073888 vtable_142073888 [code]
 * interface:
 *   signature: void sub_1409c4c60(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409c4c60 sub_1409c4c60 (7 bytes)
// likely: that there is no result (heuristic)
void sub_1409c4c60(void *a1)
{
    VCALL(a1, 3)(a1) /* likely */; return;
}
