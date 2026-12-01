/* sub_140451480 @ 0x140451480
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8eca0 slot 1, class_141c1f360 slot 1, class_141c20438 slot 1, class_141c20c78 slot 1, class_141c2a9e0 slot 1, class_141c54100 slot 1, class_141c9ac98 slot 1, class_141ca2040 slot 1, … (22 in all)
 * vtable slots:
 *   slot 1 of 0x141b8f338 vtable_141b8f338 [code]
 *   slot 1 of 0x141c1fb60 vtable_141c1fb60 [code]
 *   slot 1 of 0x141c20c60 vtable_141c20c60 [code]
 *   slot 1 of 0x141c214f0 vtable_141c214f0 [code]
 *   slot 1 of 0x141c2b1e0 vtable_141c2b1e0 [code]
 *   slot 1 of 0x141c54798 vtable_141c54798 [code]
 *   slot 1 of 0x141c9b330 vtable_141c9b330 [code]
 *   slot 1 of 0x141ca26d8 vtable_141ca26d8 [code]
 *   slot 1 of 0x141ca4a38 vtable_141ca4a38 [code]
 *   slot 1 of 0x141e616a0 vtable_141e616a0 [code]
 *   slot 1 of 0x141e70810 vtable_141e70810 [code]
 *   slot 1 of 0x141e71540 vtable_141e71540 [code]
 *   slot 1 of 0x141e9af60 vtable_141e9af60 [code]
 *   slot 1 of 0x141ec1bf0 vtable_141ec1bf0 [code]
 *   slot 1 of 0x141ecd118 vtable_141ecd118 [code]
 *   slot 1 of 0x141ecd9a0 vtable_141ecd9a0 [code]
 * interface:
 *   signature: i64@rax sub_140451480(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c99d28::vf2 at 0x14078a85d, through class_141c99d28::vf1 (vf1__purecall)
 */
// 0x140451480 sub_140451480 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_140451480(uint64_t a1)
{
    return a1 - 616;
}
