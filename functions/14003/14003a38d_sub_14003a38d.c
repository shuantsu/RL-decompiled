/* sub_14003a38d @ 0x14003a38d
 * 145 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14003a38d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003a38d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14003a38d_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a38d_0) == 32, "");

struct s_14003a38d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a38d_1) == 32, "");

struct s_14003a38d_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a38d_2) == 32, "");

// 0x14003a38d sub_14003a38d (145 bytes)
// likely: that there is no result (heuristic)
void sub_14003a38d(struct s_14003a38d_0 *a1, struct s_14003a38d_1 *a2, struct s_14003a38d_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v11, v12, v14, v15;
    bool v7, v10, v13, v16, v17, v18, v19;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a3->f0x0_64;
    v6 = v1 + v5;
    v7 = add_carry_u64(v1, v5);
    v8 = a3->f0x8_64;
    v9 = v2 + v8 + v7;
    v10 = adc_carry_u64(v2, v8, v7);
    v11 = a3->f0x10_64;
    v12 = v3 + v11 + v10;
    v13 = adc_carry_u64(v3, v11, v10);
    v14 = a3->f0x18_64;
    v15 = v4 + v14 + v13;
    v16 = v6 < 0xffffffffffffffff;
    v17 = sbb_borrow_u64(v9, 0xffffffff, v16);
    v18 = sbb_borrow_u64(v12, 0, v17);
    v19 = sbb_borrow_u64((uint64_t)adc_carry_u64(v4, v14, v13), 0, sbb_borrow_u64(v15, 0xffffffff00000001, v18));
    a1->f0x0_64 = v19 ? v6 : v6 + 1;
    a1->f0x8_64 = v19 ? v9 : v9 + 0xffffffff00000001 - v16;
    a1->f0x10_64 = v19 ? v12 : v12 - v17;
    a1->f0x18_64 = v19 ? v15 : v15 + 0xffffffff - v18;
    return;
}
