/* sub_140f0bf50 @ 0x140f0bf50
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eda310 slot 1, class_141edaba8 slot 1, class_141edb440 slot 1, class_141edc570 slot 1, class_141edce08 slot 1, class_141edd6a0 slot 1
 * vtable slots:
 *   slot 1 of 0x141edab68 vtable_141edab68 [code]
 *   slot 1 of 0x141edb400 vtable_141edb400 [code]
 *   slot 1 of 0x141edbc98 vtable_141edbc98 [code]
 *   slot 1 of 0x141edcdc8 vtable_141edcdc8 [code]
 *   slot 1 of 0x141edd660 vtable_141edd660 [code]
 *   slot 1 of 0x141eddf00 vtable_141eddf00 [code]
 * interface:
 *   signature: i64@rax sub_140f0bf50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f0bf50 sub_140f0bf50 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_140f0bf50(uint64_t a1)
{
    return a1 - 1384;
}
