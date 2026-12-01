/* sub_141a1ffb0 @ 0x141a1ffb0
 * 37 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a1ffbb sub_140324820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425090f0 g_1425090f0 read|write 8
 *   0x1425090f8 g_1425090f8 write 8
 * interface:
 *   signature: i32@rax sub_141a1ffb0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a1ffb0 sub_141a1ffb0 (37 bytes)
// likely: the result (heuristic)
int32_t sub_141a1ffb0(void)
{
    sub_140324820(*(uint64_u *)&g_1425090f0) /* likely */;
    *(uint64_u *)&g_1425090f0 = 0;
    *(uint64_u *)&g_1425090f8 = 0;
    return 0;
}
