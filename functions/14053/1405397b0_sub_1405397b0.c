/* sub_1405397b0 @ 0x1405397b0
 * 9 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be9200 slot 86, class_141be9200 slot 88, class_141be9738 slot 86, class_141be9738 slot 88, class_141be9a00 slot 86, class_141be9a00 slot 88, class_141be9cc8 slot 86, class_141be9cc8 slot 88, … (102 in all)
 * vtable slots:
 *   slot 86 of 0x141be9200 vtable_141be9200 [code]
 *   slot 88 of 0x141be9200 vtable_141be9200 [code]
 *   slot 86 of 0x141be9738 vtable_141be9738 [code]
 *   slot 88 of 0x141be9738 vtable_141be9738 [code]
 *   slot 86 of 0x141be9a00 vtable_141be9a00 [code]
 *   slot 88 of 0x141be9a00 vtable_141be9a00 [code]
 *   slot 86 of 0x141be9cc8 vtable_141be9cc8 [code]
 *   slot 88 of 0x141be9cc8 vtable_141be9cc8 [code]
 *   slot 86 of 0x141be9f90 vtable_141be9f90 [code]
 *   slot 88 of 0x141be9f90 vtable_141be9f90 [code]
 *   slot 86 of 0x141bea258 vtable_141bea258 [code]
 *   slot 88 of 0x141bea258 vtable_141bea258 [code]
 *   slot 86 of 0x141bea520 vtable_141bea520 [code]
 *   slot 88 of 0x141bea520 vtable_141bea520 [code]
 *   slot 86 of 0x141bea7e8 vtable_141bea7e8 [code]
 *   slot 88 of 0x141bea7e8 vtable_141bea7e8 [code]
 * interface:
 *   signature: i64@rax sub_1405397b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405397b0 sub_1405397b0 (9 bytes)
// likely: the result (heuristic)
void *sub_1405397b0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    return a2;
}
