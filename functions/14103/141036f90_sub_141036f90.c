/* sub_141036f90 @ 0x141036f90
 * 119 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141036fb8 void AK::MemoryMgr::Free(int, void*)
 *   0x141036fd5 void AK::MemoryMgr::Free(int, void*)
 *   0x141036ff0 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141036f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410356e0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141036f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036f90_0) == 48, "");

// 0x141036f90 sub_141036f90 (119 bytes)
// likely: that there is no result (heuristic)
void sub_141036f90(struct s_141036f90_0 *a1, void *a2)
{
    uint64_t v1;

    if (a1->f0x8_64 != 0) {
        a1->f0x10_32 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x8_64 = 0;
        a1->f0x14_32 = 0;
    }
    if (a1->f0x18_64 != 0) {
        a1->f0x20_32 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x18_64 = 0;
        a1->f0x24_32 = 0;
    }
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        VCALL(a2, 2)(a2, v1) /* likely */;
    }
    a1->f0x28_64 = 0;
    return;
}
