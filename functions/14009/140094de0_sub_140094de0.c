/* sub_140094de0 @ 0x140094de0
 * 375 bytes, 1 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140094de0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140094de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140094de0_1) == 32, "");

struct s_140094de0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140094de0_0) == 64, "");

// 0x140094de0 sub_140094de0 (375 bytes)
// likely: that there is no result (heuristic)
void sub_140094de0(struct s_140094de0_0 *a1, struct s_140094de0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v42, v44, v45, v46, v47,
        v48, v49, v50, v52, v53, v54, v55, v56, v58, v60, v61, v62, v63, v64, v65, v66, v68, v70, v71,
        v72;
    bool v8, v10, v18, v24, v26, v38, v41, v43, v51, v57, v59, v67, v69;

    v1 = a2->f0x0_64;
    v2 = mulhi_u64(v1, v1);
    a1->f0x0_64 = v1 * v1;
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = v3 * v4;
    v6 = mulhi_u64(v3, v4);
    v7 = v5 << 1;
    v8 = add_carry_u64(v5, v5);
    v9 = (v6 << 1) + v8;
    v10 = add_carry_u64(v7, v2);
    v11 = v9 + v10;
    v12 = adc_carry_u64(v6, v6, v8) + (uint64_t)adc_carry_u64(v9, 0, v10);
    a1->f0x8_64 = v7 + v2;
    v13 = a2->f0x0_64;
    v14 = a2->f0x10_64;
    v15 = v13 * v14;
    v16 = mulhi_u64(v13, v14);
    v17 = v15 << 1;
    v18 = add_carry_u64(v15, v15);
    v19 = (v16 << 1) + v18;
    v20 = a2->f0x8_64;
    v21 = v20 * v20;
    v22 = mulhi_u64(v20, v20);
    v23 = v17 + v21;
    v24 = add_carry_u64(v17, v21);
    v25 = v19 + v22 + v24;
    v26 = add_carry_u64(v23, v11);
    v27 = v25 + v12 + v26;
    v28 = adc_carry_u64(v16, v16, v18) + (uint64_t)adc_carry_u64(v19, v22, v24) + adc_carry_u64(v25, v12, v26);
    a1->f0x10_64 = v23 + v11;
    v29 = a2->f0x0_64;
    v30 = a2->f0x18_64;
    v31 = v29 * v30;
    v32 = mulhi_u64(v29, v30);
    v33 = a2->f0x8_64;
    v34 = a2->f0x10_64;
    v35 = v33 * v34;
    v36 = mulhi_u64(v33, v34);
    v37 = v31 + v35;
    v38 = add_carry_u64(v31, v35);
    v39 = v32 + v36 + v38;
    v40 = v37 << 1;
    v41 = add_carry_u64(v37, v37);
    v42 = (v39 << 1) + v41;
    v43 = add_carry_u64(v40, v27);
    v44 = v42 + v28 + v43;
    v45 = ((uint64_t)adc_carry_u64(v32, v36, v38) << 1) + adc_carry_u64(v39, v39, v41) + adc_carry_u64(v42, v28, v43);
    a1->f0x18_64 = v40 + v27;
    v46 = a2->f0x8_64;
    v47 = a2->f0x18_64;
    v48 = v46 * v47;
    v49 = mulhi_u64(v46, v47);
    v50 = v48 << 1;
    v51 = add_carry_u64(v48, v48);
    v52 = (v49 << 1) + v51;
    v53 = a2->f0x10_64;
    v54 = v53 * v53;
    v55 = mulhi_u64(v53, v53);
    v56 = v50 + v54;
    v57 = add_carry_u64(v50, v54);
    v58 = v52 + v55 + v57;
    v59 = add_carry_u64(v56, v44);
    v60 = v58 + v45 + v59;
    v61 = adc_carry_u64(v49, v49, v51) + (uint64_t)adc_carry_u64(v52, v55, v57) + adc_carry_u64(v58, v45, v59);
    a1->f0x20_64 = v56 + v44;
    v62 = a2->f0x10_64;
    v63 = a2->f0x18_64;
    v64 = v62 * v63;
    v65 = mulhi_u64(v62, v63);
    v66 = v64 << 1;
    v67 = add_carry_u64(v64, v64);
    v68 = (v65 << 1) + v67;
    v69 = add_carry_u64(v66, v60);
    v70 = v68 + v61 + v69;
    a1->f0x28_64 = v66 + v60;
    v71 = a2->f0x18_64;
    v72 = v71 * v71;
    a1->f0x30_64 = v72 + v70;
    a1->f0x38_64 = mulhi_u64(v71, v71) + (adc_carry_u64(v65, v65, v67) + (uint64_t)adc_carry_u64(v68, v61, v69)) + add_carry_u64(v72, v70);
    return;
}
