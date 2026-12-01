/* sub_1404dc2e0 @ 0x1404dc2e0
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bb8ae0 slot 81, class_141bb8e00 slot 81, class_141bb9120 slot 81, class_141bb9440 slot 81, class_141bb9760 slot 81, class_141bb9a80 slot 81, class_141bb9da0 slot 81, class_141bba0c0 slot 81, … (130 in all)
 * vtable slots:
 *   slot 81 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 81 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 81 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 81 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 81 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 81 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 81 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 81 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 81 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 81 of 0x141bba700 vtable_141bba700 [code]
 *   slot 81 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 81 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 81 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 81 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 81 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 81 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: i64@rax sub_1404dc2e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008530::vf21 at 0x1413656c9, through class_142008530::vf23 (vf23__purecall)
 * virtual caller (likely): class_142008530::vf22 at 0x1413659f4, through class_142008530::vf23 (vf23__purecall)
 */
// 0x1404dc2e0 sub_1404dc2e0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1404dc2e0(uint64_t a1)
{
    return a1 + 176;
}
