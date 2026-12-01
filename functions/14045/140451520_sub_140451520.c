/* sub_140451520 @ 0x140451520
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8bc80 slot 12, class_141b92f40 slot 12, class_141b92fb8 slot 12, class_141b93030 slot 12, class_141b930a8 slot 12, class_141b93110 slot 12, class_141b94158 slot 12, class_141be2790 slot 12, … (32 in all)
 * vtable slots:
 *   slot 12 of 0x141b8bc80 vtable_141b8bc80 [code]
 *   slot 12 of 0x141b92f40 vtable_141b92f40 [code]
 *   slot 12 of 0x141b92fb8 vtable_141b92fb8 [code]
 *   slot 12 of 0x141b93030 vtable_141b93030 [code]
 *   slot 12 of 0x141b930a8 vtable_141b930a8 [code]
 *   slot 12 of 0x141b93110 vtable_141b93110 [code]
 *   slot 12 of 0x141b94158 vtable_141b94158 [code]
 *   slot 12 of 0x141be2790 vtable_141be2790 [code]
 *   slot 12 of 0x141be2af8 vtable_141be2af8 [code]
 *   slot 12 of 0x141be2b70 vtable_141be2b70 [code]
 *   slot 12 of 0x141be2be8 vtable_141be2be8 [code]
 *   slot 12 of 0x141bff748 vtable_141bff748 [code]
 *   slot 12 of 0x141c09320 vtable_141c09320 [code]
 *   slot 12 of 0x141d231b8 vtable_141d231b8 [code]
 *   slot 12 of 0x141d232a8 vtable_141d232a8 [code]
 *   slot 12 of 0x141d23398 vtable_141d23398 [code]
 * interface:
 *   signature: i64@rax sub_140451520(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140451520 sub_140451520 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_140451520(uint64_t a1)
{
    return a1 + 280;
}
