/* sub_140fd9410 @ 0x140fd9410
 * 128 bytes, 10 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd9414 sub_141048950
 *   0x140fd9419 sub_141040a90
 *   0x140fd941e bool AK::MemoryMgr::IsInitialized(void)
 *   0x140fd9431 sub_140fdb480
 *   0x140fd943b sub_140fb90a0
 *   0x140fd9445 sub_14102d8d0
 *   0x140fd944f sub_140fca180
 *   0x140fd9454 sub_140fd06b0
 *   0x140fd946d sub_14104c640
 *   0x140fd9477 sub_14100c9f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425185c8 g_1425185c8 arg
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * interface:
 *   signature: i32@rax sub_140fd9410()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbp, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fd9410 sub_140fd9410 (128 bytes)
// likely: the result (heuristic)
int32_t sub_140fd9410(void)
{
    uint64_t v1;

    sub_141048950();
    sub_141040a90();
    if ((uint8_t)AK__MemoryMgr__IsInitialized() == 0 || *(uint64_u *)&AK__IAkStreamMgr__m_pStreamMgr == 0) {
        v1 = 2;
    } else {
        v1 = sub_140fdb480();
        if ((uint32_t)v1 != 1) {
            return v1;
        }
        v1 = sub_140fb90a0();
        if ((uint32_t)v1 != 1) {
            return v1;
        }
        v1 = sub_14102d8d0();
        if ((uint32_t)v1 == 1) {
            sub_140fca180();
            v1 = sub_140fd06b0();
            if ((uint32_t)v1 == 1) {
                v1 = sub_14104c640(&g_1425185c8, 64, 64);
                if ((uint32_t)v1 == 1) {
                    sub_14100c9f0();
                    return 1;
                }
            }
        }
    }
    return v1;
}
