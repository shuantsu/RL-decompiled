/* sub_141024ef0 @ 0x141024ef0
 * 471 bytes, 26 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141024f1d void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141024f2f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410250a8 void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141024ef0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141024ef0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024ef0_0) == 16, "");

struct s_141024ef0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024ef0_32) == 40, "");

struct s_141024ef0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024ef0_33) == 16, "");

// 0x141024ef0 sub_141024ef0 (471 bytes)
// likely: the result (heuristic)
int8_t sub_141024ef0(struct s_141024ef0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v8, v10, v12, v15;
    uint32_t v2, v3;
    void *v6, *v11, *v13;
    struct s_141024ef0_32 *v9;
    struct s_141024ef0_33 *v14;

    v1 = a1->f0x0_64;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x8_32;
    v4 = (uint64_t)v2 << 4;
    if (v1 == 0) {
        v5 = AK__MemoryMgr__Malloc(0, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v3 < 4) {
                v7 = 0;
            } else {
                v8 = (((uint64_t)v3 - 4) >> 2) + 1;
                v9 = (struct s_141024ef0_32 *)(v5 + 24);
                v10 = v8;
                do {
                    v11 = (void *)v9 - 24;
                    if ((uint64_t)v9 != 24) {
                        *(uint32_u *)v11 = 0;
                        *(uint32_u *)((void *)v9 - 20) = 0;
                        *(uint16_u *)((void *)v9 - 16) = 0;
                        *(uint32_u *)((void *)v9 - 12) = 0;
                    }
                    v12 = 0xffffffffffffffe8 - v5 + (uint64_t)v9;
                    *(uint128_u *)v11 = *(uint128_u *)(v12 + a1->f0x0_64);
                    v13 = (void *)v9 - 8;
                    if ((uint64_t)v9 != 8) {
                        *(uint32_u *)v13 = 0;
                        *(uint32_u *)((void *)v9 - 4) = 0;
                        v9->f0x0_16 = 0;
                        v9->f0x4_32 = 0;
                    }
                    *(uint128_u *)v13 = *(uint128_u *)(v12 + a1->f0x0_64 + 16);
                    if ((uint64_t)v9 != 0xfffffffffffffff8) {
                        v9->f0x8_32 = 0;
                        v9->f0xc_32 = 0;
                        v9->f0x10_16 = 0;
                        v9->f0x14_32 = 0;
                    }
                    *(uint128_u *)&v9->f0x8_32 = *(uint128_u *)((void *)v9 + (8 - v5) + a1->f0x0_64);
                    if ((uint64_t)v9 != 0xffffffffffffffe8) {
                        v9->f0x18_32 = 0;
                        v9->f0x1c_32 = 0;
                        v9->f0x20_16 = 0;
                        v9->f0x24_32 = 0;
                    }
                    *(uint128_u *)&v9->f0x18_32 = *(uint128_u *)((void *)v9 + (24 - v5) + a1->f0x0_64);
                    v9 = (void *)v9 + 64;
                    v10 = v10 - 1;
                } while (v10 != 0);
                v7 = v8 << 2;
            }
            if (v7 < v3) {
                v14 = (struct s_141024ef0_33 *)((v7 << 4) + v5);
                v15 = v3 - v7;
                do {
                    if (v14 != NULL) {
                        v14->f0x0_64 = 0;
                        v14->f0x8_16 = 0;
                        v14->f0xc_32 = 0;
                    }
                    *(uint128_u *)v14 = *(uint128_u *)((void *)v14 - v5 + a1->f0x0_64);
                    v14 = (void *)v14 + 16;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v5 = AK__MemoryMgr__Realloc(0, v1, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
    }
    a1->f0x0_64 = v5;
    a1->f0xc_32 = v2;
    return 1;
}
