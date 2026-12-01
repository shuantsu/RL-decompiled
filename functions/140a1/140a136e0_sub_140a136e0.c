/* sub_140a136e0 @ 0x140a136e0
 * 123 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a13701 sub_140567530
 *   0x140a1371a sub_140567530
 *   0x140a13733 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d17e58 u"AmbientOcclusionTexture"
 *   0x141d17e88 u"AOHistoryTexture"
 *   0x141d17eb0 u"AOScreenPositionScaleBias"
 *   0x141d17ee8 u"ScreenEdgeLimits"
 * interface:
 *   signature: void sub_140a136e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a136e0 sub_140a136e0 (123 bytes)
// likely: that there is no result (heuristic)
void sub_140a136e0(void *a1, struct s_140572440_0 *a2)
{
    sub_140567530(a1 + 16, a2, u"AmbientOcclusionTexture");
    sub_140567530(a1 + 22, a2, u"AOHistoryTexture");
    sub_1405674f0(a1 + 28, a2, u"AOScreenPositionScaleBias");
    sub_1405674f0(a1 + 34, a2, u"ScreenEdgeLimits"); return;
}
