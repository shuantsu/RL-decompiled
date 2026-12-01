/* sub_141a49f60 @ 0x141a49f60
 * 59 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a49f7c void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518358 g_142518358 read|write 8
 *   0x142518360 g_142518360 write 4
 *   0x142518364 g_142518364 write 4
 * interface:
 *   signature: void sub_141a49f60()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a49f60 sub_141a49f60 (59 bytes)
// likely: that there is no result (heuristic)
void sub_141a49f60(void)
{
    if (*(uint64_u *)&g_142518358 != 0) {
        *(uint32_u *)&g_142518360 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518358 = 0;
        *(uint32_u *)&g_142518364 = 0;
    }
    return;
}
