/* sub_14008154d @ 0x14008154d
 * 103 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14008154d(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008154d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14008154d_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008154d_0) == 32, "");

struct s_14008154d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008154d_1) == 32, "");

// 0x14008154d sub_14008154d (103 bytes)
// likely: that there is no result (heuristic)
void sub_14008154d(struct s_14008154d_0 *a1, struct s_14008154d_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17;
    bool v8, v13, v18, v19, v20;

    v1 = a2->f0x0_64;
    v2 = v1 * 0x1db42;
    v3 = mulhi_u64(v1, 0x1db42);
    v4 = a2->f0x8_64;
    v5 = v4 * 0x1db42;
    v6 = mulhi_u64(v4, 0x1db42);
    v7 = v5 + v3;
    v8 = add_carry_u64(v5, v3);
    v9 = a2->f0x10_64;
    v10 = v9 * 0x1db42;
    v11 = mulhi_u64(v9, 0x1db42);
    v12 = v10 + v6 + v8;
    v13 = adc_carry_u64(v10, v6, v8);
    v14 = a2->f0x18_64;
    v15 = v14 * 0x1db42;
    v16 = v15 + v11 + v13;
    v17 = (mulhi_u64(v14, 0x1db42) + adc_carry_u64(v15, v11, v13)) * 38;
    v18 = add_carry_u64(v2, v17);
    v19 = adc_carry_u64(v7, 0, v18);
    v20 = adc_carry_u64(v12, 0, v19);
    a1->f0x8_64 = v7 + v18;
    a1->f0x10_64 = v12 + v19;
    a1->f0x18_64 = v16 + v20;
    a1->f0x0_64 = v2 + v17 + ((uint64_t)-(int32_t)adc_carry_u64(v16, 0, v20) & 0x26);
    return;
}
