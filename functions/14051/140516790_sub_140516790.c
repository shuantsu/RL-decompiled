/* sub_140516790 @ 0x140516790
 * 69 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405167ad sub_140567530
 * tail calls:
 *   sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd9998 u"PitchTek_ColorTexture"
 *   0x141bd99c8 u"PitchTek_DataTexture"
 * interface:
 *   signature: void sub_140516790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140516790 sub_140516790 (69 bytes)
// likely: that there is no result (heuristic)
void sub_140516790(void *a1, struct s_140572440_0 *a2)
{
    sub_140567530(a1, a2, u"PitchTek_ColorTexture");
    sub_140567530(a1 + 6, a2, u"PitchTek_DataTexture"); return;
}
