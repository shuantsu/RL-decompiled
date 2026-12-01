/* sub_140fef860 @ 0x140fef860
 * 873 bytes, 35 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fef890 void AK::MemoryMgr::Free(int, void*)
 *   0x140fef954 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fefb36 void AK::MemoryMgr::Free(int, void*)
 *   0x140fefb94 sub_140fbdf00
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fef860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb96e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fef860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[44];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef860_1) == 168, "");

struct s_140fef860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[40];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef860_0) == 168, "");

struct s_140fbdf00_0; /* likely: accessed elsewhere (types.h) */

struct s_140fef860_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[8];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef860_32) == 40, "");

struct s_140fef860_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef860_33) == 8, "");

struct s_140fef860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef860_34) == 16, "");

// 0x140fef860 sub_140fef860 (873 bytes)
// likely: the result (heuristic)
uint64_t sub_140fef860(struct s_140fef860_0 *a1, struct s_140fef860_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v6, *v12, *v14, *v15, *v21;
    struct s_140fbdf00_0 *v3;
    uint64_t v5, v8, v9, v11, v13, v16, v17, v18, v20, v22, v23;
    struct s_140fef860_0 *v7;
    struct s_140fef860_32 *v10;
    struct s_140fef860_33 *v19;
    struct s_140fef860_34 *v24;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if (a1->f0x68_64 != 0) {
        a1->f0x70_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x68_64 = 0;
        a1->f0x74_32 = 0;
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)((void *)a2 + 64);
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
    *(uint128_u *)&a1->f0x70_32 = *(uint128_u *)&a2->f0x70_32;
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 128);
    *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 144);
    a1->f0xa0_64 = a2->f0xa0_64;
    *(uint128_u *)&a1->f0x68_64 = 0;
    v1 = a2->f0x70_32;
    shadow_2 = v1;
    if (v1 == 0) {
        return (uint64_t)a1;
    }
    if (v1 <= a1->f0x74_32) {
        v2 = (void *)a2 + 112;
        v3 = (void *)a1 + 104;
    } else {
        v4 = a1->f0x70_32;
        v5 = AK__MemoryMgr__Malloc(0, (uint64_t)v1 << 4) /* likely */;
        if (v5 == 0) {
            v2 = (void *)a2 + 112;
            v3 = (void *)a1 + 104;
        } else {
            v6 = (void *)a1->f0x68_64;
            if (v6 == NULL || (uint64_t)v6 == v5) {
                v7 = a1;
                v2 = (void *)a2 + 112;
            } else {
                if (v4 < 4) {
                    v8 = 0;
                    v7 = a1;
                } else {
                    v9 = (((uint64_t)v4 - 4) >> 2) + 1;
                    v10 = (struct s_140fef860_32 *)(v5 + 24);
                    v11 = v9;
                    do {
                        v12 = (void *)v10 - 24;
                        if ((uint64_t)v10 != 24) {
                            *(uint32_u *)v12 = 0;
                            *(uint64_u *)((void *)v10 - 20) = 0;
                        }
                        v13 = 0xffffffffffffffe8 - v5 + (uint64_t)v10;
                        v14 = (void *)v10 - 8;
                        v15 = (void *)(v13 + a1->f0x68_64);
                        *(uint32_u *)v12 = *(uint32_u *)v15;
                        *(uint32_u *)((void *)v10 - 20) = *(uint32_u *)(v15 + 4);
                        *(uint32_u *)((void *)v10 - 16) = *(uint32_u *)(v15 + 8);
                        *(uint32_u *)((void *)v10 - 12) = *(uint32_u *)(v15 + 12);
                        if ((uint64_t)v10 != 8) {
                            *(uint32_u *)v14 = 0;
                            *(uint64_u *)((void *)v10 - 4) = 0;
                        }
                        v16 = a1->f0x68_64 + v13;
                        *(uint32_u *)v14 = *(uint32_u *)(v16 + 16);
                        *(uint32_u *)((void *)v10 - 4) = *(uint32_u *)(v16 + 20);
                        v10->f0x0_32 = *(uint32_u *)(v16 + 24);
                        v10->f0x4_32 = *(uint32_u *)(v16 + 28);
                        if ((uint64_t)v10 != 0xfffffffffffffff8) {
                            v10->f0x8_32 = 0;
                            v10->f0xc_64 = 0;
                        }
                        v17 = (uint64_t)v10 + (8 - v5) + a1->f0x68_64;
                        v10->f0x8_32 = *(uint32_u *)v17;
                        v10->f0xc_32 = *(uint32_u *)(v17 + 4);
                        v10->f0x10_32 = *(uint32_u *)(v17 + 8);
                        v10->f0x14_32 = *(uint32_u *)(v17 + 12);
                        if ((uint64_t)v10 != 0xffffffffffffffe8) {
                            v10->f0x18_32 = 0;
                            v10->f0x1c_64 = 0;
                        }
                        v18 = 24 - v5 + (uint64_t)v10 + a1->f0x68_64;
                        v10->f0x18_32 = *(uint32_u *)v18;
                        v10->f0x1c_32 = *(uint32_u *)(v18 + 4);
                        v10->f0x20_32 = *(uint32_u *)(v18 + 8);
                        v10->f0x24_32 = *(uint32_u *)(v18 + 12);
                        v10 = (void *)v10 + 64;
                        v11 = v11 - 1;
                    } while (v11 != 0);
                    v8 = v9 << 2;
                    a2 = (struct s_140fef860_1 *)shadow_1;
                    v7 = (struct s_140fef860_0 *)shadow_0;
                }
                if (v8 < v4) {
                    v19 = (struct s_140fef860_33 *)((v8 << 4) + 8 + v5);
                    v20 = v4 - v8;
                    do {
                        v21 = (void *)v19 - 8;
                        if ((uint64_t)v19 != 8) {
                            *(uint32_u *)v21 = 0;
                            *(uint64_u *)((void *)v19 - 4) = 0;
                        }
                        v22 = 0xfffffffffffffff8 - v5 + (uint64_t)v19 + a1->f0x68_64;
                        *(uint32_u *)v21 = *(uint32_u *)v22;
                        *(uint32_u *)((void *)v19 - 4) = *(uint32_u *)(v22 + 4);
                        v19->f0x0_32 = *(uint32_u *)(v22 + 8);
                        v19->f0x4_32 = *(uint32_u *)(v22 + 12);
                        v19 = (void *)v19 + 16;
                        v20 = v20 - 1;
                    } while (v20 != 0);
                }
                AK__MemoryMgr__Free(0) /* likely */;
                v2 = (void *)a2 + 112;
            }
            a1->f0x74_32 = shadow_2;
            a1->f0x68_64 = v5;
            v3 = (void *)v7 + 104;
            a1 = v7;
        }
    }
    v23 = a2->f0x68_64;
    if (v23 == ((uint64_t)*(uint32_u *)v2 << 4) + v23) {
        return (uint64_t)a1;
    }
    do {
        local_58 = *(uint32_u *)v23;
        local_54 = *(uint32_u *)(v23 + 4);
        local_50 = *(uint32_u *)(v23 + 8);
        v24 = (struct s_140fef860_34 *)sub_140fbdf00(v3, &local_58, &shadow_1);
        if (v24 != NULL) {
            v24->f0xc_32 = *(uint32_u *)(v23 + 12);
        }
        v23 = v23 + 16;
    } while (v23 != ((uint64_t)a2->f0x70_32 << 4) + a2->f0x68_64);
    return (uint64_t)a1;
}
