/* sub_14105ffe0 @ 0x14105ffe0
 * 158 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141060002 void AK::MemoryMgr::Free(int, void*)
 *   0x141060019 void AK::MemoryMgr::Free(int, void*)
 *   0x14106004c void AK::MemoryMgr::Free(int, void*)
 *   0x14106005c void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105ffe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105ffe0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14105ffe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_14105ffe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ffe0_0) == 72, "");

struct s_14105ffe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ffe0_32) == 18, "");

// 0x14105ffe0 sub_14105ffe0 (158 bytes)
// likely: that there is no result (heuristic)
void sub_14105ffe0(struct s_14105ffe0_0 *a1)
{
    struct s_14105ffe0_32 *v1;
    uint16_t v2;

    if (a1->f0x18_64 != 0) {
        AK__MemoryMgr__Free(2) /* likely */;
        a1->f0x18_64 = 0;
    }
    if (a1->f0x28_64 != 0) {
        AK__MemoryMgr__Free(2) /* likely */;
        a1->f0x28_64 = 0;
    }
    a1->f0x30_32 = a1->f0x30_32 & 0x80000000;
    a1->f0x20_32 = 0;
    v1 = (struct s_14105ffe0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        a1->f0x40_64 = 0;
        return;
    }
    v2 = v1->f0x10_16;
    if (v2 != 1) {
        v1->f0x10_16 = v2 - 1;
    } else {
        if (v1->f0x0_64 != 0) {
            v1->f0x8_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x0_64 = 0;
            v1->f0xc_32 = 0;
        }
        AK__MemoryMgr__Free(0) /* likely */;
    }
    a1->f0x40_64 = 0;
    return;
}
