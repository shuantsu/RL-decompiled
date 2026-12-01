/* sub_141091cd0 @ 0x141091cd0
 * 390 bytes, 21 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141091d00 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141091d12 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141091ddb void AK::MemoryMgr::Free(int, void*)
 *   0x141091dee void AK::MemoryMgr::Free(int, void*)
 *   0x141091e09 void AK::MemoryMgr::Free(int, void*)
 *   0x141091e3d void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141091cd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141091cd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141091cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091cd0_0) == 16, "");

struct s_141091cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[48];
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091cd0_32) == 76, "");

// 0x141091cd0 sub_141091cd0 (390 bytes)
// likely: the result (heuristic)
int8_t sub_141091cd0(struct s_141091cd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v10, v12;
    void *v6, *v9, *v11, *v13;
    struct s_141091cd0_32 *v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    v4 = (uint64_t)v2 * 96;
    if (v3 == 0) {
        v5 = AK__MemoryMgr__Malloc(v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v1 != 0) {
                v7 = (struct s_141091cd0_32 *)(v5 + 12);
                v8 = v1;
                do {
                    v9 = (void *)v7 - 12;
                    if ((uint64_t)v7 != 12) {
                        *(uint64_u *)v9 = 0;
                        *(uint64_u *)((void *)v7 - 4) = 0;
                        v7->f0x4_64 = 0;
                        v7->f0xc_64 = 0;
                        v7->f0x44_64 = 0;
                    }
                    v10 = 0xfffffffffffffff4 - v5 + (uint64_t)v7;
                    v11 = (void *)(v10 + a1->f0x0_64);
                    *(uint128_u *)v9 = *(uint128_u *)v11;
                    *(uint128_u *)&v7->f0x4_64 = *(uint128_u *)(v11 + 16);
                    *(uint128_u *)((void *)v7 + 20) = *(uint128_u *)(v11 + 32);
                    *(uint128_u *)((void *)v7 + 36) = *(uint128_u *)(v11 + 48);
                    *(uint128_u *)((void *)v7 + 52) = *(uint128_u *)(v11 + 64);
                    *(uint128_u *)&v7->f0x44_64 = *(uint128_u *)(v11 + 80);
                    v12 = a1->f0x0_64 + v10;
                    if (*(uint64_u *)(v12 + 80) != 0) {
                        AK__MemoryMgr__Free(2) /* likely */;
                    }
                    if (*(uint64_u *)v12 != 0) {
                        *(uint32_u *)(v12 + 8) = 0;
                        AK__MemoryMgr__Free(0) /* likely */;
                        *(uint64_u *)v12 = 0;
                        *(uint32_u *)(v12 + 12) = 0;
                    }
                    v13 = (void *)(v12 + 16);
                    if (*(uint64_u *)v13 != 0) {
                        *(uint32_u *)(v12 + 24) = 0;
                        AK__MemoryMgr__Free(0) /* likely */;
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)(v12 + 28) = 0;
                    }
                    v7 = (void *)v7 + 96;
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
