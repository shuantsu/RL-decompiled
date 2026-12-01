/* sub_14100a0a0 @ 0x14100a0a0
 * 144 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100a0e6 void AK::MemoryMgr::Free(int, void*)
 *   0x14100a108 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100a0a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141009de0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14100a0a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a0a0_0) == 16, "");

// 0x14100a0a0 sub_14100a0a0 (144 bytes)
void sub_14100a0a0(struct s_14100a0a0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1->f0x8_64 == 0) {
        a1->f0x0_32 = 0;
        return;
    }
    if (a1->f0x0_32 != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 * 24;
            if (*(uint64_u *)(a1->f0x8_64 + v2 + 8) != 0) {
                AK__MemoryMgr__Free(5) /* likely */;
                *(uint64_u *)(a1->f0x8_64 + v2 + 8) = 0;
            }
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < a1->f0x0_32);
    }
    AK__MemoryMgr__Free(5) /* likely */;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
