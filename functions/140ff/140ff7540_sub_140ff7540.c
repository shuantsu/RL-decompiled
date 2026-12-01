/* sub_140ff7540 @ 0x140ff7540
 * 76 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff755c void AK::MemoryMgr::Free(int, void*)
 *   0x140ff7575 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff7540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff7540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff7540_0) == 32, "");

// 0x140ff7540 sub_140ff7540 (76 bytes)
// likely: that there is no result (heuristic)
void sub_140ff7540(struct s_140ff7540_0 *a1)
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
    return;
}
