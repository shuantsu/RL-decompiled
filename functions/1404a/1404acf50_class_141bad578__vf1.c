/* class_141bad578::vf1 @ 0x1404acf50
 * name: class_141bad578::vf1 (vtable); C name class_141bad578__vf1
 * 103 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404acf60 class_141bad408::vf1
 *   0x1404acf76 sub_1405674f0
 *   0x1404acf8f sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bad5a0 u"InstancedViewTranslation"
 *   0x141bad5d8 u"InstancingParameters"
 *   0x141bad608 u"InstancingFadeOutParams"
 * class: class_141bad578 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bad578 vtable_141bad578 [code]
 * interface:
 *   signature: i32@rax class_141bad578__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

struct class_141bad578; /* likely: a class, its layout is in types.h */

// 0x1404acf50 class_141bad578__vf1 (103 bytes)
// likely: the result (heuristic)
int32_t class_141bad578__vf1(struct class_141bad578 *this, struct s_140572440_0 *a2)
{
    class_141bad408__vf1((struct class_141bad408 *)this, a2);
    sub_1405674f0((void *)this + 32, a2, u"InstancedViewTranslation");
    sub_1405674f0((void *)this + 38, a2, u"InstancingParameters");
    return sub_1405674f0((void *)this + 44, a2, u"InstancingFadeOutParams");
}
