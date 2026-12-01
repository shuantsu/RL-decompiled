/* sub_141003120 @ 0x141003120
 * 102 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100314a void AK::MemoryMgr::Free(int, void*)
 *   0x141003166 (indirect)
 *   0x14100316e void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141003120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141003120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003120_32) == 128, "");

// 0x141003120 sub_141003120 (102 bytes)
// likely: that there is no result (heuristic)
void sub_141003120(void *a1)
{
    struct s_141003120_32 *v1, *v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x70_64 != 0) {
        v1->f0x78_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v1->f0x70_64 = 0;
        v1->f0x7c_32 = 0;
    }
    v2 = *(ptr_u *)a1;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    *(uint64_u *)a1 = 0;
    return;
}
