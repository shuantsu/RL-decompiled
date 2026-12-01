/* class_141baff60::vf1 @ 0x1404acfc0
 * name: class_141baff60::vf1 (vtable); C name class_141baff60__vf1
 * 131 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404acfd0 class_141bad408::vf1
 *   0x1404acfe9 sub_1405674f0
 *   0x1404ad002 sub_1405674f0
 *   0x1404ad01b sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141baff88 u"LightmapScaleBias"
 *   0x141baffb0 u"LayerUVScaleBias"
 *   0x141baffd8 u"LodValues"
 *   0x141bafff0 u"LodDistancesValues"
 * class: class_141baff60 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141baff60 vtable_141baff60 [code]
 * interface:
 *   signature: i32@rax class_141baff60__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

struct class_141baff60; /* likely: a class, its layout is in types.h */

// 0x1404acfc0 class_141baff60__vf1 (131 bytes)
// likely: the result (heuristic)
int32_t class_141baff60__vf1(struct class_141baff60 *this, struct s_140572440_0 *a2)
{
    class_141bad408__vf1((struct class_141bad408 *)this, a2);
    sub_1405674f0((void *)this + 32, a2, u"LightmapScaleBias");
    sub_1405674f0((void *)this + 38, a2, u"LayerUVScaleBias");
    sub_1405674f0((void *)this + 44, a2, u"LodValues");
    return sub_1405674f0((void *)this + 50, a2, u"LodDistancesValues");
}
