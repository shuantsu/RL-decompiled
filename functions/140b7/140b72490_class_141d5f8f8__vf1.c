/* class_141d5f8f8::vf1 @ 0x140b72490
 * name: class_141d5f8f8::vf1 (vtable); C name class_141d5f8f8__vf1
 * 420 bytes, 1 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b724ae sub_1405674f0
 *   0x140b724c7 sub_1405674f0
 *   0x140b724e0 sub_1405674f0
 *   0x140b724f9 sub_1405674f0
 *   0x140b72512 sub_140567530
 *   0x140b7252b sub_1405674f0
 *   0x140b72544 sub_1405674f0
 *   0x140b7255d sub_1405674f0
 *   0x140b72576 sub_1405674f0
 *   0x140b7258f sub_1405674f0
 *   0x140b725a8 sub_1405674f0
 *   0x140b725c1 sub_1405674f0
 *   0x140b725da sub_1405674f0
 *   0x140b725f3 sub_1405674f0
 *   0x140b7260c sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba3d48 u"LocalToWorld"
 *   0x141ba4690 u"DecalLocation"
 *   0x141baffd8 u"LodValues"
 *   0x141bafff0 u"LodDistancesValues"
 *   0x141bb02e0 u"DecalMatrix"
 *   0x141bb02f8 u"DecalOffset"
 *   0x141bb0310 u"DecalLocalBinormal"
 *   0x141bb0338 u"DecalLocalTangent"
 *   0x141bb0360 u"DecalLocalNormal"
 *   0x141d5f760 u"WorldToLocalNoScaling"
 *   0x141d5f790 u"HeightmapUVScaleBias"
 *   0x141d5f7c0 u"WeightmapUVScaleBias"
 *   0x141d5f7f0 u"HeightmapTexture"
 *   0x141d5f818 u"SubsectionSizeVertsLayerUVPan"
 *   0x141d5f858 u"LodBias"
 *   0x141d5f868 u"LandscapeLightmapScaleBias"
 * class: class_141d5f8f8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d5f8f8 vtable_141d5f8f8 [code]
 * interface:
 *   signature: i32@rax class_141d5f8f8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f8f8; /* likely: a class, its layout is in types.h */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140b72490 class_141d5f8f8__vf1 (420 bytes)
// likely: the result (heuristic)
int32_t class_141d5f8f8__vf1(struct class_141d5f8f8 *this, struct s_140572440_0 *a2)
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
    sub_1405674f0((void *)this + 24, a2, u"LandscapeLightmapScaleBias");
    sub_1405674f0((void *)this + 72, a2, u"DecalMatrix");
    sub_1405674f0((void *)this + 78, a2, u"DecalLocation");
    sub_1405674f0((void *)this + 84, a2, u"DecalOffset");
    sub_1405674f0((void *)this + 90, a2, u"DecalLocalBinormal");
    sub_1405674f0((void *)this + 96, a2, u"DecalLocalTangent");
    return sub_1405674f0((void *)this + 102, a2, u"DecalLocalNormal");
}
