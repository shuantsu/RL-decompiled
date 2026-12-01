/* sub_14104c430 @ 0x14104c430
 * 54 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104c447 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14104c430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_14104c430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c430_0) == 16, "");

// 0x14104c430 sub_14104c430 (54 bytes)
// likely: the result (heuristic)
int32_t sub_14104c430(struct s_14104c430_0 *a1)
{
    if (a1->f0x8_64 == 0) {
        a1->f0x0_64 = 0;
        return 0;
    }
    AK__MemoryMgr__Free(5) /* likely */;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0;
    return 0;
}
