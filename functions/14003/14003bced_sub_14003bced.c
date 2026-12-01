/* sub_14003bced @ 0x14003bced
 * 254 bytes, 1 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14003bced(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003bced_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14003bced_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003bced_0) == 32, "");

struct s_14003bced_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003bced_1) == 32, "");

// 0x14003bced sub_14003bced (254 bytes)
// likely: that there is no result (heuristic)
void sub_14003bced(struct s_14003bced_0 *a1, struct s_14003bced_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24,
        v25, v26, v28, v30, v31, v32, v33, v34, v35, v37, v39, v40;
    bool v9, v11, v18, v20, v27, v29, v36, v38, v41, v42, v43, v44;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = v1 << 32;
    v6 = v1 * 0xffffffff00000001;
    v7 = v1 >> 32;
    v8 = v2 + v5;
    v9 = add_carry_u64(v2, v5);
    v10 = v3 + v7 + v9;
    v11 = adc_carry_u64(v3, v7, v9);
    v12 = v4 + v6 + v11;
    v13 = mulhi_u64(v1, 0xffffffff00000001) + adc_carry_u64(v4, v6, v11);
    v14 = v8 << 32;
    v15 = v8 * 0xffffffff00000001;
    v16 = v8 >> 32;
    v17 = v10 + v14;
    v18 = add_carry_u64(v10, v14);
    v19 = v12 + v16 + v18;
    v20 = adc_carry_u64(v12, v16, v18);
    v21 = v13 + v15 + v20;
    v22 = mulhi_u64(v8, 0xffffffff00000001) + adc_carry_u64(v13, v15, v20);
    v23 = v17 << 32;
    v24 = v17 * 0xffffffff00000001;
    v25 = v17 >> 32;
    v26 = v19 + v23;
    v27 = add_carry_u64(v19, v23);
    v28 = v21 + v25 + v27;
    v29 = adc_carry_u64(v21, v25, v27);
    v30 = v22 + v24 + v29;
    v31 = mulhi_u64(v17, 0xffffffff00000001) + adc_carry_u64(v22, v24, v29);
    v32 = v26 << 32;
    v33 = v26 * 0xffffffff00000001;
    v34 = v26 >> 32;
    v35 = v28 + v32;
    v36 = add_carry_u64(v28, v32);
    v37 = v30 + v34 + v36;
    v38 = adc_carry_u64(v30, v34, v36);
    v39 = v31 + v33 + v38;
    v40 = mulhi_u64(v26, 0xffffffff00000001) + adc_carry_u64(v31, v33, v38);
    v41 = v35 < 0xffffffffffffffff;
    v42 = sbb_borrow_u64(v37, 0xffffffff, v41);
    v43 = sbb_borrow_u64(v39, 0, v42);
    v44 = sbb_borrow_u64(v40, 0xffffffff00000001, v43);
    a1->f0x0_64 = v44 ? v35 : v35 + 1;
    a1->f0x8_64 = v44 ? v37 : v37 + 0xffffffff00000001 - v41;
    a1->f0x10_64 = v44 ? v39 : v39 - v42;
    a1->f0x18_64 = v44 ? v40 : v40 + 0xffffffff - v43;
    return;
}
