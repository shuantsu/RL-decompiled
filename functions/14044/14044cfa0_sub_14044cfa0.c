/* sub_14044cfa0 @ 0x14044cfa0
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_1403aa140
 * tail calls:
 *   sub_1403aa140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8d640 slot 12, class_141bfea18 slot 12, class_141c41c48 slot 12, class_141cb6f60 slot 12, class_141cb7258 slot 12, class_141cb7550 slot 12, class_141cb7848 slot 12, class_141cb7b48 slot 12, … (16 in all)
 * vtable slots:
 *   slot 12 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 12 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 12 of 0x141c41c48 vtable_141c41c48 [code]
 *   slot 12 of 0x141cb6f60 vtable_141cb6f60 [code]
 *   slot 12 of 0x141cb7258 vtable_141cb7258 [code]
 *   slot 12 of 0x141cb7550 vtable_141cb7550 [code]
 *   slot 12 of 0x141cb7848 vtable_141cb7848 [code]
 *   slot 12 of 0x141cb7b48 vtable_141cb7b48 [code]
 *   slot 12 of 0x141cb7e40 vtable_141cb7e40 [code]
 *   slot 12 of 0x141d3dde8 vtable_141d3dde8 [code]
 *   slot 12 of 0x141d3e178 vtable_141d3e178 [code]
 *   slot 12 of 0x141d61c48 vtable_141d61c48 [code]
 *   slot 12 of 0x141d69388 vtable_141d69388 [code]
 *   slot 12 of 0x141d695f8 vtable_141d695f8 [code]
 *   slot 12 of 0x141d6cee8 vtable_141d6cee8 [code]
 *   slot 12 of 0x141e2a938 vtable_141e2a938 [code]
 * interface:
 *   signature: void sub_14044cfa0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141e483c8; /* likely: a class, its layout is in types.h */

// 0x14044cfa0 sub_14044cfa0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14044cfa0(struct class_141e483c8 *a1)
{
    sub_1403aa140(a1); return;
}
