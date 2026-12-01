/* sub_140750a60 @ 0x140750a60
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14083cee0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c94c90 slot 10, class_141c95000 slot 10
 * vtable slots:
 *   slot 10 of 0x141c94c90 vtable_141c94c90 [code]
 *   slot 10 of 0x141c95000 vtable_141c95000 [code]
 * interface:
 *   signature: void sub_140750a60(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140750280 at 0x140750471, through class_141c95000::vf10
 */
// 0x140750a60 sub_140750a60 (7 bytes)
// likely: that there is no result (heuristic)
void sub_140750a60(void *a1)
{
    sub_14083cee0(a1, 0); return;
}
