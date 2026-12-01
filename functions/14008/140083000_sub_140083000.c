/* sub_140083000 @ 0x140083000
 * 394 bytes, 3 blocks, 114 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140083000()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbx, rbp, rsi}; writes {rax, rbx, rbp, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140083000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140083000_32) == 64, "");

// 0x140083000 sub_140083000 (394 bytes)
// likely: that there is no result (heuristic)
void sub_140083000(void)
{
    struct s_140083000_32 *rsi; // = rsi at entry
    uint64_t rbx; // = rbx at entry
    void *rbp; // = rbp at entry
    uint64_t v1, v2, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72;
    void *v3, *v6, *v10, *v14, *v18, *v22, *v26, *v30;
    uint32_t v41;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = rsi->f0x0_64;
    v2 = mulhi_u64(v1, rbx);
    shadow_0 = v1 * rbx;
    v3 = (void *)rsi + 8;
    v4 = *(uint64_u *)v3;
    v5 = v4 * rbx;
    v6 = (void *)rsi + 16;
    v7 = *(uint64_u *)v6;
    v8 = mulhi_u64(v4, rbx) + add_carry_u64(v2, v5);
    v9 = v7 * rbx;
    v10 = (void *)rsi + 24;
    v11 = *(uint64_u *)v10;
    v12 = mulhi_u64(v7, rbx) + add_carry_u64(v8, v9);
    v13 = v11 * rbx;
    v14 = (void *)rsi + 32;
    v15 = *(uint64_u *)v14;
    v16 = mulhi_u64(v11, rbx) + add_carry_u64(v12, v13);
    v17 = v15 * rbx;
    v18 = (void *)rsi + 40;
    v19 = *(uint64_u *)v18;
    v20 = mulhi_u64(v15, rbx) + add_carry_u64(v16, v17);
    v21 = v19 * rbx;
    v22 = (void *)rsi + 48;
    v23 = *(uint64_u *)v22;
    v24 = mulhi_u64(v19, rbx) + add_carry_u64(v20, v21);
    v25 = v23 * rbx;
    v26 = (void *)rsi + 56;
    v27 = *(uint64_u *)v26;
    v28 = mulhi_u64(v23, rbx) + add_carry_u64(v24, v25);
    v29 = v27 * rbx;
    v30 = rbp + 8;
    v31 = rsi->f0x0_64;
    v32 = v2 + v5;
    v33 = (uint64_t)shadow_1;
    v34 = v8 + v9;
    v35 = v12 + v13;
    v36 = v16 + v17;
    v37 = v20 + v21;
    v38 = v24 + v25;
    v39 = v28 + v29;
    v40 = mulhi_u64(v27, rbx) + add_carry_u64(v28, v29);
    v41 = 7;
    for (;;) {
        v42 = *(uint64_u *)v30;
        v43 = v31 * v42;
        v44 = *(uint64_u *)v3;
        *(uint64_u *)v33 = v32 + v43;
        v45 = mulhi_u64(v31, v42) + add_carry_u64(v32, v43);
        v46 = v44 * v42;
        v47 = v34 + v46;
        v48 = *(uint64_u *)v6;
        v32 = v45 + v47;
        v49 = mulhi_u64(v44, v42) + add_carry_u64(v34, v46) + add_carry_u64(v45, v47);
        v50 = v48 * v42;
        v51 = v35 + v50;
        v52 = *(uint64_u *)v10;
        v34 = v49 + v51;
        v53 = mulhi_u64(v48, v42) + add_carry_u64(v35, v50) + add_carry_u64(v49, v51);
        v54 = v52 * v42;
        v55 = v36 + v54;
        v56 = *(uint64_u *)v14;
        v35 = v53 + v55;
        v57 = mulhi_u64(v52, v42) + add_carry_u64(v36, v54) + add_carry_u64(v53, v55);
        v58 = v56 * v42;
        v59 = v37 + v58;
        v60 = *(uint64_u *)v18;
        v36 = v57 + v59;
        v61 = mulhi_u64(v56, v42) + add_carry_u64(v37, v58) + add_carry_u64(v57, v59);
        v62 = v60 * v42;
        v63 = v38 + v62;
        v64 = *(uint64_u *)v22;
        v37 = v61 + v63;
        v65 = mulhi_u64(v60, v42) + add_carry_u64(v38, v62) + add_carry_u64(v61, v63);
        v66 = v64 * v42;
        v67 = v39 + v66;
        v68 = *(uint64_u *)v26;
        v38 = v65 + v67;
        v69 = mulhi_u64(v64, v42) + add_carry_u64(v39, v66) + add_carry_u64(v65, v67);
        v70 = v68 * v42;
        v71 = v40 + v70;
        v39 = v69 + v71;
        v40 = mulhi_u64(v68, v42) + add_carry_u64(v40, v70) + add_carry_u64(v69, v71);
        v72 = v33 + 8;
        if (v41 != 1) {
            v30 = v30 + 8;
            v31 = rsi->f0x0_64;
            v33 = v72;
            v41 = v41 - 1;
        } else {
            break;
        }
    }
    *(uint64_u *)v72 = v32;
    *(uint64_u *)(v33 + 16) = v34;
    *(uint64_u *)(v33 + 24) = v35;
    *(uint64_u *)(v33 + 32) = v36;
    *(uint64_u *)(v33 + 40) = v37;
    *(uint64_u *)(v33 + 48) = v38;
    *(uint64_u *)(v33 + 56) = v39;
    *(uint64_u *)(v33 + 64) = v40;
    return;
}
