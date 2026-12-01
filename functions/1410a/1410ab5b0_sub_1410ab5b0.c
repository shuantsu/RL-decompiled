/* sub_1410ab5b0 @ 0x1410ab5b0
 * 232 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ab5b9 void AK::MemoryMgr::InitForThread(void)
 *   0x1410ab5ed (indirect)
 *   0x1410ab60b WaitForMultipleObjectsEx (import)
 *   0x1410ab630 WaitForMultipleObjectsEx (import)
 *   0x1410ab650 void AK::MemoryMgr::TermForThread(void)
 *   0x1410ab666 (indirect)
 *   0x1410ab677 SleepEx (import)
 *   0x1410ab683 (indirect)
 *   0x1410ab68b void AK::MemoryMgr::TermForThread(void)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410ab5b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ab5b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ab5b0_0) == 96, "");

// 0x1410ab5b0 sub_1410ab5b0 (232 bytes)
// likely: the result (heuristic)
int32_t sub_1410ab5b0(struct s_1410ab5b0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    AK__MemoryMgr__InitForThread();
    v1 = a1->f0x40_64;
    local_20 = a1->f0x50_64;
    local_18 = a1->f0x58_64;
    local_30 = a1->f0x48_64;
    v2 = (void *)a1->f0x0_64;
    local_28 = v1;
    local_38 = v1;
    VTCALL(v2, 3)(a1, v1) /* likely */;
    for (;;) {
        if ((uint32_t)WaitForMultipleObjectsEx(2, &local_38, 0, 0xffffffff, 1) /* likely */ != 0) {
            v3 = (uint32_t)WaitForMultipleObjectsEx(3, &local_28, 0, 0xffffffff, 1) /* likely */;
            if (v3 != 0) {
                if (v3 == 1) {
                    VCALL(a1, 1)(a1) /* likely */;
                    continue;
                }
                if (v3 == 2) {
                    VCALL(a1, 1)(a1) /* likely */;
                    continue;
                }
                if (v3 == 192) continue;
                if (v3 == 258) {
                    VCALL(a1, 1)(a1) /* likely */;
                    continue;
                }
                AK__MemoryMgr__TermForThread();
                return 1;
            }
        }
        if ((uint8_t)VCALL(a1, 2)(a1) /* likely */ != 0) {
            AK__MemoryMgr__TermForThread();
            return 0;
        }
        SleepEx(10, 1) /* likely */;
        VCALL(a1, 1)(a1) /* likely */;
    }
}
