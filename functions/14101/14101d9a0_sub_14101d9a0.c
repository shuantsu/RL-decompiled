/* sub_14101d9a0 @ 0x14101d9a0
 * 878 bytes, 44 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101da5a sub_14101d020
 *   0x14101dab8 void AK::MemoryMgr::Free(int, void*)
 *   0x14101dae1 void AK::MemoryMgr::Free(int, void*)
 *   0x14101db30 void AK::MemoryMgr::Free(int, void*)
 *   0x14101db62 memmove (import)
 *   0x14101dc1b sub_1410217a0
 *   0x14101dc65 void AK::MemoryMgr::Free(int, void*)
 *   0x14101dc97 sub_14101ecc0
 *   0x14101dccf sub_14101d020
 *   0x14101dcdf sub_141021090
 *   0x14101dcec sub_141021bf0
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14101d9a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101d9a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101d9a0_2) == 32, "");

struct s_14101d9a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101d9a0_1) == 18, "");

struct s_14101d9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101d9a0_0) == 24, "");

struct s_14101d9a0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101d9a0_32) == 2, "");

// 0x14101d9a0 sub_14101d9a0 (878 bytes)
// likely: the result (heuristic)
int8_t sub_14101d9a0(struct s_14101d9a0_0 *a1, struct s_14101d9a0_1 *a2, struct s_14101d9a0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v12, *v13, *v18, *v23, *v24, *v25, *v30;
    uint32_t v2, v4, v7, v8, v26;
    struct s_14101d9a0_32 *v3, *v28;
    int32_t v5, v14, v19;
    uint64_t v6, v11, v15, v17, v20, v22, v27;
    int64_t v9, v10, v16, v21;
    uint16_t v29;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (void *)a5;
    v2 = a3->f0x0_32;
    if (v2 != 0) {
        v3 = (struct s_14101d9a0_32 *)sub_14101ecc0((void *)a1 + 8, v2);
        if (v3 != NULL) {
            *(uint32_u *)v1 = v2;
            if ((uint8_t)sub_14101d020(v3, a2, (void *)a3 + 8, a4, v1 + 8) != 0) {
                sub_141021090(v3);
                sub_141021bf0((void *)a1 + 8, a3->f0x0_32);
            }
        }
    } else {
        v4 = a1->f0x10_32;
        v5 = v4 - 1;
        local_70 = v5;
        local_78 = v5;
        if (v5 >= 0) {
            v6 = (int64_t)v5 * 24;
            local_58 = (uint64_t)&a3->f0x8_8;
            local_74 = v4;
            local_68 = v6;
            v7 = v4;
            v8 = v5;
            v9 = v5;
            v10 = v5;
            v11 = v6;
            do {
                v12 = (void *)(a1->f0x8_64 + v6);
                local_60 = (uint64_t)v12;
                *(uint32_u *)v1 = *(uint32_u *)v12;
                if ((uint8_t)sub_14101d020(v12, a2, (void *)a3 + 8, a4, v1 + 8) == 0) goto continue_b21;
                v13 = v12 + 16;
                v14 = *(uint32_u *)v13 - 1;
                if (v14 >= 0) {
                    v15 = (int64_t)v14 * 24;
                    v16 = v14;
                    do {
                        v17 = *(uint64_u *)(v12 + 8) + v15;
                        v18 = (void *)(v17 + 16);
                        v19 = *(uint32_u *)v18 - 1;
                        if (v19 >= 0) {
                            v20 = (int64_t)v19 * 24;
                            v21 = v19;
                            do {
                                v22 = *(uint64_u *)(v17 + 8) + v20;
                                *(uint8_t *)(v22 + 4) = 0;
                                v23 = (void *)(v22 + 8);
                                if (*(uint64_u *)v23 != 0) {
                                    *(uint32_u *)(v22 + 16) = 0;
                                    AK__MemoryMgr__Free(0) /* likely */;
                                    *(uint64_u *)v23 = 0;
                                    *(uint32_u *)(v22 + 20) = 0;
                                }
                                v21 = v21 - 1;
                                v20 = v20 - 24;
                            } while (v21 > -1);
                        }
                        v24 = (void *)(v17 + 8);
                        if (*(uint64_u *)v24 != 0) {
                            *(uint32_u *)v18 = 0;
                            AK__MemoryMgr__Free(0) /* likely */;
                            *(uint64_u *)v24 = 0;
                            *(uint32_u *)(v17 + 20) = 0;
                        }
                        *(uint8_t *)(v17 + 4) = 0;
                        v16 = v16 - 1;
                        v15 = v15 - 24;
                    } while (v16 > -1);
                    v6 = v11;
                    v7 = v4;
                    v8 = v5;
                    v9 = v10;
                }
                v25 = v12 + 8;
                if (*(uint64_u *)v25 != 0) {
                    *(uint32_u *)v13 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    *(uint64_u *)v25 = 0;
                    *(uint32_u *)(v12 + 20) = 0;
                }
                *(uint8_t *)(v12 + 6) = 0;
                v26 = a1->f0x10_32;
                v27 = a1->f0x8_64 + v6;
                if (v7 < v26) {
                    memmove(v27, v27 + 24, (uint32_t)(((uint64_t)((v26 - v8) * 3) << 3) - 24)) /* likely */;
                }
                a1->f0x10_32 = a1->f0x10_32 - 1;
            continue_b21:
                v5 = v8 - 1;
                v4 = v7 - 1;
                v9 = v9 - 1;
                local_78 = v5;
                v6 = v6 - 24;
                local_74 = v4;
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
    if (a3->f0x0_32 == 0) {
        if (a3->f0x8_8 == 255 && a3->f0x10_8 == 255 && a3->f0x18_64 == 0) {
            v28 = (struct s_14101d9a0_32 *)(a1->f0x6_8 == 0 ? 0 : (uint64_t)a1 + 4);
            if (v28 != NULL && *(uint64_u *)a4 != 0) {
                v29 = v28->f0x0_16;
                v30 = (void *)(a2->f0x0_64 + (uint64_t)v29 * 40);
                sub_1410217a0(v30);
                *(uint16_u *)(v30 + 32) = a2->f0x10_16;
                a2->f0x10_16 = v29;
                a1->f0x6_8 = 0;
            }
        }
    }
    if (a1->f0x10_32 == 0) {
        if (a1->f0x8_64 != 0) {
            a1->f0x10_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            a1->f0x8_64 = 0;
            a1->f0x14_32 = 0;
        }
    }
    if (a1->f0x6_8 != 0 || a1->f0x10_32 != 0) {
        return 0;
    }
    return 1;
}
