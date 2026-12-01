/* sub_14009c650 @ 0x14009c650
 * 368 bytes, 10 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * flags: unresolved-jump
 * calls:
 *   0x14009c693 sub_14009bf40
 *   0x14009c6ae sub_14009c650
 *   0x14009c724 sub_14009c650
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x14009c7bd
 * globals:
 *   0x14251ddb0 g_14251ddb0 read|addr|indexed 8
 * interface:
 *   signature: ? sub_14009c650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14009c650 sub_14009c650 (368 bytes)
__regs_t sub_14009c650(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t r15; // = r15 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r12; // = r12 at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v18, v21, v22, v23, v25, v28, v29,
        v30, v31, v32, v33, v35, v36;
    void *v4, *v9, *v11, *v12, *v24, *v26, *v27;
    bool v19, v34;
    uint128_t v20;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = a5;
    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    if (v1 > 16) {
        v2 = v1 >> 1;
        sub_14009bf40(a1, a2, a3, a4, v2);
        v3 = v2 << 3;
        v4 = a2 + v3;
        sub_14009c650(a2, v4, a3 + v3, a4, v2) /* likely */;
        if (v2 != 0) {
            v5 = (uint64_t)a1 + v3 + 8;
            v6 = 0;
            v7 = 0;
            do {
                v8 = v6 << 3;
                v9 = a2 + v8;
                v10 = *(uint64_u *)v9;
                v11 = (void *)(v5 + v8);
                v12 = v11 - 8;
                v13 = *(uint64_u *)v12;
                v14 = v10 + v13;
                v15 = add_carry_u64(v14, v7);
                *(uint64_u *)v12 = v14 + v7;
                v16 = *(uint64_u *)(v9 + 8);
                v17 = *(uint64_u *)v11;
                v18 = v16 + v17;
                v19 = add_carry_u64(v10, v13);
                *(uint64_u *)v11 = v15 + v18 + v19;
                v6 = v6 + 2;
                v7 = adc_carry_u64(v15, v18, v19) + (uint64_t)add_carry_u64(v16, v17);
            } while (v6 < v2);
            sub_14009c650(a2, v4, a3, a4 + v3, v2, /*out xmm0*/ &v20) /* likely */;
            v21 = 0;
            v22 = 0;
            do {
                v23 = v21 << 3;
                v24 = a2 + v23;
                v25 = *(uint64_u *)v24;
                v26 = (void *)(v5 + v23);
                v27 = v26 - 8;
                v28 = *(uint64_u *)v27;
                v29 = v25 + v28;
                v30 = add_carry_u64(v29, v22);
                *(uint64_u *)v27 = v29 + v22;
                v31 = *(uint64_u *)(v24 + 8);
                v32 = *(uint64_u *)v26;
                v33 = v31 + v32;
                v34 = add_carry_u64(v25, v28);
                *(uint64_u *)v26 = v30 + v33 + v34;
                v21 = v21 + 2;
                v22 = adc_carry_u64(v30, v33, v34) + (uint64_t)add_carry_u64(v31, v32);
            } while (v21 < v2);
            return __regs(/*rax*/ v21, /*xmm0*/ v20);
        }
        v1 = 0;
        a1 = a2;
        v35 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    } else {
        v35 = (uint64_t)a4;
    }
    v36 = *(uint64_u *)(g_14251ddb0 + ((v1 & 0x7ffffffffffffffc) << 1));
    __indirect_jump(v36, /*rax*/ v36, /*rcx*/ a1, /*rdx*/ a3, /*r8*/ a4, /*r9*/ v35, /*r10*/ r10, /*r11*/ r11);
}
