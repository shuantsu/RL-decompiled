/* sub_141038cb0 @ 0x141038cb0
 * 207 bytes, 17 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141038cd3 void AK::MemoryMgr::Free(int, void*)
 *   0x141038ce9 void AK::MemoryMgr::Free(int, void*)
 *   0x141038d00 void AK::MemoryMgr::Free(int, void*)
 *   0x141038d17 void AK::MemoryMgr::Free(int, void*)
 *   0x141038d2e void AK::MemoryMgr::Free(int, void*)
 *   0x141038d41 void AK::MemoryMgr::Free(int, void*)
 *   0x141038d54 void AK::MemoryMgr::Free(int, void*)
 *   0x141038d67 sub_1417096b8
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141038cb0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141038cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038cb0_0) == 72, "");

// 0x141038cb0 sub_141038cb0 (207 bytes)
// likely: the result (heuristic)
struct s_141038cb0_0 *sub_141038cb0(struct s_141038cb0_0 *a1, uint8_t a2)
{
    if (a1->f0x0_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x0_64 = 0;
    }
    if (a1->f0x10_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x10_64 = 0;
    }
    if (a1->f0x8_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x8_64 = 0;
    }
    if (a1->f0x30_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x30_64 = 0;
    }
    if (a1->f0x28_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
    }
    if (a1->f0x38_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
    }
    if (a1->f0x40_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
