/* sub_141721930 @ 0x141721930
 * 49 bytes, 5 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141721943 sub_1417a7bb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142537108 g_142537108 read|write 8
 *   0x142537110 g_142537110 write 8
 * interface:
 *   signature: void sub_141721930(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141721930 sub_141721930 (49 bytes)
// likely: that there is no result (heuristic)
void sub_141721930(void *a1)
{
    if (a1 != NULL) {
        if (*(uint64_u *)&g_142537108 != 0) {
            if ((uint32_t)sub_1417a7bb0(a1) != 0) {
                return;
            }
        }
        *(uint64_u *)&g_142537108 = 0;
        *(uint64_u *)&g_142537110 = 0;
    }
    return;
}
