/* sub_1411975c0 @ 0x1411975c0
 * 282 bytes, 7 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411975c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141190a00_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411975c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411975c0_0) == 32, "");

// 0x1411975c0 sub_1411975c0 (282 bytes)
// likely: that there is no result (heuristic)
void sub_1411975c0(struct s_1411975c0_0 *a1, void *a2, int64_t a3)
{
    uint64_t v1, v2, v4, v5, v7, v10, v11, v12, v14, v15;
    void *v3, *v6;
    int64_t v8;
    uint8_t v9;
    uint32_t v13;

    v1 = a1->f0x18_64;
    v2 = a1->f0x10_64;
    v3 = (void *)a1->f0x0_64;
    v4 = a1->f0x8_64;
    v5 = (int64_t)(63 - v1) >> 3;
    *(uint64_u *)v3 = bswap64(v2 << ((uint8_t)(v1 + 1) & 0x3f));
    v6 = v3 + v5;
    v7 = v1 + (v5 << 3);
    if (a3 >= 1) {
        v8 = 0;
        do {
            v9 = *(uint8_t *)(a2 + v8);
            if (v9 < 24) {
                v10 = v9;
                goto continue_b5;
            }
            v11 = v9 / 24;
            v10 = v9;
            do {
                v2 = v2 << 24;
                v12 = (int64_t)(87 - v7) >> 3;
                v10 = (uint32_t)v10 - 24;
                *(uint64_u *)v6 = bswap64(v2 << ((uint8_t)(v7 - 23) & 0x3f));
                v6 = v6 + v12;
                v7 = v7 + (v12 << 3) - 24;
                v11 = v11 - 1;
            } while (v11 != 0);
        continue_b5:
            v13 = v10 + 1;
            v14 = v7 - v13;
            v2 = (v2 << ((uint8_t)v13 & 0x3f)) | 1;
            v15 = (int64_t)(63 - v14) >> 3;
            v8 = v8 + 1;
            *(uint64_u *)v6 = bswap64(v2 << ((uint8_t)(v14 + 1) & 0x3f));
            v7 = v14 + (v15 << 3);
            v6 = v6 + v15;
        } while (v8 < a3);
    }
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x10_64 = v2;
    a1->f0x18_64 = v7;
    a1->f0x8_64 = v4;
    return;
}
