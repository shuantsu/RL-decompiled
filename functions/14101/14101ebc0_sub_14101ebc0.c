/* sub_14101ebc0 @ 0x14101ebc0
 * 81 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101ebd7 sub_140fb0510
 *   0x14101ebe7 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_14101ebc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101ebc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101ebc0_0) == 48, "");

// 0x14101ebc0 sub_14101ebc0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_14101ebc0(struct s_14101ebc0_0 *a1)
{
    sub_140fb0510(*(uint64_u *)&g_pGameSyncMgr, a1->f0x28_64, a1);
    if (a1->f0x8_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    a1->f0x18_32 = 1;
    AK__MemoryMgr__Free(16) /* likely */; return;
}
