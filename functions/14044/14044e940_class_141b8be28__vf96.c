/* class_141b8be28::vf96 @ 0x14044e940
 * name: class_141b8be28::vf96 (vtable); C name class_141b8be28__vf96
 * 40 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044e959 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141b8c208 u"ULightComponent::GetLightType"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b8be28 (slot 96, introduced)
 * vtable slots:
 *   slot 96 of 0x141b8be28 vtable_141b8be28 [code]
 * interface:
 *   signature: i32@rax class_141b8be28__vf96()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8be28::vf80 at 0x1404ace60, through class_141b8be28::vf96
 * virtual caller (likely): class_141b8be28::vf82 at 0x1404af0f9, through class_141b8be28::vf96
 * virtual caller (likely): class_141b8be28::vf82 at 0x1404af1a1, through class_141b8be28::vf96
 * virtual caller (likely): class_141b8be28::vf82 at 0x1404af275, through class_141b8be28::vf96
 * virtual caller (likely): class_141b8be28::vf18 at 0x1404b7c00, through class_141b8be28::vf96
 * virtual caller (likely): class_141b8be28::vf8 at 0x1404b829f, through class_141b8be28::vf96
 * virtual caller (likely): class_141b8be28::vf81 at 0x1404c02a1, through class_141b8be28::vf96
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14044e940 class_141b8be28__vf96 (40 bytes)
// likely: the result (heuristic)
int32_t class_141b8be28__vf96(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"ULightComponent::GetLightType") /* likely */;
    return 8;
}
