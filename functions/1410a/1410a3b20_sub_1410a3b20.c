/* sub_1410a3b20 @ 0x1410a3b20
 * 102 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3b4f void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410a3b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a3b20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3b20_1) == 24, "");

struct s_1410a3b20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3b20_0) == 24, "");

// 0x1410a3b20 sub_1410a3b20 (102 bytes)
// likely: the result (heuristic)
struct s_1410a3b20_0 *sub_1410a3b20(struct s_1410a3b20_0 *a1, struct s_1410a3b20_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v2 - 1;
        if (v2 == 1) {
            AK__MemoryMgr__Free(a1->f0x14_32) /* likely */;
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v3 = (void *)a2->f0x8_64;
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    if (v3 != NULL) {
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    }
    return a1;
}
