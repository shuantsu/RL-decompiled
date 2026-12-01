/* sub_14101a9c0 @ 0x14101a9c0
 * 543 bytes, 26 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101a9fc void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x14101aa14 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14101abc0 void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14101a9c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101a9c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101a9c0_0) == 16, "");

struct s_14101a9c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4];
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[16];
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[16];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101a9c0_32) == 60, "");

struct s_14101a9c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101a9c0_33) == 24, "");

// 0x14101a9c0 sub_14101a9c0 (543 bytes)
// likely: the result (heuristic)
int8_t sub_14101a9c0(struct s_14101a9c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v7, v9, v11, v15, v16, v18, v19;
    void *v5, *v10, *v12, *v13, *v14;
    struct s_14101a9c0_32 *v8;
    struct s_14101a9c0_33 *v17;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    if (v3 == 0) {
        v4 = AK__MemoryMgr__Malign(v3) /* likely */;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)a1->f0x0_64;
        if (v5 != NULL && (uint64_t)v5 != v4) {
            if (v1 < 4) {
                v6 = 0;
            } else {
                v7 = (((uint64_t)v1 - 4) >> 2) + 1;
                v8 = (struct s_14101a9c0_32 *)(v4 + 36);
                v9 = v7;
                do {
                    v10 = (void *)v8 - 36;
                    if ((uint64_t)v8 != 36) {
                        *(uint64_u *)v10 = 0;
                        *(uint32_u *)((void *)v8 - 28) = 0xffffffff;
                        *(uint64_u *)((void *)v8 - 24) = 0;
                    }
                    v11 = 0xffffffffffffffdc - v4 + (uint64_t)v8;
                    v12 = (void *)(v11 + a1->f0x0_64);
                    *(uint128_u *)v10 = *(uint128_u *)v12;
                    *(uint64_u *)((void *)v8 - 20) = *(uint64_u *)(v12 + 16);
                    v13 = (void *)v8 - 12;
                    if ((uint64_t)v8 != 12) {
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)((void *)v8 - 4) = 0xffffffff;
                        v8->f0x0_64 = 0;
                    }
                    v14 = (void *)(v11 + a1->f0x0_64);
                    *(uint128_u *)v13 = *(uint128_u *)(v14 + 24);
                    v8->f0x4_64 = *(uint64_u *)(v14 + 40);
                    if ((uint64_t)v8 != 0xfffffffffffffff4) {
                        v8->f0xc_64 = 0;
                        v8->f0x14_32 = 0xffffffff;
                        v8->f0x18_64 = 0;
                    }
                    v15 = 12 - v4 + (uint64_t)v8 + a1->f0x0_64;
                    *(uint128_u *)&v8->f0xc_64 = *(uint128_u *)v15;
                    v8->f0x1c_64 = *(uint64_u *)(v15 + 16);
                    if ((uint64_t)v8 != 0xffffffffffffffdc) {
                        v8->f0x24_64 = 0;
                        v8->f0x2c_32 = 0xffffffff;
                        v8->f0x30_64 = 0;
                    }
                    v16 = 36 - v4 + (uint64_t)v8 + a1->f0x0_64;
                    *(uint128_u *)&v8->f0x24_64 = *(uint128_u *)v16;
                    v8->f0x34_64 = *(uint64_u *)(v16 + 16);
                    v8 = (void *)v8 + 96;
                    v9 = v9 - 1;
                } while (v9 != 0);
                v6 = v7 << 2;
            }
            if (v6 < v1) {
                v17 = (struct s_14101a9c0_33 *)(v4 + v6 * 24);
                v18 = v1 - v6;
                do {
                    if (v17 != NULL) {
                        v17->f0x0_64 = 0;
                        v17->f0x8_32 = 0xffffffff;
                        v17->f0xc_64 = 0;
                    }
                    v19 = (uint64_t)v17 - v4 + a1->f0x0_64;
                    *(uint128_u *)v17 = *(uint128_u *)v19;
                    v17->f0x10_64 = *(uint64_u *)(v19 + 16);
                    v17 = (void *)v17 + 24;
                    v18 = v18 - 1;
                } while (v18 != 0);
            }
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v4 = AK__MemoryMgr__ReallocAligned(0) /* likely */;
        if (v4 == 0) {
            return 0;
        }
    }
    a1->f0x0_64 = v4;
    a1->f0xc_32 = v2;
    return 1;
}
