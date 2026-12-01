/* sub_1400124c0 @ 0x1400124c0
 * 101 bytes, 3 blocks, 30 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400124c0(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rax, rcx, rbx, rbp, rdi, r10, r12, r13, r14, r15}; writes {rbx, rbp, rdi, r12, r13, r14, r15}; preserves {rax, rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400124c0 sub_1400124c0 (101 bytes)
void sub_1400124c0(uint64_t a1)
{
    uint64_t rax; // = rax at entry
    void *rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t r10; // = r10 at entry
    void *rbx; // = rbx at entry
    void *rdi; // = rdi at entry
    void *v1;
    uint64_t v2, v3, v4, v5, v7, v9, v11, v13;
    bool v6, v8, v10, v12;

    for (;;) {
        v1 = rbp + 32;
        v2 = ~r12 & rax;
        v3 = ~r13 & rax;
        v4 = ~r14 & rax;
        v5 = ~r15 & rax;
        v6 = r10 != 0;
        v7 = *(uint64_u *)rbx;
        v8 = adc_carry_u64(v2, v7, v6);
        v9 = *(uint64_u *)(rbx + 8);
        v10 = adc_carry_u64(v3, v9, v8);
        v11 = *(uint64_u *)(rbx + 16);
        v12 = adc_carry_u64(v4, v11, v10);
        v13 = *(uint64_u *)(rbx + 24);
        *(uint64_u *)rdi = v2 + v7 + v6;
        *(uint64_u *)(rdi + 8) = v3 + v9 + v8;
        *(uint64_u *)(rdi + 16) = v4 + v11 + v10;
        *(uint64_u *)(rdi + 24) = v5 + v13 + v12;
        if (a1 == -1) break;
        r12 = *(uint64_u *)v1;
        r13 = *(uint64_u *)(rbp + 40);
        r14 = *(uint64_u *)(rbp + 48);
        r15 = *(uint64_u *)(rbp + 56);
        r10 = -(int32_t)adc_carry_u64(v5, v13, v12);
        rbx = rbx + 32;
        rdi = rdi + 32;
        a1 = a1 + 1;
        rbp = v1;
    }
    return;
}
