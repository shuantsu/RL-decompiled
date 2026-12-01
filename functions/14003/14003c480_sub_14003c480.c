/* sub_14003c480 @ 0x14003c480
 * 80 bytes, 1 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14003c480(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbx, rdi, r8, r9, r12, r13, r14, r15}; writes {rax, rbp, r12, r13}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003c480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003c480_32) == 32, "");

struct s_14003c480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003c480_33) == 32, "");

// 0x14003c480 sub_14003c480 (80 bytes)
// likely: that there is no result (heuristic)
void sub_14003c480(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t r12; // = r12 at entry
    struct s_14003c480_32 *rbx; // = rbx at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_14003c480_33 *rdi; // = rdi at entry
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11;
    bool v3, v6, v9, v12, v13, v14;

    v1 = rbx->f0x0_64;
    v2 = r12 - v1;
    v3 = r12 < v1;
    v4 = rbx->f0x8_64;
    v5 = r13 - v4 - v3;
    v6 = sbb_borrow_u64(r13, v4, v3);
    v7 = rbx->f0x10_64;
    v8 = a3 - v7 - v6;
    v9 = sbb_borrow_u64(a3, v7, v6);
    v10 = rbx->f0x18_64;
    v11 = a4 - v10 - v9;
    v12 = sbb_borrow_u64(a4, v10, v9);
    v13 = r12 != v1;
    v14 = adc_carry_u64(v5, r14, v13);
    rdi->f0x0_64 = v12 ? v2 - 1 : v2;
    rdi->f0x8_64 = v12 ? v5 + r14 + v13 : v5;
    rdi->f0x10_64 = v12 ? v8 + v14 : v8;
    rdi->f0x18_64 = v12 ? v11 + r15 + adc_carry_u64(v8, 0, v14) : v11;
    return;
}
