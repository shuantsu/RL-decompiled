/* sub_1405f6880 @ 0x1405f6880
 * 24 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f6887 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b84018 slot 86, class_141b842f8 slot 86, class_141b84838 slot 86, class_141b86320 slot 86, class_141b8be28 slot 86, class_141b8d2e8 slot 86, class_141b8d640 slot 86, class_141b98540 slot 86, … (130 in all)
 * vtable slots:
 *   slot 86 of 0x141b84018 vtable_141b84018 [code]
 *   slot 86 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 86 of 0x141b84838 vtable_141b84838 [code]
 *   slot 86 of 0x141b86320 vtable_141b86320 [code]
 *   slot 86 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 86 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 86 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 86 of 0x141b98540 vtable_141b98540 [code]
 *   slot 86 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 86 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 86 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 86 of 0x141b9bf90 vtable_141b9bf90 [code]
 *   slot 86 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 86 of 0x141b9c588 vtable_141b9c588 [code]
 *   slot 86 of 0x141b9e3c0 vtable_141b9e3c0 [code]
 *   slot 86 of 0x141b9e720 vtable_141b9e720 [code]
 * interface:
 *   signature: i8@rax sub_1405f6880(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c95e20::vf87 at 0x140772f6a, through class_141c95e20::vf86
 * virtual caller (likely): class_141c95e20::vf87 at 0x14077309e, through class_141c95e20::vf86
 */
// 0x1405f6880 sub_1405f6880 (24 bytes)
// likely: the result (heuristic)
int8_t sub_1405f6880(void *a1)
{
    bool v1;

    v1 = (uint32_t)VCALL(a1, 14)(a1) /* likely */ == 0;
    return v1;
}
