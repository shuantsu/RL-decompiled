/* sub_140082e60 @ 0x140082e60
 * 205 bytes, 3 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140082e89
 *   warning[unlifted-instruction] at 0x140082e8f
 *   warning[unlifted-instruction] at 0x140082e9b
 *   warning[unlifted-instruction] at 0x140082ea1
 *   warning[unlifted-instruction] at 0x140082ead
 *   warning[unlifted-instruction] at 0x140082eb3
 *   warning[unlifted-instruction] at 0x140082ebf
 *   warning[unlifted-instruction] at 0x140082ec5
 *   warning[unlifted-instruction] at 0x140082eda
 *   warning[unlifted-instruction] at 0x140082ee0
 *   warning[unlifted-instruction] at 0x140082ef9
 *   warning[unlifted-instruction] at 0x140082eff
 *   warning[unlifted-instruction] at 0x140082f0e
 *   warning[unlifted-instruction] at 0x140082f14
 *   warning[unlifted-instruction] at 0x140082f23
 *   warning[unlifted-instruction] at 0x140082f29
 *   warning[unlifted-instruction] at 0x140082f2f
 * interface:
 *   signature: void sub_140082e60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50 (unused), i64 a10@stack+0x58 (unused), i64 a11@stack+0x60 (unused), i64 a12@stack+0x68 (unused), i64 a13@stack+0x70 (unused), i64 a14@stack+0x78 (unused), i64 a15@stack+0x80 (unused), i64 a16@stack+0x88)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, r12, r13, r14, r15}; writes {rax, rbx, rsi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 104 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140082e60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082e60_32) == 64, "");

// 0x140082e60 sub_140082e60 (205 bytes)
// likely: that there is no result (heuristic)
void sub_140082e60(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17)
{
    struct s_140082e60_32 *rbp; // = rbp at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t v1, v2, v6, v9, v10, v13, v14, v17, v18, v21, v22, v25, v26, v29, v30, v33, v34, v36;
    bool v3, v4, v7, v8, v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v31, v32, v35;
    uint32_t v5;

    v1 = a17;
    v2 = a2 * a3;
    v3 = 0;
    v4 = 0;
    v5 = 8;
    do {
        v6 = rbp->f0x0_64;
        __unknown("unlifted adcx", /*rax*/ v2 * v6, /*rbx*/ a3, /*cf*/ v3, /*out cf*/ &v7);
        __unknown("unlifted adox", /*r8*/ mulhi_u64(v2, v6), /*r9*/ a4, /*of*/ v4, /*out of*/ &v8, /*out r8*/ &v9);
        v10 = rbp->f0x8_64;
        __unknown("unlifted adcx", /*rax*/ v2 * v10, /*r8*/ v9, /*cf*/ v7, /*out r8*/ &a3, /*out cf*/ &v11);
        __unknown("unlifted adox", /*r9*/ mulhi_u64(v2, v10), /*r10*/ r10, /*of*/ v8, /*out of*/ &v12, /*out r9*/ &v13);
        v14 = rbp->f0x10_64;
        __unknown("unlifted adcx", /*rbx*/ v2 * v14, /*r9*/ v13, /*cf*/ v11, /*out r9*/ &a4, /*out cf*/ &v15);
        __unknown("unlifted adox", /*r10*/ mulhi_u64(v2, v14), /*r11*/ r11, /*of*/ v12, /*out of*/ &v16, /*out r10*/ &v17);
        v18 = rbp->f0x18_64;
        __unknown("unlifted adcx", /*rbx*/ v2 * v18, /*r10*/ v17, /*cf*/ v15, /*out r10*/ &r10, /*out cf*/ &v19);
        __unknown("unlifted adox", /*r11*/ mulhi_u64(v2, v18), /*r12*/ r12, /*of*/ v16, /*out of*/ &v20, /*out r11*/ &v21);
        v22 = rbp->f0x20_64;
        __unknown("unlifted adcx", /*rbx*/ v2 * v22, /*r11*/ v21, /*cf*/ v19, /*out r11*/ &r11, /*out cf*/ &v23);
        __unknown("unlifted adox", /*r12*/ mulhi_u64(v2, v22), /*r13*/ r13, /*of*/ v20, /*out of*/ &v24, /*out r12*/ &v25);
        v26 = rbp->f0x28_64;
        __unknown("unlifted adcx", /*rax*/ v2 * v26, /*r12*/ v25, /*cf*/ v23, /*out r12*/ &r12, /*out cf*/ &v27);
        __unknown("unlifted adox", /*r13*/ mulhi_u64(v2, v26), /*r14*/ r14, /*of*/ v24, /*out of*/ &v28, /*out r13*/ &v29);
        v30 = rbp->f0x30_64;
        __unknown("unlifted adcx", /*rax*/ v2 * v30, /*r13*/ v29, /*cf*/ v27, /*out r13*/ &r13, /*out cf*/ &v31);
        __unknown("unlifted adox", /*r14*/ mulhi_u64(v2, v30), /*r15*/ r15, /*of*/ v28, /*out of*/ &v32, /*out r14*/ &v33);
        v34 = rbp->f0x38_64;
        __unknown("unlifted adcx", /*rax*/ v2 * v34, /*r14*/ v33, /*cf*/ v31, /*out r14*/ &r14, /*out cf*/ &v35);
        __unknown("unlifted adox", /*rsi*/ 0, /*r15*/ mulhi_u64(v2, v34), /*of*/ v32, /*out r15*/ &v36);
        __unknown("unlifted adcx", /*rsi*/ 0, /*r15*/ v36, /*cf*/ v35, /*out r15*/ &r15, /*out cf*/ &v3);
        v2 = a3 * v1;
        v4 = sub_overflow_s32(v5, 1);
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
