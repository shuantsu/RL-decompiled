/* sub_14025b9a0 @ 0x14025b9a0
 * 60 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14025b9a4 NaN
 *   0x14025b9b8 NaN
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425307d0 g_1425307d0 write 1
 *   0x1425307d8 g_1425307d8 write 8
 *   0x1425307f0 g_1425307f0 write 1
 *   0x1425307f8 g_1425307f8 write 8
 * interface:
 *   signature: void sub_14025b9a0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025b9a0 sub_14025b9a0 (60 bytes)
// likely: that there is no result (heuristic)
void sub_14025b9a0(void)
{
    uint128_t v1, v2;

    NaN(/*out xmm0*/ &v1);
    *(uint64_u *)&g_1425307d8 = v1;
    *(uint8_t *)&g_1425307d0 = 3;
    NaN(/*out xmm0*/ &v2);
    *(uint64_u *)&g_1425307f8 = v2;
    *(uint8_t *)&g_1425307f0 = 3;
    atexit(sub_141a4a930); return;
}
