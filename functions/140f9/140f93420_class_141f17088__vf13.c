/* class_141f17088::vf13 @ 0x140f93420
 * name: class_141f17088::vf13 (vtable); C name class_141f17088__vf13
 * 20 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fc64b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17088 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf13(i64 a0@rcx (unused), f32 a1@xmm1, f32 a2@xmm2, i8 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rsi, r9, xmm1, xmm2}; writes {rax, rsi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f93420 class_141f17088__vf13 (20 bytes)
// likely: that there is no result (heuristic)
void class_141f17088__vf13(uint64_t a1, uint128_t a2, uint128_t a3, uint8_t a4, uint64_t a5)
{
    sub_140fc64b0(a2, a3, a5, a4); return;
}
