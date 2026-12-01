/* sub_140fd29e0 @ 0x140fd29e0
 * 154 bytes, 12 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd29ec void AK::MemoryMgr::InitForThread(void)
 *   0x140fd2a0c WaitForSingleObject (import)
 *   0x140fd2a4e sub_140fa39a0
 *   0x140fd2a55 Sleep (import)
 *   0x140fd2a6d void AK::MemoryMgr::TermForThread(void)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fcd0 g_14238fcd0 read 1
 *   0x14238fe70 g_14238fe70 read 4
 *   0x142517c30 g_142517c30 read 8
 *   0x1425184c4 g_1425184c4 read 1
 *   0x1425184c5 g_1425184c5 read 1
 *   0x1425184c8 g_1425184c8 read 4
 *   0x1425184d8 g_1425184d8 read 8
 * interface:
 *   signature: i32@rax sub_140fd29e0()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fd29e0 sub_140fd29e0 (154 bytes)
// likely: the result (heuristic)
int32_t sub_140fd29e0(void)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)&g_14238fe70;
    AK__MemoryMgr__InitForThread();
    if (*(uint8_t *)&g_1425184c5 != 0) {
        AK__MemoryMgr__TermForThread();
        return 0;
    }
    do {
        WaitForSingleObject(*(uint64_u *)&g_1425184d8, 0xffffffff) /* likely */;
        if (*(uint8_t *)&g_1425184c4 == 0) continue;
        do {
            if (*(uint8_t *)&g_1425184c5 != 0) {
                AK__MemoryMgr__TermForThread();
                return 0;
            }
            if (*(uint32_u *)&g_1425184c8 == 2 && *(uint8_t *)&g_14238fcd0 == 0) goto continue_b9;
            v2 = *(ptr_u *)&g_142517c30;
            if (v2 != NULL) {
                sub_140fa39a0(v2 + 144);
            }
        continue_b9:
            Sleep(v1) /* likely */;
        } while (*(uint8_t *)&g_1425184c4 != 0);
    } while (*(uint8_t *)&g_1425184c5 == 0);
    AK__MemoryMgr__TermForThread();
    return 0;
}
