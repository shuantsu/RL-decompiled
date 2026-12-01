/* sub_140082f40 @ 0x140082f40
 * 175 bytes, 1 blocks, 49 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140082f40(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters proven; result proven]
 *   summary: reads {rcx, rbp, rdi, r8, r9, r10, r11, r12, r13, r14, r15}; writes {r12, r13, r14, r15}; preserves {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140082f40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082f40_32) == 64, "");

struct s_140082f40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082f40_33) == 64, "");

// 0x140082f40 sub_140082f40 (175 bytes)
void sub_140082f40(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140082f40_32 *rdi; // = rdi at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_140082f40_33 *rbp; // = rbp at entry
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v21, v23, v25, v27, v28;
    bool v16, v18, v20, v22, v24, v26;

    rdi->f0x0_64 = a3;
    v1 = (void *)rdi + 8;
    *(uint64_u *)v1 = a4;
    v2 = (void *)rdi + 16;
    *(uint64_u *)v2 = r10;
    v3 = (void *)rdi + 24;
    *(uint64_u *)v3 = r11;
    v4 = (void *)rdi + 32;
    *(uint64_u *)v4 = r12;
    v5 = (void *)rdi + 40;
    *(uint64_u *)v5 = r13;
    v6 = (void *)rdi + 48;
    *(uint64_u *)v6 = r14;
    v7 = (void *)rdi + 56;
    *(uint64_u *)v7 = r15;
    v8 = -rbp->f0x0_64 & a1;
    v9 = ~rbp->f0x8_64 & a1;
    v10 = ~rbp->f0x10_64 & a1;
    v11 = ~rbp->f0x18_64 & a1;
    v12 = ~rbp->f0x20_64 & a1;
    v13 = ~rbp->f0x28_64 & a1;
    v14 = ~rbp->f0x30_64 & a1;
    v15 = rdi->f0x0_64;
    v16 = add_carry_u64(v8, v15);
    v17 = *(uint64_u *)v1;
    v18 = adc_carry_u64(v9, v17, v16);
    v19 = *(uint64_u *)v2;
    v20 = adc_carry_u64(v10, v19, v18);
    v21 = *(uint64_u *)v3;
    v22 = adc_carry_u64(v11, v21, v20);
    v23 = *(uint64_u *)v4;
    v24 = adc_carry_u64(v12, v23, v22);
    v25 = *(uint64_u *)v5;
    v26 = adc_carry_u64(v13, v25, v24);
    v27 = *(uint64_u *)v6;
    v28 = (~rbp->f0x38_64 & a1) + *(uint64_u *)v7 + adc_carry_u64(v14, v27, v26);
    rdi->f0x0_64 = v8 + v15;
    *(uint64_u *)v1 = v9 + v17 + v16;
    *(uint64_u *)v2 = v10 + v19 + v18;
    *(uint64_u *)v3 = v11 + v21 + v20;
    *(uint64_u *)v4 = v12 + v23 + v22;
    *(uint64_u *)v5 = v13 + v25 + v24;
    *(uint64_u *)v6 = v14 + v27 + v26;
    *(uint64_u *)v7 = v28;
    return;
}
