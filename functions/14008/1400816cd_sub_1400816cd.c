/* sub_1400816cd @ 0x1400816cd
 * 115 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400816cd(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, rsi, rdi}; preserves {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400816cd_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400816cd_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400816cd_0) == 32, "");

struct s_1400816cd_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400816cd_1) == 32, "");

// 0x1400816cd sub_1400816cd (115 bytes)
// likely: that there is no result (heuristic)
void sub_1400816cd(struct s_1400816cd_0 *a1, struct s_1400816cd_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v8, v10, v12;
    int64_t v4, v11;
    bool v7, v9, v13, v14;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = ((uint64_t)(v4 >> 63) & 0x13) + 19;
    v6 = v1 + v5;
    v7 = add_carry_u64(v1, v5);
    v8 = v2 + v7;
    v9 = adc_carry_u64(v2, 0, v7);
    v10 = v3 + v9;
    v11 = ((uint64_t)v4 & 0x7fffffffffffffff) + adc_carry_u64(v3, 0, v9);
    v12 = (uint64_t)~(v11 >> 63) & 0x13;
    v13 = v6 < v12;
    v14 = sbb_borrow_u64(v8, 0, v13);
    a1->f0x0_64 = v6 - v12;
    a1->f0x8_64 = v8 - v13;
    a1->f0x10_64 = v10 - v14;
    a1->f0x18_64 = ((uint64_t)v11 & 0x7fffffffffffffff) - sbb_borrow_u64(v10, 0, v14);
    return;
}
