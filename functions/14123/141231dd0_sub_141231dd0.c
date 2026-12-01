/* sub_141231dd0 @ 0x141231dd0
 * 61 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141231dd7 __chkstk
 *   0x141231df2 sub_1411ecb00
 * tail calls:
 *   sub_141231bb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239db80 g_14239db80 read|arg 4
 * interface:
 *   signature: void sub_141231dd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14120ced0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141231dd0 sub_141231dd0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_141231dd0(uint64_t a1)
{
    __chkstk();
    if (*(uint32_u *)&g_14239db80 == -1) {
        return;
    }
    sub_141231bb0(a1, sub_1411ecb00(&g_14239db80)); return;
}
