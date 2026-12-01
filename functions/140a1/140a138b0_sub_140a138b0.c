/* sub_140a138b0 @ 0x140a138b0
 * 256 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a138cd sub_1405674f0
 *   0x140a138e6 sub_1405674f0
 *   0x140a138ff sub_1405674f0
 *   0x140a13918 sub_1405674f0
 *   0x140a13931 sub_1405674f0
 *   0x140a1394a sub_1405674f0
 *   0x140a13963 sub_1405674f0
 *   0x140a1397c sub_1405674f0
 *   0x140a13995 sub_140567530
 * tail calls:
 *   sub_140441580
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b91048 u"LightColorAndFalloffExponent"
 *   0x141b91088 u"bEnableDistanceShadowFading"
 *   0x141b910c0 u"DistanceFadeParameters"
 *   0x141b910f0 u"LightAttenuationTexture"
 *   0x141bff528 u"SpotDirection"
 *   0x141bff548 u"SpotAngles"
 *   0x141d22c98 u"bDynamicDirectionalLight"
 *   0x141d22cd0 u"bDynamicSpotLight"
 *   0x141d22cf8 u"LightChannelMask"
 * interface:
 *   signature: void sub_140a138b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a138b0 sub_140a138b0 (256 bytes)
// likely: that there is no result (heuristic)
void sub_140a138b0(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"bDynamicDirectionalLight");
    sub_1405674f0(a1 + 6, a2, u"bDynamicSpotLight");
    sub_1405674f0(a1 + 12, a2, u"LightColorAndFalloffExponent");
    sub_1405674f0(a1 + 18, a2, u"SpotDirection");
    sub_1405674f0(a1 + 24, a2, u"SpotAngles");
    sub_1405674f0(a1 + 30, a2, u"bEnableDistanceShadowFading");
    sub_1405674f0(a1 + 36, a2, u"DistanceFadeParameters");
    sub_1405674f0(a1 + 42, a2, u"LightChannelMask");
    sub_140567530(a1 + 48, a2, u"LightAttenuationTexture");
    sub_140441580(a1 + 54, a2); return;
}
