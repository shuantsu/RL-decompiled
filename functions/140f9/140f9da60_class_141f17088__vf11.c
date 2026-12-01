/* class_141f17088::vf11 @ 0x140f9da60
 * name: class_141f17088::vf11 (vtable); C name class_141f17088__vf11
 * 25 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fa03e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17088 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf11(i64 a0@rcx (unused), i32 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i8 a6@stack+0x38)  [parameters at least these (a tail call may also read xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9da60 class_141f17088__vf11 (25 bytes)
// likely: that there is no result (heuristic)
void class_141f17088__vf11(uint64_t a1, uint32_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    sub_140fa03e0(a2, a3, a4, 0, a5, a6, a7); return;
}
