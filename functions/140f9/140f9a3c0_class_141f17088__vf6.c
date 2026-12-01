/* class_141f17088::vf6 @ 0x140f9a3c0
 * name: class_141f17088::vf6 (vtable); C name class_141f17088__vf6
 * 47 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140fb9330
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17088 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf6(i64 a0@rcx (unused), i8 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9a3c0 class_141f17088__vf6 (47 bytes)
// likely: that there is no result (heuristic)
void class_141f17088__vf6(uint64_t a1, uint8_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_140fb9330(a2, a3, a4, a5, a6, 0); return;
}
