/* sub_1405f7d60 @ 0x1405f7d60
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 24 (offset 0xc0) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c118 slot 30, class_141c3c318 slot 30, class_141f17d80 slot 61, class_141f1e680 slot 61
 * vtable slots:
 *   slot 30 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 30 of 0x141c3c318 vtable_141c3c318 [code]
 *   slot 61 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 61 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void sub_1405f7d60(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1b9b0::vf42 at 0x141007b1f, through class_141f1b9b0::vf61
 */
// 0x1405f7d60 sub_1405f7d60 (10 bytes)
// likely: that there is no result (heuristic)
void sub_1405f7d60(void *a1)
{
    VCALL(a1, 24)(a1) /* likely */; return;
}
