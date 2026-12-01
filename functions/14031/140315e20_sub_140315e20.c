/* sub_140315e20 @ 0x140315e20
 * 744 bytes, 31 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140315e6d sub_1402d53c0
 *   0x140315e79 sub_1402d58b0
 *   0x140316098 sub_1403204f0
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140315e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140315e20_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140315e20_0) == 76, "");

struct s_140315e20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140315e20_32) == 24, "");

// 0x140315e20 sub_140315e20 (744 bytes)
// likely: the result (heuristic)
void *sub_140315e20(struct s_140315e20_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v26, *v29, *v32;
    int32_t v2, v20, v21, v27, v37, v39, v41;
    uint64_t v3, v5, v6, v8, v10, v22, v23, v24, v28, v33, v34, v40, v42, v43;
    uint32_t v4, v9, v11, v13, v14, v15, v16, v17, v18, v19, v25, v30, v31, v35, v36, v38;
    struct s_140315e20_32 *v7;
    uint8_t v12;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x34_32;
    if (v2 < 1) {
        v3 = (uint32_t)sub_1402d53c0(a1, 1);
        sub_1402d58b0(v1, 1);
    } else {
        v3 = (int32_t)a1->f0x30_32;
        v4 = *(uint32_u *)(a1->f0x0_64 + v3 * 24);
        a1->f0x34_32 = v2 - 1;
        a1->f0x30_32 = v4;
    }
    v5 = a1->f0x20_64;
    v6 = (int64_t)(int32_t)v3 * 24;
    v7 = (struct s_140315e20_32 *)(a1->f0x0_64 + v6);
    v8 = (int64_t)((int32_t)v3 / 32) << 2;
    v9 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    v10 = ((v5 == 0 ? (uint64_t)v1 : 0) | v5) + v8;
    *(uint32_u *)v10 = *(uint32_u *)v10 | v9;
    if (v7 != NULL) {
        *(uint128_u *)v7 = *(uint128_u *)a3;
        v7->f0x10_32 = 0xffffffff;
    }
    v11 = v7->f0x0_32;
    *(uint32_u *)a2 = v3;
    v12 = 0;
    v13 = (v11 << 8) ^ (0x9e3779b9 - v11);
    v14 = -(v11 + v13) ^ (v13 >> 13);
    v15 = (v11 - v14 - v13) ^ (v14 >> 12);
    v16 = (v13 - v15 - v14) ^ (v15 << 16);
    v17 = (v14 - v16 - v15) ^ (v16 >> 5);
    v18 = (v15 - v17 - v16) ^ (v17 >> 3);
    v19 = (v16 - v18 - v17) ^ (v18 << 10);
    v20 = (v17 - v19 - v18) ^ (v19 >> 15);
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v21 = a1->f0x48_32;
        v22 = v7->f0x0_64;
        if (v21 == 0) {
            v12 = 0;
        } else {
            v23 = a1->f0x40_64;
            v24 = ((int64_t)v21 - 1) & v20;
            v25 = *(uint32_u *)(((v23 == 0 ? (uint64_t)a1 + 56 : 0) | v23) + (v24 << 2));
            if (v25 == -1) {
                v12 = 0;
            } else {
                v26 = (void *)a1->f0x0_64;
                v27 = v25;
                for (;;) {
                    v28 = (int64_t)v27 * 24;
                    v29 = v26 + v28;
                    if (*(uint64_u *)v29 == v22) break;
                    v30 = *(uint32_u *)(v29 + 16);
                    if (v30 == -1) {
                        v12 = 0;
                        goto L_b13;
                    }
                    v27 = v30;
                }
                v12 = v27 != -1;
                if (v27 != -1) {
                    *(uint128_u *)(a1->f0x0_64 + v28) = *(uint128_u *)v7;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v31 = 0xffffffff;
                    } else {
                        v31 = a1->f0x30_32;
                    }
                    v32 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v27;
                    *(uint32_u *)(v32 + v6) = v31;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v3;
                    v33 = a1->f0x20_64;
                    v34 = ((v33 == 0 ? (uint64_t)v1 : 0) | v33) + v8;
                    *(uint32_u *)v34 = *(uint32_u *)v34 & ~v9;
                }
            }
        }
    }
L_b13:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v12;
    }
    if (v12 != 0) {
        return a2;
    }
    v35 = a1->f0x8_32 - a1->f0x34_32;
    v36 = *(uint32_u *)a2;
    if (v35 < 4) {
        v37 = 1;
    } else {
        v38 = v35 >> 1;
        v37 = (uint32_t)1 << ((uint8_t)((32 - clz32(v38 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v38 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v35 >= 1) {
        v39 = a1->f0x48_32;
        if (v39 == 0 || v39 < v37) {
            a1->f0x48_32 = v37;
            sub_1403204f0(a1);
            return a2;
        }
    }
    v40 = (uint64_t)a1 + 56;
    v41 = (a1->f0x48_32 - 1) & v20;
    v7->f0x14_32 = v41;
    v42 = a1->f0x40_64;
    v7->f0x10_32 = *(uint32_u *)(((v42 == 0 ? v40 : 0) | v42) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v41) << 2));
    v43 = a1->f0x40_64;
    *(uint32_u *)(((v43 == 0 ? v40 : 0) | v43) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v41) << 2)) = v36;
    return a2;
}
