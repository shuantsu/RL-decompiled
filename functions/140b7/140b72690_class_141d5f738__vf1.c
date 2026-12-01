/* class_141d5f738::vf1 @ 0x140b72690
 * name: class_141d5f738::vf1 (vtable); C name class_141d5f738__vf1
 * 270 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b726ae sub_1405674f0
 *   0x140b726c7 sub_1405674f0
 *   0x140b726e0 sub_1405674f0
 *   0x140b726f9 sub_1405674f0
 *   0x140b72712 sub_140567530
 *   0x140b7272b sub_1405674f0
 *   0x140b72744 sub_1405674f0
 *   0x140b7275d sub_1405674f0
 *   0x140b72776 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba3d48 u"LocalToWorld"
 *   0x141baffd8 u"LodValues"
 *   0x141bafff0 u"LodDistancesValues"
 *   0x141d5f760 u"WorldToLocalNoScaling"
 *   0x141d5f790 u"HeightmapUVScaleBias"
 *   0x141d5f7c0 u"WeightmapUVScaleBias"
 *   0x141d5f7f0 u"HeightmapTexture"
 *   0x141d5f818 u"SubsectionSizeVertsLayerUVPan"
 *   0x141d5f858 u"LodBias"
 *   0x141d5f868 u"LandscapeLightmapScaleBias"
 * class: class_141d5f738 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d5f738 vtable_141d5f738 [code]
 * interface:
 *   signature: i32@rax class_141d5f738__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f738; /* likely: a class, its layout is in types.h */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140b72690 class_141d5f738__vf1 (270 bytes)
// likely: the result (heuristic)
int32_t class_141d5f738__vf1(struct class_141d5f738 *this, struct s_140572440_0 *a2)
{
    sub_1405674f0((void *)this + 12, a2, u"LocalToWorld");
    sub_1405674f0((void *)this + 18, a2, u"WorldToLocalNoScaling");
    sub_1405674f0((void *)this + 30, a2, u"HeightmapUVScaleBias");
    sub_1405674f0((void *)this + 36, a2, u"WeightmapUVScaleBias");
    sub_140567530((void *)this + 66, a2, u"HeightmapTexture");
    sub_1405674f0((void *)this + 42, a2, u"LodValues");
    sub_1405674f0((void *)this + 48, a2, u"LodDistancesValues");
    sub_1405674f0((void *)this + 54, a2, u"SubsectionSizeVertsLayerUVPan");
    sub_1405674f0((void *)this + 60, a2, u"LodBias");
    return sub_1405674f0((void *)this + 24, a2, u"LandscapeLightmapScaleBias");
}
