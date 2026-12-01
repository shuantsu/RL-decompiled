/* sub_140a543e0 @ 0x140a543e0
 * 319 bytes, 1 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a543fd sub_1405674f0
 *   0x140a54416 sub_1405674f0
 *   0x140a5442f sub_1405674f0
 *   0x140a54448 sub_1405674f0
 *   0x140a54461 sub_1405674f0
 *   0x140a5447a sub_1405674f0
 *   0x140a54493 sub_1405674f0
 *   0x140a544ac sub_1405674f0
 *   0x140a544c5 sub_1405674f0
 *   0x140a544de sub_1405674f0
 *   0x140a544f7 sub_1405674f0
 * tail calls:
 *   sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bff548 u"SpotAngles"
 *   0x141d274e8 u"SourceTexture"
 *   0x141d27508 u"TextureSpaceBlurOrigin"
 *   0x141d27538 u"WorldSpaceBlurOriginAndRadius"
 *   0x141d27578 u"WorldSpaceSpotDirection"
 *   0x141d275b0 u"WorldSpaceCameraPositionAndDistance"
 *   0x141d275f8 u"UVMinMax"
 *   0x141d27610 u"AspectRatioAndInvAspectRatio"
 *   0x141d27650 u"LightShaftParameters"
 *   0x141d27680 u"BloomTintAndThreshold"
 *   0x141d276b0 u"BloomScreenBlendThreshold"
 *   0x141d276e8 u"DistanceFade"
 * interface:
 *   signature: void sub_140a543e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a543e0 sub_140a543e0 (319 bytes)
// likely: that there is no result (heuristic)
void sub_140a543e0(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"TextureSpaceBlurOrigin");
    sub_1405674f0(a1 + 6, a2, u"WorldSpaceBlurOriginAndRadius");
    sub_1405674f0(a1 + 18, a2, u"WorldSpaceSpotDirection");
    sub_1405674f0(a1 + 12, a2, u"SpotAngles");
    sub_1405674f0(a1 + 24, a2, u"WorldSpaceCameraPositionAndDistance");
    sub_1405674f0(a1 + 30, a2, u"UVMinMax");
    sub_1405674f0(a1 + 36, a2, u"AspectRatioAndInvAspectRatio");
    sub_1405674f0(a1 + 42, a2, u"LightShaftParameters");
    sub_1405674f0(a1 + 48, a2, u"BloomTintAndThreshold");
    sub_1405674f0(a1 + 54, a2, u"BloomScreenBlendThreshold");
    sub_1405674f0(a1 + 60, a2, u"DistanceFade");
    sub_140567530(a1 + 66, a2, u"SourceTexture"); return;
}
