/* sub_140fff9b0 @ 0x140fff9b0
 * 98 bytes, 9 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fff9d5 void AK::MemoryMgr::Free(int, void*)
 *   0x140fff9fb void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fff9b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffe420_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140fff9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff9b0_0) == 80, "");

// 0x140fff9b0 sub_140fff9b0 (98 bytes)
// likely: that there is no result (heuristic)
void sub_140fff9b0(struct s_140fff9b0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        a1->f0x28_32 = 0;
        if (a1 != v1) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
        a1->f0x20_64 = 0;
        a1->f0x2c_32 = 0;
    }
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        a1->f0x48_32 = 0;
        if ((uint64_t)a1 + 48 != (uint64_t)v2) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
        a1->f0x40_64 = 0;
        a1->f0x4c_32 = 0;
    }
    return;
}
