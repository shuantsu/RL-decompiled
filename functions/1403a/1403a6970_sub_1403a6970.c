/* sub_1403a6970 @ 0x1403a6970
 * 38 bytes, 5 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a698b sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f1f00 g_1424f1f00 read 8
 *   0x1424f1f08 g_1424f1f08 read 8
 * interface:
 *   signature: void sub_1403a6970(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403a6970 sub_1403a6970 (38 bytes)
// likely: that there is no result (heuristic)
void sub_1403a6970(uint64_t a1)
{
    if (a1 != 0 && (a1 < *(uint64_u *)&g_1424f1f00 || a1 >= *(uint64_u *)&g_1424f1f08)) {
        sub_140324820(a1) /* likely */;
    }
    return;
}
