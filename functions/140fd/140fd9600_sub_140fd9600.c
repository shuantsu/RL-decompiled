/* sub_140fd9600 @ 0x140fd9600
 * 173 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd9606 sub_140fcc700
 *   0x140fd9624 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd9636 sub_14102e2f0
 *   0x140fd9652 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd967b void AK::MemoryMgr::Free(int, void*)
 *   0x140fd9694 sub_14104c430
 *   0x140fd9699 sub_140fb9620
 *   0x140fd969e sub_14102f820
 * tail calls:
 *   sub_140fdb670
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185a8 g_1425185a8 read|write 8
 *   0x1425185b0 g_1425185b0 write 4
 *   0x1425185b4 g_1425185b4 write 4
 *   0x1425185b8 g_1425185b8 read|write 8
 *   0x1425185c0 g_1425185c0 write 4
 *   0x1425185c4 g_1425185c4 write 4
 *   0x1425185c8 g_1425185c8 arg
 *   0x142518600 g_142518600 read|write 8
 *   0x142518608 g_142518608 write 4
 *   0x14251860c g_14251860c write 4
 * interface:
 *   signature: void sub_140fd9600()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fd9600 sub_140fd9600 (173 bytes)
// likely: that there is no result (heuristic)
void sub_140fd9600(void)
{
    sub_140fcc700();
    if (*(uint64_u *)&g_142518600 != 0) {
        *(uint32_u *)&g_142518608 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
        *(uint64_u *)&g_142518600 = 0;
        *(uint32_u *)&g_14251860c = 0;
    }
    sub_14102e2f0();
    if (*(uint64_u *)&g_1425185a8 != 0) {
        *(uint32_u *)&g_1425185b0 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
        *(uint64_u *)&g_1425185a8 = 0;
        *(uint32_u *)&g_1425185b4 = 0;
    }
    if (*(uint64_u *)&g_1425185b8 != 0) {
        *(uint32_u *)&g_1425185c0 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
        *(uint64_u *)&g_1425185b8 = 0;
        *(uint32_u *)&g_1425185c4 = 0;
    }
    sub_14104c430(&g_1425185c8);
    sub_140fb9620();
    sub_14102f820();
    sub_140fdb670(); return;
}
