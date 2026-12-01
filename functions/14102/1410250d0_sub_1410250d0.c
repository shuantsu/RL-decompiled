/* sub_1410250d0 @ 0x1410250d0
 * 441 bytes, 26 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410250fa void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14102510c void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14102526e void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410250d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410250d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410250d0_0) == 16, "");

struct s_1410250d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t f0xe_8;
            uint8_t _pad_0xf[1];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410250d0_32) == 20, "");

struct s_1410250d0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410250d0_33) == 8, "");

// 0x1410250d0 sub_1410250d0 (441 bytes)
// likely: the result (heuristic)
int8_t sub_1410250d0(struct s_1410250d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v8, v10, v12, v15;
    uint32_t v2, v3;
    void *v6, *v11, *v13;
    struct s_1410250d0_32 *v9;
    struct s_1410250d0_33 *v14;

    v1 = a1->f0x0_64;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x8_32;
    v4 = (uint64_t)v2 << 3;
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
                v9 = (struct s_1410250d0_32 *)(v5 + 12);
                v10 = v8;
                do {
                    v11 = (void *)v9 - 12;
                    if ((uint64_t)v9 != 12) {
                        *(uint16_u *)v11 = 0;
                        *(uint8_t *)((void *)v9 - 10) = 0;
                        *(uint32_u *)((void *)v9 - 8) = 0;
                    }
                    v12 = 0xfffffffffffffff4 - v5 + (uint64_t)v9;
                    *(uint64_u *)v11 = *(uint64_u *)(v12 + a1->f0x0_64);
                    v13 = (void *)v9 - 4;
                    if ((uint64_t)v9 != 4) {
                        *(uint16_u *)v13 = 0;
                        *(uint8_t *)((void *)v9 - 2) = 0;
                        v9->f0x0_32 = 0;
                    }
                    *(uint64_u *)v13 = *(uint64_u *)(a1->f0x0_64 + v12 + 8);
                    if ((uint64_t)v9 != 0xfffffffffffffffc) {
                        v9->f0x4_16 = 0;
                        v9->f0x6_8 = 0;
                        v9->f0x8_32 = 0;
                    }
                    v9->f0x4_64 = *(uint64_u *)((void *)v9 + (4 - v5) + a1->f0x0_64);
                    if ((uint64_t)v9 != 0xfffffffffffffff4) {
                        v9->f0xc_16 = 0;
                        v9->f0xe_8 = 0;
                        v9->f0x10_32 = 0;
                    }
                    v9->f0xc_64 = *(uint64_u *)((void *)v9 + (12 - v5) + a1->f0x0_64);
                    v9 = (void *)v9 + 32;
                    v10 = v10 - 1;
                } while (v10 != 0);
                v7 = v8 << 2;
            }
            if (v7 < v3) {
                v14 = (struct s_1410250d0_33 *)(v5 + (v7 << 3));
                v15 = v3 - v7;
                do {
                    if (v14 != NULL) {
                        v14->f0x0_16 = 0;
                        v14->f0x2_8 = 0;
                        v14->f0x4_32 = 0;
                    }
                    v14->f0x0_64 = *(uint64_u *)((void *)v14 + (a1->f0x0_64 - v5));
                    v14 = (void *)v14 + 8;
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
