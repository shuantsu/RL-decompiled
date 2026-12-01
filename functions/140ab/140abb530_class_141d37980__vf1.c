/* class_141d37980::vf1 @ 0x140abb530
 * name: class_141d37980::vf1 (vtable); C name class_141d37980__vf1
 * 98 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abb551 sub_1405674f0
 *   0x140abb56a sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d2f448 u"InvNumVerticesPerInstance"
 *   0x141d2f480 u"NumVerticesPerInstance"
 *   0x141d2f4b0 u"InstancedPreViewTranslation"
 * class: class_141d37980 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d37980 vtable_141d37980 [code]
 * interface:
 *   signature: i32@rax class_141d37980__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d37980; /* likely: a class, its layout is in types.h */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140abb530 class_141d37980__vf1 (98 bytes)
// likely: the result (heuristic)
int32_t class_141d37980__vf1(struct class_141d37980 *this, struct s_140572440_0 *a2)
{
    sub_1405674f0((void *)this + 8, a2, u"InvNumVerticesPerInstance");
    sub_1405674f0((void *)this + 14, a2, u"NumVerticesPerInstance");
    return sub_1405674f0((void *)this + 20, a2, u"InstancedPreViewTranslation");
}
