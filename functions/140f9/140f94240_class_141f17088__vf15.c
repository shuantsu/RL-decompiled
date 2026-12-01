/* class_141f17088::vf15 @ 0x140f94240
 * name: class_141f17088::vf15 (vtable); C name class_141f17088__vf15
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140ff3b30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17088 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf15(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f94240 class_141f17088__vf15 (7 bytes)
// likely: that there is no result (heuristic)
void class_141f17088__vf15(uint64_t a1, uint32_t a2)
{
    sub_140ff3b30(a2); return;
}
