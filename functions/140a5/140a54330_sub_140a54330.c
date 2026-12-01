/* sub_140a54330 @ 0x140a54330
 * 169 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5434d sub_1405674f0
 *   0x140a54366 sub_1405674f0
 *   0x140a5437f sub_1405674f0
 *   0x140a54398 sub_1405674f0
 *   0x140a543b1 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d25da0 u"FirstDensityFunctionParameters"
 *   0x141d25de0 u"SecondDensityFunctionParameters"
 *   0x141d25e20 u"StartDistance"
 *   0x141d25e40 u"FogVolumeBoxMin"
 *   0x141d25e60 u"FogVolumeBoxMax"
 *   0x141d25e80 u"ApproxFogColor"
 * interface:
 *   signature: void sub_140a54330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a54330 sub_140a54330 (169 bytes)
// likely: that there is no result (heuristic)
void sub_140a54330(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"FirstDensityFunctionParameters");
    sub_1405674f0(a1 + 6, a2, u"SecondDensityFunctionParameters");
    sub_1405674f0(a1 + 12, a2, u"StartDistance");
    sub_1405674f0(a1 + 18, a2, u"FogVolumeBoxMin");
    sub_1405674f0(a1 + 24, a2, u"FogVolumeBoxMax");
    sub_1405674f0(a1 + 30, a2, u"ApproxFogColor"); return;
}
