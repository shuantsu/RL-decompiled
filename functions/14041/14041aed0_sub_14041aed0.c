/* sub_14041aed0 @ 0x14041aed0
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b84838 slot 1, class_141b852b0 slot 1, class_141b86860 slot 1, class_141b900a8 slot 1, class_141b9f960 slot 1, class_141ba68d0 slot 1, class_141bace08 slot 1, class_141c01358 slot 1, … (21 in all)
 * vtable slots:
 *   slot 1 of 0x141b84d90 vtable_141b84d90 [code]
 *   slot 1 of 0x141b85878 vtable_141b85878 [code]
 *   slot 1 of 0x141b86e30 vtable_141b86e30 [code]
 *   slot 1 of 0x141b90600 vtable_141b90600 [code]
 *   slot 1 of 0x141b9ff28 vtable_141b9ff28 [code]
 *   slot 1 of 0x141ba6e98 vtable_141ba6e98 [code]
 *   slot 1 of 0x141bad3d0 vtable_141bad3d0 [code]
 *   slot 1 of 0x141c01920 vtable_141c01920 [code]
 *   slot 1 of 0x141cdfb20 vtable_141cdfb20 [code]
 *   slot 1 of 0x141d42790 vtable_141d42790 [code]
 *   slot 1 of 0x141eb2258 vtable_141eb2258 [code]
 *   slot 1 of 0x141ecbc08 vtable_141ecbc08 [code]
 *   slot 1 of 0x141ed8f70 vtable_141ed8f70 [code]
 *   slot 1 of 0x141ee55a8 vtable_141ee55a8 [code]
 *   slot 1 of 0x141ee5b68 vtable_141ee5b68 [code]
 *   slot 1 of 0x141ee66e8 vtable_141ee66e8 [code]
 * interface:
 *   signature: i64@rax sub_14041aed0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

// 0x14041aed0 sub_14041aed0 (8 bytes)
// likely: the result (heuristic)
void *sub_14041aed0(struct class_141b7b080 *this)
{
    return (void *)this - 600;
}
