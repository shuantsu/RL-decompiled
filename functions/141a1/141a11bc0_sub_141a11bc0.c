/* sub_141a11bc0 @ 0x141a11bc0
 * 48 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a11bdb sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142500070 g_142500070 read|write 8
 *   0x142500078 g_142500078 write 8
 * interface:
 *   signature: void sub_141a11bc0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a11bc0 sub_141a11bc0 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141a11bc0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_142500078 = 0;
    v1 = *(uint64_u *)&g_142500070;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142500070 = 0;
    }
    return;
}
