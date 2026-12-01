/* sub_140fa37b0 @ 0x140fa37b0
 * 125 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa37bd void AK::MemoryMgr::InitForThread(void)
 *   0x140fa37c2 GetCurrentThreadId (import)
 *   0x140fa37ce sub_140fdb510
 *   0x140fa37f2 sub_140fb3640
 *   0x140fa380a WaitForSingleObject (import)
 *   0x140fa3816 sub_140fdb4d0
 *   0x140fa381b void AK::MemoryMgr::TermForThread(void)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe78 g_14238fe78 read 4
 *   0x142517c30 g_142517c30 read 8
 *   0x142518350 g_142518350 write 4
 *   0x1425184c8 g_1425184c8 read 4
 * interface:
 *   signature: i32@rax sub_140fa37b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa37b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa37b0_0) == 9, "");

// 0x140fa37b0 sub_140fa37b0 (125 bytes)
// likely: the result (heuristic)
int32_t sub_140fa37b0(struct s_140fa37b0_0 *a1)
{
    uint64_t v1;

    AK__MemoryMgr__InitForThread();
    *(uint32_u *)&g_142518350 = (uint32_t)GetCurrentThreadId() /* likely */;
    sub_140fdb510();
    v1 = 258;
    do {
        if ((uint32_t)v1 == 0 || (uint32_t)v1 == 258) {
            sub_140fb3640(*(uint64_u *)&g_142517c30);
        }
        v1 = WaitForSingleObject(a1->f0x0_64, *(uint32_u *)&g_1425184c8 == 2 ? 0xffffffff : *(uint32_u *)&g_14238fe78) /* likely */;
    } while (a1->f0x8_8 == 0);
    sub_140fdb4d0();
    AK__MemoryMgr__TermForThread();
    return 0;
}
