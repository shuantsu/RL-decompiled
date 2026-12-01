/* sub_140494140 @ 0x140494140
 * 219 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049415d sub_1405674f0
 *   0x140494176 sub_1405674f0
 *   0x14049418f sub_1405674f0
 *   0x1404941a8 sub_1405674f0
 *   0x1404941c1 sub_1405674f0
 *   0x1404941da sub_1405674f0
 *   0x1404941f3 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba0918 u"Team0_ColorPrimary"
 *   0x141ba0940 u"Team0_ColorSecondary"
 *   0x141ba0970 u"Team1_ColorPrimary"
 *   0x141ba0998 u"Team1_ColorSecondary"
 *   0x141ba09d0 u"Team0_ColorPrimaryFullBrightness"
 *   0x141ba0a20 u"Team0_ColorSecondaryFullBrightness"
 *   0x141ba0a70 u"Team1_ColorPrimaryFullBrightness"
 *   0x141ba0ac0 u"Team1_ColorSecondaryFullBrightness"
 * interface:
 *   signature: void sub_140494140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140494140 sub_140494140 (219 bytes)
// likely: that there is no result (heuristic)
void sub_140494140(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"Team0_ColorPrimary");
    sub_1405674f0(a1 + 6, a2, u"Team0_ColorSecondary");
    sub_1405674f0(a1 + 12, a2, u"Team1_ColorPrimary");
    sub_1405674f0(a1 + 18, a2, u"Team1_ColorSecondary");
    sub_1405674f0(a1 + 24, a2, u"Team0_ColorPrimaryFullBrightness");
    sub_1405674f0(a1 + 30, a2, u"Team0_ColorSecondaryFullBrightness");
    sub_1405674f0(a1 + 36, a2, u"Team1_ColorPrimaryFullBrightness");
    sub_1405674f0(a1 + 42, a2, u"Team1_ColorSecondaryFullBrightness"); return;
}
