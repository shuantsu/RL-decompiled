/* sub_141082af0 @ 0x141082af0
 * 459 bytes, 26 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141082b1d void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141082b2f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141082ca1 void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141082af0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141082af0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082af0_0) == 16, "");

struct s_141082af0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082af0_32) == 12, "");

struct s_141082af0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082af0_33) == 8, "");

// 0x141082af0 sub_141082af0 (459 bytes)
// likely: the result (heuristic)
int8_t sub_141082af0(struct s_141082af0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v8, v10, v12, v16;
    uint32_t v2, v3;
    void *v6, *v11, *v13, *v14;
    struct s_141082af0_32 *v9;
    struct s_141082af0_33 *v15;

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
                v9 = (struct s_141082af0_32 *)(v5 + 20);
                v10 = v8;
                do {
                    v11 = (void *)v9 - 20;
                    if ((uint64_t)v9 != 20) {
                        *(uint32_u *)v11 = 0xff7fffff;
                        *(uint32_u *)((void *)v9 - 16) = 0x7f7fffff;
                    }
                    v12 = 0xffffffffffffffec - v5 + (uint64_t)v9;
                    *(uint64_u *)v11 = *(uint64_u *)(v12 + a1->f0x0_64);
                    v13 = (void *)v9 - 12;
                    if ((uint64_t)v9 != 12) {
                        *(uint32_u *)v13 = 0xff7fffff;
                        *(uint32_u *)((void *)v9 - 8) = 0x7f7fffff;
                    }
                    v14 = (void *)v9 - 4;
                    *(uint64_u *)v13 = *(uint64_u *)(v12 + a1->f0x0_64 + 8);
                    if ((uint64_t)v9 != 4) {
                        *(uint32_u *)v14 = 0xff7fffff;
                        v9->f0x0_32 = 0x7f7fffff;
                    }
                    *(uint64_u *)v14 = *(uint64_u *)((void *)v9 + (0xfffffffffffffffc - v5) + a1->f0x0_64);
                    if ((uint64_t)v9 != 0xfffffffffffffffc) {
                        v9->f0x4_32 = 0xff7fffff;
                        v9->f0x8_32 = 0x7f7fffff;
                    }
                    v9->f0x4_64 = *(uint64_u *)((void *)v9 + (4 - v5) + a1->f0x0_64);
                    v9 = (void *)v9 + 32;
                    v10 = v10 - 1;
                } while (v10 != 0);
                v7 = v8 << 2;
            }
            if (v7 < v3) {
                v15 = (struct s_141082af0_33 *)(v5 + (v7 << 3));
                v16 = v3 - v7;
                do {
                    if (v15 != NULL) {
                        v15->f0x0_32 = 0xff7fffff;
                        v15->f0x4_32 = 0x7f7fffff;
                    }
                    v15->f0x0_64 = *(uint64_u *)((void *)v15 - v5 + a1->f0x0_64);
                    v15 = (void *)v15 + 8;
                    v16 = v16 - 1;
                } while (v16 != 0);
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
