/* class_141d60330::vf1 @ 0x140b727a0
 * name: class_141d60330::vf1 (vtable); C name class_141d60330__vf1
 * 445 bytes, 1 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b727be sub_1405674f0
 *   0x140b727d7 sub_1405674f0
 *   0x140b727f0 sub_1405674f0
 *   0x140b72809 sub_1405674f0
 *   0x140b72822 sub_1405674f0
 *   0x140b7283b sub_1405674f0
 *   0x140b72854 sub_1405674f0
 *   0x140b7286d sub_1405674f0
 *   0x140b72886 sub_1405674f0
 *   0x140b7289f sub_1405674f0
 *   0x140b728b8 sub_1405674f0
 *   0x140b728d1 sub_1405674f0
 *   0x140b728ea sub_1405674f0
 *   0x140b72903 sub_1405674f0
 *   0x140b7291c sub_1405674f0
 *   0x140b72935 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba3d48 u"LocalToWorld"
 *   0x141ba4520 u"WorldToLocal"
 *   0x141ba4690 u"DecalLocation"
 *   0x141bb02e0 u"DecalMatrix"
 *   0x141bb02f8 u"DecalOffset"
 *   0x141bb0310 u"DecalLocalBinormal"
 *   0x141bb0338 u"DecalLocalTangent"
 *   0x141bb0360 u"DecalLocalNormal"
 *   0x141bb0388 u"DecalBlendInterval"
 *   0x141d60118 u"LocalToView"
 *   0x141d60130 u"TerrainLightmapCoordinateScaleBias"
 *   0x141d60178 u"TessellationInterpolation"
 *   0x141d601b0 u"InvMaxTesselationLevel_ZScale"
 *   0x141d601f0 u"InvTerrainSize_SectionBase"
 *   0x141d60228 u"TessellationDistanceScale"
 *   0x141d60260 u"TessInterpDistanceValues"
 *   (1 more)
 * class: class_141d60330 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d60330 vtable_141d60330 [code]
 * interface:
 *   signature: i32@rax class_141d60330__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60330; /* likely: a class, its layout is in types.h */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140b727a0 class_141d60330__vf1 (445 bytes)
// likely: the result (heuristic)
int32_t class_141d60330__vf1(struct class_141d60330 *this, struct s_140572440_0 *a2)
{
    sub_1405674f0((void *)this + 12, a2, u"LocalToWorld");
    sub_1405674f0((void *)this + 18, a2, u"WorldToLocal");
    sub_1405674f0((void *)this + 24, a2, u"LocalToView");
    sub_1405674f0((void *)this + 30, a2, u"TerrainLightmapCoordinateScaleBias");
    sub_1405674f0((void *)this + 36, a2, u"TessellationInterpolation");
    sub_1405674f0((void *)this + 42, a2, u"InvMaxTesselationLevel_ZScale");
    sub_1405674f0((void *)this + 48, a2, u"InvTerrainSize_SectionBase");
    sub_1405674f0((void *)this + 54, a2, u"TessellationDistanceScale");
    sub_1405674f0((void *)this + 60, a2, u"TessInterpDistanceValues");
    sub_1405674f0((void *)this + 66, a2, u"TerrainLayerCoordinateOffset");
    sub_1405674f0((void *)this + 72, a2, u"DecalMatrix");
    sub_1405674f0((void *)this + 78, a2, u"DecalLocation");
    sub_1405674f0((void *)this + 84, a2, u"DecalOffset");
    sub_1405674f0((void *)this + 90, a2, u"DecalLocalBinormal");
    sub_1405674f0((void *)this + 96, a2, u"DecalLocalTangent");
    sub_1405674f0((void *)this + 102, a2, u"DecalLocalNormal");
    return sub_1405674f0((void *)this + 108, a2, u"DecalBlendInterval");
}
