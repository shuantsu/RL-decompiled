/* sub_141049030 @ 0x141049030
 * 77 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104904d void AK::MemoryMgr::Free(int, void*)
 *   0x141049060 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141049030(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141048620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141049030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049030_0) == 89, "");

// 0x141049030 sub_141049030 (77 bytes)
// likely: the result (heuristic)
int32_t sub_141049030(struct s_141049030_0 *a1)
{
    if (a1->f0x58_8 == 0) {
        a1->f0x28_64 = 0;
        return 0;
    }
    if (a1->f0x20_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
    }
    if (a1->f0x50_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
    }
    a1->f0x28_64 = 0;
    return 0;
}
