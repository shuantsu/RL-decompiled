/* sub_14101d5a0 @ 0x14101d5a0
 * 1019 bytes, 51 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101d65b sub_14101d9a0
 *   0x14101d6f8 void AK::MemoryMgr::Free(int, void*)
 *   0x14101d721 void AK::MemoryMgr::Free(int, void*)
 *   0x14101d757 void AK::MemoryMgr::Free(int, void*)
 *   0x14101d7b5 void AK::MemoryMgr::Free(int, void*)
 *   0x14101d7e8 memmove (import)
 *   0x14101d8a7 sub_1410217a0
 *   0x14101d8f1 void AK::MemoryMgr::Free(int, void*)
 *   0x14101d926 sub_14101ecc0
 *   0x14101d95d sub_14101d9a0
 *   0x14101d96d sub_1410214b0
 *   0x14101d979 sub_141021bf0
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14101d5a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101d5a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101d5a0_2) == 40, "");

struct s_14101d5a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101d5a0_1) == 18, "");

struct s_14101d5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101d5a0_0) == 32, "");

struct s_14101d5a0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101d5a0_32) == 2, "");

// 0x14101d5a0 sub_14101d5a0 (1019 bytes)
// likely: the result (heuristic)
int8_t sub_14101d5a0(struct s_14101d5a0_0 *a1, struct s_14101d5a0_1 *a2, struct s_14101d5a0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v12, *v13, *v20, *v25, *v30, *v31, *v32, *v33, *v38;
    uint32_t v2, v4, v7, v8, v34;
    struct s_14101d5a0_32 *v3, *v36;
    int32_t v5, v14, v21, v26;
    uint64_t v6, v11, v15, v18, v19, v22, v24, v27, v29, v35;
    int64_t v9, v10, v16, v17, v23, v28;
    uint16_t v37;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (void *)a5;
    v2 = a3->f0x0_32;
    if (v2 != 0) {
        v3 = (struct s_14101d5a0_32 *)sub_14101ecc0((void *)a1 + 16, v2);
        if (v3 != NULL) {
            *(uint32_u *)v1 = v2;
            if ((uint8_t)sub_14101d9a0(v3, a2, (void *)a3 + 8, a4, v1 + 8) != 0) {
                sub_1410214b0(v3);
                sub_141021bf0((void *)a1 + 16, a3->f0x0_32);
            }
        }
    } else {
        v4 = a1->f0x18_32;
        v5 = v4 - 1;
        local_70 = v5;
        local_88 = v5;
        if (v5 >= 0) {
            v6 = (int64_t)v5 * 24;
            local_50 = (uint64_t)&a3->f0x8_32;
            local_84 = v4;
            local_68 = v6;
            v7 = v4;
            v8 = v5;
            v9 = v5;
            v10 = v5;
            v11 = v6;
            do {
                v12 = (void *)(a1->f0x10_64 + v6);
                local_58 = (uint64_t)v12;
                *(uint32_u *)v1 = *(uint32_u *)v12;
                if ((uint8_t)sub_14101d9a0(v12, a2, (void *)a3 + 8, a4, v1 + 8) == 0) goto continue_b27;
                v13 = v12 + 16;
                v14 = *(uint32_u *)v13 - 1;
                local_80 = v14;
                if (v14 >= 0) {
                    v15 = (int64_t)v14 * 24;
                    v16 = v14;
                    v17 = v14;
                    v18 = v15;
                    do {
                        v19 = *(uint64_u *)(v12 + 8) + v15;
                        local_60 = v19;
                        v20 = (void *)(v19 + 16);
                        v21 = *(uint32_u *)v20 - 1;
                        if (v21 >= 0) {
                            v22 = (int64_t)v21 * 24;
                            v23 = v21;
                            do {
                                v24 = *(uint64_u *)(v19 + 8) + v22;
                                v25 = (void *)(v24 + 16);
                                v26 = *(uint32_u *)v25 - 1;
                                if (v26 >= 0) {
                                    v27 = (int64_t)v26 * 24;
                                    v28 = v26;
                                    do {
                                        v29 = *(uint64_u *)(v24 + 8) + v27;
                                        *(uint8_t *)(v29 + 4) = 0;
                                        v30 = (void *)(v29 + 8);
                                        if (*(uint64_u *)v30 != 0) {
                                            *(uint32_u *)(v29 + 16) = 0;
                                            AK__MemoryMgr__Free(0) /* likely */;
                                            *(uint64_u *)v30 = 0;
                                            *(uint32_u *)(v29 + 20) = 0;
                                        }
                                        v28 = v28 - 1;
                                        v27 = v27 - 24;
                                    } while (v28 > -1);
                                }
                                v31 = (void *)(v24 + 8);
                                if (*(uint64_u *)v31 != 0) {
                                    *(uint32_u *)v25 = 0;
                                    AK__MemoryMgr__Free(0) /* likely */;
                                    *(uint64_u *)v31 = 0;
                                    *(uint32_u *)(v24 + 20) = 0;
                                }
                                *(uint8_t *)(v24 + 4) = 0;
                                v23 = v23 - 1;
                                v22 = v22 - 24;
                            } while (v23 > -1);
                            v16 = v17;
                            v15 = v18;
                        }
                        v32 = (void *)(v19 + 8);
                        if (*(uint64_u *)v32 != 0) {
                            *(uint32_u *)v20 = 0;
                            AK__MemoryMgr__Free(0) /* likely */;
                            *(uint64_u *)v32 = 0;
                            *(uint32_u *)(v19 + 20) = 0;
                        }
                        v16 = v16 - 1;
                        *(uint8_t *)(v19 + 6) = 0;
                        v15 = v15 - 24;
                        local_80 = v16;
                        local_78 = v15;
                        v17 = v16;
                        v18 = v15;
                    } while (v17 > -1);
                    v6 = v11;
                    v7 = v4;
                    v8 = v5;
                    v9 = v10;
                }
                v33 = v12 + 8;
                if (*(uint64_u *)v33 != 0) {
                    *(uint32_u *)v13 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    *(uint64_u *)v33 = 0;
                    *(uint32_u *)(v12 + 20) = 0;
                }
                *(uint8_t *)(v12 + 6) = 0;
                v34 = a1->f0x18_32;
                v35 = a1->f0x10_64 + v6;
                if (v7 < v34) {
                    memmove(v35, v35 + 24, (uint32_t)(((uint64_t)((v34 - v8) * 3) << 3) - 24)) /* likely */;
                }
                a1->f0x18_32 = a1->f0x18_32 - 1;
            continue_b27:
                v5 = v8 - 1;
                v4 = v7 - 1;
                v9 = v9 - 1;
                local_88 = v5;
                v6 = v6 - 24;
                local_84 = v4;
                local_70 = v9;
                local_68 = v6;
                v7 = v4;
                v8 = v5;
                v10 = v9;
                v11 = v6;
            } while (v10 > -1);
        }
    }
    *(uint32_u *)v1 = 0;
    if (a3->f0x0_32 == 0 && a3->f0x8_32 == 0) {
        if (a3->f0x10_8 == 255 && a3->f0x18_8 == 255 && a3->f0x20_64 == 0) {
            v36 = (struct s_14101d5a0_32 *)(a1->f0xa_8 == 0 ? 0 : (uint64_t)a1 + 8);
            if (v36 != NULL && *(uint64_u *)a4 != 0) {
                v37 = v36->f0x0_16;
                v38 = (void *)(a2->f0x0_64 + (uint64_t)v37 * 40);
                sub_1410217a0(v38);
                *(uint16_u *)(v38 + 32) = a2->f0x10_16;
                a2->f0x10_16 = v37;
                a1->f0xa_8 = 0;
            }
        }
    }
    if (a1->f0x18_32 == 0) {
        if (a1->f0x10_64 != 0) {
            a1->f0x18_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            a1->f0x10_64 = 0;
            a1->f0x1c_32 = 0;
        }
    }
    if (a1->f0xa_8 != 0 || a1->f0x18_32 != 0) {
        return 0;
    }
    return 1;
}
