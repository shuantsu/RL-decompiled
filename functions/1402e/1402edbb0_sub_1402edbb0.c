/* sub_1402edbb0 @ 0x1402edbb0
 * 8 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b842f8 slot 95, class_141b842f8 slot 97, class_141b84838 slot 95, class_141b84838 slot 97, class_141b86320 slot 95, class_141b86320 slot 97, class_141b900a8 slot 95, class_141b900a8 slot 97, … (119 in all)
 * vtable slots:
 *   slot 95 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 97 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 95 of 0x141b84838 vtable_141b84838 [code]
 *   slot 97 of 0x141b84838 vtable_141b84838 [code]
 *   slot 95 of 0x141b86320 vtable_141b86320 [code]
 *   slot 97 of 0x141b86320 vtable_141b86320 [code]
 *   slot 95 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 97 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 95 of 0x141b98540 vtable_141b98540 [code]
 *   slot 97 of 0x141b98540 vtable_141b98540 [code]
 *   slot 95 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 97 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 95 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 97 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 95 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 97 of 0x141b9a230 vtable_141b9a230 [code]
 * interface:
 *   signature: i32@rax sub_1402edbb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf167 at 0x140543a15, through class_141b842f8::vf95
 */
// 0x1402edbb0 sub_1402edbb0 (8 bytes)
// likely: the result (heuristic)
int32_t sub_1402edbb0(uint64_t a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    return 0;
}
