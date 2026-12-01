/* sub_1417d9c60 @ 0x1417d9c60
 * 125 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417d9c60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d9bf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417d9c60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d9c60_0) == 24, "");

// 0x1417d9c60 sub_1417d9c60 (125 bytes)
// likely: the result (heuristic)
int32_t sub_1417d9c60(struct s_1417d9c60_0 *a1)
{
    int64_t v1;
    uint32_t v2, v4, v5, v7, v8, v9;
    void *v3, *v6;

    v1 = a1->f0x10_64 - a1->f0x8_64;
    if ((uint32_t)((uint64_t)v1 >> 2) == 0) {
        v2 = a1->f0x0_32;
        a1->f0x0_32 = v2 + 1;
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint32_u *)v3;
    if ((uint32_t)((uint64_t)v1 >> 2) < 2) {
        v5 = 0;
    } else {
        v6 = v3 + 4;
        v7 = 1;
        v5 = 0;
        do {
            v8 = *(uint32_u *)v6;
            if (v8 < v4) {
                v4 = v8;
                v5 = v7;
            }
            v9 = v7 + 1;
            v6 = v6 + 4;
            v7 = v9;
        } while (v7 < (uint32_t)((uint64_t)v1 >> 2));
    }
    if (v5 != (uint32_t)((v1 >> 2) - 1)) {
        *(uint32_u *)(v3 + ((uint64_t)v5 << 2)) = *(uint32_u *)(a1->f0x10_64 - 4);
    }
    a1->f0x10_64 = a1->f0x10_64 - 4;
    return v4;
}
