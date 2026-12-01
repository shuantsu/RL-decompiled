/* sub_140ce8d60 @ 0x140ce8d60
 * 26 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce8d6c sub_1402d32a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd8a0 slot 1, class_14200f818 slot 1, class_142013390 slot 1, class_142013c48 slot 1, class_142013f28 slot 1, class_142013fa0 slot 1, class_142014020 slot 1, class_142014410 slot 1, … (9 in all)
 * vtable slots:
 *   slot 1 of 0x141dfd8a0 vtable_141dfd8a0 [code]
 *   slot 1 of 0x14200f818 vtable_14200f818 [code]
 *   slot 1 of 0x142013390 vtable_142013390 [code]
 *   slot 1 of 0x142013c48 vtable_142013c48 [code]
 *   slot 1 of 0x142013f28 vtable_142013f28 [code]
 *   slot 1 of 0x142013fa0 vtable_142013fa0 [code]
 *   slot 1 of 0x142014020 vtable_142014020 [code]
 *   slot 1 of 0x142014410 vtable_142014410 [code]
 *   slot 1 of 0x1420145e8 vtable_1420145e8 [code]
 * interface:
 *   signature: i64@rax sub_140ce8d60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d32a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce8d60 sub_140ce8d60 (26 bytes)
// likely: the result (heuristic)
struct s_1402d32a0_0 *sub_140ce8d60(uint64_t a1, struct s_1402d32a0_0 *a2)
{
    sub_1402d32a0(a2);
    return a2;
}
