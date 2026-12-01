/* sub_141806340 @ 0x141806340
 * 238 bytes, 11 blocks, 55 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141806340(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141806340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806340_0) == 240, "");

// 0x141806340 sub_141806340 (238 bytes)
// likely: the result (heuristic)
uint64_t sub_141806340(struct s_141806340_0 *a1, void *a2)
{
    int64_t v1, v6, v12;
    uint64_t v2, v3, v4, v8, v9, v11;
    uint32_t v5;
    void *v7, *v10, *v13;

    v1 = a1->f0xe8_64 - a1->f0xe0_64;
    if ((uint32_t)((uint64_t)v1 >> 5) == 0) {
        return v1 >> 5;
    }
    v2 = a1->f0xe0_64;
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)(uint32_t)v3 << 5;
        if (*(uint64_u *)(v4 + v2 + 8) == (uint64_t)a2) break;
        v5 = (uint32_t)v3 + 1;
        v6 = a1->f0xe8_64 - v2;
        if (v5 >= (uint32_t)((uint64_t)v6 >> 5)) {
            return v6 >> 5;
        }
        v3 = v5;
    }
    v7 = (void *)a1->f0xe8_64;
    v8 = a1->f0xe0_64;
    if ((uint32_t)v3 != (uint32_t)(((uint64_t)v7 - v8) >> 5) - 1) {
        v9 = v4 + v8;
        *(uint128_u *)v9 = *(uint128_u *)(v7 - 32);
        *(uint128_u *)(v9 + 16) = *(uint128_u *)(v7 - 16);
    }
    a1->f0xe8_64 = a1->f0xe8_64 - 32;
    v10 = (void *)a1->f0xd0_64;
    v11 = a1->f0xc8_64;
    v12 = (uint64_t)v10 - v11;
    if ((uint32_t)v3 != (uint32_t)(v12 / 24) - 1) {
        v13 = (void *)(v11 + v3 * 24);
        *(uint128_u *)v13 = *(uint128_u *)(v10 - 24);
        *(uint64_u *)(v13 + 16) = *(uint64_u *)(v10 - 8);
    }
    a1->f0xd0_64 = a1->f0xd0_64 - 24;
    return (uint64_t)((int64_t)mulhi_s64((uint64_t)v12, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
}
