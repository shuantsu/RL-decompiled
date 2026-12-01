/* sub_140cc1670 @ 0x140cc1670
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfa8e8 slot 2, class_141f23a50 slot 0, class_14200f7e8 slot 1
 * vtable slots:
 *   slot 2 of 0x141dfa960 vtable_141dfa960 [code]
 *   slot 0 of 0x141f23a50 vtable_141f23a50 [code]
 *   slot 1 of 0x14200f7e8 vtable_14200f7e8 [code]
 * interface:
 *   signature: i64@rax sub_140cc1670(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140cc1670 sub_140cc1670 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_140cc1670(uint64_t a1)
{
    return a1 + 24;
}
