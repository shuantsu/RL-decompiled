/* sub_1410a3ad0 @ 0x1410a3ad0
 * 65 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3aee void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410a3ad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a3ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3ad0_0) == 24, "");

// 0x1410a3ad0 sub_1410a3ad0 (65 bytes)
// likely: the result (heuristic)
int32_t sub_1410a3ad0(struct s_1410a3ad0_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v2 - 1;
        if (v2 == 1) {
            AK__MemoryMgr__Free(a1->f0x14_32) /* likely */;
            a1->f0x8_64 = 0;
            a1->f0x10_32 = 0;
            return 0;
        }
    }
    a1->f0x10_32 = 0;
    a1->f0x8_64 = 0;
    return 0;
}
