/* sub_141018660 @ 0x141018660
 * 1107 bytes, 61 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410186bc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141018702 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x141018762 void AK::MemoryMgr::Free(int, void*)
 *   0x141018796 void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x1410187b4 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x1410187cc void AK::MemoryMgr::Free(int, void*)
 *   0x1410187e6 void AK::MemoryMgr::Free(int, void*)
 *   0x141018800 void AK::MemoryMgr::Free(int, void*)
 *   0x141018811 void AK::MemoryMgr::Free(int, void*)
 *   0x1410189a5 void AK::MemoryMgr::Free(int, void*)
 *   0x1410189fb sub_14101abe0
 * structure: 30 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141018660(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101b3e0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141018660_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[8];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[32];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018660_3) == 272, "");

struct s_141018660_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141018660_32 * */
    uint64_t f0x8_64; /* struct s_141018660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018660_2) == 16, "");

struct s_141018660_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141018660_32 * */
    uint64_t f0x10_64; /* struct s_141018660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018660_1) == 24, "");

struct s_141018660_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141018660_32 * */
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[4];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018660_32) == 56, "");

struct s_141018660_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141018660_33) == 60, "");

struct s_141018660_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141018660_34) == 24, "");

struct s_141018660_35 { /* likely: the fields this function accesses */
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
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018660_35) == 48, "");

