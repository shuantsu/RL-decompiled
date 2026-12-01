/* sub_140fa6c40 @ 0x140fa6c40
 * 570 bytes, 44 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa6c82 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa6c9a void AK::MemoryMgr::Free(int, void*)
 *   0x140fa6ce0 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa6d35 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa6d6e void AK::MemoryMgr::Free(int, void*)
 *   0x140fa6d86 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa6de4 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa6e1d void AK::MemoryMgr::Free(int, void*)
 *   0x140fa6e3a void AK::MemoryMgr::Free(int, void*)
 *   0x140fa6e5c sub_140fa6e80
 * tail calls:
 *   sub_140fa6e80
 * structure: 19 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fa6c40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa6c40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa6c40_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6c40_0) == 104, "");

struct s_140fa6c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fa6c40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6c40_32) == 16, "");

struct s_140fa6c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6c40_33) == 40, "");

// 0x140fa6c40 sub_140fa6c40 (570 bytes)
// likely: that there is no result (heuristic)
void sub_140fa6c40(struct s_140fa6c40_0 *a1)
{
    struct s_140fa6c40_32 *v1, *v3;
    struct s_140fa6c40_33 *v2;
    uint64_t v4, v5, v6, v7, v8, v10, v11, v12, v13;
    void *v9, *v14;

    v1 = (struct s_140fa6c40_32 *)a1->f0x0_64;
    if ((uint64_t)v1 != ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1) {
        do {
            v2 = (struct s_140fa6c40_33 *)v1->f0x8_64;
            if (v2->f0x18_64 != 0) {
                v2->f0x20_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v2->f0x18_64 = 0;
                v2->f0x24_32 = 0;
            }
            v2->f0x10_64 = 0;
            AK__MemoryMgr__Free(2) /* likely */;
            v3 = (struct s_140fa6c40_32 *)a1->f0x0_64;
            v4 = (uint64_t)v3 - 16 + ((uint64_t)a1->f0x8_32 << 4);
            if ((uint64_t)v1 < v4) {
                *(uint128_u *)v1 = *(uint128_u *)v4;
                v3 = (struct s_140fa6c40_32 *)a1->f0x0_64;
            }
            a1->f0x8_32 = a1->f0x8_32 - 1;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v3);
        v1 = v3;
    }
    if (v1 != NULL) {
        a1->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0xc_32 = 0;
    }
    for (;;) {
        v5 = a1->f0x10_64;
        if (v5 == 0) break;
        a1->f0x10_64 = *(uint64_u *)v5;
        if (v5 == a1->f0x18_64) {
            a1->f0x18_64 = 0;
        }
        v6 = a1->f0x28_64;
        if (v5 < v6 || v5 >= v6 + (uint64_t)a1->f0x30_32 * 24) {
            AK__MemoryMgr__Free(0) /* likely */;
            a1->f0x34_32 = a1->f0x34_32 - 1;
        } else {
            *(uint64_u *)v5 = a1->f0x20_64;
            a1->f0x34_32 = a1->f0x34_32 - 1;
            a1->f0x20_64 = v5;
        }
    }
    v7 = a1->f0x20_64;
    while (v7 != 0) {
        v8 = a1->f0x28_64;
        v9 = *(ptr_u *)v7;
        if (v7 < v8 || v7 >= v8 + (uint64_t)a1->f0x30_32 * 24) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v7 = (uint64_t)v9;
    }
    if (a1->f0x28_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x28_64 = 0;
    }
    a1->f0x30_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    for (;;) {
        v10 = a1->f0x40_64;
        if (v10 == 0) break;
        a1->f0x40_64 = *(uint64_u *)v10;
        if (v10 == a1->f0x48_64) {
            a1->f0x48_64 = 0;
        }
        v11 = a1->f0x58_64;
        if (v10 < v11 || v10 >= ((uint64_t)a1->f0x60_32 << 5) + v11) {
            AK__MemoryMgr__Free(0) /* likely */;
            a1->f0x64_32 = a1->f0x64_32 - 1;
        } else {
            *(uint64_u *)v10 = a1->f0x50_64;
            a1->f0x64_32 = a1->f0x64_32 - 1;
            a1->f0x50_64 = v10;
        }
    }
    v12 = a1->f0x50_64;
    while (v12 != 0) {
        v13 = a1->f0x58_64;
        v14 = *(ptr_u *)v12;
        if (v12 < v13 || v12 >= ((uint64_t)a1->f0x60_32 << 5) + v13) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v12 = (uint64_t)v14;
    }
    if (a1->f0x58_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x58_64 = 0;
    }
    a1->f0x60_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    sub_140fa6e80(__noarg, (void *)a1 + 144);
    sub_140fa6e80(__noarg, (void *)a1 + 160); return;
}
