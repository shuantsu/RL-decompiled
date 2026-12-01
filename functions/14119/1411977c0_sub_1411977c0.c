/* sub_1411977c0 @ 0x1411977c0
 * 199 bytes, 4 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411977c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141190a00_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411977c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411977c0_0) == 32, "");

// 0x1411977c0 sub_1411977c0 (199 bytes)
// likely: that there is no result (heuristic)
void sub_1411977c0(struct s_1411977c0_0 *a1, void *a2, uint64_t a3, int64_t a4)
{
    uint64_t v1, v2, v4, v5, v7, v10, v11;
    void *v3, *v6, *v8;
    uint8_t v9;

    v1 = a1->f0x18_64;
    v2 = a1->f0x10_64;
    v3 = (void *)a1->f0x0_64;
    v4 = a1->f0x8_64;
    v5 = (int64_t)(63 - v1) >> 3;
    *(uint64_u *)v3 = bswap64(v2 << ((uint8_t)(v1 + 1) & 0x3f));
    v6 = v3 + v5;
    v7 = v1 + (v5 << 3);
    if (a4 >= 1) {
        v8 = a2;
        do {
            v9 = *(uint8_t *)(v8 + (a3 - (uint64_t)a2));
            v10 = v7 - v9;
            v2 = (v2 << (v9 & 0x3f)) | *(uint8_t *)v8;
            v11 = (int64_t)(63 - v10) >> 3;
            *(uint64_u *)v6 = bswap64(v2 << ((uint8_t)(v10 + 1) & 0x3f));
            v7 = v10 + (v11 << 3);
            v6 = v6 + v11;
            v8 = v8 + 1;
            a4 = a4 - 1;
        } while (a4 != 0);
    }
    a1->f0x10_64 = v2;
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x18_64 = v7;
    a1->f0x8_64 = v4;
    return;
}
