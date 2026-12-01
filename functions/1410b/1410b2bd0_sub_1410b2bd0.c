/* sub_1410b2bd0 @ 0x1410b2bd0
 * 85 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b2bf1 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b2c0a void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410b2bd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b2bd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410b2bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2bd0_0) == 48, "");

// 0x1410b2bd0 sub_1410b2bd0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1410b2bd0(struct s_1410b2bd0_0 *a1)
{
    if (a1->f0x20_64 != 0) {
        if (*(uint64_u *)a1->f0x28_64 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            *(uint64_u *)a1->f0x28_64 = 0;
        }
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
    }
    return;
}
