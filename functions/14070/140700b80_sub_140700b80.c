/* sub_140700b80 @ 0x140700b80
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80908 slot 15, class_142029220 slot 30, class_142029520 slot 30, class_1420296e8 slot 30, class_1420298a0 slot 30, class_142029a58 slot 30, class_142029c10 slot 30
 * vtable slots:
 *   slot 15 of 0x141c80908 vtable_141c80908 [code]
 *   slot 30 of 0x142029220 vtable_142029220 [code]
 *   slot 30 of 0x142029520 vtable_142029520 [code]
 *   slot 30 of 0x1420296e8 vtable_1420296e8 [code]
 *   slot 30 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 30 of 0x142029a58 vtable_142029a58 [code]
 *   slot 30 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i64@rax sub_140700b80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c80908::vf14 at 0x1400d2bad, through class_141c80908::vf15
 * virtual caller (likely): class_141c80908::vf14 at 0x1400d2bd3, through class_141c80908::vf15
 * virtual caller (likely): class_141c80908::vf14 at 0x1400d2be7, through class_141c80908::vf15
 * virtual caller (likely): class_141c80908::vf14 at 0x1400d2cf6, through class_141c80908::vf15
 * virtual caller (likely): class_141c80908::vf14 at 0x1400d2d63, through class_141c80908::vf15
 */
// 0x140700b80 sub_140700b80 (5 bytes)
// likely: the result (heuristic)
void *sub_140700b80(void *a1)
{
    return a1 + 64;
}
