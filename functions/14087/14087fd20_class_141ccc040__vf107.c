/* class_141ccc040::vf107 @ 0x14087fd20
 * name: class_141ccc040::vf107 (vtable); C name class_141ccc040__vf107
 * 37 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087fd39 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141ccc460 u"USeqCond_SwitchBase::GetSupportedValueCount"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141ccc040 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x141ccc040 vtable_141ccc040 [code]
 * interface:
 *   signature: i32@rax class_141ccc040__vf107()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccc040::vf104 at 0x14089a2da, through class_141ccc040::vf107
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14087fd20 class_141ccc040__vf107 (37 bytes)
// likely: the result (heuristic)
int32_t class_141ccc040__vf107(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"USeqCond_SwitchBase::GetSupportedValueCount") /* likely */;
    return 0;
}
