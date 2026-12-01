/* sub_14008136d @ 0x14008136d
 * 255 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140081480
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1400813a3
 *   warning[unlifted-instruction] at 0x1400813b1
 *   warning[unlifted-instruction] at 0x1400813b7
 *   warning[unlifted-instruction] at 0x1400813c2
 *   warning[unlifted-instruction] at 0x1400813c8
 *   warning[unlifted-instruction] at 0x1400813d6
 *   warning[unlifted-instruction] at 0x1400813dc
 *   warning[unlifted-instruction] at 0x1400813ea
 *   warning[unlifted-instruction] at 0x1400813f0
 *   warning[unlifted-instruction] at 0x1400813f6
 *   warning[unlifted-instruction] at 0x1400813fc
 *   warning[unlifted-instruction] at 0x140081402
 *   warning[unlifted-instruction] at 0x140081408
 *   warning[unlifted-instruction] at 0x140081416
 *   warning[unlifted-instruction] at 0x14008141c
 *   warning[unlifted-instruction] at 0x140081422
 *   warning[unlifted-instruction] at 0x140081428
 *   warning[unlifted-instruction] at 0x140081436
 *   warning[unlifted-instruction] at 0x14008143c
 *   warning[unlifted-instruction] at 0x140081442
 *   warning[unlifted-instruction] at 0x140081448
 *   warning[unlifted-instruction] at 0x140081458
 *   warning[unlifted-instruction] at 0x14008145e
 *   warning[unlifted-instruction] at 0x140081464
 *   warning[unproven-stack] at 0x14008146a: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14008136d(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008136d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008136d_1) == 32, "");

// 0x14008136d sub_14008136d (255 bytes)
// likely: that there is no result (heuristic)
void sub_14008136d(uint64_t a1, struct s_14008136d_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v10, v11, v14, v15, v18, v19, v22, v23, v26, v27, v29, v31, v34,
        v37, v41, v44;
    bool v6, v8, v9, v12, v13, v16, v17, v20, v21, v24, v25, v28, v30, v32, v33, v35, v36, v38, v39, v40,
        v42, v43;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    __unknown("unlifted adcx", /*rax*/ mulhi_u64(v1, v2), /*r10*/ v1 * v3, /*cf*/ 0, /*out r10*/ &v5, /*out cf*/ &v6);
    __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v1, v3), /*r11*/ v1 * v4, /*cf*/ v6, /*out r11*/ &v7, /*out cf*/ &v8);
    __unknown("unlifted adcx", /*rdi*/ 0, /*r12*/ mulhi_u64(v1, v4), /*cf*/ v8, /*out cf*/ &v9, /*out r12*/ &v10);
    __unknown("unlifted adox", /*rax*/ v2 * v3, /*r11*/ v7, /*of*/ 0, /*out r11*/ &v11, /*out of*/ &v12);
    __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v2, v3), /*r12*/ v10, /*cf*/ v9, /*out cf*/ &v13, /*out r12*/ &v14);
    __unknown("unlifted adox", /*rax*/ v2 * v4, /*r12*/ v14, /*of*/ v12, /*out r12*/ &v15, /*out of*/ &v16);
    __unknown("unlifted adcx", /*rdi*/ 0, /*r13*/ mulhi_u64(v2, v4), /*cf*/ v13, /*out cf*/ &v17, /*out r13*/ &v18);
    __unknown("unlifted adox", /*rax*/ v3 * v4, /*r13*/ v18, /*of*/ v16, /*out r13*/ &v19, /*out of*/ &v20);
    __unknown("unlifted adcx", /*rdi*/ 0, /*r14*/ mulhi_u64(v3, v4), /*cf*/ v17, /*out cf*/ &v21, /*out r14*/ &v22);
    __unknown("unlifted adox", /*rdi*/ 0, /*r14*/ v22, /*of*/ v20, /*out r14*/ &v23, /*out of*/ &v24);
    __unknown("unlifted adcx", /*r9*/ v1 * v2, /*cf*/ v21, /*out cf*/ &v25, /*out r9*/ &v26);
    __unknown("unlifted adox", /*r9*/ v26, /*r15*/ mulhi_u64(v1, v1), /*of*/ v24, /*out r9*/ &v27, /*out of*/ &v28);
    __unknown("unlifted adcx", /*r10*/ v5, /*cf*/ v25, /*out r10*/ &v29, /*out cf*/ &v30);
    __unknown("unlifted adcx", /*r11*/ v11, /*cf*/ v30, /*out r11*/ &v31, /*out cf*/ &v32);
    __unknown("unlifted adox", /*rax*/ v2 * v2, /*r10*/ v29, /*of*/ v28, /*out of*/ &v33);
    __unknown("unlifted adcx", /*r12*/ v15, /*cf*/ v32, /*out r12*/ &v34, /*out cf*/ &v35);
    __unknown("unlifted adox", /*rbx*/ mulhi_u64(v2, v2), /*r11*/ v31, /*of*/ v33, /*out of*/ &v36);
    __unknown("unlifted adcx", /*r13*/ v19, /*cf*/ v35, /*out r13*/ &v37, /*out cf*/ &v38);
    __unknown("unlifted adox", /*rax*/ v3 * v3, /*r12*/ v34, /*of*/ v36, /*out of*/ &v39);
    __unknown("unlifted adcx", /*r14*/ v23, /*cf*/ v38, /*out cf*/ &v40, /*out r14*/ &v41);
    __unknown("unlifted adox", /*rbx*/ mulhi_u64(v3, v3), /*r13*/ v37, /*of*/ v39, /*out of*/ &v42);
    __unknown("unlifted adox", /*rax*/ v4 * v4, /*r14*/ v41, /*of*/ v42, /*out of*/ &v43);
    __unknown("unlifted adcx", /*rdi*/ 0, /*r15*/ mulhi_u64(v4, v4), /*cf*/ v40, /*out r15*/ &v44);
    __unknown("unlifted adox", /*rdi*/ 0, /*r15*/ v44, /*of*/ v43);
    sub_140081480(__noarg, 38, v1 * v1, v27, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __noarg, __unset(stack_50), __unset(stack_58)); return;
}
