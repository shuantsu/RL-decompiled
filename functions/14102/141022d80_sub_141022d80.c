/* sub_141022d80 @ 0x141022d80
 * 106 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141022da3 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141022d80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141022d80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141022d80_0) == 28, "");

// 0x141022d80 sub_141022d80 (106 bytes)
// likely: that there is no result (heuristic)
void sub_141022d80(struct s_141022d80_0 *a1, uint32_t a2)
{
    if ((a1->f0xc_32 & 0x400) != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x10_64 = 0;
    }
    a1->f0xc_32 = a1->f0xc_32 & 0xfffff008;
    a1->f0xc_32 = a1->f0xc_32 | 8;
    a1->f0x0_32 = a2;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_32 = 0;
    return;
}
