/* sub_140fe0c60 @ 0x140fe0c60
 * 112 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe0c7c void AK::MemoryMgr::Free(int, void*)
 *   0x140fe0c95 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe0caf void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   DeleteCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe0c60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe0c60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0c60_0) == 48, "");

// 0x140fe0c60 sub_140fe0c60 (112 bytes)
// likely: that there is no result (heuristic)
void sub_140fe0c60(struct s_140fe0c60_0 *a1)
{
    if (a1->f0x0_64 != 0) {
        a1->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0xc_32 = 0;
    }
    if (a1->f0x10_64 != 0) {
        a1->f0x18_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x10_64 = 0;
        a1->f0x1c_32 = 0;
    }
    if (a1->f0x20_64 != 0) {
        a1->f0x28_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x20_64 = 0;
        a1->f0x2c_32 = 0;
    }
    DeleteCriticalSection((void *)a1 + 48) /* likely */; return;
}
