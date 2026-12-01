/* sub_1413bcf30 @ 0x1413bcf30
 * 26 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bcf3c sub_1413741b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200fc68 slot 1, class_14205a400 slot 5, class_14205c9a0 slot 5
 * vtable slots:
 *   slot 1 of 0x14200fc68 vtable_14200fc68 [code]
 *   slot 5 of 0x14205a400 vtable_14205a400 [code]
 *   slot 5 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: i64@rax sub_1413bcf30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413bcf30 sub_1413bcf30 (26 bytes)
// likely: the result (heuristic)
void *sub_1413bcf30(uint64_t a1, void *a2)
{
    sub_1413741b0(a2);
    return a2;
}
