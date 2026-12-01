/* sub_1409bcdd0 @ 0x1409bcdd0
 * 163 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1409bcdd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140437a00_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1409bcdd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcdd0_0) == 140, "");

struct s_1409bcdd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcdd0_1) == 44, "");

// 0x1409bcdd0 sub_1409bcdd0 (163 bytes)
// likely: the result (heuristic)
int32_t sub_1409bcdd0(struct s_1409bcdd0_0 *a1, struct s_1409bcdd0_1 *a2)
{
    int32_t v1, v2, v5, v6, v9, v10;
    void *v3, *v7, *v11;
    int64_t v4, v8, v12;

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int32_t)(a2->f0x18_32 + 3) / 4;
        v3 = (void *)a1->f0x60_64;
        v4 = 0;
        do {
            if (*(int32_u *)v3 >= v2) {
                return 0;
            }
            v4 = v4 + 1;
            v3 = v3 + 12;
        } while (v4 < v1);
    }
    v5 = a1->f0x78_32;
    if (v5 >= 1) {
        v6 = a2->f0x8_32;
        v7 = (void *)a1->f0x70_64;
        v8 = 0;
        do {
            if (*(int32_u *)v7 >= v6) {
                return 0;
            }
            v8 = v8 + 1;
            v7 = v7 + 12;
        } while (v8 < v5);
    }
    v9 = a1->f0x88_32;
    if (v9 >= 1) {
        v10 = a2->f0x28_32;
        v11 = (void *)a1->f0x80_64;
        v12 = 0;
        do {
            if (*(int32_u *)v11 >= v10) {
                return 0;
            }
            v12 = v12 + 1;
            v11 = v11 + 12;
        } while (v12 < v9);
    }
    return 1;
}
