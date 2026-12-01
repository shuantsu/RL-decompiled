/* sub_1407a1920 @ 0x1407a1920
 * 879 bytes, 56 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a194f (indirect)
 *   0x1407a197f (indirect)
 *   0x1407a199d (indirect)
 *   0x1407a19a7 sub_1407c2f90
 *   0x1407a19ec sub_1402d7bd0
 *   0x1407a1a0c sub_140324c10
 *   0x1407a1a7f (indirect)
 *   0x1407a1a9b (indirect)
 *   0x1407a1ac0 (indirect)
 *   0x1407a1ad9 (indirect)
 *   0x1407a1aff (indirect)
 *   0x1407a1b18 (indirect)
 *   0x1407a1b22 sub_14043adc0
 *   0x1407a1b5f (indirect)
 *   0x1407a1b7d (indirect)
 *   0x1407a1bbf (indirect)
 *   0x1407a1bdb (indirect)
 *   0x1407a1c00 (indirect)
 *   0x1407a1c19 (indirect)
 *   0x1407a1c3f (indirect)
 *   0x1407a1c58 (indirect)
 *   0x1407a1c62 sub_14043adc0
 * structure: 24 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407a1920(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1407a1920_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1920_1) == 16, "");

struct s_1407a1920_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1920_0) == 84, "");

// 0x1407a1920 sub_1407a1920 (879 bytes)
// likely: the result (heuristic)
struct s_1407a1920_0 *sub_1407a1920(struct s_1407a1920_0 *a1, struct s_1407a1920_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v10, *v13, *v26, *v27, *v30, *v33;
    int32_t v3, v4, v5, v8, v9, v11, v12, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v28, v29,
        v31, v32, v34, v35, v36;
    uint64_t v17, v25;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 56, (int64_t)(int32_t)a2->f0xc_32 * 56) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = (void *)((int64_t)v5 * 56 + a2->f0x0_64);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6, 4) /* likely */;
            } else {
                v7 = v6 + 3;
                v8 = 3;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 4, 4) /* likely */;
            } else {
                v10 = v6 + 7;
                v11 = 3;
                do {
                    VCALL(a1, 1)(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 8, 4) /* likely */;
            } else {
                v13 = v6 + 11;
                v14 = 3;
                do {
                    VCALL(a1, 1)(a1, v13, 1) /* likely */;
                    v15 = v14 - 1;
                    v13 = v13 - 1;
                    v14 = v15;
                } while (v14 > -1);
            }
            sub_14043adc0(a1, v6 + 32);
            v16 = v5 + 1;
            v5 = v16;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v17 = (uint64_t)&shadow_0[3];
            v18 = 3;
            do {
                VCALL(a1, 1)(a1, v17, 1) /* likely */;
                v19 = v18 - 1;
                v17 = v17 - 1;
                v18 = v19;
            } while (v18 > -1);
        }
        sub_1407c2f90(a2, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v20 = 0;
        do {
            v21 = a2->f0x8_32;
            v22 = a2->f0xc_32;
            v23 = v21 + 1;
            a2->f0x8_32 = v23;
            if (v23 > v22) {
                v24 = (uint32_t)sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 56);
                a2->f0xc_32 = v24;
                v25 = a2->f0x0_64;
                if (v25 != 0 || v24 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 * 56), 8) /* likely */;
                }
            }
            v26 = (void *)((int64_t)v21 * 56 + a2->f0x0_64);
            if (v26 != NULL) {
                *(uint64_u *)(v26 + 16) = 0;
                *(uint64_u *)(v26 + 24) = 0;
                *(uint64_u *)(v26 + 32) = 0;
                *(uint64_u *)(v26 + 40) = 0;
                *(uint64_u *)v26 = 0;
                *(uint32_u *)(v26 + 8) = 0;
                *(uint32_u *)(v26 + 48) = 0;
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v26, 4) /* likely */;
            } else {
                v27 = v26 + 3;
                v28 = 3;
                do {
                    VCALL(a1, 1)(a1, v27, 1) /* likely */;
                    v29 = v28 - 1;
                    v27 = v27 - 1;
                    v28 = v29;
                } while (v28 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v26 + 4, 4) /* likely */;
            } else {
                v30 = v26 + 7;
                v31 = 3;
                do {
                    VCALL(a1, 1)(a1, v30, 1) /* likely */;
                    v32 = v31 - 1;
                    v30 = v30 - 1;
                    v31 = v32;
                } while (v31 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v26 + 8, 4) /* likely */;
            } else {
                v33 = v26 + 11;
                v34 = 3;
                do {
                    VCALL(a1, 1)(a1, v33, 1) /* likely */;
                    v35 = v34 - 1;
                    v33 = v33 - 1;
                    v34 = v35;
                } while (v34 > -1);
            }
            sub_14043adc0(a1, v26 + 32);
            v36 = v20 + 1;
            v20 = v36;
        } while (v20 < *(int32_u *)shadow_0);
    }
    return a1;
}
