/* sub_140081480 @ 0x140081480
 * 170 bytes, 1 blocks, 36 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140081485
 *   warning[unlifted-instruction] at 0x14008148b
 *   warning[unlifted-instruction] at 0x140081496
 *   warning[unlifted-instruction] at 0x14008149c
 *   warning[unlifted-instruction] at 0x1400814a7
 *   warning[unlifted-instruction] at 0x1400814ad
 *   warning[unlifted-instruction] at 0x1400814b8
 *   warning[unlifted-instruction] at 0x1400814be
 *   warning[unlifted-instruction] at 0x1400814c4
 *   warning[unproven-stack] at 0x140081528: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140081480(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48 (unused), i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rdi, r8, r9, r10, r11, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140081480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140081480_32) == 32, "");

// 0x140081480 sub_140081480 (170 bytes)
// likely: that there is no result (heuristic)
void sub_140081480(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t r12; // = r12 at entry
    bool cf; // = cf at entry
    bool of; // = of at entry
    uint64_t r13; // = r13 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r11; // = r11 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rdi; // = rdi at entry
    struct s_140081480_32 *v1;
    uint64_t v2, v5, v6, v9, v10, v13, v14, v16, v17, v18;
    bool v3, v4, v7, v8, v11, v12, v15, v19, v20, v21;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140081480_32 *)shadow_1;
    __unknown("unlifted adcx", /*rax*/ a2 * r12, /*r8*/ a3, /*cf*/ cf, /*out r8*/ &v2, /*out cf*/ &v3);
    __unknown("unlifted adox", /*rbx*/ mulhi_u64(a2, r12), /*r9*/ a4, /*of*/ of, /*out of*/ &v4, /*out r9*/ &v5);
    __unknown("unlifted adcx", /*rax*/ a2 * r13, /*r9*/ v5, /*cf*/ v3, /*out r9*/ &v6, /*out cf*/ &v7);
    __unknown("unlifted adox", /*rbx*/ mulhi_u64(a2, r13), /*r10*/ r10, /*of*/ v4, /*out of*/ &v8, /*out r10*/ &v9);
    __unknown("unlifted adcx", /*rax*/ a2 * r14, /*r10*/ v9, /*cf*/ v7, /*out r10*/ &v10, /*out cf*/ &v11);
    __unknown("unlifted adox", /*rbx*/ mulhi_u64(a2, r14), /*r11*/ r11, /*of*/ v8, /*out of*/ &v12, /*out r11*/ &v13);
    __unknown("unlifted adcx", /*rax*/ a2 * r15, /*r11*/ v13, /*cf*/ v11, /*out r11*/ &v14, /*out cf*/ &v15);
    __unknown("unlifted adox", /*rdi*/ rdi, /*r12*/ mulhi_u64(a2, r15), /*of*/ v12, /*out r12*/ &v16);
    __unknown("unlifted adcx", /*rdi*/ rdi, /*r12*/ v16, /*cf*/ v15, /*out r12*/ &v17);
    v18 = v17 * a2;
    v19 = add_carry_u64(v2, v18);
    v20 = adc_carry_u64(v6, 0, v19);
    v21 = adc_carry_u64(v10, 0, v20);
    v1->f0x8_64 = v6 + v19;
    v1->f0x10_64 = v10 + v20;
    v1->f0x18_64 = v14 + v21;
    v1->f0x0_64 = v2 + v18 + ((uint64_t)-(int32_t)adc_carry_u64(v14, 0, v21) & 0x26);
    return;
}
