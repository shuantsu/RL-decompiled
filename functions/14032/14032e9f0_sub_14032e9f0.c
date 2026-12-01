/* sub_14032e9f0 @ 0x14032e9f0
 * 597 bytes, 23 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032ea61 sub_1402d7bd0
 *   0x14032ea80 sub_140324c10
 *   0x14032ea91 sub_1402d58b0
 *   0x14032ebcd sub_1402daf70
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14032e9f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_14032e9f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032e9f0_0) == 76, "");

struct s_14032e9f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032e9f0_2) == 24, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14032e9f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032e9f0_32) == 32, "");

// 0x14032e9f0 sub_14032e9f0 (597 bytes)
// likely: the result (heuristic)
void *sub_14032e9f0(struct s_14032e9f0_0 *a1, void *a2, struct s_14032e9f0_2 *a3, void *a4)
{
    int32_t v1, v3, v4, v5, v22, v24, v26;
    uint32_t v2, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23;
    uint64_t v6, v8, v10, v12, v25, v27, v28;
    struct s_1402d58b0_0 *v7;
    struct s_14032e9f0_32 *v11;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 32);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 5), 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)((v8 << 5) + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (struct s_14032e9f0_32 *)(((int64_t)(int32_t)v8 << 5) + a1->f0x0_64);
    v12 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v11 != NULL) {
        *(uint128_u *)v11 = *(uint128_u *)a3;
        *(uint64_u *)((void *)v11 + 16) = a3->f0x10_64;
        v11->f0x18_32 = 0xffffffff;
    }
    v13 = v11->f0x0_32;
    *(uint32_u *)a2 = v8;
    v14 = (v13 << 8) ^ (0x9e3779b9 - v13);
    v15 = -(v13 + v14) ^ (v14 >> 13);
    v16 = (v13 - v15 - v14) ^ (v15 >> 12);
    v17 = (v14 - v16 - v15) ^ (v16 << 16);
    v18 = (v15 - v17 - v16) ^ (v17 >> 5);
    v19 = (v16 - v18 - v17) ^ (v18 >> 3);
    v20 = (v17 - v19 - v18) ^ (v19 << 10);
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    v21 = a1->f0x8_32 - a1->f0x34_32;
    if (v21 < 4) {
        v22 = 1;
    } else {
        v23 = v21 >> 1;
        v22 = (uint32_t)1 << ((uint8_t)((32 - clz32(v23 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v23 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v21 >= 1) {
        v24 = a1->f0x48_32;
        if (v24 == 0 || v24 < v22) {
            a1->f0x48_32 = v22;
            sub_1402daf70(a1);
            return a2;
        }
    }
    v25 = (uint64_t)a1 + 56;
    v26 = (a1->f0x48_32 - 1) & ((v18 - v20 - v19) ^ (v20 >> 15));
    v11->f0x1c_32 = v26;
    v27 = a1->f0x40_64;
    v11->f0x18_32 = *(uint32_u *)(((v27 == 0 ? v25 : 0) | v27) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v26) << 2));
    v28 = a1->f0x40_64;
    *(uint32_u *)(((v28 == 0 ? v25 : 0) | v28) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v26) << 2)) = v8;
    return a2;
}
