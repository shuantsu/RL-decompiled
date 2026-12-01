/* sub_14025b9f0 @ 0x14025b9f0
 * 100 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14025b9f4 NaN
 *   0x14025ba08 NaN
 *   0x14025ba1c NaN
 *   0x14025ba30 NaN
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142530750 g_142530750 write 1
 *   0x142530758 g_142530758 write 8
 *   0x142530770 g_142530770 write 1
 *   0x142530778 g_142530778 write 8
 *   0x142530790 g_142530790 write 1
 *   0x142530798 g_142530798 write 8
 *   0x1425307b0 g_1425307b0 write 1
 *   0x1425307b8 g_1425307b8 write 8
 * interface:
 *   signature: void sub_14025b9f0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025b9f0 sub_14025b9f0 (100 bytes)
// likely: that there is no result (heuristic)
void sub_14025b9f0(void)
{
    uint128_t v1, v2, v3, v4;

    NaN(/*out xmm0*/ &v1);
    *(uint64_u *)&g_142530758 = v1;
    *(uint8_t *)&g_142530750 = 3;
    NaN(/*out xmm0*/ &v2);
    *(uint64_u *)&g_142530778 = v2;
    *(uint8_t *)&g_142530770 = 3;
    NaN(/*out xmm0*/ &v3);
    *(uint64_u *)&g_142530798 = v3;
    *(uint8_t *)&g_142530790 = 3;
    NaN(/*out xmm0*/ &v4);
    *(uint64_u *)&g_1425307b8 = v4;
    *(uint8_t *)&g_1425307b0 = 3;
    atexit(sub_141a4a9d0); return;
}
