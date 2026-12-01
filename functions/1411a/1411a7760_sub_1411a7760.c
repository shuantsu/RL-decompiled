/* sub_1411a7760 @ 0x1411a7760
 * 76 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a7767 __chkstk
 *   0x1411a778a sub_1411ed210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f595b0 "SSL for verify callback"
 * globals:
 *   0x1423997e8 g_1423997e8 read|write 4
 *   0x142519f04 g_142519f04 write 4
 * interface:
 *   signature: void sub_1411a7760()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411a7760 sub_1411a7760 (76 bytes)
// likely: that there is no result (heuristic)
void sub_1411a7760(void)
{
    __chkstk();
    *(uint32_u *)&g_1423997e8 = (uint32_t)sub_1411ed210(5, 0, "SSL for verify callback", 0, 0, 0);
    *(uint32_u *)&g_142519f04 = *(int32_u *)&g_1423997e8 > -1;
    return;
}
