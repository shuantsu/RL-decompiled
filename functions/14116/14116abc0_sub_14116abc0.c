/* sub_14116abc0 @ 0x14116abc0
 * 186 bytes, 12 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14116abc0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141169900_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14116abc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[516];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[116];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[20];
    uint32_t f0x294_32;
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116abc0_0) == 680, "");

// 0x14116abc0 sub_14116abc0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_14116abc0(struct s_14116abc0_0 *a1)
{
    int32_t v1;
    void *v2, *v7, *v9;
    int64_t v3;
    uint8_t v4;
    uint64_t v5;
    uint32_t v6, v8;

    *(uint128_u *)((void *)a1 + 512) = 0;
    *(uint128_u *)((void *)a1 + 528) = 0;
    *(uint128_u *)((void *)a1 + 544) = 0;
    *(uint128_u *)((void *)a1 + 560) = 0;
    *(uint128_u *)((void *)a1 + 576) = 0;
    *(uint128_u *)((void *)a1 + 592) = 0;
    *(uint128_u *)((void *)a1 + 608) = 0;
    *(uint128_u *)((void *)a1 + 624) = 0;
    v1 = a1->f0x294_32;
    v2 = (void *)a1->f0x2a0_64;
    if (v1 >= 0) {
        v3 = 0;
        do {
            v4 = *(uint8_t *)(v2 + v3);
            if (v4 != 0) {
                v5 = (uint64_t)a1 + ((uint64_t)v4 << 2) + 512;
                *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
            }
            v3 = v3 + 1;
        } while (v3 <= v1);
    }
    v6 = 1;
    v7 = (void *)a1 + 516;
    while (*(uint32_u *)v7 == 0) {
        v6 = v6 + 1;
        v7 = v7 + 4;
    }
    v8 = 31;
    v9 = (void *)a1 + 636;
    while (*(uint32_u *)v9 == 0) {
        v8 = v8 - 1;
        v9 = v9 - 4;
    }
    a1->f0x29c_32 = v8;
    a1->f0x298_32 = v6;
    return;
}
