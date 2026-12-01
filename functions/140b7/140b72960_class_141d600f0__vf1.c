/* class_141d600f0::vf1 @ 0x140b72960
 * name: class_141d600f0::vf1 (vtable); C name class_141d600f0__vf1
 * 270 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7297e sub_1405674f0
 *   0x140b72997 sub_1405674f0
 *   0x140b729b0 sub_1405674f0
 *   0x140b729c9 sub_1405674f0
 *   0x140b729e2 sub_1405674f0
 *   0x140b729fb sub_1405674f0
 *   0x140b72a14 sub_1405674f0
 *   0x140b72a2d sub_1405674f0
 *   0x140b72a46 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba3d48 u"LocalToWorld"
 *   0x141ba4520 u"WorldToLocal"
 *   0x141d60118 u"LocalToView"
 *   0x141d60130 u"TerrainLightmapCoordinateScaleBias"
 *   0x141d60178 u"TessellationInterpolation"
 *   0x141d601b0 u"InvMaxTesselationLevel_ZScale"
 *   0x141d601f0 u"InvTerrainSize_SectionBase"
 *   0x141d60228 u"TessellationDistanceScale"
 *   0x141d60260 u"TessInterpDistanceValues"
 *   0x141d60298 u"TerrainLayerCoordinateOffset"
 * class: class_141d600f0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d600f0 vtable_141d600f0 [code]
 * interface:
 *   signature: i32@rax class_141d600f0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d600f0; /* likely: a class, its layout is in types.h */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140b72960 class_141d600f0__vf1 (270 bytes)
// likely: the result (heuristic)
int32_t class_141d600f0__vf1(struct class_141d600f0 *this, struct s_140572440_0 *a2)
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
    return sub_1405674f0((void *)this + 66, a2, u"TerrainLayerCoordinateOffset");
}
