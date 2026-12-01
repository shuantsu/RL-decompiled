/* sub_141650560 @ 0x141650560
 * 147 bytes, 10 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141650560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141617030_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141650560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141650560_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141650560_32 * */
    uint64_t f0x18_64; /* struct s_141650560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650560_0) == 32, "");

struct s_141650560_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141650560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650560_32) == 40, "");

struct s_141650560_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650560_33) == 16, "");

// 0x141650560 sub_141650560 (147 bytes)
// likely: that there is no result (heuristic)
void sub_141650560(struct s_141650560_0 *a1, uint64_t a2)
{
    struct s_141650560_32 *v1, *v2, *v3, *v5;
    uint64_t v4, v8;
    void *v6, *v7;
    struct s_141650560_33 *v9;

    v1 = (struct s_141650560_32 *)a1->f0x10_64;
    v1->f0x0_16 = v1->f0x0_16 - 1;
    v2 = (struct s_141650560_32 *)a1->f0x10_64;
    if (v2->f0x0_16 != 0) {
        a1->f0x8_64 = a2;
        return;
    }
    if (v2->f0x20_64 == 0) {
        a1->f0x8_64 = a2;
        return;
    }
    v3 = (struct s_141650560_32 *)v2->f0x20_64;
    v4 = a1->f0x0_64;
    a1->f0x10_64 = (uint64_t)v3;
    v3->f0x18_64 = 0;
    v5 = (struct s_141650560_32 *)a1->f0x10_64;
    a1->f0x0_64 = v5->f0x10_64;
    a1->f0x8_64 = v5->f0x8_64;
    v2->f0x18_64 = a1->f0x18_64;
    v6 = (void *)v2 + 40;
    a1->f0x18_64 = (uint64_t)v2;
    if ((uint64_t)v6 > v4) {
        return;
    }
    v7 = (void *)v2 + 56;
    do {
        v8 = a1->f0x0_64;
        a1->f0x0_64 = v8 + 32;
        v9 = (struct s_141650560_33 *)a1->f0x0_64;
        if (v8 != -32) {
            v9->f0x0_32 = *(uint32_u *)v6;
            v9->f0x8_64 = *(uint64_u *)(v7 - 8);
            *(uint128_u *)((void *)v9 + 16) = *(uint128_u *)v7;
            *(uint32_u *)v6 = 0;
        }
        v6 = v6 + 32;
        v7 = v7 + 32;
    } while ((uint64_t)v6 <= v4);
    return;
}
