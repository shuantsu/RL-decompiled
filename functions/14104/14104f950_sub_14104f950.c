/* sub_14104f950 @ 0x14104f950
 * 89 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104f97a void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104f950(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_14104f950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14104f950_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104f950_0) == 24, "");

struct s_14104f950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104f950_32) == 18, "");

// 0x14104f950 sub_14104f950 (89 bytes)
// likely: that there is no result (heuristic)
void sub_14104f950(struct s_14104f950_0 *a1)
{
    struct s_14104f950_32 *v1;
    uint16_t v2;

    v1 = (struct s_14104f950_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_16;
    if (v2 == 1) {
        if (v1->f0x0_64 != 0) {
            v1->f0x8_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x0_64 = 0;
            v1->f0xc_32 = 0;
        }
        AK__MemoryMgr__Free(0) /* likely */; return;
    }
    v1->f0x10_16 = v2 - 1;
    return;
}
