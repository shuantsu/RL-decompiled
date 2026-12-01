/* sub_140441580 @ 0x140441580
 * 144 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044159d sub_1405674f0
 *   0x1404415b6 sub_1405674f0
 *   0x1404415cf sub_1405674f0
 *   0x1404415e8 sub_1405674f0
 * tail calls:
 *   sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b859d0 u"ScreenToShadowMatrix"
 *   0x141b85a00 u"ShadowDepthTexture"
 *   0x141b90fb0 u"bReceiveDynamicShadows"
 *   0x141b90fe0 u"ShadowBufferAndTexelSize"
 *   0x141b91018 u"ShadowOverrideFactor"
 * interface:
 *   signature: void sub_140441580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140441580 sub_140441580 (144 bytes)
// likely: that there is no result (heuristic)
void sub_140441580(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"bReceiveDynamicShadows");
    sub_1405674f0(a1 + 6, a2, u"ScreenToShadowMatrix");
    sub_1405674f0(a1 + 12, a2, u"ShadowBufferAndTexelSize");
    sub_1405674f0(a1 + 18, a2, u"ShadowOverrideFactor");
    sub_140567530(a1 + 24, a2, u"ShadowDepthTexture"); return;
}
