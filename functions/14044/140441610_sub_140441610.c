/* sub_140441610 @ 0x140441610
 * 153 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140441620 sub_140a8bc60
 *   0x140441636 sub_1405674f0
 *   0x14044164f sub_1405674f0
 *   0x140441668 sub_1405674f0
 *   0x140441681 sub_1405674f0
 * tail calls:
 *   sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b859d0 u"ScreenToShadowMatrix"
 *   0x141b85a00 u"ShadowDepthTexture"
 *   0x141b90db0 u"HomShadowStartPos"
 *   0x141b90de0 u"ShadowBufferSizeAndSoftTransitionScale"
 *   0x141b90e30 u"ShadowTexelSize"
 * interface:
 *   signature: void sub_140441610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14045b6f0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140441610 sub_140441610 (153 bytes)
// likely: that there is no result (heuristic)
void sub_140441610(void *a1, struct s_140572440_0 *a2)
{
    sub_140a8bc60(a1, a2);
    sub_1405674f0(a1 + 108, a2, u"ScreenToShadowMatrix");
    sub_1405674f0(a1 + 114, a2, u"HomShadowStartPos");
    sub_1405674f0(a1 + 120, a2, u"ShadowBufferSizeAndSoftTransitionScale");
    sub_1405674f0(a1 + 126, a2, u"ShadowTexelSize");
    sub_140567530(a1 + 132, a2, u"ShadowDepthTexture"); return;
}
