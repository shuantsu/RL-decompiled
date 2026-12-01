/* sub_14003a28d @ 0x14003a28d
 * 215 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14003a28d(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003a28d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14003a28d_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a28d_0) == 32, "");

struct s_14003a28d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a28d_1) == 32, "");

// 0x14003a28d sub_14003a28d (215 bytes)
// likely: that there is no result (heuristic)
void sub_14003a28d(struct s_14003a28d_0 *a1, struct s_14003a28d_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9, v11, v15, v16, v17, v18, v19, v20, v22, v23, v25, v26, v28, v29;
    bool v4, v7, v10, v12, v13, v14, v21, v24, v27, v30, v31, v32, v33;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = v1 << 1;
    v4 = add_carry_u64(v1, v1);
    v5 = a2->f0x10_64;
    v6 = (v2 << 1) + v4;
    v7 = adc_carry_u64(v2, v2, v4);
    v8 = a2->f0x18_64;
    v9 = (v5 << 1) + v7;
    v10 = adc_carry_u64(v5, v5, v7);
    v11 = (v8 << 1) + v10;
    v12 = v6 < 0x100000000;
    v13 = sbb_borrow_u64(v9, 0, v12);
    v14 = sbb_borrow_u64((uint64_t)adc_carry_u64(v8, v8, v10), 0, sbb_borrow_u64(v11, 0xffffffff00000001, v13));
    v15 = v14 ? v3 : v3 + 1;
    v16 = v14 ? v6 : v6 + 0xffffffff00000000;
    v17 = v14 ? v9 : v9 - v12;
    v18 = v14 ? v11 : v11 + 0xffffffff - v13;
    v19 = a2->f0x0_64;
    v20 = v15 + v19;
    v21 = add_carry_u64(v15, v19);
    v22 = a2->f0x8_64;
    v23 = v16 + v22 + v21;
    v24 = adc_carry_u64(v16, v22, v21);
    v25 = a2->f0x10_64;
    v26 = v17 + v25 + v24;
    v27 = adc_carry_u64(v17, v25, v24);
    v28 = a2->f0x18_64;
    v29 = v18 + v28 + v27;
    v30 = v20 < 0xffffffffffffffff;
    v31 = sbb_borrow_u64(v23, 0xffffffff, v30);
    v32 = sbb_borrow_u64(v26, 0, v31);
    v33 = sbb_borrow_u64((uint64_t)adc_carry_u64(v18, v28, v27), 0, sbb_borrow_u64(v29, 0xffffffff00000001, v32));
    a1->f0x0_64 = v33 ? v20 : v20 + 1;
    a1->f0x8_64 = v33 ? v23 : v23 + 0xffffffff00000001 - v30;
    a1->f0x10_64 = v33 ? v26 : v26 - v31;
    a1->f0x18_64 = v33 ? v29 : v29 + 0xffffffff - v32;
    return;
}
