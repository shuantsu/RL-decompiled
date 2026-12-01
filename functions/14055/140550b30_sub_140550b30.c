/* sub_140550b30 @ 0x140550b30
 * 44 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140550b3d GetCurrentThreadId (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c177c g_1423c177c read 4
 *   0x1423c1780 g_1423c1780 read 4
 * interface:
 *   signature: i32@rax sub_140550b30()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140550b30 sub_140550b30 (44 bytes)
// likely: the result (heuristic)
int32_t sub_140550b30(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_1423c1780 != 0) {
        v1 = GetCurrentThreadId() /* likely */;
        if ((uint32_t)v1 != *(uint32_u *)&g_1423c177c) {
            return 0;
        }
    }
    return 1;
}
