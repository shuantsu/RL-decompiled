/* sub_140fe47d0 @ 0x140fe47d0
 * 39 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe47e4 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe47d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe42c0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fe47d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe47d0_0) == 64, "");

// 0x140fe47d0 sub_140fe47d0 (39 bytes)
// likely: that there is no result (heuristic)
void sub_140fe47d0(struct s_140fe47d0_0 *a1)
{
    if (a1->f0x38_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x38_64 = 0;
    }
    return;
}
