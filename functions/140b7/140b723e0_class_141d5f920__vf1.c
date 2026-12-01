/* class_141d5f920::vf1 @ 0x140b723e0
 * name: class_141d5f920::vf1 (vtable); C name class_141d5f920__vf1
 * 173 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b72401 sub_140567530
 *   0x140b7241a sub_1405674f0
 *   0x140b72433 sub_1405674f0
 *   0x140b7244c sub_1405674f0
 *   0x140b72465 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb0310 u"DecalLocalBinormal"
 *   0x141bb0338 u"DecalLocalTangent"
 *   0x141bb0360 u"DecalLocalNormal"
 *   0x141bb0388 u"DecalBlendInterval"
 *   0x141d5f7f0 u"HeightmapTexture"
 *   0x141d5f8c8 u"LocalToWorldNoScaling"
 * class: class_141d5f920 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d5f920 vtable_141d5f920 [code]
 * interface:
 *   signature: i32@rax class_141d5f920__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f920; /* likely: a class, its layout is in types.h */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140b723e0 class_141d5f920__vf1 (173 bytes)
// likely: the result (heuristic)
int32_t class_141d5f920__vf1(struct class_141d5f920 *this, struct s_140572440_0 *a2)
{
    sub_140567530((void *)this + 14, a2, u"HeightmapTexture");
    sub_1405674f0((void *)this + 20, a2, u"LocalToWorldNoScaling");
    sub_1405674f0((void *)this + 32, a2, u"DecalLocalNormal");
    sub_1405674f0((void *)this + 38, a2, u"DecalLocalBinormal");
    sub_1405674f0((void *)this + 44, a2, u"DecalLocalTangent");
    return sub_1405674f0((void *)this + 50, a2, u"DecalBlendInterval");
}
