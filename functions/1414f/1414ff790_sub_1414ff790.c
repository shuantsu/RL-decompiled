/* sub_1414ff790 @ 0x1414ff790
 * 7 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a758 slot 4, class_14201a848 slot 4, class_14201a978 slot 4, class_14201aaa8 slot 4, class_14201ab30 slot 4, class_14201b090 slot 4, class_14201b188 slot 4, class_14201b280 slot 4, … (114 in all)
 * vtable slots:
 *   slot 4 of 0x14201a758 vtable_14201a758 [code]
 *   slot 4 of 0x14201a848 vtable_14201a848 [code]
 *   slot 4 of 0x14201a978 vtable_14201a978 [code]
 *   slot 4 of 0x14201aaa8 vtable_14201aaa8 [code]
 *   slot 4 of 0x14201ab30 vtable_14201ab30 [code]
 *   slot 4 of 0x14201b090 vtable_14201b090 [code]
 *   slot 4 of 0x14201b188 vtable_14201b188 [code]
 *   slot 4 of 0x14201b280 vtable_14201b280 [code]
 *   slot 4 of 0x14201b668 vtable_14201b668 [code]
 *   slot 4 of 0x14201b758 vtable_14201b758 [code]
 *   slot 4 of 0x14201b850 vtable_14201b850 [code]
 *   slot 4 of 0x14201b8d8 vtable_14201b8d8 [code]
 *   slot 4 of 0x14201b9f0 vtable_14201b9f0 [code]
 *   slot 4 of 0x14201bb10 vtable_14201bb10 [code]
 *   slot 4 of 0x14201bb98 vtable_14201bb98 [code]
 *   slot 4 of 0x14201bc88 vtable_14201bc88 [code]
 * interface:
 *   signature: i64@rax sub_1414ff790(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414ff790 sub_1414ff790 (7 bytes)
// likely: the result (heuristic)
void *sub_1414ff790(uint64_t a1, void *a2)
{
    *(uint8_t *)a2 = 0;
    return a2;
}
