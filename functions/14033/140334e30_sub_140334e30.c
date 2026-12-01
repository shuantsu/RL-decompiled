/* sub_140334e30 @ 0x140334e30
 * 271 bytes, 7 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140334e30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032ec50_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140334e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140334e30_0) == 76, "");

// 0x140334e30 sub_140334e30 (271 bytes)
// likely: the result (heuristic)
void *sub_140334e30(struct s_140334e30_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v13;
    uint64_t v2, v12;
    void *v10;
    int32_t v11;

    if (a1->f0x48_32 == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v1 = (0x9e3779b9 - (uint32_t)(uint64_t)a3) ^ ((uint32_t)(uint64_t)a3 << 8);
    v2 = a1->f0x40_64;
    v3 = -(uint32_t)(v1 + (uint64_t)a3) ^ (v1 >> 13);
    v4 = ((uint32_t)(uint64_t)a3 - v3 - v1) ^ (v3 >> 12);
    v5 = (v1 - v4 - v3) ^ (v4 << 16);
    v6 = (v3 - v4 - v5) ^ (v5 >> 5);
    v7 = (v4 - v6 - v5) ^ (v6 >> 3);
    v8 = (v5 - v7 - v6) ^ (v7 << 10);
    v9 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2) + ((((int32_t)(v6 - v8 - v7) ^ ((uint64_t)v8 >> 15)) & ((int64_t)(int32_t)a1->f0x48_32 - 1)) << 2));
    if (v9 == -1) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v10 = (void *)a1->f0x0_64;
    v11 = v9;
    for (;;) {
        v12 = (int64_t)v11 * 96 + (uint64_t)v10;
        if (*(uint64_u *)v12 == (uint64_t)a3) break;
        v13 = *(uint32_u *)(v12 + 88);
        if (v13 == -1) {
            *(uint32_u *)a2 = 0xffffffff;
            return a2;
        }
        v11 = v13;
    }
    *(uint32_u *)a2 = v11;
    return a2;
}
