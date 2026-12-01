/* sub_1400811ed @ 0x1400811ed
 * 341 bytes, 1 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140081480
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140081227
 *   warning[unlifted-instruction] at 0x140081232
 *   warning[unlifted-instruction] at 0x140081241
 *   warning[unlifted-instruction] at 0x14008124b
 *   warning[unlifted-instruction] at 0x140081256
 *   warning[unlifted-instruction] at 0x14008125c
 *   warning[unlifted-instruction] at 0x140081267
 *   warning[unlifted-instruction] at 0x14008126d
 *   warning[unlifted-instruction] at 0x140081278
 *   warning[unlifted-instruction] at 0x14008127e
 *   warning[unlifted-instruction] at 0x14008128d
 *   warning[unlifted-instruction] at 0x140081293
 *   warning[unlifted-instruction] at 0x140081299
 *   warning[unlifted-instruction] at 0x1400812a4
 *   warning[unlifted-instruction] at 0x1400812aa
 *   warning[unlifted-instruction] at 0x1400812b5
 *   warning[unlifted-instruction] at 0x1400812bb
 *   warning[unlifted-instruction] at 0x1400812c6
 *   warning[unlifted-instruction] at 0x1400812cc
 *   warning[unlifted-instruction] at 0x1400812db
 *   warning[unlifted-instruction] at 0x1400812e1
 *   warning[unlifted-instruction] at 0x1400812e7
 *   warning[unlifted-instruction] at 0x1400812f2
 *   warning[unlifted-instruction] at 0x1400812f8
 *   warning[unlifted-instruction] at 0x140081303
 *   warning[unlifted-instruction] at 0x140081309
 *   warning[unlifted-instruction] at 0x140081315
 *   warning[unlifted-instruction] at 0x14008131b
 *   warning[unlifted-instruction] at 0x14008132b
 *   warning[unlifted-instruction] at 0x140081331
 *   warning[unlifted-instruction] at 0x140081337
 *   warning[unproven-stack] at 0x14008133d: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400811ed(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400811ed_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400811ed_1) == 32, "");

struct s_1400811ed_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400811ed_2) == 32, "");

// 0x1400811ed sub_1400811ed (341 bytes)
// likely: that there is no result (heuristic)
void sub_1400811ed(uint64_t a1, struct s_1400811ed_1 *a2, struct s_1400811ed_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v10, v11, v13, v15, v18, v19, v22, v23, v26, v27, v28, v31, v32,
        v36, v37, v40, v41, v44, v45, v46, v49, v50, v54, v57, v60, v62;
    bool v7, v9, v12, v14, v16, v17, v20, v21, v24, v25, v29, v30, v33, v34, v35, v38, v39, v42, v43,
        v47, v48, v51, v52, v53, v55, v56, v58, v59, v61;

    v1 = a3->f0x0_64;
    v2 = a2->f0x0_64;
    v3 = a3->f0x8_64;
    v4 = a3->f0x10_64;
    v5 = a3->f0x18_64;
    __unknown("unlifted adcx", /*rax*/ mulhi_u64(v2, v1), /*r9*/ v2 * v3, /*cf*/ 0, /*out r9*/ &v6, /*out cf*/ &v7);
    __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v2, v3), /*r10*/ v2 * v4, /*cf*/ v7, /*out r10*/ &v8, /*out cf*/ &v9);
    v10 = a2->f0x8_64;
    __unknown("unlifted adcx", /*rax*/ mulhi_u64(v2, v4), /*r11*/ v2 * v5, /*cf*/ v9, /*out r11*/ &v11, /*out cf*/ &v12);
    __unknown("unlifted adcx", /*rdi*/ 0, /*r12*/ mulhi_u64(v2, v5), /*cf*/ v12, /*out r12*/ &v13, /*out cf*/ &v14);
    __unknown("unlifted adox", /*rax*/ v10 * v1, /*r9*/ v6, /*of*/ 0, /*out r9*/ &v15, /*out of*/ &v16);
    __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v10, v1), /*r10*/ v8, /*cf*/ v14, /*out cf*/ &v17, /*out r10*/ &v18);
    __unknown("unlifted adox", /*rax*/ v10 * v3, /*r10*/ v18, /*of*/ v16, /*out r10*/ &v19, /*out of*/ &v20);
    __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v10, v3), /*r11*/ v11, /*cf*/ v17, /*out cf*/ &v21, /*out r11*/ &v22);
    __unknown("unlifted adox", /*rax*/ v10 * v4, /*r11*/ v22, /*of*/ v20, /*out r11*/ &v23, /*out of*/ &v24);
    __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v10, v4), /*r12*/ v13, /*cf*/ v21, /*out cf*/ &v25, /*out r12*/ &v26);
    v27 = a2->f0x10_64;
    __unknown("unlifted adox", /*rax*/ v10 * v5, /*r12*/ v26, /*of*/ v24, /*out r12*/ &v28, /*out of*/ &v29);
    __unknown("unlifted adcx", /*rdi*/ 0, /*r13*/ mulhi_u64(v10, v5), /*cf*/ v25, /*out cf*/ &v30, /*out r13*/ &v31);
    __unknown("unlifted adox", /*rdi*/ 0, /*r13*/ v31, /*of*/ v29, /*out r13*/ &v32, /*out of*/ &v33);
    __unknown("unlifted adcx", /*rax*/ v27 * v1, /*r10*/ v19, /*cf*/ v30, /*out cf*/ &v34);
    __unknown("unlifted adox", /*rbx*/ mulhi_u64(v27, v1), /*r11*/ v23, /*of*/ v33, /*out of*/ &v35, /*out r11*/ &v36);
    __unknown("unlifted adcx", /*rax*/ v27 * v3, /*r11*/ v36, /*cf*/ v34, /*out r11*/ &v37, /*out cf*/ &v38);
    __unknown("unlifted adox", /*rbx*/ mulhi_u64(v27, v3), /*r12*/ v28, /*of*/ v35, /*out of*/ &v39, /*out r12*/ &v40);
    __unknown("unlifted adcx", /*rax*/ v27 * v4, /*r12*/ v40, /*cf*/ v38, /*out r12*/ &v41, /*out cf*/ &v42);
    __unknown("unlifted adox", /*rbx*/ mulhi_u64(v27, v4), /*r13*/ v32, /*of*/ v39, /*out of*/ &v43, /*out r13*/ &v44);
    v45 = a2->f0x18_64;
    __unknown("unlifted adcx", /*rax*/ v27 * v5, /*r13*/ v44, /*cf*/ v42, /*out r13*/ &v46, /*out cf*/ &v47);
    __unknown("unlifted adox", /*rdi*/ 0, /*r14*/ mulhi_u64(v27, v5), /*of*/ v43, /*out of*/ &v48, /*out r14*/ &v49);
    __unknown("unlifted adcx", /*rdi*/ 0, /*r14*/ v49, /*cf*/ v47, /*out r14*/ &v50, /*out cf*/ &v51);
    __unknown("unlifted adox", /*rax*/ v45 * v1, /*r11*/ v37, /*of*/ v48, /*out of*/ &v52);
    __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v45, v1), /*r12*/ v41, /*cf*/ v51, /*out cf*/ &v53, /*out r12*/ &v54);
    __unknown("unlifted adox", /*rax*/ v45 * v3, /*r12*/ v54, /*of*/ v52, /*out of*/ &v55);
    __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v45, v3), /*r13*/ v46, /*cf*/ v53, /*out cf*/ &v56, /*out r13*/ &v57);
    __unknown("unlifted adox", /*rax*/ v45 * v4, /*r13*/ v57, /*of*/ v55, /*out of*/ &v58);
    __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v45, v4), /*r14*/ v50, /*cf*/ v56, /*out cf*/ &v59, /*out r14*/ &v60);
    __unknown("unlifted adox", /*rax*/ v45 * v5, /*r14*/ v60, /*of*/ v58, /*out of*/ &v61);
    __unknown("unlifted adcx", /*rdi*/ 0, /*r15*/ mulhi_u64(v45, v5), /*cf*/ v59, /*out r15*/ &v62);
    __unknown("unlifted adox", /*rdi*/ 0, /*r15*/ v62, /*of*/ v61);
    sub_140081480(__noarg, 38, v2 * v1, v15, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __noarg, __unset(stack_50), __unset(stack_58)); return;
}
