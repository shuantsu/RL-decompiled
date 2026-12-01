/* sub_141a11840 @ 0x141a11840
 * 48 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a1185b sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffd20 g_1424ffd20 read|write 8
 *   0x1424ffd28 g_1424ffd28 write 8
 * interface:
 *   signature: void sub_141a11840()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a11840 sub_141a11840 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141a11840(void)
{
    uint64_t v1;

    *(uint64_u *)&g_1424ffd28 = 0;
    v1 = *(uint64_u *)&g_1424ffd20;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1424ffd20 = 0;
    }
    return;
}
