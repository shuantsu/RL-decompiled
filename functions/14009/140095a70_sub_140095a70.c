/* sub_140095a70 @ 0x140095a70
 * 418 bytes, 1 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140095a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140095a70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095a70_1) == 32, "");

struct s_140095a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095a70_0) == 32, "");

struct s_140095a70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095a70_2) == 32, "");

// 0x140095a70 sub_140095a70 (418 bytes)
// likely: that there is no result (heuristic)
void sub_140095a70(struct s_140095a70_0 *a1, struct s_140095a70_1 *a2, struct s_140095a70_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21,
        v23, v24, v25, v26, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44,
        v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v64, v65, v66, v67;
    bool v17, v22, v27, v32, v40, v45, v49, v57, v63;

    v1 = a2->f0x0_64;
    v2 = a3->f0x10_64;
    v3 = mulhi_u64(v1, v2);
    v4 = a2->f0x8_64;
    v5 = a3->f0x8_64;
    v6 = mulhi_u64(v4, v5);
    v7 = v3 + v6;
    v8 = a2->f0x10_64;
    v9 = a3->f0x0_64;
    v10 = mulhi_u64(v8, v9);
    v11 = v7 + v10;
    v12 = add_carry_u64(v3, v6) + (uint64_t)add_carry_u64(v7, v10);
    v13 = a3->f0x18_64;
    v14 = v1 * v13;
    v15 = mulhi_u64(v1, v13);
    v16 = v11 + v14;
    v17 = add_carry_u64(v11, v14);
    v18 = v12 + v15 + v17;
    v19 = v4 * v2;
    v20 = mulhi_u64(v4, v2);
    v21 = v16 + v19;
    v22 = add_carry_u64(v16, v19);
    v23 = v18 + v20 + v22;
    v24 = v8 * v5;
    v25 = mulhi_u64(v8, v5);
    v26 = v21 + v24;
    v27 = add_carry_u64(v21, v24);
    v28 = v23 + v25 + v27;
    v29 = a2->f0x18_64;
    v30 = v29 * v9;
    v31 = mulhi_u64(v29, v9);
    v32 = add_carry_u64(v26, v30);
    v33 = v28 + v31 + v32;
    v34 = v26 + v30 > a4;
    v35 = v33 + v34;
    v36 = adc_carry_u64(v12, v15, v17) + (uint64_t)adc_carry_u64(v18, v20, v22) + adc_carry_u64(v23, v25, v27) + adc_carry_u64(v28, v31, v32) + add_carry_u64(v33, v34);
    v37 = v4 * v13;
    v38 = mulhi_u64(v4, v13);
    v39 = v35 + v37;
    v40 = add_carry_u64(v35, v37);
    v41 = v36 + v38 + v40;
    v42 = v8 * v2;
    v43 = mulhi_u64(v8, v2);
    v44 = v39 + v42;
    v45 = add_carry_u64(v39, v42);
    v46 = v41 + v43 + v45;
    v47 = v29 * v5;
    v48 = mulhi_u64(v29, v5);
    v49 = add_carry_u64(v44, v47);
    v50 = v46 + v48 + v49;
    v51 = adc_carry_u64(v36, v38, v40) + (uint64_t)adc_carry_u64(v41, v43, v45) + adc_carry_u64(v46, v48, v49);
    a1->f0x0_64 = v44 + v47;
    v52 = a2->f0x10_64;
    v53 = a3->f0x18_64;
    v54 = v52 * v53;
    v55 = mulhi_u64(v52, v53);
    v56 = v50 + v54;
    v57 = add_carry_u64(v50, v54);
    v58 = v51 + v55 + v57;
    v59 = a2->f0x18_64;
    v60 = a3->f0x10_64;
    v61 = v59 * v60;
    v62 = mulhi_u64(v59, v60);
    v63 = add_carry_u64(v56, v61);
    v64 = v58 + v62 + v63;
    a1->f0x8_64 = v56 + v61;
    v65 = a2->f0x18_64;
    v66 = a3->f0x18_64;
    v67 = v65 * v66;
    a1->f0x10_64 = v67 + v64;
    a1->f0x18_64 = mulhi_u64(v65, v66) + (adc_carry_u64(v51, v55, v57) + (uint64_t)adc_carry_u64(v58, v62, v63)) + add_carry_u64(v67, v64);
    return;
}
