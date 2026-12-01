/* sub_140d28b50 @ 0x140d28b50
 * 128 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140d28b50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140d28b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28b50_0) == 76, "");

// 0x140d28b50 sub_140d28b50 (128 bytes)
// likely: the result (heuristic)
void *sub_140d28b50(struct s_140d28b50_0 *a1, uint64_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v6;
    int32_t v5;

    if (a1->f0x48_32 == 0) {
        v1 = NULL;
        return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 8);
    }
    v2 = a1->f0x40_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2) + (((int32_t)((uint32_t)(a2 >> 32) * 23 + (uint32_t)a2) & ((int64_t)(int32_t)a1->f0x48_32 - 1)) << 2));
    v4 = (void *)a1->f0x0_64;
    v5 = v3;
    while (v5 != -1) {
        v1 = v4 + (int64_t)v5 * 24;
        if (*(uint64_u *)v1 == a2) {
            return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 8);
        }
        v6 = *(uint32_u *)(v1 + 16);
        v5 = v6;
    }
    v1 = NULL;
    return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 8);
}
