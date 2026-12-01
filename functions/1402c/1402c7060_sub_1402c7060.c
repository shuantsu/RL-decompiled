/* sub_1402c7060 @ 0x1402c7060
 * 299 bytes, 7 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1402c7060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402c7060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c7060_0) == 16, "");

// 0x1402c7060 sub_1402c7060 (299 bytes)
// likely: the result (heuristic)
void *sub_1402c7060(struct s_1402c7060_0 *a1, void *a2, int64_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v2;
    int64_t v6;
    uint8_t local_38[16];

    v1 = a1->f0x8_64;
    v2 = v1 >> 63;
    if (v2 == 0) {
        v3 = a1->f0x0_64;
    } else {
        v4 = a1->f0x0_64;
        v3 = -v4;
        v1 = (v4 == 0) + ~v1;
    }
    v5 = (uint32_t)v3;
    v6 = -a3;
    v7 = v6 < 0 ? a3 : v6;
    v8 = v3 >> 32;
    v9 = (uint32_t)v7;
    v10 = v8 * v9;
    v11 = v7 >> 32;
    v12 = v5 * v11;
    v13 = (uint32_t)v10 + (uint64_t)(uint32_t)v12;
    v14 = v13 << 32;
    v15 = v5 * v9 + v14;
    v16 = (v10 >> 32) + v8 * v11 + (v12 >> 32) + (v13 >> 32);
    v17 = (v15 >= v14 ? v16 : v16 + 1) + v7 * v1;
    if ((uint8_t)(a3 > -1 ? (uint32_t)v2 : (uint32_t)(v2 ^ 1)) == 0) {
        *(uint64_u *)local_38 = v15;
        *(uint64_u *)&local_38[8] = v17;
    } else {
        *(uint64_u *)local_38 = -v15;
        *(uint64_u *)&local_38[8] = (v15 == 0) + ~v17;
    }
    *(uint128_u *)a2 = *(uint128_u *)local_38;
    return a2;
}
