/* sub_1411976e0 @ 0x1411976e0
 * 211 bytes, 6 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411976e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141190a00_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411976e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411976e0_0) == 32, "");

// 0x1411976e0 sub_1411976e0 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1411976e0(struct s_1411976e0_0 *a1, void *a2, int64_t a3, int32_t a4)
{
    uint64_t v1, v2, v3, v5, v7, v9, v10;
    void *v4, *v6;
    int64_t v8;

    if (a4 == 0) {
        return;
    }
    v1 = a1->f0x18_64;
    v2 = a1->f0x10_64;
    v3 = (int64_t)(63 - v1) >> 3;
    v4 = (void *)a1->f0x0_64;
    v5 = a1->f0x8_64;
    *(uint64_u *)v4 = bswap64(v2 << ((uint8_t)(v1 + 1) & 0x3f));
    v6 = v4 + v3;
    v7 = v1 + (v3 << 3);
    if (a3 >= 1) {
        v8 = 0;
        do {
            v9 = v7 - a4;
            v2 = *(uint8_t *)(a2 + v8) | (v2 << ((uint8_t)a4 & 0x3f));
            v10 = (int64_t)(63 - v9) >> 3;
            v8 = v8 + 1;
            *(uint64_u *)v6 = bswap64(v2 << ((uint8_t)(v9 + 1) & 0x3f));
            v7 = v9 + (v10 << 3);
            v6 = v6 + v10;
        } while (v8 < a3);
    }
    a1->f0x10_64 = v2;
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x8_64 = v5;
    a1->f0x18_64 = v7;
    return;
}
