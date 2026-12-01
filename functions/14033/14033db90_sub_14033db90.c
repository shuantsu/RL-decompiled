/* sub_14033db90 @ 0x14033db90
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 4 (offset 0x20) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e4b8f0 slot 20, class_141e4b9c8 slot 20, class_142078778 slot 3
 * vtable slots:
 *   slot 20 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 20 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 *   slot 3 of 0x142078778 vtable_142078778 [code]
 * interface:
 *   signature: void sub_14033db90(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14033db90 sub_14033db90 (7 bytes)
// likely: that there is no result (heuristic)
void sub_14033db90(void *a1)
{
    VCALL(a1, 4)(a1) /* likely */; return;
}