// 0x141018660 sub_141018660 (1107 bytes)
// likely: the result (heuristic)
int32_t sub_141018660(uint64_t a1, struct s_141018660_1 *a2, struct s_141018660_2 *a3, struct s_141018660_3 *a4)
{
    struct s_141018660_32 *v1, *v2;
    uint32_t v3, v10, v27, v28, v31;
    uint64_t v4, v6, v7, v8, v9, v11, v13, v14, v16, v18, v22, v23, v25, v26, v29;
    void *v5, *v12, *v17, *v19, *v20, *v21;
    struct s_141018660_33 *v15;
    struct s_141018660_34 *v24;
    struct s_141018660_35 *v30;

    v1 = (struct s_141018660_32 *)a3->f0x0_64;
    if (v1 == NULL || v1->f0x10_32 != v1->f0x14_32) {
        v2 = v1;
    } else {
        a3->f0x8_64 = (uint64_t)v1;
        v2 = (struct s_141018660_32 *)v1->f0x0_64;
        a3->f0x0_64 = (uint64_t)v2;
    }
    if (v2 == NULL) {
        v2 = (struct s_141018660_32 *)AK__MemoryMgr__Malloc(0, 56) /* likely */;
        if (v2 == NULL) {
            return 52;
        }
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x28_64 = 0;
        if (v2->f0x14_32 <= 15) {
            v3 = v2->f0x10_32;
            v4 = AK__MemoryMgr__Malign(0) /* likely */;
            if (v4 == 0) goto L_b19;
            v5 = (void *)v2->f0x8_64;
            if (v5 != NULL && (uint64_t)v5 != v4) {
                if (v3 != 0) {
                    v6 = 0;
                    v7 = v3;
                    do {
                        v6 = v6 + 48;
                        v8 = v2->f0x8_64 + v6;
                        v9 = v6 + v4;
                        *(uint128_u *)(v9 - 48) = *(uint128_u *)(v8 - 48);
                        *(uint128_u *)(v9 - 32) = *(uint128_u *)(v8 - 32);
                        *(uint128_u *)(v9 - 16) = *(uint128_u *)(v8 - 16);
                        v7 = v7 - 1;
                    } while (v7 != 0);
                }
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v2->f0x8_64 = v4;
            v2->f0x14_32 = 16;
        }
        if (v2->f0x24_32 <= 15) {
            v10 = v2->f0x20_32;
            if (v2->f0x18_64 == 0) {
                v11 = AK__MemoryMgr__Malign(0) /* likely */;
                if (v11 == 0) goto L_b19;
                v12 = (void *)v2->f0x18_64;
                if (v12 != NULL && (uint64_t)v12 != v11) {
                    if (v10 < 4) {
                        v13 = 0;
                    } else {
                        v14 = (((uint64_t)v10 - 4) >> 2) + 1;
                        v15 = (struct s_141018660_33 *)(v11 + 36);
                        v16 = v14;
                        do {
                            v17 = (void *)v15 - 36;
                            if ((uint64_t)v15 != 36) {
                                *(uint64_u *)v17 = 0;
                                *(uint32_u *)((void *)v15 - 28) = 0xffffffff;
                                *(uint64_u *)((void *)v15 - 24) = 0;
                            }
                            v18 = 0xffffffffffffffdc - v11 + (uint64_t)v15;
                            v19 = (void *)(v18 + v2->f0x18_64);
                            *(uint128_u *)v17 = *(uint128_u *)v19;
                            *(uint64_u *)((void *)v15 - 20) = *(uint64_u *)(v19 + 16);
                            v20 = (void *)v15 - 12;
                            if ((uint64_t)v15 != 12) {
                                *(uint64_u *)v20 = 0;
                                *(uint32_u *)((void *)v15 - 4) = 0xffffffff;
                                v15->f0x0_64 = 0;
                            }
                            v21 = (void *)(v18 + v2->f0x18_64);
                            *(uint128_u *)v20 = *(uint128_u *)(v21 + 24);
                            v15->f0x4_64 = *(uint64_u *)(v21 + 40);
                            if ((uint64_t)v15 != 0xfffffffffffffff4) {
                                v15->f0xc_64 = 0;
                                v15->f0x14_32 = 0xffffffff;
                                v15->f0x18_64 = 0;
                            }
                            v22 = 12 - v11 + (uint64_t)v15 + v2->f0x18_64;
                            *(uint128_u *)&v15->f0xc_64 = *(uint128_u *)v22;
                            v15->f0x1c_64 = *(uint64_u *)(v22 + 16);
                            if ((uint64_t)v15 != 0xffffffffffffffdc) {
                                v15->f0x24_64 = 0;
                                v15->f0x2c_32 = 0xffffffff;
                                v15->f0x30_64 = 0;
                            }
                            v23 = 36 - v11 + (uint64_t)v15 + v2->f0x18_64;
                            *(uint128_u *)&v15->f0x24_64 = *(uint128_u *)v23;
                            v15->f0x34_64 = *(uint64_u *)(v23 + 16);
                            v15 = (void *)v15 + 96;
                            v16 = v16 - 1;
                        } while (v16 != 0);
                        v13 = v14 << 2;
                    }
                    if (v13 < v10) {
                        v24 = (struct s_141018660_34 *)(v11 + v13 * 24);
                        v25 = v10 - v13;
                        do {
                            if (v24 != NULL) {
                                v24->f0x0_64 = 0;
                                v24->f0x8_32 = 0xffffffff;
                                v24->f0xc_64 = 0;
                            }
                            v26 = (uint64_t)v24 - v11 + v2->f0x18_64;
                            *(uint128_u *)v24 = *(uint128_u *)v26;
                            v24->f0x10_64 = *(uint64_u *)(v26 + 16);
                            v24 = (void *)v24 + 24;
                            v25 = v25 - 1;
                        } while (v25 != 0);
                    }
                    AK__MemoryMgr__Free(0) /* likely */;
                }
            } else {
                v11 = AK__MemoryMgr__ReallocAligned(0) /* likely */;
                if (v11 == 0) goto L_b19;
            }
            v2->f0x18_64 = v11;
            v2->f0x24_32 = 16;
        }
        v2->f0x0_64 = 0;
        if (a2->f0x10_64 != 0) {
            *(ptr_u *)a2->f0x8_64 = v2;
        } else {
            a2->f0x10_64 = (uint64_t)v2;
        }
        a2->f0x0_32 = a2->f0x0_32 + 1;
        a2->f0x8_64 = (uint64_t)v2;
        a3->f0x0_64 = (uint64_t)v2;
        a3->f0x8_64 = (uint64_t)v1;
    }
    v27 = v2->f0x10_32;
    v28 = v2->f0x14_32;
    if (v27 >= v28) {
        if (v28 != 0) {
            v29 = (v28 >> 1) + v28;
        } else {
            v29 = 1;
        }
        if ((uint8_t)sub_14101abe0((void *)v2 + 8, v29) == 0) {
            v30 = NULL;
            goto L_b59;
        }
    }
    if (v27 >= v2->f0x14_32) {
        v30 = NULL;
    } else {
        v31 = v2->f0x10_32;
        v30 = (struct s_141018660_35 *)((uint64_t)v31 * 48 + v2->f0x8_64);
        v2->f0x10_32 = v31 + 1;
    }
L_b59:
    v30->f0x18_32 = a4->f0xf8_32;
    v30->f0x1c_32 = a4->f0xfc_32;
    v30->f0x20_32 = a4->f0x100_32;
    v30->f0x24_32 = a4->f0x104_32;
    v30->f0x28_32 = a4->f0x108_32;
    v30->f0x2c_32 = a4->f0x10c_32;
    v30->f0x0_32 = a4->f0xc0_32;
    v30->f0xc_32 = a4->f0xb8_32;
    v30->f0x8_32 = a4->f0xb4_32;
    v30->f0x4_32 = a4->f0xb0_32;
    v30->f0x10_32 = a4->f0xc8_32;
    v30->f0x14_32 = a4->f0xd4_32;
    return 1;
L_b19:
    if (v2->f0x30_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    v2->f0x2c_32 = 0;
    v2->f0x30_64 = 0;
    if (v2->f0x8_64 != 0) {
        v2->f0x10_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v2->f0x8_64 = 0;
        v2->f0x14_32 = 0;
    }
    if (v2->f0x18_64 != 0) {
        v2->f0x20_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v2->f0x18_64 = 0;
        v2->f0x24_32 = 0;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    return 52;
}
