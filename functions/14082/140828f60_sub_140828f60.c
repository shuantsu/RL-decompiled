/* sub_140828f60 @ 0x140828f60
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d88e48 slot 1, class_141d891b8 slot 1, class_141d89a80 slot 1, class_141e14e08 slot 1, class_141e2abc8 slot 1, class_141e2b528 slot 1, class_141e71e50 slot 1, class_141eeb020 slot 1
 * vtable slots:
 *   slot 1 of 0x141d89140 vtable_141d89140 [code]
 *   slot 1 of 0x141d89428 vtable_141d89428 [code]
 *   slot 1 of 0x141d89cf0 vtable_141d89cf0 [code]
 *   slot 1 of 0x141e15148 vtable_141e15148 [code]
 *   slot 1 of 0x141e2aed0 vtable_141e2aed0 [code]
 *   slot 1 of 0x141e2b7f0 vtable_141e2b7f0 [code]
 *   slot 1 of 0x141e720c0 vtable_141e720c0 [code]
 *   slot 1 of 0x141eeb290 vtable_141eeb290 [code]
 * interface:
 *   signature: i64@rax sub_140828f60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140828f60 sub_140828f60 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_140828f60(uint64_t a1)
{
    return a1 - 96;
}
