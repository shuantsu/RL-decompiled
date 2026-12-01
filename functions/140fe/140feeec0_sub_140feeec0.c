/* sub_140feeec0 @ 0x140feeec0
 * 107 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feeec9 void AK::MemoryMgr::InitForThread(void)
 *   0x140feeece GetCurrentThreadId (import)
 *   0x140feeee6 WaitForSingleObject (import)
 *   0x140feeefb (indirect)
 *   0x140feeefe void AK::MemoryMgr::TrimForThread(void)
 *   0x140feef0f WaitForSingleObject (import)
 *   0x140feef1e void AK::MemoryMgr::TermForThread(void)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425188d8 g_1425188d8 write 4
 * interface:
 *   signature: i32@rax sub_140feeec0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140feeec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint64_t f0xf8_64;
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feeec0_0) == 257, "");

// 0x140feeec0 sub_140feeec0 (107 bytes)
// likely: the result (heuristic)
int32_t sub_140feeec0(struct s_140feeec0_0 *a1)
{
    AK__MemoryMgr__InitForThread();
    *(uint32_u *)&g_1425188d8 = (uint32_t)GetCurrentThreadId() /* likely */;
    WaitForSingleObject(a1->f0xf8_64, 0xffffffff) /* likely */;
    while (a1->f0x100_8 == 0) {
        VCALL(a1, 6)(a1) /* likely */;
        AK__MemoryMgr__TrimForThread();
        WaitForSingleObject(a1->f0xf8_64, 0xffffffff) /* likely */;
    }
    AK__MemoryMgr__TermForThread();
    return 0;
}
