/* sub_1402d9d30 @ 0x1402d9d30
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a681c8 slot 28, class_141a8c588 slot 28, class_141a8c6a0 slot 28, class_141a8c7b8 slot 28, class_141b51998 slot 28, class_141b51a90 slot 28, class_141b51bb0 slot 28, class_141b558d8 slot 28, … (28 in all)
 * vtable slots:
 *   slot 28 of 0x141a681c8 vtable_141a681c8 [code]
 *   slot 28 of 0x141a8c588 vtable_141a8c588 [code]
 *   slot 28 of 0x141a8c6a0 vtable_141a8c6a0 [code]
 *   slot 28 of 0x141a8c7b8 vtable_141a8c7b8 [code]
 *   slot 28 of 0x141b51998 vtable_141b51998 [code]
 *   slot 28 of 0x141b51a90 vtable_141b51a90 [code]
 *   slot 28 of 0x141b51bb0 vtable_141b51bb0 [code]
 *   slot 28 of 0x141b558d8 vtable_141b558d8 [code]
 *   slot 28 of 0x141b559f0 vtable_141b559f0 [code]
 *   slot 28 of 0x141b55b08 vtable_141b55b08 [code]
 *   slot 28 of 0x141b55c28 vtable_141b55c28 [code]
 *   slot 28 of 0x141b55d50 vtable_141b55d50 [code]
 *   slot 28 of 0x141b55e78 vtable_141b55e78 [code]
 *   slot 28 of 0x141b55f70 vtable_141b55f70 [code]
 *   slot 28 of 0x141b56068 vtable_141b56068 [code]
 *   slot 28 of 0x141b56160 vtable_141b56160 [code]
 * interface:
 *   signature: i32@rax sub_1402d9d30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402d9d30 sub_1402d9d30 (12 bytes)
// likely: the result (heuristic)
int32_t sub_1402d9d30(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0;
    return 1;
}
