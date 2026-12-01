/* sub_14062f6b0 @ 0x14062f6b0
 * 689 bytes, 22 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062f717 sub_1402d7bd0
 *   0x14062f734 sub_140324c10
 *   0x14062f742 sub_1402d58b0
 *   0x14062f873 sub_1406468d0
 *   0x14062f8e9 sub_140642550
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14062f6b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14062f6b0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14062f6b0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f6b0_2) == 48, "");

struct s_14062f6b0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14062f6b0_0) == 76, "");

struct s_14062f6b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f6b0_32) == 56, "");

// 0x14062f6b0 sub_14062f6b0 (689 bytes)
// likely: the result (heuristic)
void *sub_14062f6b0(struct s_14062f6b0_0 *a1, void *a2, struct s_14062f6b0_2 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v5, v25, v27, v28;
    uint32_t v2, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26;
    uint64_t v6, v7, v9, v10, v29, v30, v31;
    struct s_14062f6b0_32 *v8;
    void *v11, *v12;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = v2 + 1;
        a1->f0x8_32 = v3;
        v4 = a1->f0xc_32;
        if (v3 > v4) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 56);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 56), 8) /* likely */;
            }
        }
        sub_1402d58b0((void *)a1 + 16, 1);
        v7 = v2;
    } else {
        v7 = (int32_t)a1->f0x30_32;
        a1->f0x30_32 = *(uint32_u *)(v7 * 56 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
    }
    v8 = (struct s_14062f6b0_32 *)((int64_t)(int32_t)v7 * 56 + a1->f0x0_64);
    v9 = a1->f0x20_64;
    v10 = ((v9 == 0 ? (uint64_t)a1 + 16 : 0) | v9) + ((int64_t)((int32_t)v7 / 32) << 2);
    *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
    if (v8 != NULL) {
        *(uint64_u *)v8 = a3->f0x0_64;
        v11 = (void *)v8 + 8;
        *(uint64_u *)v11 = 0;
        *(uint64_u *)v11 = a3->f0x8_64;
        a3->f0x8_64 = 0;
        *(uint32_u *)((void *)v8 + 16) = a3->f0x10_32;
        *(uint32_u *)((void *)v8 + 20) = a3->f0x14_32;
        a3->f0x10_64 = 0;
        *(uint128_u *)((void *)v8 + 24) = *(uint128_u *)((void *)a3 + 24);
        *(uint32_u *)((void *)v8 + 40) = a3->f0x28_32;
        v12 = (void *)v8 + 44;
        v13 = ((*(uint32_u *)v12 ^ a3->f0x2c_32) & 1) ^ *(uint32_u *)v12;
        *(uint32_u *)v12 = v13;
        *(uint32_u *)v12 = ((v13 ^ a3->f0x2c_32) & 2) ^ v13;
        v8->f0x30_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v7;
    v14 = v8->f0x0_32;
    v15 = (v14 << 8) ^ (0x9e3779b9 - v14);
    v16 = -(v14 + v15) ^ (v15 >> 13);
    v17 = (v14 - v16 - v15) ^ (v16 >> 12);
    v18 = (v15 - v17 - v16) ^ (v17 << 16);
    v19 = (v16 - v18 - v17) ^ (v18 >> 5);
    v20 = (v17 - v19 - v18) ^ (v19 >> 3);
    v21 = (v18 - v20 - v19) ^ (v20 << 10);
    v22 = (v19 - v21 - v20) ^ (v21 >> 15);
    if ((uint8_t)sub_1406468d0(a1, v22, v8, a2, a4) != 0) {
        return a2;
    }
    v23 = *(uint32_u *)a2;
    v24 = a1->f0x8_32 - a1->f0x34_32;
    if (v24 < 4) {
        v25 = 1;
    } else {
        v26 = v24 >> 1;
        v25 = (uint32_t)1 << ((uint8_t)((32 - clz32(v26 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v26 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v24 >= 1) {
        v27 = a1->f0x48_32;
        if (v27 == 0 || v27 < v25) {
            a1->f0x48_32 = v25;
            sub_140642550(a1);
            return a2;
        }
    }
    v28 = (a1->f0x48_32 - 1) & v22;
    v8->f0x34_32 = v28;
    v29 = (uint64_t)a1 + 56;
    v30 = a1->f0x40_64;
    v8->f0x30_32 = *(uint32_u *)(((v30 == 0 ? v29 : 0) | v30) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v28) << 2));
    v31 = a1->f0x40_64;
    *(uint32_u *)(((v31 == 0 ? v29 : 0) | v31) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v28) << 2)) = v23;
    return a2;
}
