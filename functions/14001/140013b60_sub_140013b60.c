/* sub_140013b60 @ 0x140013b60
 * 94 bytes, 3 blocks, 25 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140013b60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rax, rcx, rdx, rbp, rdi, r8, r12, r13, r14, r15}; writes {rbp, rdi, r12, r13, r14, r15}; preserves {rax, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140013b60 sub_140013b60 (94 bytes)
void sub_140013b60(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t rax; // = rax at entry
    uint64_t r12; // = r12 at entry
    void *rbp; // = rbp at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *rdi; // = rdi at entry
    uint64_t v1, v3, v4, v5, v7, v9, v11, v13;
    void *v2;
    bool v6, v8, v10, v12;

    for (;;) {
        v1 = ~r12 & rax;
        v2 = rbp + 32;
        v3 = ~r13 & rax;
        v4 = ~r14 & rax;
        v5 = ~r15 & rax;
        v6 = a3 != 0;
        v7 = *(uint64_u *)rdi;
        v8 = adc_carry_u64(v1, v7, v6);
        v9 = *(uint64_u *)(rdi + 8);
        v10 = adc_carry_u64(v3, v9, v8);
        v11 = *(uint64_u *)(rdi + 16);
        v12 = adc_carry_u64(v4, v11, v10);
        v13 = *(uint64_u *)(rdi + 24);
        *(uint64_u *)a2 = v1 + v7 + v6;
        *(uint64_u *)(a2 + 8) = v3 + v9 + v8;
        *(uint64_u *)(a2 + 16) = v4 + v11 + v10;
        *(uint64_u *)(a2 + 24) = v5 + v13 + v12;
        if (a1 == -1) break;
        r12 = *(uint64_u *)v2;
        r13 = *(uint64_u *)(rbp + 40);
        r14 = *(uint64_u *)(rbp + 48);
        r15 = *(uint64_u *)(rbp + 56);
        a3 = -(int32_t)adc_carry_u64(v5, v13, v12);
        rdi = rdi + 32;
        a2 = a2 + 32;
        a1 = a1 + 1;
        rbp = v2;
    }
    return;
}
