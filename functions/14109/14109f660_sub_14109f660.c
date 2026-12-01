/* sub_14109f660 @ 0x14109f660
 * 286 bytes, 18 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109f672 sub_14109da50
 *   0x14109f687 void AK::MemoryMgr::Free(int, void*)
 *   0x14109f696 sub_14109d9e0
 *   0x14109f6a9 void AK::MemoryMgr::Free(int, void*)
 *   0x14109f6e5 void AK::MemoryMgr::Free(int, void*)
 *   0x14109f702 void AK::MemoryMgr::Free(int, void*)
 *   0x14109f737 (indirect)
 *   0x14109f762 void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14109f660(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109f660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64; /* struct s_14109f660_32 * */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f660_0) == 88, "");

struct s_14109f660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f660_32) == 16, "");

// 0x14109f660 sub_14109f660 (286 bytes)
// likely: that there is no result (heuristic)
void sub_14109f660(struct s_14109f660_0 *a1)
{
    struct s_14109f660_32 *v1;
    uint64_t v2;
    void *v3, *v5, *v6, *v7;
    uint32_t v4;

    sub_14109da50(a1);
    if (a1->f0x18_64 != 0) {
        a1->f0x20_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x18_64 = 0;
        a1->f0x24_32 = 0;
    }
    sub_14109d9e0(a1);
    if (a1->f0x38_64 != 0) {
        a1->f0x40_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x38_64 = 0;
        a1->f0x44_32 = 0;
    }
    v1 = (struct s_14109f660_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)a1->f0x50_32 << 4) + (uint64_t)v1;
        while ((uint64_t)v1 != v2) {
            v3 = (void *)v1->f0x0_64;
            if (v3 == NULL) goto continue_b9;
            v4 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v4 - 1;
            if (v4 == 1) {
                AK__MemoryMgr__Free(v1->f0xc_32) /* likely */;
            }
        continue_b9:
            v1->f0x0_64 = 0;
            v1->f0x8_32 = 0;
            v1 = (void *)v1 + 16;
        }
        a1->f0x50_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x48_64 = 0;
        a1->f0x54_32 = 0;
    }
    v5 = (void *)a1->f0x38_64;
    if ((uint64_t)v5 != (uint64_t)v5 + (uint64_t)a1->f0x40_32 * 24) {
        do {
            v6 = *(ptr_u *)(v5 + 8);
            VCALL(v6, 1)(v6) /* likely */;
            v5 = v5 + 24;
            v7 = (void *)a1->f0x38_64;
        } while ((uint64_t)v5 != (uint64_t)v7 + (uint64_t)a1->f0x40_32 * 24);
        v5 = v7;
    }
    if (v5 != NULL) {
        a1->f0x40_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x38_64 = 0;
        a1->f0x44_32 = 0;
    }
    return;
}
