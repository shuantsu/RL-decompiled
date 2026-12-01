/* sub_140a137e0 @ 0x140a137e0
 * 206 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a137fd sub_1405674f0
 *   0x140a13816 sub_1405674f0
 *   0x140a1382f sub_1405674f0
 *   0x140a13848 sub_1405674f0
 *   0x140a13861 sub_1405674f0
 *   0x140a1387a sub_1405674f0
 *   0x140a13893 sub_1405674f0
 * tail calls:
 *   sub_140a13760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d0e930 u"bUseExponentialHeightFog"
 *   0x141d0e968 u"SharedFogParameter3"
 *   0x141d0e990 u"FogMaxHeight"
 *   0x141d0e9b0 u"SharedFogParameter0"
 *   0x141d0e9d8 u"SharedFogParameter1"
 *   0x141d0ea00 u"FogInScattering"
 *   0x141d0ea30 u"SharedFogParameter2"
 * interface:
 *   signature: void sub_140a137e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a137e0 sub_140a137e0 (206 bytes)
// likely: that there is no result (heuristic)
void sub_140a137e0(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"bUseExponentialHeightFog");
    sub_1405674f0(a1 + 42, a2, u"SharedFogParameter3");
    sub_1405674f0(a1 + 48, a2, u"FogMaxHeight");
    sub_1405674f0(a1 + 30, a2, u"SharedFogParameter0");
    sub_1405674f0(a1 + 36, a2, u"SharedFogParameter1");
    sub_1405674f0(a1 + 54, a2, u"FogInScattering");
    sub_1405674f0(a1 + 60, a2, u"SharedFogParameter2");
    sub_140a13760(a1 + 6, a2); return;
}
