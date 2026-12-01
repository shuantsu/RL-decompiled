/* sub_140494220 @ 0x140494220
 * 569 bytes, 1 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049423d sub_1405674f0
 *   0x140494256 sub_1405674f0
 *   0x14049426f sub_1405674f0
 *   0x140494288 sub_1405674f0
 *   0x1404942a1 sub_1405674f0
 *   0x1404942ba sub_1405674f0
 *   0x1404942d3 sub_1405674f0
 *   0x1404942ec sub_140567530
 *   0x140494305 sub_140567530
 *   0x14049431e sub_140567530
 *   0x140494337 sub_140567530
 *   0x140494350 sub_140567530
 *   0x140494369 sub_1405674f0
 *   0x140494382 sub_1405674f0
 *   0x14049439b sub_1405674f0
 *   0x1404943b4 sub_140567530
 *   0x1404943cd sub_140567530
 *   0x1404943e6 sub_140567530
 *   0x1404943ff sub_1405674f0
 *   0x140494418 sub_1405674f0
 *   0x140494431 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba2f50 u"NumReflectionsAndTextureResolution"
 *   0x141ba2f98 u"ImageReflectionPlane"
 *   0x141ba2fc8 u"ImageReflectionOrigin"
 *   0x141ba2ff8 u"ReflectionXAxis"
 *   0x141ba3018 u"ReflectionColor"
 *   0x141ba3038 u"LightReflectionOrigin"
 *   0x141ba3068 u"LightReflectionColor"
 *   0x141ba3098 u"ImageReflectionTexture"
 *   0x141ba30c8 u"ImageReflectionSampler"
 *   0x141ba30f8 u"StaticShadowingTexture0"
 *   0x141ba3128 u"StaticShadowingTexture1"
 *   0x141ba3158 u"ReflectionMaskTexture"
 *   0x141ba3188 u"MirrorPlane"
 *   0x141ba31a0 u"VolumeMinAndMaxDistance"
 *   0x141ba31d0 u"VolumeSizeAndbCalculateShadowing"
 *   0x141ba3218 u"DistanceFieldTexture"
 *   (6 more)
 * interface:
 *   signature: void sub_140494220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140494220 sub_140494220 (569 bytes)
// likely: that there is no result (heuristic)
void sub_140494220(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"NumReflectionsAndTextureResolution");
    sub_1405674f0(a1 + 6, a2, u"ImageReflectionPlane");
    sub_1405674f0(a1 + 12, a2, u"ImageReflectionOrigin");
    sub_1405674f0(a1 + 18, a2, u"ReflectionXAxis");
    sub_1405674f0(a1 + 24, a2, u"ReflectionColor");
    sub_1405674f0(a1 + 30, a2, u"LightReflectionOrigin");
    sub_1405674f0(a1 + 36, a2, u"LightReflectionColor");
    sub_140567530(a1 + 42, a2, u"ImageReflectionTexture");
    sub_140567530(a1 + 48, a2, u"ImageReflectionSampler");
    sub_140567530(a1 + 54, a2, u"StaticShadowingTexture0");
    sub_140567530(a1 + 60, a2, u"StaticShadowingTexture1");
    sub_140567530(a1 + 66, a2, u"ReflectionMaskTexture");
    sub_1405674f0(a1 + 72, a2, u"MirrorPlane");
    sub_1405674f0(a1 + 78, a2, u"VolumeMinAndMaxDistance");
    sub_1405674f0(a1 + 84, a2, u"VolumeSizeAndbCalculateShadowing");
    sub_140567530(a1 + 90, a2, u"DistanceFieldTexture");
    sub_140567530(a1 + 96, a2, u"DistanceFieldSampler");
    sub_140567530(a1 + 102, a2, u"EnvironmentTexture");
    sub_1405674f0(a1 + 108, a2, u"EnvironmentColor");
    sub_1405674f0(a1 + 114, a2, u"ViewProjectionMatrix");
    sub_1405674f0(a1 + 120, a2, u"TexelSizes");
    sub_1405674f0(a1 + 126, a2, u"PixelSizes"); return;
}
