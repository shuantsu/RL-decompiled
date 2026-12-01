/* sub_1407158c0 @ 0x1407158c0
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 9 (offset 0x48) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80838 slot 10, class_141ffffe0 slot 10
 * vtable slots:
 *   slot 10 of 0x141c80838 vtable_141c80838 [code]
 *   slot 10 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: void sub_1407158c0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1407158c0 sub_1407158c0 (7 bytes)
// likely: that there is no result (heuristic)
void sub_1407158c0(void *a1)
{
    VCALL(a1, 9)(a1) /* likely */; return;
}
