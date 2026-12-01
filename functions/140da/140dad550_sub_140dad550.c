/* sub_140dad550 @ 0x140dad550
 * 637 bytes, 24 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dad5ba sub_1402d7bd0
 *   0x140dad5da sub_140324c10
 *   0x140dad5e8 sub_1402d58b0
 *   0x140dad64b (indirect)
 *   0x140dad6e3 sub_140dc0430
 *   0x140dad758 sub_140dbcc90
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140dad550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac190_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dad550_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dad550_2) == 40, "");

struct s_140dad550_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140dad550_0) == 76, "");

struct s_140dad550_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dad550_32) == 48, "");

// 0x140dad550 sub_140dad550 (637 bytes)
// likely: the result (heuristic)
void *sub_140dad550(struct s_140dad550_0 *a1, void *a2, struct s_140dad550_2 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v25, v27, v29;
    uint32_t v2, v8, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26;
    uint64_t v5, v6, v7, v9, v28, v30, v31;
    struct s_140dad550_32 *v10;
    void *v11, *v12, *v13;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 48);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 4, 8) /* likely */;
            }
        }
        sub_1402d58b0((void *)a1 + 16, 1);
        v7 = v2;
    } else {
        v7 = (int32_t)a1->f0x30_32;
        v8 = *(uint32_u *)(a1->f0x0_64 + v7 * 48);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v8;
    }
    v9 = a1->f0x20_64;
    v10 = (struct s_140dad550_32 *)((int64_t)(int32_t)v7 * 48 + a1->f0x0_64);
    v11 = (void *)((v9 == 0 ? (uint64_t)a1 + 16 : 0) | v9);
    v12 = v11 + ((int64_t)((int32_t)v7 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
    if (v10 != NULL) {
        *(uint128_u *)v10 = *(uint128_u *)a3;
        v13 = (void *)a3->f0x10_64;
        *(ptr_u *)((void *)v10 + 16) = v13;
        if (v13 != NULL) {
            VCALL(v13, 1)(v13, v12, v11) /* likely */;
        }
        *(uint64_u *)((void *)v10 + 24) = a3->f0x18_64;
        *(uint32_u *)((void *)v10 + 32) = a3->f0x20_32;
        *(uint32_u *)((void *)v10 + 36) = a3->f0x24_32;
        v10->f0x28_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v7;
    v14 = v10->f0x0_32;
    v15 = (v14 << 8) ^ (0x9e3779b9 - v14);
    v16 = -(v15 + v14) ^ (v15 >> 13);
    v17 = (v14 - v16 - v15) ^ (v16 >> 12);
    v18 = (v15 - v17 - v16) ^ (v17 << 16);
    v19 = (v16 - v17 - v18) ^ (v18 >> 5);
    v20 = (v17 - v19 - v18) ^ (v19 >> 3);
    v21 = (v18 - v20 - v19) ^ (v20 << 10);
    v22 = (v19 - v21 - v20) ^ (v21 >> 15);
    if ((uint8_t)sub_140dc0430(a1, v22, v10, a2, a4) != 0) {
        return a2;
    }
    v23 = a1->f0x8_32 - a1->f0x34_32;
    v24 = *(uint32_u *)a2;
    if (v23 < 4) {
        v25 = 1;
    } else {
        v26 = v23 >> 1;
        v25 = (uint32_t)1 << ((uint8_t)((32 - clz32(v26 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v26 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v23 >= 1) {
        v27 = a1->f0x48_32;
        if (v27 == 0 || v27 < v25) {
            a1->f0x48_32 = v25;
            sub_140dbcc90(a1);
            return a2;
        }
    }
    v28 = (uint64_t)a1 + 56;
    v29 = (a1->f0x48_32 - 1) & v22;
    v10->f0x2c_32 = v29;
    v30 = a1->f0x40_64;
    v10->f0x28_32 = *(uint32_u *)(((v30 == 0 ? v28 : 0) | v30) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v29) << 2));
    v31 = a1->f0x40_64;
    *(uint32_u *)(((v31 == 0 ? v28 : 0) | v31) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v29) << 2)) = v24;
    return a2;
}
