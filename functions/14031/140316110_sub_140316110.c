/* sub_140316110 @ 0x140316110
 * 515 bytes, 19 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140316168 sub_1402d53c0
 *   0x140316174 sub_1402d58b0
 *   0x14031629a sub_1403204f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140316110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140316110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316110_0) == 76, "");

struct s_140316110_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316110_32) == 24, "");

// 0x140316110 sub_140316110 (515 bytes)
// likely: the result (heuristic)
void *sub_140316110(struct s_140316110_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v17, v19, v21;
    void *v2;
    uint64_t v3, v6, v7, v20, v22, v23;
    uint32_t v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18;
    struct s_140316110_32 *v5;

    v1 = a1->f0x34_32;
    v2 = (void *)a1 + 16;
    if (v1 < 1) {
        v3 = (uint32_t)sub_1402d53c0(a1, 1);
        sub_1402d58b0(v2, 1);
    } else {
        v3 = (int32_t)a1->f0x30_32;
        v4 = *(uint32_u *)(a1->f0x0_64 + v3 * 24);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v4;
    }
    v5 = (struct s_140316110_32 *)(a1->f0x0_64 + (int64_t)(int32_t)v3 * 24);
    v6 = a1->f0x20_64;
    v7 = ((v6 == 0 ? (uint64_t)v2 : 0) | v6) + ((int64_t)((int32_t)v3 / 32) << 2);
    *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    if (v5 != NULL) {
        *(uint128_u *)v5 = *(uint128_u *)a3;
        v5->f0x10_32 = 0xffffffff;
    }
    v8 = v5->f0x0_32;
    *(uint32_u *)a2 = v3;
    v9 = (v8 << 8) ^ (0x9e3779b9 - v8);
    v10 = -(v9 + v8) ^ (v9 >> 13);
    v11 = (v8 - v10 - v9) ^ (v10 >> 12);
    v12 = (v9 - v11 - v10) ^ (v11 << 16);
    v13 = (v10 - v11 - v12) ^ (v12 >> 5);
    v14 = (v11 - v13 - v12) ^ (v13 >> 3);
    v15 = (v12 - v14 - v13) ^ (v14 << 10);
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    v16 = a1->f0x8_32 - a1->f0x34_32;
    if (v16 < 4) {
        v17 = 1;
    } else {
        v18 = v16 >> 1;
        v17 = (uint32_t)1 << ((uint8_t)((32 - clz32(v18 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v18 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v16 >= 1) {
        v19 = a1->f0x48_32;
        if (v19 == 0 || v19 < v17) {
            a1->f0x48_32 = v17;
            sub_1403204f0(a1);
            return a2;
        }
    }
    v20 = (uint64_t)a1 + 56;
    v21 = (a1->f0x48_32 - 1) & ((v13 - v15 - v14) ^ (v15 >> 15));
    v5->f0x14_32 = v21;
    v22 = a1->f0x40_64;
    v5->f0x10_32 = *(uint32_u *)(((v22 == 0 ? v20 : 0) | v22) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v21) << 2));
    v23 = a1->f0x40_64;
    *(uint32_u *)(((v23 == 0 ? v20 : 0) | v23) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v21) << 2)) = v3;
    return a2;
}
