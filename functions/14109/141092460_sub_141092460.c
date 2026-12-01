/* sub_141092460 @ 0x141092460
 * 182 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410924ae void AK::MemoryMgr::Free(int, void*)
 *   0x1410924c0 void AK::MemoryMgr::Free(int, void*)
 *   0x1410924d9 void AK::MemoryMgr::Free(int, void*)
 *   0x1410924f6 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141092460(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141091cd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141092460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141092460_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092460_0) == 16, "");

struct s_141092460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092460_32) == 88, "");

// 0x141092460 sub_141092460 (182 bytes)
// likely: that there is no result (heuristic)
void sub_141092460(struct s_141092460_0 *a1)
{
    struct s_141092460_32 *v1;
    uint64_t v2;

    v1 = (struct s_141092460_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint64_t)a1->f0x8_32 * 96 + (uint64_t)v1;
    while ((uint64_t)v1 != v2) {
        if (v1->f0x50_64 != 0) {
            AK__MemoryMgr__Free(2) /* likely */;
        }
        if (v1->f0x0_64 != 0) {
            v1->f0x8_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x0_64 = 0;
            v1->f0xc_32 = 0;
        }
        if (v1->f0x10_64 != 0) {
            v1->f0x18_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x10_64 = 0;
            v1->f0x1c_32 = 0;
        }
        v1 = (void *)v1 + 96;
    }
    a1->f0x8_32 = 0;
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    return;
}
