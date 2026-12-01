/* sub_140094d70 @ 0x140094d70
 * 105 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140094d70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140094d70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140094d70_1) == 16, "");

struct s_140094d70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140094d70_0) == 32, "");

// 0x140094d70 sub_140094d70 (105 bytes)
// likely: that there is no result (heuristic)
void sub_140094d70(struct s_140094d70_0 *a1, struct s_140094d70_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v13;
    bool v8, v10;

    v1 = a2->f0x0_64;
    v2 = mulhi_u64(v1, v1);
    a1->f0x0_64 = v1 * v1;
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = v3 * v4;
    v6 = mulhi_u64(v3, v4);
    v7 = v5 << 1;
    v8 = add_carry_u64(v5, v5);
    v9 = (v6 << 1) + v8;
    v10 = add_carry_u64(v7, v2);
    v11 = v9 + v10;
    a1->f0x8_64 = v7 + v2;
    v12 = a2->f0x8_64;
    v13 = v12 * v12;
    a1->f0x10_64 = v13 + v11;
    a1->f0x18_64 = mulhi_u64(v12, v12) + (adc_carry_u64(v6, v6, v8) + (uint64_t)adc_carry_u64(v9, 0, v10)) + add_carry_u64(v13, v11);
    return;
}
