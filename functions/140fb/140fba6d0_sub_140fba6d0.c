/* sub_140fba6d0 @ 0x140fba6d0
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 2, class_141f17a40 slot 2, class_141f17d80 slot 2, class_141f1a790 slot 2, class_141f1b9b0 slot 2, class_141f1c5e8 slot 2, class_141f1c930 slot 2, class_141f1dd40 slot 2, … (22 in all)
 * vtable slots:
 *   slot 2 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 2 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 2 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 2 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 2 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 2 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 2 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 2 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 2 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 2 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 2 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 2 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 2 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 2 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 2 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 2 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_140fba6d0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fba6d0 sub_140fba6d0 (15 bytes)
// likely: that there is no result (heuristic)
void sub_140fba6d0(void *a1)
{
    VCALL(a1, 48)(a1, 0, 0) /* likely */; return;
}
