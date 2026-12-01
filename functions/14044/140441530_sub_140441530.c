/* sub_140441530 @ 0x140441530
 * 69 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044154d sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b8a4e0 u"PackedParameters"
 *   0x141b8a508 u"MinMaxBlurClamp"
 * interface:
 *   signature: void sub_140441530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140441530 sub_140441530 (69 bytes)
// likely: that there is no result (heuristic)
void sub_140441530(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"PackedParameters");
    sub_1405674f0(a1 + 6, a2, u"MinMaxBlurClamp"); return;
}
