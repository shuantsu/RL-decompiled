/* sub_1410311d0 @ 0x1410311d0
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1ce40 slot 2, class_141f1ce40 slot 4, class_141f1ce40 slot 8, class_141f1ce40 slot 12, class_141f24758 slot 4, class_141f24758 slot 12
 * vtable slots:
 *   slot 2 of 0x141f1ce40 vtable_141f1ce40 [code]
 *   slot 4 of 0x141f1ce40 vtable_141f1ce40 [code]
 *   slot 8 of 0x141f1ce40 vtable_141f1ce40 [code]
 *   slot 12 of 0x141f1ce40 vtable_141f1ce40 [code]
 *   slot 4 of 0x141f24758 vtable_141f24758 [code]
 *   slot 12 of 0x141f24758 vtable_141f24758 [code]
 * interface:
 *   signature: i64@rax sub_1410311d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410311d0 sub_1410311d0 (11 bytes)
// likely: the result (heuristic)
void *sub_1410311d0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 1;
    return a2;
}
