/* sub_140a8bda0 @ 0x140a8bda0
 * 219 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8bdbd sub_140567530
 *   0x140a8bdd6 sub_140567530
 *   0x140a8bdef sub_140567530
 *   0x140a8be08 sub_1405674f0
 *   0x140a8be21 sub_1405674f0
 *   0x140a8be3a sub_1405674f0
 *   0x140a8be53 sub_140567530
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d2d150 u"SceneColorTexture"
 *   0x141d2d178 u"SceneDepthTexture"
 *   0x141d2d1a0 u"SceneDepthSurface"
 *   0x141d2d1c8 u"MinZ_MaxZRatio"
 *   0x141d2d1e8 u"ScreenPositionScaleBias"
 *   0x141d2d218 u"ScreenAndTexelSize"
 *   0x141d2d240 u"NvStereoFixTexture"
 *   0x141d2d268 u"bDecompressSceneColor"
 * interface:
 *   signature: void sub_140a8bda0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a8bda0 sub_140a8bda0 (219 bytes)
// likely: that there is no result (heuristic)
void sub_140a8bda0(void *a1, struct s_140572440_0 *a2)
{
    sub_140567530(a1, a2, u"SceneColorTexture");
    sub_140567530(a1 + 6, a2, u"SceneDepthTexture");
    sub_140567530(a1 + 12, a2, u"SceneDepthSurface");
    sub_1405674f0(a1 + 18, a2, u"MinZ_MaxZRatio");
    sub_1405674f0(a1 + 24, a2, u"ScreenPositionScaleBias");
    sub_1405674f0(a1 + 30, a2, u"ScreenAndTexelSize");
    sub_140567530(a1 + 36, a2, u"NvStereoFixTexture");
    sub_1405674f0(a1 + 42, a2, u"bDecompressSceneColor"); return;
}
