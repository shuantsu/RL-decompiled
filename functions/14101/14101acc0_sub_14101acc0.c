/* sub_14101acc0 @ 0x14101acc0
 * 748 bytes, 26 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101acf7 void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x14101ad0f void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14101af8b void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14101acc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101acc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101acc0_0) == 16, "");

struct s_14101acc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint64_t f0x7c_64;
    uint64_t f0x84_64;
    uint64_t f0x8c_64;
    uint64_t f0x94_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101acc0_32) == 156, "");

struct s_14101acc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101acc0_33) == 44, "");

// 0x14101acc0 sub_14101acc0 (748 bytes)
// likely: the result (heuristic)
int8_t sub_14101acc0(struct s_14101acc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v7, v9, v15, v16, v18, v20;
    void *v5, *v10, *v11, *v12, *v13, *v14, *v19;
    struct s_14101acc0_32 *v8;
    struct s_14101acc0_33 *v17;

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
                v8 = (struct s_14101acc0_32 *)(v4 + 68);
                v9 = v7;
                do {
                    v10 = (void *)v8 - 68;
                    if ((uint64_t)v8 != 68) {
                        *(uint64_u *)v10 = 0;
                        *(uint32_u *)((void *)v8 - 60) = 0xffffffff;
                        *(uint64_u *)((void *)v8 - 56) = 0;
                        *(uint64_u *)((void *)v8 - 44) = 0;
                        *(uint64_u *)((void *)v8 - 36) = 0;
                        *(uint64_u *)((void *)v8 - 28) = 0;
                        *(uint64_u *)((void *)v8 - 20) = 0;
                    }
                    v11 = (void *)v8 + (0xffffffffffffffbc - v4);
                    v12 = v11 + a1->f0x0_64;
                    *(uint128_u *)v10 = *(uint128_u *)v12;
                    *(uint128_u *)((void *)v8 - 52) = *(uint128_u *)(v12 + 16);
                    *(uint128_u *)((void *)v8 - 36) = *(uint128_u *)(v12 + 32);
                    *(uint64_u *)((void *)v8 - 20) = *(uint64_u *)(v12 + 48);
                    v13 = (void *)v8 - 12;
                    if ((uint64_t)v8 != 12) {
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)((void *)v8 - 4) = 0xffffffff;
                        v8->f0x0_64 = 0;
                        v8->f0xc_64 = 0;
                        v8->f0x14_64 = 0;
                        v8->f0x1c_64 = 0;
                        v8->f0x24_64 = 0;
                    }
                    v14 = v11 + a1->f0x0_64;
                    *(uint128_u *)v13 = *(uint128_u *)(v14 + 56);
                    *(uint128_u *)((void *)v8 + 4) = *(uint128_u *)(v14 + 72);
                    *(uint128_u *)&v8->f0x14_64 = *(uint128_u *)(v14 + 88);
                    v8->f0x24_64 = *(uint64_u *)(v14 + 104);
                    if ((uint64_t)v8 != 0xffffffffffffffd4) {
                        v8->f0x2c_64 = 0;
                        v8->f0x34_32 = 0xffffffff;
                        v8->f0x38_64 = 0;
                        v8->f0x44_64 = 0;
                        v8->f0x4c_64 = 0;
                        v8->f0x54_64 = 0;
                        v8->f0x5c_64 = 0;
                    }
                    v15 = (uint64_t)v8 + (44 - v4) + a1->f0x0_64;
                    *(uint128_u *)&v8->f0x2c_64 = *(uint128_u *)v15;
                    *(uint128_u *)((void *)v8 + 60) = *(uint128_u *)(v15 + 16);
                    *(uint128_u *)&v8->f0x4c_64 = *(uint128_u *)(v15 + 32);
                    v8->f0x5c_64 = *(uint64_u *)(v15 + 48);
                    if ((uint64_t)v8 != 0xffffffffffffff9c) {
                        v8->f0x64_64 = 0;
                        v8->f0x6c_32 = 0xffffffff;
                        v8->f0x70_64 = 0;
                        v8->f0x7c_64 = 0;
                        v8->f0x84_64 = 0;
                        v8->f0x8c_64 = 0;
                        v8->f0x94_64 = 0;
                    }
                    v16 = (uint64_t)v8 + (100 - v4) + a1->f0x0_64;
                    *(uint128_u *)&v8->f0x64_64 = *(uint128_u *)v16;
                    *(uint128_u *)((void *)v8 + 116) = *(uint128_u *)(v16 + 16);
                    *(uint128_u *)&v8->f0x84_64 = *(uint128_u *)(v16 + 32);
                    v8->f0x94_64 = *(uint64_u *)(v16 + 48);
                    v8 = (void *)v8 + 224;
                    v9 = v9 - 1;
                } while (v9 != 0);
                v6 = v7 << 2;
            }
            if (v6 < v1) {
                v17 = (struct s_14101acc0_33 *)(v6 * 56 + 12 + v4);
                v18 = v1 - v6;
                do {
                    v19 = (void *)v17 - 12;
                    if ((uint64_t)v17 != 12) {
                        *(uint64_u *)v19 = 0;
                        *(uint32_u *)((void *)v17 - 4) = 0xffffffff;
                        v17->f0x0_64 = 0;
                        v17->f0xc_64 = 0;
                        v17->f0x14_64 = 0;
                        v17->f0x1c_64 = 0;
                        v17->f0x24_64 = 0;
                    }
                    v20 = (uint64_t)v17 + (0xfffffffffffffff4 - v4) + a1->f0x0_64;
                    *(uint128_u *)v19 = *(uint128_u *)v20;
                    *(uint128_u *)((void *)v17 + 4) = *(uint128_u *)(v20 + 16);
                    *(uint128_u *)&v17->f0x14_64 = *(uint128_u *)(v20 + 32);
                    v17->f0x24_64 = *(uint64_u *)(v20 + 48);
                    v17 = (void *)v17 + 56;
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
