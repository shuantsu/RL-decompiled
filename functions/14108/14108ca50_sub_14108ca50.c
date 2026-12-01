/* sub_14108ca50 @ 0x14108ca50
 * 119 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108caa9 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14108ca50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108ca50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ca50_0) == 40, "");

// 0x14108ca50 sub_14108ca50 (119 bytes)
// likely: the result (heuristic)
int32_t sub_14108ca50(struct s_14108ca50_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return 2;
    }
    a1->f0x0_64 = *(uint64_u *)v1;
    if (v1 == a1->f0x8_64) {
        a1->f0x8_64 = 0;
    }
    v2 = a1->f0x18_64;
    if (v1 < v2 || v1 >= v2 + (uint64_t)a1->f0x20_32 * 24) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x24_32 = a1->f0x24_32 - 1;
        return 1;
    }
    *(uint64_u *)v1 = a1->f0x10_64;
    a1->f0x24_32 = a1->f0x24_32 - 1;
    a1->f0x10_64 = v1;
    return 1;
}
