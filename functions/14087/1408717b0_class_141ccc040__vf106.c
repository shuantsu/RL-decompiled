/* class_141ccc040::vf106 @ 0x1408717b0
 * name: class_141ccc040::vf106 (vtable); C name class_141ccc040__vf106
 * 40 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408717c9 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141ccc410 u"USeqCond_SwitchBase::FindCaseValueIndex"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141ccc040 (slot 106, introduced)
 * vtable slots:
 *   slot 106 of 0x141ccc040 vtable_141ccc040 [code]
 * interface:
 *   signature: i32@rax class_141ccc040__vf106()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccc040::vf104 at 0x14089a329, through class_141ccc040::vf106
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408717b0 class_141ccc040__vf106 (40 bytes)
// likely: the result (heuristic)
int32_t class_141ccc040__vf106(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"USeqCond_SwitchBase::FindCaseValueIndex") /* likely */;
    return 0xffffffff;
}
