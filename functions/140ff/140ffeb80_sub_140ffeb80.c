/* sub_140ffeb80 @ 0x140ffeb80
 * 680 bytes, 35 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffebd8 void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x140ffebf8 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140ffec13 memcpy (import)
 *   0x140ffec33 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140ffee09 void AK::MemoryMgr::Free(int, void*)
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140ffeb80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffe420_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ffeb80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140ffeb80_0 * */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffeb80_0) == 48, "");

struct s_140ffeb80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[16];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[16];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffeb80_32) == 56, "");

struct s_140ffeb80_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffeb80_33) == 24, "");

// 0x140ffeb80 sub_140ffeb80 (680 bytes)
// likely: the result (heuristic)
int8_t sub_140ffeb80(struct s_140ffeb80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_140ffeb80_0 *v3, *v5, *v6;
    uint64_t v4, v7, v8, v10, v12, v16, v17, v19, v20;
    struct s_140ffeb80_32 *v9;
    void *v11, *v13, *v14, *v15;
    struct s_140ffeb80_33 *v18;

    v1 = a1->f0x28_32;
    v2 = a1->f0x2c_32 + a2;
    v3 = (struct s_140ffeb80_0 *)a1->f0x20_64;
    v4 = (uint64_t)v2 * 24;
    if (v3 == NULL) {
        if (v4 > 24) {
            v5 = (struct s_140ffeb80_0 *)AK__MemoryMgr__Malign(4) /* likely */;
        } else {
            v5 = a1;
        }
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_140ffeb80_0 *)a1->f0x20_64;
        if (v6 != NULL && v6 != v5) {
            if (v1 < 4) {
                v7 = 0;
            } else {
                v8 = (((uint64_t)v1 - 4) >> 2) + 1;
                v9 = (void *)v5 + 40;
                v10 = v8;
                do {
                    v11 = (void *)v9 - 40;
                    if ((uint64_t)v9 != 40) {
                        *(uint64_u *)v11 = 0xffffffffffffffff;
                        *(uint32_u *)((void *)v9 - 32) = 0;
                        *(uint32_u *)((void *)v9 - 24) = 0x3f800000;
                    }
                    v12 = 0xffffffffffffffd8 - (uint64_t)v5 + (uint64_t)v9;
                    v13 = (void *)(v12 + a1->f0x20_64);
                    *(uint128_u *)v11 = *(uint128_u *)v13;
                    *(uint64_u *)((void *)v9 - 24) = *(uint64_u *)(v13 + 16);
                    v14 = (void *)v9 - 16;
                    if ((uint64_t)v9 != 16) {
                        *(uint64_u *)v14 = 0xffffffffffffffff;
                        *(uint32_u *)((void *)v9 - 8) = 0;
                        v9->f0x0_32 = 0x3f800000;
                    }
                    v15 = (void *)(v12 + a1->f0x20_64);
                    *(uint128_u *)v14 = *(uint128_u *)(v15 + 24);
                    v9->f0x0_64 = *(uint64_u *)(v15 + 40);
                    if ((uint64_t)v9 != 0xfffffffffffffff8) {
                        v9->f0x8_64 = 0xffffffffffffffff;
                        v9->f0x10_32 = 0;
                        v9->f0x18_32 = 0x3f800000;
                    }
                    v16 = 8 - (uint64_t)v5 + (uint64_t)v9 + a1->f0x20_64;
                    *(uint128_u *)&v9->f0x8_64 = *(uint128_u *)v16;
                    v9->f0x18_64 = *(uint64_u *)(v16 + 16);
                    if ((uint64_t)v9 != 0xffffffffffffffe0) {
                        v9->f0x20_64 = 0xffffffffffffffff;
                        v9->f0x28_32 = 0;
                        v9->f0x30_32 = 0x3f800000;
                    }
                    v17 = 32 - (uint64_t)v5 + (uint64_t)v9 + a1->f0x20_64;
                    *(uint128_u *)&v9->f0x20_64 = *(uint128_u *)v17;
                    v9->f0x30_64 = *(uint64_u *)(v17 + 16);
                    v9 = (void *)v9 + 96;
                    v10 = v10 - 1;
                } while (v10 != 0);
                v7 = v8 << 2;
            }
            if (v7 < v1) {
                v18 = (void *)v5 + v7 * 24;
                v19 = v1 - v7;
                do {
                    if (v18 != NULL) {
                        v18->f0x0_64 = 0xffffffffffffffff;
                        v18->f0x8_32 = 0;
                        v18->f0x10_32 = 0x3f800000;
                    }
                    v20 = (uint64_t)v18 - (uint64_t)v5 + a1->f0x20_64;
                    *(uint128_u *)v18 = *(uint128_u *)v20;
                    v18->f0x10_64 = *(uint64_u *)(v20 + 16);
                    v18 = (void *)v18 + 24;
                    v19 = v19 - 1;
                } while (v19 != 0);
            }
            if ((uint64_t)a1 != a1->f0x20_64) {
                AK__MemoryMgr__Free(4) /* likely */;
            }
        }
    } else {
        if (v4 < 25) {
            v5 = a1;
        } else {
            if (a1 == v3) {
                v5 = (struct s_140ffeb80_0 *)AK__MemoryMgr__Malign(4) /* likely */;
                if (v5 == NULL) {
                    return 0;
                }
                memcpy(v5, a1, v1 * 24) /* likely */;
                goto L_b34;
            }
            v5 = (struct s_140ffeb80_0 *)AK__MemoryMgr__ReallocAligned(4) /* likely */;
        }
        if (v5 == NULL) {
            return 0;
        }
    }
L_b34:
    a1->f0x20_64 = (uint64_t)v5;
    a1->f0x2c_32 = v2;
    return 1;
}
