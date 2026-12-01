/* class_141bad408::vf1 @ 0x1404c9640
 * name: class_141bad408::vf1 (vtable); C name class_141bad408__vf1
 * 98 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c9661 sub_1405674f0
 *   0x1404c967a sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2300 u"LocalToWorld"
 *   0x141bb2320 u"LocalToWorldRotDeterminantFlip"
 *   0x141bb2360 u"WorldToLocal"
 * class: class_141bad408 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bad408 vtable_141bad408 [code]
 * interface:
 *   signature: i32@rax class_141bad408__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad408; /* likely: a class, its layout is in types.h */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404c9640 class_141bad408__vf1 (98 bytes)
// likely: the result (heuristic)
int32_t class_141bad408__vf1(struct class_141bad408 *this, struct s_140572440_0 *a2)
{
    sub_1405674f0((void *)this + 8, a2, u"LocalToWorld");
    sub_1405674f0((void *)this + 14, a2, u"LocalToWorldRotDeterminantFlip");
    return sub_1405674f0((void *)this + 20, a2, u"WorldToLocal");
}
