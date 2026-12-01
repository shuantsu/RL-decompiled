/* sub_140095510 @ 0x140095510
 * 237 bytes, 1 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140095510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140095510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095510_1) == 32, "");

struct s_140095510_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095510_2) == 32, "");

struct s_140095510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095510_0) == 32, "");

// 0x140095510 sub_140095510 (237 bytes)
// likely: that there is no result (heuristic)
void sub_140095510(struct s_140095510_0 *a1, struct s_140095510_1 *a2, struct s_140095510_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;
    bool v9, v15;

    v1 = a2->f0x0_64;
    v2 = a3->f0x0_64;
    v3 = mulhi_u64(v1, v2);
    a1->f0x0_64 = v1 * v2;
    v4 = a2->f0x0_64;
    v5 = a3->f0x8_64;
    v6 = v4 * v5;
    v7 = mulhi_u64(v4, v5);
    v8 = v3 + v6;
    v9 = add_carry_u64(v3, v6);
    v10 = v7 + v9;
    v11 = a2->f0x8_64;
    v12 = a3->f0x0_64;
    v13 = v11 * v12;
    v14 = mulhi_u64(v11, v12);
    v15 = add_carry_u64(v8, v13);
    v16 = v10 + v14 + v15;
    a1->f0x8_64 = v8 + v13;
    v17 = a2->f0x10_64;
    v18 = a3->f0x0_64;
    v19 = v17 * v18;
    v20 = v16 + v19;
    v21 = a2->f0x8_64;
    v22 = a3->f0x8_64;
    v23 = v21 * v22;
    v24 = v20 + v23;
    v25 = a2->f0x0_64;
    v26 = a3->f0x10_64;
    v27 = v25 * v26;
    a1->f0x10_64 = v24 + v27;
    v28 = a3->f0x0_64 * a2->f0x18_64 + (a3->f0x8_64 * a2->f0x10_64 + (a3->f0x10_64 * a2->f0x8_64 + (a3->f0x18_64 * a2->f0x0_64 + (adc_carry_u64(v7, 0, v9) + (uint64_t)adc_carry_u64(v10, v14, v15) + mulhi_u64(v17, v18) + add_carry_u64(v16, v19) + mulhi_u64(v21, v22) + add_carry_u64(v20, v23) + mulhi_u64(v25, v26) + add_carry_u64(v24, v27)))));
    a1->f0x18_64 = v28;
    return;
}
