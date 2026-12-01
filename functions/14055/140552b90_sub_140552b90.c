/* sub_140552b90 @ 0x140552b90
 * 58 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140552bc0 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141bec720 u"ShaderCache load stats: AccumLoadSeconds=(%.3f) ShadersLoade..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f67f0 g_1424f67f0 read 8
 *   0x1424f67f8 g_1424f67f8 read 4
 *   0x1424f67fc g_1424f67fc read 4
 * interface:
 *   signature: void sub_140552b90()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140552b90 sub_140552b90 (58 bytes)
// likely: that there is no result (heuristic)
void sub_140552b90(void)
{
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ShaderCache load stats: AccumLoadSeconds=(%.3f) ShadersLoaded=(%d) Duplicates=(%d)", *(uint64_u *)&g_1424f67f0, *(uint32_u *)&g_1424f67f8, *(uint32_u *)&g_1424f67fc) /* likely */;
    return;
}
