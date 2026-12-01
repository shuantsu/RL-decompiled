/* sub_14100a4f0 @ 0x14100a4f0
 * 191 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100a54a void AK::MemoryMgr::Free(int, void*)
 *   0x14100a569 void AK::MemoryMgr::Free(int, void*)
 *   0x14100a594 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100a4f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_14100a4f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a4f0_0) == 16, "");

struct s_14100a4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a4f0_32) == 44, "");

// 0x14100a4f0 sub_14100a4f0 (191 bytes)
// likely: that there is no result (heuristic)
void sub_14100a4f0(struct s_14100a4f0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v5;
    struct s_14100a4f0_32 *v4;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if ((uint64_t)v1 != (uint64_t)v1 + (v2 << 3)) {
        v3 = v1;
        do {
            v4 = *(ptr_u *)v1;
            v5 = (uint64_t)v3 + (((uint64_t)(uint32_t)v2 - 1) << 3);
            if ((uint64_t)v1 < v5) {
                *(uint64_u *)v1 = *(uint64_u *)v5;
            }
            a1->f0x8_32 = a1->f0x8_32 - 1;
            if (v4 == NULL) goto continue_b8;
            if (v4->f0x18_64 != 0) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v4->f0x18_64 = 0;
            v4->f0x20_32 = 0;
            v4->f0x24_8 = 0;
            v4->f0x28_32 = 1;
            AK__MemoryMgr__Free(2) /* likely */;
        continue_b8:
            v2 = a1->f0x8_32;
            v3 = (void *)a1->f0x0_64;
        } while ((uint64_t)v1 != (uint64_t)v3 + (v2 << 3));
        v1 = v3;
    }
    if (v1 != NULL) {
        a1->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0xc_32 = 0;
    }
    return;
}
