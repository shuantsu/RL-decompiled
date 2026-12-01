/* sub_14101d020 @ 0x14101d020
 * 793 bytes, 38 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101d0d9 sub_14101d340
 *   0x14101d119 void AK::MemoryMgr::Free(int, void*)
 *   0x14101d156 void AK::MemoryMgr::Free(int, void*)
 *   0x14101d193 memmove (import)
 *   0x14101d241 sub_1410217a0
 *   0x14101d284 void AK::MemoryMgr::Free(int, void*)
 *   0x14101d2bf sub_14101ec20
 *   0x14101d2f7 sub_14101d340
 *   0x14101d307 sub_1410211c0
 *   0x14101d313 sub_141021b80
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14101d020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101d020_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101d020_2) == 24, "");

struct s_14101d020_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101d020_1) == 18, "");

struct s_14101d020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101d020_0) == 24, "");

struct s_14101d340_2; /* likely: accessed elsewhere (types.h) */

// 0x14101d020 sub_14101d020 (793 bytes)
// likely: the result (heuristic)
int8_t sub_14101d020(struct s_14101d020_0 *a1, struct s_14101d020_1 *a2, struct s_14101d020_2 *a3, void *a4, uint64_t a5)
{
    uint8_t v1;
    uint64_t v2, v6, v15, v17, v22, v25;
    void *v3, *v7, *v12, *v13, *v18, *v19, *v27;
    uint32_t v4, v9, v10, v20, v21, v23, v24;
    int32_t v5, v14;
    struct s_14101d340_2 *v8;
    int64_t v11, v16;
    uint16_t v26;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a3->f0x0_8;
    if (v1 != 255) {
        v2 = sub_14101ec20((void *)a1 + 8, v1);
        v3 = (void *)a5;
        a4 = (void *)shadow_3;
        if (v2 != 0) {
            *(uint8_t *)v3 = v1;
            if ((uint8_t)sub_14101d340(v2, a2, (void *)a3 + 8, a4, v3 + 8) == 0) {
                a4 = (void *)shadow_3;
            } else {
                sub_1410211c0(v2);
                sub_141021b80((void *)a1 + 8, a3->f0x0_8);
                a4 = (void *)shadow_3;
            }
        }
    } else {
        v4 = a1->f0x10_32;
        v5 = v4 - 1;
        shadow_0 = v5;
        if (v5 < 0) {
            v3 = (void *)a5;
        } else {
            v3 = (void *)a5;
            local_58 = (uint64_t)&a3->f0x8_8;
            v6 = (int64_t)v5 * 24;
            local_60 = v6;
            local_68 = v4;
            v7 = v3 + 8;
            v8 = (void *)a3 + 8;
            v9 = v5;
            v10 = v4;
            v11 = v5;
            do {
                v12 = (void *)(a1->f0x8_64 + v6);
                *(uint8_t *)v3 = *(uint8_t *)v12;
                if ((uint8_t)sub_14101d340(v12, a2, v8, a4, v7) != 0) {
                    v13 = v12 + 16;
                    v14 = *(uint32_u *)v13 - 1;
                    if (v14 >= 0) {
                        v15 = (int64_t)v14 * 24;
                        v16 = v14;
                        do {
                            v17 = *(uint64_u *)(v12 + 8) + v15;
                            *(uint8_t *)(v17 + 4) = 0;
                            v18 = (void *)(v17 + 8);
                            if (*(uint64_u *)v18 != 0) {
                                *(uint32_u *)(v17 + 16) = 0;
                                AK__MemoryMgr__Free(0) /* likely */;
                                *(uint64_u *)v18 = 0;
                                *(uint32_u *)(v17 + 20) = 0;
                            }
                            v16 = v16 - 1;
                            v15 = v15 - 24;
                        } while (v16 > -1);
                        v6 = local_60;
                        v9 = shadow_0;
                        a2 = (struct s_14101d020_1 *)shadow_1;
                    }
                    v19 = v12 + 8;
                    if (*(uint64_u *)v19 != 0) {
                        *(uint32_u *)v13 = 0;
                        AK__MemoryMgr__Free(0) /* likely */;
                        *(uint64_u *)v19 = 0;
                        *(uint32_u *)(v12 + 20) = 0;
                    }
                    v20 = local_68;
                    *(uint8_t *)(v12 + 4) = 0;
                    v21 = a1->f0x10_32;
                    v22 = a1->f0x8_64 + v6;
                    if (v20 < v21) {
                        memmove(v22, v22 + 24, (uint32_t)(((uint64_t)((v21 - v9) * 3) << 3) - 24)) /* likely */;
                    }
                    a1->f0x10_32 = a1->f0x10_32 - 1;
                    v10 = v20;
                }
                v3 = (void *)a5;
                v23 = v9 - 1;
                a4 = (void *)shadow_3;
                v24 = v10 - 1;
                v8 = (struct s_14101d340_2 *)local_58;
                v6 = v6 - 24;
                v11 = v11 - 1;
                shadow_0 = v23;
                local_68 = v24;
                local_60 = v6;
                v7 = v3 + 8;
                v9 = v23;
                v10 = v24;
            } while (v11 > -1);
            a3 = (struct s_14101d020_2 *)shadow_2;
            a4 = (void *)shadow_3;
        }
    }
    *(uint8_t *)v3 = 255;
    if (a3->f0x0_8 == 255 && a3->f0x8_8 == 255 && a3->f0x10_64 == 0) {
        v25 = a1->f0x6_8 == 0 ? 0 : (uint64_t)a1 + 4;
        if (v25 != 0 && *(uint64_u *)a4 != 0) {
            v26 = *(uint16_u *)v25;
            v27 = (void *)(a2->f0x0_64 + (uint64_t)v26 * 40);
            sub_1410217a0(v27);
            *(uint16_u *)(v27 + 32) = a2->f0x10_16;
            a2->f0x10_16 = v26;
            a1->f0x6_8 = 0;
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
