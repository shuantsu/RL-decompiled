/* sub_140fb9620 @ 0x140fb9620
 * 130 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb963c void AK::MemoryMgr::Free(int, void*)
 *   0x140fb9662 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb9685 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517cc8 g_142517cc8 read|write 8
 *   0x1425183a0 g_1425183a0 read|write 1
 *   0x1425183a8 g_1425183a8 read|write 8
 *   0x1425183b0 g_1425183b0 write 4
 *   0x1425183b4 g_1425183b4 write 4
 *   0x1425183b8 g_1425183b8 read|write 8
 *   0x1425183c0 g_1425183c0 write 4
 *   0x1425183c4 g_1425183c4 write 4
 * interface:
 *   signature: i32@rax sub_140fb9620()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fb9620 sub_140fb9620 (130 bytes)
// likely: the result (heuristic)
int32_t sub_140fb9620(void)
{
    if (*(uint64_u *)&g_1425183a8 != 0) {
        *(uint32_u *)&g_1425183b0 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_1425183a8 = 0;
        *(uint32_u *)&g_1425183b4 = 0;
    }
    if (*(uint64_u *)&g_1425183b8 != 0) {
        *(uint32_u *)&g_1425183c0 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_1425183b8 = 0;
        *(uint32_u *)&g_1425183c4 = 0;
    }
    if (*(uint8_t *)&g_1425183a0 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142517cc8 = 0;
    }
    *(uint8_t *)&g_1425183a0 = 0;
    return 1;
}
