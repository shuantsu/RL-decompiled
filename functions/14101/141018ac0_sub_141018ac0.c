/* sub_141018ac0 @ 0x141018ac0
 * 1830 bytes, 76 blocks, 433 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141018b21 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141018b67 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x141018e1c void AK::MemoryMgr::Free(int, void*)
 *   0x141018e50 void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x141018e6e void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x141018e86 void AK::MemoryMgr::Free(int, void*)
 *   0x141018ea0 void AK::MemoryMgr::Free(int, void*)
 *   0x141018eba void AK::MemoryMgr::Free(int, void*)
 *   0x141018ecb void AK::MemoryMgr::Free(int, void*)
 *   0x141019125 void AK::MemoryMgr::Free(int, void*)
 *   0x141019187 sub_14101afb0
 *   0x1410191c1 sub_14101a720
 * structure: 38 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141018ac0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101b3e0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14101a720_0; /* likely: accessed elsewhere (types.h) */

struct s_141018ac0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141018ac0_32 * */
    uint64_t f0x8_64; /* struct s_141018ac0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018ac0_2) == 16, "");

struct s_141018ac0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141018ac0_32 * */
    uint64_t f0x10_64; /* struct s_141018ac0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018ac0_1) == 24, "");

struct s_141018ac0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141018ac0_32 * */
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
_Static_assert(sizeof(struct s_141018ac0_32) == 56, "");

struct s_141018ac0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141018ac0_33) == 292, "");

struct s_141018ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018ac0_34) == 28, "");

struct s_141018ac0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141018ac0_35) == 156, "");

struct s_141018ac0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018ac0_36) == 44, "");

struct s_14101a720_1; /* likely: accessed elsewhere (types.h) */

