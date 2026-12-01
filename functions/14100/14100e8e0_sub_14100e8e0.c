/* sub_14100e8e0 @ 0x14100e8e0
 * 376 bytes, 15 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100e918 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14100e92a void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14100e9fd sub_1402d4060
 *   0x14100ea0d (indirect)
 *   0x14100ea3f void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a1c0 g_141f1a1c0 stored
 *   0x141f1a1d8 g_141f1a1d8 stored
 * interface:
 *   signature: i8@rax sub_14100e8e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100e8e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e8e0_0) == 16, "");

struct s_14100e8e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e8e0_32) == 96, "");

// 0x14100e8e0 sub_14100e8e0 (376 bytes)
// likely: the result (heuristic)
int8_t sub_14100e8e0(struct s_14100e8e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8;
    void *v6, *v9, *v10;
    struct s_14100e8e0_32 *v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    v4 = (uint64_t)v2 * 152;
    if (v3 == 0) {
        v5 = AK__MemoryMgr__Malloc(v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v1 != 0) {
                v7 = (struct s_14100e8e0_32 *)(v5 + 56);
                v8 = v1;
                do {
                    v9 = (void *)v7 - 56;
                    if ((uint64_t)v7 != 56) {
                        *(uint64_u *)((void *)v7 - 40) = 0;
                        *(uint32_u *)((void *)v7 - 32) = 0;
                        *(uint32_u *)((void *)v7 - 24) = 0;
                        *(uint8_t *)((void *)v7 - 16) = 255;
                        *(uint8_t *)((void *)v7 - 8) = 255;
                        v7->f0x0_64 = 0;
                        v7->f0x8_64 = 0;
                        v7->f0x10_64 = 0;
                        *(ptr_u *)v9 = (void *)&g_141f1a1c0;
                        *(ptr_u *)((void *)v7 - 48) = (void *)&g_141f1a1d8;
                        v7->f0x18_64 = 0;
                        v7->f0x20_64 = 0;
                        v7->f0x28_64 = 0;
                        v7->f0x30_64 = 0;
                        v7->f0x38_64 = 0;
                        v7->f0x40_64 = 0;
                        v7->f0x48_64 = 0;
                        v7->f0x50_64 = 0;
                        v7->f0x58_64 = 0;
                    }
                    sub_1402d4060(v9);
                    v10 = (void *)v7 + (0xffffffffffffffc8 - v5) + a1->f0x0_64;
                    VCALL(v10, 0)(v10, 0) /* likely */;
                    v7 = (void *)v7 + 152;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v5 = AK__MemoryMgr__Realloc(0, v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
    }
    a1->f0x0_64 = v5;
    a1->f0xc_32 = v2;
    return 1;
}
