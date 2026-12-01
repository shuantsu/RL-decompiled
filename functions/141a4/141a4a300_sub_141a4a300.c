/* sub_141a4a300 @ 0x141a4a300
 * 112 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4a317 void AK::MemoryMgr::Free(int, void*)
 *   0x141a4a332 void AK::MemoryMgr::Free(int, void*)
 *   0x141a4a358 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519bd0 g_142519bd0 read|write 8
 *   0x142519bd8 g_142519bd8 write 4
 *   0x142519bdc g_142519bdc write 4
 *   0x142519be0 g_142519be0 read|write 8
 *   0x142519be8 g_142519be8 write 4
 *   0x142519bec g_142519bec write 4
 *   0x142519c20 g_142519c20 read 8
 * interface:
 *   signature: void sub_141a4a300()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a4a300 sub_141a4a300 (112 bytes)
// likely: that there is no result (heuristic)
void sub_141a4a300(void)
{
    if (*(uint64_u *)&g_142519c20 != 0) {
        AK__MemoryMgr__Free(2) /* likely */;
    }
    if (*(uint64_u *)&g_142519bd0 != 0) {
        *(uint32_u *)&g_142519bd8 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142519bd0 = 0;
        *(uint32_u *)&g_142519bdc = 0;
    }
    if (*(uint64_u *)&g_142519be0 != 0) {
        *(uint32_u *)&g_142519be8 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142519be0 = 0;
        *(uint32_u *)&g_142519bec = 0;
    }
    return;
}
