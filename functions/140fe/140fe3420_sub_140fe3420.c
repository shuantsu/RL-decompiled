/* sub_140fe3420 @ 0x140fe3420
 * 125 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3458 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe3470 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fe3420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3420_32) == 18, "");

// 0x140fe3420 sub_140fe3420 (125 bytes)
// likely: the result (heuristic)
void *sub_140fe3420(void *a1, void *a2)
{
    struct s_140fe3420_32 *v1, *v2;
    uint16_t v3;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    if (v1 != NULL) {
        v3 = v1->f0x10_16;
        if (v3 != 1) {
            v1->f0x10_16 = v3 - 1;
        } else {
            if (v1->f0x0_64 != 0) {
                v1->f0x8_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v1->f0x0_64 = 0;
                v1->f0xc_32 = 0;
            }
            AK__MemoryMgr__Free(0) /* likely */;
        }
    }
    *(ptr_u *)a1 = v2;
    if (v2 != NULL) {
        v2->f0x10_16 = v2->f0x10_16 + 1;
    }
    return a1;
}
