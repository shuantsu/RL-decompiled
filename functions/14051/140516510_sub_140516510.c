/* sub_140516510 @ 0x140516510
 * 625 bytes, 1 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051652d sub_1405674f0
 *   0x140516546 sub_1405674f0
 *   0x14051655f sub_1405674f0
 *   0x140516578 sub_1405674f0
 *   0x140516591 sub_1405674f0
 *   0x1405165aa sub_1405674f0
 *   0x1405165c3 sub_1405674f0
 *   0x1405165dc sub_1405674f0
 *   0x1405165f5 sub_1405674f0
 *   0x14051660e sub_1405674f0
 *   0x140516627 sub_1405674f0
 *   0x140516640 sub_1405674f0
 *   0x140516659 sub_1405674f0
 *   0x140516672 sub_1405674f0
 *   0x14051668b sub_1405674f0
 *   0x1405166a4 sub_1405674f0
 *   0x1405166bd sub_1405674f0
 *   0x1405166d6 sub_1405674f0
 *   0x1405166ef sub_1405674f0
 *   0x140516708 sub_1405674f0
 *   0x140516721 sub_1405674f0
 *   0x14051673a sub_1405674f0
 *   0x140516756 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd7910 u"Music_Band_0"
 *   0x141bd7930 u"Music_Band_1"
 *   0x141bd7950 u"Music_Band_2"
 *   0x141bd7970 u"Music_Band_3"
 *   0x141bd7990 u"Music_Band_4"
 *   0x141bd79b0 u"Music_Band_5"
 *   0x141bd79d0 u"Music_Band_6"
 *   0x141bd79f0 u"Music_Band_7"
 *   0x141bd7a10 u"Music_Band_8"
 *   0x141bd7a30 u"Music_Band_9"
 *   0x141bd7a50 u"Music_LowFreq_Envelope"
 *   0x141bd7a80 u"Music_HighFreq_Envelope"
 *   0x141bd7ab0 u"Music_Band_Smoothed_0"
 *   0x141bd7ae0 u"Music_Band_Smoothed_1"
 *   0x141bd7b10 u"Music_Band_Smoothed_2"
 *   0x141bd7b40 u"Music_Band_Smoothed_3"
 *   (8 more)
 * interface:
 *   signature: void sub_140516510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140516510 sub_140516510 (625 bytes)
// likely: that there is no result (heuristic)
void sub_140516510(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"Music_Band_0");
    sub_1405674f0(a1 + 6, a2, u"Music_Band_1");
    sub_1405674f0(a1 + 12, a2, u"Music_Band_2");
    sub_1405674f0(a1 + 18, a2, u"Music_Band_3");
    sub_1405674f0(a1 + 24, a2, u"Music_Band_4");
    sub_1405674f0(a1 + 30, a2, u"Music_Band_5");
    sub_1405674f0(a1 + 36, a2, u"Music_Band_6");
    sub_1405674f0(a1 + 42, a2, u"Music_Band_7");
    sub_1405674f0(a1 + 48, a2, u"Music_Band_8");
    sub_1405674f0(a1 + 54, a2, u"Music_Band_9");
    sub_1405674f0(a1 + 60, a2, u"Music_LowFreq_Envelope");
    sub_1405674f0(a1 + 66, a2, u"Music_HighFreq_Envelope");
    sub_1405674f0(a1 + 72, a2, u"Music_Band_Smoothed_0");
    sub_1405674f0(a1 + 78, a2, u"Music_Band_Smoothed_1");
    sub_1405674f0(a1 + 84, a2, u"Music_Band_Smoothed_2");
    sub_1405674f0(a1 + 90, a2, u"Music_Band_Smoothed_3");
    sub_1405674f0(a1 + 96, a2, u"Music_Band_Smoothed_4");
    sub_1405674f0(a1 + 102, a2, u"Music_Band_Smoothed_5");
    sub_1405674f0(a1 + 108, a2, u"Music_Band_Smoothed_6");
    sub_1405674f0(a1 + 114, a2, u"Music_Band_Smoothed_7");
    sub_1405674f0(a1 + 120, a2, u"Music_Band_Smoothed_8");
    sub_1405674f0(a1 + 126, a2, u"Music_Band_Smoothed_9");
    sub_1405674f0(a1 + 132, a2, u"Music_LowFreq_Envelope_Smoothed");
    sub_1405674f0(a1 + 138, a2, u"Music_HighFreq_Envelope_Smoothed"); return;
}
