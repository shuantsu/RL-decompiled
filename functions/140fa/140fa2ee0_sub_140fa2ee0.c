/* sub_140fa2ee0 @ 0x140fa2ee0
 * 275 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa2f2d Sleep (import)
 *   0x140fa2f4a CloseHandle (import)
 *   0x140fa2f6d void AK::MemoryMgr::Free(int, void*)
 *   0x140fa2f93 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa2fcc sub_141009d30
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518150 g_142518150 write 16
 *   0x142518160 g_142518160 write 16
 *   0x142518170 g_142518170 write 8
 *   0x142518178 g_142518178 read|write 8
 *   0x142518188 g_142518188 read|addr|indexed 4
 *   0x142518198 g_142518198 read|addr|indexed 4
 *   0x1425181b8 g_1425181b8 read|write 8
 *   0x1425181c0 g_1425181c0 write 1
 *   0x142518240 g_142518240 addr
 *   0x1425182c0 g_1425182c0 arg
 * interface:
 *   signature: i32@rax sub_140fa2ee0()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa2ee0 sub_140fa2ee0 (275 bytes)
// likely: the result (heuristic)
int32_t sub_140fa2ee0(void)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;
    uint64_t local_18;

    v1 = 0;
    v2 = 4;
    for (;;) {
        if (*(int32_u *)(g_142518188 + v1) <= 0 && *(int32_u *)(g_142518198 + v1) < 1) {
            if (v2 != 1) {
                v1 = v1 + 4;
                v2 = v2 - 1;
                continue;
            }
            v3 = *(uint64_u *)&g_1425181b8;
            if (v3 != 0) {
                CloseHandle(v3) /* likely */;
            }
            *(uint64_u *)&g_1425181b8 = 0;
            v4 = (void *)&g_142518240;
            v5 = 4;
            do {
                if (*(uint64_u *)v4 != 0) {
                    AK__MemoryMgr__Free(5) /* likely */;
                    *(uint64_u *)v4 = 0;
                }
                *(uint64_u *)(v4 + 16) = 0;
                *(uint64_u *)(v4 + 24) = 0;
                v4 = v4 + 32;
                v5 = v5 - 1;
            } while (v5 != 0);
            AK__MemoryMgr__Free(16) /* likely */;
            *(uint64_u *)&g_142518178 = 0;
            local_18 = 0;
            *(uint128_u *)&g_142518150 = 0;
            *(uint128_u *)&g_142518160 = 0;
            *(uint64_u *)&g_142518170 = 0;
            v6 = sub_141009d30(&g_1425182c0);
            *(uint8_t *)&g_1425181c0 = 0;
            return v6;
        }
        Sleep(1) /* likely */;
    }
}
