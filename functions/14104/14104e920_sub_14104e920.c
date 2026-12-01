/* sub_14104e920 @ 0x14104e920
 * 50 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104e92b void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14104e920()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104e920_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e920_16) == 20, "");

// 0x14104e920 sub_14104e920 (50 bytes)
// likely: the result (heuristic)
struct s_14104e920_16 *sub_14104e920(void)
{
    struct s_14104e920_16 *v1;

    v1 = (struct s_14104e920_16 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x0_64 = 0;
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 1;
    return v1;
}
