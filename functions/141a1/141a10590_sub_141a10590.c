/* sub_141a10590 @ 0x141a10590
 * 48 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a105ab sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fe790 g_1424fe790 read|write 8
 *   0x1424fe798 g_1424fe798 write 8
 * interface:
 *   signature: void sub_141a10590()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a10590 sub_141a10590 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141a10590(void)
{
    uint64_t v1;

    *(uint64_u *)&g_1424fe798 = 0;
    v1 = *(uint64_u *)&g_1424fe790;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1424fe790 = 0;
    }
    return;
}