// 0x141018ac0 sub_141018ac0 (1830 bytes)
// likely: the result (heuristic)
int32_t sub_141018ac0(uint64_t a1, struct s_141018ac0_1 *a2, struct s_141018ac0_2 *a3, struct s_14101a720_0 *a4)
{
    struct s_141018ac0_32 *v1, *v2;
    uint32_t v3, v18, v36, v37, v40;
    uint64_t v4, v6, v7, v9, v11, v12, v13, v14, v16, v17, v19, v21, v22, v24, v26, v30, v31, v33, v35,
        v38;
    void *v5, *v10, *v20, *v25, *v27, *v28, *v29, *v34;
    struct s_141018ac0_33 *v8;
    struct s_141018ac0_34 *v15;
    struct s_141018ac0_35 *v23;
    struct s_141018ac0_36 *v32;
    struct s_14101a720_1 *v39;

    v1 = (struct s_141018ac0_32 *)a3->f0x0_64;
    if (v1 == NULL || v1->f0x10_32 != v1->f0x14_32) {
        v2 = v1;
    } else {
        a3->f0x8_64 = (uint64_t)v1;
        v2 = (struct s_141018ac0_32 *)v1->f0x0_64;
        a3->f0x0_64 = (uint64_t)v2;
    }
    if (v2 == NULL) {
        v2 = (struct s_141018ac0_32 *)AK__MemoryMgr__Malloc(0, 56) /* likely */;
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
            if (v4 == 0) goto L_b33;
            v5 = (void *)v2->f0x8_64;
            if (v5 != NULL && (uint64_t)v5 != v4) {
                if (v3 < 4) {
                    v6 = 0;
                } else {
                    v7 = (((uint64_t)v3 - 4) >> 2) + 1;
                    v8 = (struct s_141018ac0_33 *)(v4 + 60);
                    v9 = v7;
                    do {
                        if ((uint64_t)v8 != 60) {
                            *(uint64_u *)((void *)v8 - 4) = 0;
                            v8->f0x4_64 = 0;
                            v8->f0xc_64 = 0;
                            v8->f0x14_64 = 0;
                        }
                        v10 = (void *)v8 + (0xffffffffffffffc4 - v4);
                        v11 = v2->f0x8_64 + (uint64_t)v10;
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
                        v12 = v2->f0x8_64 + (uint64_t)v10;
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
                        v13 = v2->f0x8_64 + (116 - v4) + (uint64_t)v8;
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
                        v14 = v2->f0x8_64 + (uint64_t)v8 + (204 - v4);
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
                if (v6 < v3) {
                    v15 = (struct s_141018ac0_34 *)(v6 * 88 + 60 + v4);
                    v16 = v3 - v6;
                    do {
                        if ((uint64_t)v15 != 60) {
                            *(uint64_u *)((void *)v15 - 4) = 0;
                            v15->f0x4_64 = 0;
                            v15->f0xc_64 = 0;
                            v15->f0x14_64 = 0;
                        }
                        v17 = v2->f0x8_64 + (uint64_t)v15 + (0xffffffffffffffc4 - v4);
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
            v2->f0x8_64 = v4;
            v2->f0x14_32 = 16;
        }
        if (v2->f0x24_32 <= 15) {
            v18 = v2->f0x20_32;
            if (v2->f0x18_64 == 0) {
                v19 = AK__MemoryMgr__Malign(0) /* likely */;
                if (v19 == 0) goto L_b33;
                v20 = (void *)v2->f0x18_64;
                if (v20 != NULL && (uint64_t)v20 != v19) {
                    if (v18 < 4) {
                        v21 = 0;
                    } else {
                        v22 = (((uint64_t)v18 - 4) >> 2) + 1;
                        v23 = (struct s_141018ac0_35 *)(v19 + 68);
                        v24 = v22;
                        do {
                            v25 = (void *)v23 - 68;
                            if ((uint64_t)v23 != 68) {
                                *(uint64_u *)v25 = 0;
                                *(uint32_u *)((void *)v23 - 60) = 0xffffffff;
                                *(uint64_u *)((void *)v23 - 56) = 0;
                                *(uint64_u *)((void *)v23 - 44) = 0;
                                *(uint64_u *)((void *)v23 - 36) = 0;
                                *(uint64_u *)((void *)v23 - 28) = 0;
                                *(uint64_u *)((void *)v23 - 20) = 0;
                            }
                            v26 = 0xffffffffffffffbc - v19 + (uint64_t)v23;
                            v27 = (void *)(v26 + v2->f0x18_64);
                            *(uint128_u *)v25 = *(uint128_u *)v27;
                            *(uint128_u *)((void *)v23 - 52) = *(uint128_u *)(v27 + 16);
                            *(uint128_u *)((void *)v23 - 36) = *(uint128_u *)(v27 + 32);
                            *(uint64_u *)((void *)v23 - 20) = *(uint64_u *)(v27 + 48);
                            v28 = (void *)v23 - 12;
                            if ((uint64_t)v23 != 12) {
                                *(uint64_u *)v28 = 0;
                                *(uint32_u *)((void *)v23 - 4) = 0xffffffff;
                                v23->f0x0_64 = 0;
                                v23->f0xc_64 = 0;
                                v23->f0x14_64 = 0;
                                v23->f0x1c_64 = 0;
                                v23->f0x24_64 = 0;
                            }
                            v29 = (void *)(v26 + v2->f0x18_64);
                            *(uint128_u *)v28 = *(uint128_u *)(v29 + 56);
                            *(uint128_u *)((void *)v23 + 4) = *(uint128_u *)(v29 + 72);
                            *(uint128_u *)&v23->f0x14_64 = *(uint128_u *)(v29 + 88);
                            v23->f0x24_64 = *(uint64_u *)(v29 + 104);
                            if ((uint64_t)v23 != 0xffffffffffffffd4) {
                                v23->f0x2c_64 = 0;
                                v23->f0x34_32 = 0xffffffff;
                                v23->f0x38_64 = 0;
                                v23->f0x44_64 = 0;
                                v23->f0x4c_64 = 0;
                                v23->f0x54_64 = 0;
                                v23->f0x5c_64 = 0;
                            }
                            v30 = 44 - v19 + (uint64_t)v23 + v2->f0x18_64;
                            *(uint128_u *)&v23->f0x2c_64 = *(uint128_u *)v30;
                            *(uint128_u *)((void *)v23 + 60) = *(uint128_u *)(v30 + 16);
                            *(uint128_u *)&v23->f0x4c_64 = *(uint128_u *)(v30 + 32);
                            v23->f0x5c_64 = *(uint64_u *)(v30 + 48);
                            if ((uint64_t)v23 != 0xffffffffffffff9c) {
                                v23->f0x64_64 = 0;
                                v23->f0x6c_32 = 0xffffffff;
                                v23->f0x70_64 = 0;
                                v23->f0x7c_64 = 0;
                                v23->f0x84_64 = 0;
                                v23->f0x8c_64 = 0;
                                v23->f0x94_64 = 0;
                            }
                            v31 = 100 - v19 + (uint64_t)v23 + v2->f0x18_64;
                            *(uint128_u *)&v23->f0x64_64 = *(uint128_u *)v31;
                            *(uint128_u *)((void *)v23 + 116) = *(uint128_u *)(v31 + 16);
                            *(uint128_u *)&v23->f0x84_64 = *(uint128_u *)(v31 + 32);
                            v23->f0x94_64 = *(uint64_u *)(v31 + 48);
                            v23 = (void *)v23 + 224;
                            v24 = v24 - 1;
                        } while (v24 != 0);
                        v21 = v22 << 2;
                    }
                    if (v21 < v18) {
                        v32 = (struct s_141018ac0_36 *)(v21 * 56 + 12 + v19);
                        v33 = v18 - v21;
                        do {
                            v34 = (void *)v32 - 12;
                            if ((uint64_t)v32 != 12) {
                                *(uint64_u *)v34 = 0;
                                *(uint32_u *)((void *)v32 - 4) = 0xffffffff;
                                v32->f0x0_64 = 0;
                                v32->f0xc_64 = 0;
                                v32->f0x14_64 = 0;
                                v32->f0x1c_64 = 0;
                                v32->f0x24_64 = 0;
                            }
                            v35 = 0xfffffffffffffff4 - v19 + (uint64_t)v32 + v2->f0x18_64;
                            *(uint128_u *)v34 = *(uint128_u *)v35;
                            *(uint128_u *)((void *)v32 + 4) = *(uint128_u *)(v35 + 16);
                            *(uint128_u *)&v32->f0x14_64 = *(uint128_u *)(v35 + 32);
                            v32->f0x24_64 = *(uint64_u *)(v35 + 48);
                            v32 = (void *)v32 + 56;
                            v33 = v33 - 1;
                        } while (v33 != 0);
                    }
                    AK__MemoryMgr__Free(0) /* likely */;
                }
            } else {
                v19 = AK__MemoryMgr__ReallocAligned(0) /* likely */;
                if (v19 == 0) goto L_b33;
            }
            v2->f0x18_64 = v19;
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
    v36 = v2->f0x10_32;
    v37 = v2->f0x14_32;
    if (v36 >= v37) {
        if (v37 != 0) {
            v38 = (v37 >> 1) + v37;
        } else {
            v38 = 1;
        }
        if ((uint8_t)sub_14101afb0((void *)v2 + 8, v38) == 0) {
            v39 = NULL;
            sub_14101a720(a4, v39);
            return 1;
        }
    }
    if (v36 >= v2->f0x14_32) {
        v39 = NULL;
        sub_14101a720(a4, v39);
        return 1;
    }
    v40 = v2->f0x10_32;
    v2->f0x10_32 = v40 + 1;
    v39 = (struct s_14101a720_1 *)((uint64_t)v40 * 88 + v2->f0x8_64);
    if (v39 != NULL) {
        *(uint64_u *)((void *)v39 + 56) = 0;
        *(uint64_u *)((void *)v39 + 64) = 0;
        *(uint64_u *)((void *)v39 + 72) = 0;
        *(uint64_u *)((void *)v39 + 80) = 0;
    }
    sub_14101a720(a4, v39);
    return 1;
L_b33:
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
