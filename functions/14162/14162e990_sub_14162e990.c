/* sub_14162e990 @ 0x14162e990
 * 11 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051e30 (slot 4, introduced)
 * class: class_142051e30 (slot 5, introduced)
 * class: class_142051e30 (slot 6, introduced)
 * vtable slots:
 *   slot 4 of 0x142051e30 vtable_142051e30 [code]
 *   slot 5 of 0x142051e30 vtable_142051e30 [code]
 *   slot 6 of 0x142051e30 vtable_142051e30 [code]
 * interface:
 *   signature: i64@rax sub_14162e990(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14162e990 sub_14162e990 (11 bytes)
// likely: the result (heuristic)
void *sub_14162e990(uint64_t a1, void *a2, void *a3)
{
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a2 = 0;
    return a2;
}
