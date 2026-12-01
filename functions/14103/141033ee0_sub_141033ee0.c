/* sub_141033ee0 @ 0x141033ee0
 * 88 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141033f0b void AK::MemoryMgr::Free(int, void*)
 *   0x141033f1f void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141033ee0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141033320_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141033ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141033ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033ee0_0) == 16, "");

struct s_141033ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033ee0_32) == 24, "");

// 0x141033ee0 sub_141033ee0 (88 bytes)
// likely: that there is no result (heuristic)
void sub_141033ee0(struct s_141033ee0_0 *a1)
{
    struct s_141033ee0_32 *v1;

    v1 = (struct s_141033ee0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x8_64 != 0) {
            v1->f0x10_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x8_64 = 0;
            v1->f0x14_32 = 0;
        }
        AK__MemoryMgr__Free(2) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
