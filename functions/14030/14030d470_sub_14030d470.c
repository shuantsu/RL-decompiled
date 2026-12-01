/* sub_14030d470 @ 0x14030d470
 * 457 bytes, 18 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14030d470(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14030d470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d470_0) == 76, "");

// 0x14030d470 sub_14030d470 (457 bytes)
// likely: the result (heuristic)
int32_t sub_14030d470(struct s_14030d470_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v13, v18, v21, v23, v24;
    uint64_t v9, v10, v11, v16, v17, v25, v26;
    void *v12, *v14, *v20;
    int32_t v15, v19, v22;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (0x9e3779b9 - (uint32_t)(uint64_t)a2) ^ ((uint32_t)(uint64_t)a2 << 8);
    v3 = -(uint32_t)(v2 + (uint64_t)a2) ^ (v2 >> 13);
    v4 = ((uint32_t)(uint64_t)a2 - v3 - v2) ^ (v3 >> 12);
    v5 = (v2 - v4 - v3) ^ (v4 << 16);
    v6 = (v3 - v4 - v5) ^ (v5 >> 5);
    v7 = (v4 - v6 - v5) ^ (v6 >> 3);
    v8 = (v5 - v7 - v6) ^ (v7 << 10);
    v9 = a1->f0x40_64;
    v10 = (int32_t)(v1 - 1);
    v11 = (v9 == 0 ? (uint64_t)a1 + 56 : 0) | v9;
    v12 = (void *)(v11 + ((((int32_t)(v6 - v8 - v7) ^ ((uint64_t)v8 >> 15)) & v10) << 2));
    v13 = *(uint32_u *)v12;
    if (v13 == -1) {
        return 0;
    }
    v14 = (void *)a1->f0x0_64;
    v15 = v13;
    for (;;) {
        v16 = (int64_t)v15 * 24;
        v17 = v16 + (uint64_t)v14;
        if (*(uint64_u *)v17 == (uint64_t)a2) break;
        v12 = v14 + 16 + v16;
        v18 = *(uint32_u *)v12;
        if (v18 == -1) {
            return 0;
        }
        v15 = v18;
    }
    v19 = *(uint32_u *)v12;
    v20 = (void *)(v11 + ((*(int32_u *)(v17 + 20) & v10) << 2));
    v21 = *(uint32_u *)v20;
    v22 = v21;
    while (v22 != -1) {
        if (v22 == v19) {
            *(uint32_u *)v20 = *(uint32_u *)(v17 + 16);
            break;
        }
        v20 = v14 + (((int64_t)v22 * 3 + 2) << 3);
        v23 = *(uint32_u *)v20;
        v22 = v23;
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v24 = 0xffffffff;
    } else {
        v24 = a1->f0x30_32;
    }
    *(uint32_u *)(v16 + a1->f0x0_64) = v24;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    a1->f0x30_32 = v19;
    v25 = a1->f0x20_64;
    v26 = ((v25 == 0 ? (uint64_t)a1 + 16 : 0) | v25) + ((int64_t)(v19 / 32) << 2);
    *(uint32_u *)v26 = *(uint32_u *)v26 & ~((uint32_t)1 << ((uint8_t)v19 & 0x1f));
    return 1;
}
