/* sub_14009c4a0 @ 0x14009c4a0
 * 418 bytes, 12 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * flags: unresolved-jump
 * calls:
 *   0x14009c509 sub_14009c4a0
 *   0x14009c524 sub_14009c4a0
 *   0x14009c53a sub_14009bf40
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x14009c4ed
 * globals:
 *   0x14251dd60 g_14251dd60 read|addr|indexed 8
 * interface:
 *   signature: ? sub_14009c4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14009c4a0 sub_14009c4a0 (418 bytes)
__regs_t sub_14009c4a0(void *a1, void *a2, void *a3, uint64_t a4)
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
    uint64_t v1, v2, v3, v5, v9, v10, v11, v12, v14, v17, v18, v19, v20, v21, v22, v24, v25, v26, v28,
        v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v43, v44, v47;
    void *v4, *v6, *v7, *v13, *v15, *v16, *v27, *v29, *v30, *v46;
    uint128_t v8;
    bool v23, v37, v42;
    uint32_t v45;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    if (a4 <= 16) {
        v1 = *(uint64_u *)(g_14251dd60 + ((a4 & 0x7ffffffffffffffc) << 1));
        __indirect_jump(v1, /*rax*/ v1, /*rcx*/ a1, /*rdx*/ a3, /*r8*/ a3, /*r9*/ a4, /*r10*/ r10, /*r11*/ r11);
    }
    v2 = a4 >> 1;
    v3 = a4 << 3;
    v4 = a2 + v3;
    sub_14009c4a0(a1, v4, a3, v2) /* likely */;
    v5 = v2 << 3;
    v6 = a3 + v5;
    v7 = a1 + v3;
    sub_14009c4a0(v7, v4, v6, v2) /* likely */;
    sub_14009bf40(a2, v4, a3, v6, v2, /*out xmm0*/ &v8);
    v9 = (uint64_t)a1 + v5 + 8;
    v10 = 0;
    v11 = 0;
    do {
        v12 = v10 << 3;
        v13 = a2 + v12;
        v14 = *(uint64_u *)v13;
        v15 = (void *)(v9 + v12);
        v16 = v15 - 8;
        v17 = *(uint64_u *)v16;
        v18 = v17 + v14;
        v19 = add_carry_u64(v18, v11);
        *(uint64_u *)v16 = v18 + v11;
        v20 = *(uint64_u *)(v13 + 8);
        v21 = *(uint64_u *)v15;
        v22 = v20 + v21;
        v23 = add_carry_u64(v14, v17);
        v11 = adc_carry_u64(v19, v22, v23) + (uint64_t)add_carry_u64(v20, v21);
        *(uint64_u *)v15 = v19 + v22 + v23;
        v10 = v10 + 2;
    } while (v10 < a4);
    v24 = 0;
    v25 = 0;
    do {
        v26 = v24 << 3;
        v27 = a2 + v26;
        v28 = *(uint64_u *)v27;
        v29 = (void *)(v9 + v26);
        v30 = v29 - 8;
        v31 = *(uint64_u *)v30;
        v32 = v28 + v31;
        v33 = add_carry_u64(v32, v25);
        *(uint64_u *)v30 = v32 + v25;
        v34 = *(uint64_u *)(v27 + 8);
        v35 = *(uint64_u *)v29;
        v36 = v35 + v34;
        v37 = add_carry_u64(v28, v31);
        v38 = v33 + v36 + v37;
        v25 = adc_carry_u64(v33, v36, v37) + (uint64_t)add_carry_u64(v34, v35);
        *(uint64_u *)v29 = v38;
        v24 = v24 + 2;
    } while (v24 < a4);
    v39 = v25 + v11;
    v40 = (uint64_t)v7 + v5;
    v41 = *(uint64_u *)v40;
    v42 = add_carry_u64(v39, v41);
    v43 = (v38 & 0xffffffffffffff00) | (uint8_t)v42;
    *(uint64_u *)v40 = v39 + v41;
    if (a4 >= 4 && v42) {
        v44 = 1;
        v45 = 2;
        for (;;) {
            v46 = (void *)(v40 + (v44 << 3));
            v47 = *(uint64_u *)v46;
            *(uint64_u *)v46 = v47 + 1;
            if (v47 != -1) {
                v43 = v40;
                break;
            }
            v44 = v45;
            if (v2 <= v44) {
                v43 = v40;
                break;
            }
            v45 = v45 + 1;
        }
    }
    return __regs(/*rax*/ v43, /*xmm0*/ v8);
}
