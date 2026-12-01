/* sub_140307700 @ 0x140307700
 * 230 bytes, 8 blocks, 73 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140307700(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140307700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307700_0) == 76, "");

// 0x140307700 sub_140307700 (230 bytes)
// likely: the result (heuristic)
void *sub_140307700(struct s_140307700_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v13;
    uint64_t v8;
    void *v10, *v12;
    int32_t v11;

    if (a1->f0x48_32 == 0) {
        return NULL;
    }
    v1 = (0x9e3779b9 - (uint32_t)(uint64_t)a2) ^ ((uint32_t)(uint64_t)a2 << 8);
    v2 = -(uint32_t)(v1 + (uint64_t)a2) ^ (v1 >> 13);
    v3 = ((uint32_t)(uint64_t)a2 - v2 - v1) ^ (v2 >> 12);
    v4 = (v1 - v3 - v2) ^ (v3 << 16);
    v5 = (v2 - v3 - v4) ^ (v4 >> 5);
    v6 = (v3 - v5 - v4) ^ (v5 >> 3);
    v7 = (v6 << 10) ^ (v4 - v6 - v5);
    v8 = a1->f0x40_64;
    v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 56 : 0) | v8) + ((((int32_t)(v5 - v7 - v6) ^ ((uint64_t)v7 >> 15)) & ((int64_t)(int32_t)a1->f0x48_32 - 1)) << 2));
    if (v9 == -1) {
        return NULL;
    }
    v10 = (void *)a1->f0x0_64;
    v11 = v9;
    for (;;) {
        v12 = v10 + (int64_t)v11 * 24;
        if (*(uint64_u *)v12 == (uint64_t)a2) break;
        v13 = *(uint32_u *)(v12 + 16);
        if (v13 == -1) {
            return NULL;
        }
        v11 = v13;
    }
    if (v12 != NULL) {
        return *(ptr_u *)(v12 + 8);
    }
    return NULL;
}
