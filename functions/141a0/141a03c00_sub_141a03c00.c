/* sub_141a03c00 @ 0x141a03c00
 * 58 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a03c1a sub_140324820
 * tail calls:
 *   sub_140411a70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f3600 g_1424f3600 arg
 *   0x1424f3640 g_1424f3640 read|write 8
 *   0x1424f3648 g_1424f3648 write 4
 * interface:
 *   signature: void sub_141a03c00()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a03c00 sub_141a03c00 (58 bytes)
// likely: that there is no result (heuristic)
void sub_141a03c00(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1424f3648 = 0;
    v1 = *(uint64_u *)&g_1424f3640;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1424f3640 = 0;
    }
    sub_140411a70(&g_1424f3600); return;
}
