/* sub_14076fa60 @ 0x14076fa60
 * 41 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076fa71 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b852b0 slot 96, class_141b86860 slot 96, class_141b9f960 slot 96, class_141ba68d0 slot 96, class_141bace08 slot 96, class_141c01358 slot 96, class_141c7a738 slot 96, class_141c7ad58 slot 96, … (15 in all)
 * vtable slots:
 *   slot 96 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 96 of 0x141b86860 vtable_141b86860 [code]
 *   slot 96 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 96 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 96 of 0x141bace08 vtable_141bace08 [code]
 *   slot 96 of 0x141c01358 vtable_141c01358 [code]
 *   slot 96 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 96 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 96 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 96 of 0x141c95e20 vtable_141c95e20 [code]
 *   slot 96 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 96 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 96 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 96 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 96 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax sub_14076fa60(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14076fa60 sub_14076fa60 (41 bytes)
// likely: the result (heuristic)
int32_t sub_14076fa60(void *a1)
{
    int32_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 95)(a1, &shadow_1, &shadow_0) /* likely */;
    v1 = shadow_0;
    return (int32_t)shadow_1 >= v1 ? shadow_1 : (uint32_t)v1;
}
