/* sub_14101afb0 @ 0x14101afb0
 * 844 bytes, 26 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101afe9 void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x14101b001 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14101b2d6 void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14101afb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101afb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101afb0_0) == 16, "");

struct s_14101afb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[56];
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint64_t f0x6c_64;
    uint8_t _pad_0x74[56];
    uint64_t f0xac_64;
    uint64_t f0xb4_64;
    uint64_t f0xbc_64;
    uint64_t f0xc4_64;
    uint8_t _pad_0xcc[56];
    uint64_t f0x104_64;
    uint64_t f0x10c_64;
    uint64_t f0x114_64;
    uint64_t f0x11c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101afb0_32) == 292, "");

struct s_14101afb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101afb0_33) == 28, "");

// 0x14101afb0 sub_14101afb0 (844 bytes)
// likely: the result (heuristic)
int8_t sub_14101afb0(struct s_14101afb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v7, v9, v11, v13, v14, v16, v17;
    void *v5, *v10, *v12;
    struct s_14101afb0_32 *v8;
    struct s_14101afb0_33 *v15;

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
                v8 = (struct s_14101afb0_32 *)(v4 + 60);
                v9 = v7;
                do {
                    if ((uint64_t)v8 != 60) {
                        *(uint64_u *)((void *)v8 - 4) = 0;
                        v8->f0x4_64 = 0;
                        v8->f0xc_64 = 0;
                        v8->f0x14_64 = 0;
                    }
                    v10 = (void *)v8 + (0xffffffffffffffc4 - v4);
                    v11 = a1->f0x0_64 + (uint64_t)v10;
                    *(uint128_u *)((void *)v8 - 60) = *(uint128_u *)v11;
                    *(uint128_u *)((void *)v8 - 44) = *(uint128_u *)(v11 + 16);
                    *(uint128_u *)((void *)v8 - 28) = *(uint128_u *)(v11 + 32);
                    *(uint128_u *)((void *)v8 - 12) = *(uint128_u *)(v11 + 48);
                    *(uint128_u *)&v8->f0x4_64 = *(uint128_u *)(v11 + 64);
                    v8->f0x14_64 = *(uint64_u *)(v11 + 80);
                    if ((uint64_t)v8 != 0xffffffffffffffe4) {
                        v8->f0x54_64 = 0;
                        v8->f0x5c_64 = 0;
                        v8->f0x64_64 = 0;
                        v8->f0x6c_64 = 0;
                    }
                    v12 = v10 + a1->f0x0_64;
                    *(uint128_u *)((void *)v8 + 28) = *(uint128_u *)(v12 + 88);
                    *(uint128_u *)((void *)v8 + 44) = *(uint128_u *)(v12 + 104);
                    *(uint128_u *)((void *)v8 + 60) = *(uint128_u *)(v12 + 120);
                    *(uint128_u *)((void *)v8 + 76) = *(uint128_u *)(v12 + 136);
                    *(uint128_u *)&v8->f0x5c_64 = *(uint128_u *)(v12 + 152);
                    v8->f0x6c_64 = *(uint64_u *)(v12 + 168);
                    if (v4 + 176 + (uint64_t)v10 != 0) {
                        v8->f0xac_64 = 0;
                        v8->f0xb4_64 = 0;
                        v8->f0xbc_64 = 0;
                        v8->f0xc4_64 = 0;
                    }
                    v13 = a1->f0x0_64 + (uint64_t)v8 + (116 - v4);
                    *(uint128_u *)((void *)v8 + 116) = *(uint128_u *)v13;
                    *(uint128_u *)((void *)v8 + 132) = *(uint128_u *)(v13 + 16);
                    *(uint128_u *)((void *)v8 + 148) = *(uint128_u *)(v13 + 32);
                    *(uint128_u *)((void *)v8 + 164) = *(uint128_u *)(v13 + 48);
                    *(uint128_u *)&v8->f0xb4_64 = *(uint128_u *)(v13 + 64);
                    v8->f0xc4_64 = *(uint64_u *)(v13 + 80);
                    if (v4 + 264 + (uint64_t)v10 != 0) {
                        v8->f0x104_64 = 0;
                        v8->f0x10c_64 = 0;
                        v8->f0x114_64 = 0;
                        v8->f0x11c_64 = 0;
                    }
                    v14 = a1->f0x0_64 + (uint64_t)v8 + (204 - v4);
                    *(uint128_u *)((void *)v8 + 204) = *(uint128_u *)v14;
                    *(uint128_u *)((void *)v8 + 220) = *(uint128_u *)(v14 + 16);
                    *(uint128_u *)((void *)v8 + 236) = *(uint128_u *)(v14 + 32);
                    *(uint128_u *)((void *)v8 + 252) = *(uint128_u *)(v14 + 48);
                    *(uint128_u *)&v8->f0x10c_64 = *(uint128_u *)(v14 + 64);
                    v8->f0x11c_64 = *(uint64_u *)(v14 + 80);
                    v8 = (void *)v8 + 352;
                    v9 = v9 - 1;
                } while (v9 != 0);
                v6 = v7 << 2;
            }
            if (v6 < v1) {
                v15 = (struct s_14101afb0_33 *)(v6 * 88 + 60 + v4);
                v16 = v1 - v6;
                do {
                    if ((uint64_t)v15 != 60) {
                        *(uint64_u *)((void *)v15 - 4) = 0;
                        v15->f0x4_64 = 0;
                        v15->f0xc_64 = 0;
                        v15->f0x14_64 = 0;
                    }
                    v17 = a1->f0x0_64 + (uint64_t)v15 + (0xffffffffffffffc4 - v4);
                    *(uint128_u *)((void *)v15 - 60) = *(uint128_u *)v17;
                    *(uint128_u *)((void *)v15 - 44) = *(uint128_u *)(v17 + 16);
                    *(uint128_u *)((void *)v15 - 28) = *(uint128_u *)(v17 + 32);
                    *(uint128_u *)((void *)v15 - 12) = *(uint128_u *)(v17 + 48);
                    *(uint128_u *)&v15->f0x4_64 = *(uint128_u *)(v17 + 64);
                    v15->f0x14_64 = *(uint64_u *)(v17 + 80);
                    v15 = (void *)v15 + 88;
                    v16 = v16 - 1;
                } while (v16 != 0);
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
