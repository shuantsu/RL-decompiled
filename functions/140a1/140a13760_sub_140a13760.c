/* sub_140a13760 @ 0x140a13760
 * 119 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1377d sub_1405674f0
 *   0x140a13796 sub_1405674f0
 *   0x140a137af sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d21fe0 u"SharedFogParameter0"
 *   0x141d220c8 u"SharedFogParameter1"
 *   0x141d220f0 u"SharedFogParameter2"
 *   0x141d22118 u"SharedFogParameter3"
 * interface:
 *   signature: void sub_140a13760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a13760 sub_140a13760 (119 bytes)
// likely: that there is no result (heuristic)
void sub_140a13760(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"SharedFogParameter0");
    sub_1405674f0(a1 + 6, a2, u"SharedFogParameter1");
    sub_1405674f0(a1 + 12, a2, u"SharedFogParameter2");
    sub_1405674f0(a1 + 18, a2, u"SharedFogParameter3"); return;
}
