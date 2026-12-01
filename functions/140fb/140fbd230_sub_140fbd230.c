/* sub_140fbd230 @ 0x140fbd230
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141032070, this-adjust +0x28
 * tail calls:
 *   sub_141032070
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 3, class_141f17a40 slot 3, class_141f17d80 slot 3, class_141f1a790 slot 3, class_141f1b9b0 slot 3, class_141f1c5e8 slot 3, class_141f1c930 slot 3, class_141f1dd40 slot 3, … (21 in all)
 * vtable slots:
 *   slot 3 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 3 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 3 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 3 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 3 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 3 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 3 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 3 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 3 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 3 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 3 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 3 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 3 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 3 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 3 of 0x141f20220 vtable_141f20220 [code]
 *   slot 3 of 0x141f21eb8 vtable_141f21eb8 [code]
 * interface:
 *   signature: void sub_140fbd230(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fbd230 sub_140fbd230 (9 bytes)
// likely: that there is no result (heuristic)
void sub_140fbd230(void *a1)
{
    sub_141032070(a1 + 40); return;
}
