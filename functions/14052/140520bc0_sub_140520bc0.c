/* sub_140520bc0 @ 0x140520bc0
 * 240 bytes, 7 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140520bc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140520bc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140520bc0_0) == 76, "");

// 0x140520bc0 sub_140520bc0 (240 bytes)
// likely: the result (heuristic)
void *sub_140520bc0(struct s_140520bc0_0 *a1, void *a2)
{
    void *v1, *v11;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v13;
    uint64_t v9;
    int32_t v12;

    if (a1->f0x48_32 == 0) {
        v1 = NULL;
        return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 8);
    }
    v2 = (0x9e3779b9 - (uint32_t)(uint64_t)a2) ^ ((uint32_t)(uint64_t)a2 << 8);
    v3 = -(uint32_t)(v2 + (uint64_t)a2) ^ (v2 >> 13);
    v4 = ((uint32_t)(uint64_t)a2 - v3 - v2) ^ (v3 >> 12);
    v5 = (v2 - v4 - v3) ^ (v4 << 16);
    v6 = (v3 - v4 - v5) ^ (v5 >> 5);
    v7 = (v4 - v6 - v5) ^ (v6 >> 3);
    v8 = (v7 << 10) ^ (v5 - v7 - v6);
    v9 = a1->f0x40_64;
    v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 56 : 0) | v9) + ((((int32_t)(v6 - v8 - v7) ^ ((uint64_t)v8 >> 15)) & ((int64_t)(int32_t)a1->f0x48_32 - 1)) << 2));
    v11 = (void *)a1->f0x0_64;
    v12 = v10;
    while (v12 != -1) {
        v1 = v11 + (int64_t)v12 * 24;
        if (*(uint64_u *)v1 == (uint64_t)a2) {
            return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 8);
        }
        v13 = *(uint32_u *)(v1 + 16);
        v12 = v13;
    }
    v1 = NULL;
    return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 8);
}
