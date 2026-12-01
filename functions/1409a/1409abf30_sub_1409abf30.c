/* sub_1409abf30 @ 0x1409abf30
 * 686 bytes, 30 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409abf69 sub_140498250
 *   0x1409abf7b sub_140494f90
 *   0x1409ac0d6 sub_1402e5ad0
 *   0x1409ac0f7 sub_140565ac0
 *   0x1409ac121 sub_1404a3180
 *   0x1409ac136 sub_140494f90
 *   0x1409ac19e sub_1402d86e0
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409abf30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1409abf30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409abf30_1) == 56, "");

struct s_1409abf30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409abf30_0) == 76, "");

struct s_1409abf30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409abf30_32) == 28, "");

struct s_1409abf30_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_140565ac0_0 * */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409abf30_33) == 24, "");

struct s_140565ac0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409abf30 sub_1409abf30 (686 bytes)
// likely: the result (heuristic)
struct s_1409abf30_0 *sub_1409abf30(struct s_1409abf30_0 *a1, struct s_1409abf30_1 *a2)
{
    uint32_t v1, v10, v11, v12, v13, v16, v18, v21, v22, v23, v25, v32;
    int32_t v2, v3, v4, v6, v7, v8, v17, v19, v20, v24, v28, v34;
    uint64_t v5, v14, v15, v29, v33, v35, v36;
    void *v9;
    uint128_t v26, v27;
    struct s_1409abf30_33 *v30;
    struct s_140565ac0_0 *v31;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32 - a2->f0x34_32;
    sub_140498250(a1, v1);
    if ((uint32_t)sub_140494f90(a1, v1, 1) == 0) {
        v2 = a1->f0x48_32;
        if (v2 != 0) {
            if (v2 >= 1) {
                v3 = v2;
                v4 = 0;
                do {
                    v5 = a1->f0x40_64;
                    v6 = v4 + 1;
                    *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                    v7 = a1->f0x48_32;
                    v3 = v7;
                    v4 = v6;
                } while (v4 < v3);
            }
        }
    }
    v8 = a2->f0x28_32;
    v9 = (void *)a2 + 16;
    if (v8 == 0) {
        v10 = 0;
        v11 = 0;
        v12 = 1;
        v13 = 0;
    } else {
        v14 = a2->f0x20_64;
        v15 = (v14 == 0 ? (uint64_t)v9 : 0) | v14;
        v16 = *(uint32_u *)v15;
        v17 = (v8 - 1) / 32;
        if (v16 != 0) {
            v18 = v16;
            v13 = 0;
            v11 = 0;
        } else {
            v19 = 0;
            v13 = 0;
            do {
                v13 = v13 + 32;
                v20 = v19 + 1;
                if (v20 > v17) {
                    v10 = v8;
                    v11 = v20;
                    v12 = 1;
                    goto L_b15;
                }
                v21 = *(uint32_u *)(v15 + ((int64_t)v19 << 2) + 4);
                v19 = v20;
            } while (v21 == 0);
            v18 = v21;
            v11 = v20;
        }
        v22 = -v18 & v18;
        if (v22 != 0) {
            v23 = 31 - (uint32_t)(v22 == 0 ? (uint64_t)(uint32_t)v17 : (uint64_t)(31 - clz32(v22)));
        } else {
            v23 = 32;
        }
        v24 = v13 - v23 + 31;
        v10 = v24 > v8 ? v8 : v24;
        v12 = v22;
    }
L_b15:
    *(ptr_u *)local_68 = v9;
    *(uint32_u *)&local_68[12] = v10;
    v25 = *(uint32_u *)&local_68[12];
    *(ptr_u *)local_78 = a2;
    *(uint32_u *)&local_78[8] = v11;
    *(uint32_u *)&local_78[12] = v12;
    v26 = *(uint128_u *)local_78;
    *(uint32_u *)&local_68[8] = 0xffffffff;
    v27 = *(uint128_u *)local_68;
    *(uint32_u *)local_58 = v13;
    *(uint128_u *)local_50 = v26;
    *(uint32_u *)&local_58[4] = v25;
    local_30 = *(uint64_u *)local_58;
    *(uint128_u *)local_40 = v27;
    for (;;) {
        v28 = (uint32_t)(*(uint64_u *)&local_40[8] >> 32);
        if (v28 < 0 || v28 >= *(int32_u *)(*(uint64_u *)local_40 + 24)) break;
        v29 = *(uint64_u *)*(uint64_u *)local_50 + (int64_t)v28 * 24;
        sub_1402e5ad0(a1, local_78);
        v30 = *(ptr_u *)&local_78[8];
        if (v30 != NULL) {
            v30->f0x0_64 = *(uint64_u *)v29;
            v31 = *(ptr_u *)(v29 + 8);
            v30->f0x8_64 = (uint64_t)v31;
            if (v31 != NULL) {
                sub_140565ac0(v31);
            }
            v30->f0x10_32 = 0xffffffff;
        }
        v32 = v30->f0x0_32;
        shadow_0 = *(uint32_u *)local_78;
        if ((uint8_t)sub_1404a3180(a1, v32, v30, &shadow_0, 0) != 0) goto continue_b26;
        if ((uint32_t)sub_140494f90(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v33 = (uint64_t)a1 + 56;
            v34 = (a1->f0x48_32 - 1) & v32;
            v30->f0x14_32 = v34;
            v35 = a1->f0x40_64;
            v30->f0x10_32 = *(uint32_u *)(((v35 == 0 ? v33 : 0) | v35) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v34) << 2));
            v36 = a1->f0x40_64;
            *(uint32_u *)(((v36 == 0 ? v33 : 0) | v36) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v34) << 2)) = shadow_0;
        }
    continue_b26:
        *(uint32_u *)&local_40[8] = *(uint32_u *)&local_40[8] & ~*(uint32_u *)&local_50[12];
        sub_1402d86e0(&local_50[8]);
    }
    return a1;
}
