/* sub_14129f710 @ 0x14129f710
 * 442 bytes, 1 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14129f710(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14129f710_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14129f710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f710_1) == 32, "");

struct s_14129f710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f710_0) == 64, "");

// 0x14129f710 sub_14129f710 (442 bytes)
// likely: that there is no result (heuristic)
void sub_14129f710(struct s_14129f710_0 *a1, struct s_14129f710_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;

    v1 = a2->f0x0_64;
    a1->f0x0_64 = v1 * v1;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = v2 * v3;
    v5 = mulhi_u64(v2, v3);
    v6 = mulhi_u64(v1, v1) + v4;
    v7 = v6 + v4;
    a1->f0x8_64 = v7;
    v8 = a2->f0x8_64;
    v9 = v5 + (v7 < v4);
    v10 = v5 + (v6 < v4) + v9;
    v11 = v8 * v8;
    v12 = v10 + v11;
    v13 = a2->f0x0_64;
    v14 = mulhi_u64(v8, v8) + (v12 < v11);
    v15 = v14 + (v10 < v9);
    v16 = a2->f0x10_64;
    v17 = v13 * v16;
    v18 = mulhi_u64(v13, v16);
    v19 = v12 + v17;
    v20 = v18 + (v19 < v17);
    v21 = v15 + v20;
    v22 = v19 + v17;
    a1->f0x10_64 = v22;
    v23 = a2->f0x0_64;
    v24 = v18 + (v22 < v17);
    v25 = v21 + v24;
    v26 = a2->f0x18_64;
    v27 = v23 * v26;
    v28 = mulhi_u64(v23, v26);
    v29 = v25 + v27;
    v30 = v28 + (v29 < v27);
    v31 = (v15 < v14) + (uint64_t)(v21 < v20) + (v25 < v24) + v30;
    v32 = v29 + v27;
    v33 = a2->f0x8_64;
    v34 = v28 + (v32 < v27);
    v35 = v31 + v34;
    v36 = a2->f0x10_64;
    v37 = v33 * v36;
    v38 = mulhi_u64(v33, v36);
    v39 = v32 + v37;
    v40 = v38 + (v39 < v37);
    v41 = v35 + v40;
    v42 = v39 + v37;
    a1->f0x18_64 = v42;
    v43 = a2->f0x10_64;
    v44 = v38 + (v42 < v37);
    v45 = v41 + v44;
    v46 = v43 * v43;
    v47 = v45 + v46;
    v48 = a2->f0x8_64;
    v49 = mulhi_u64(v43, v43) + (v47 < v46);
    v50 = v49 + ((v31 < v30) + (uint64_t)(v35 < v34) + (v41 < v40) + (v45 < v44));
    v51 = a2->f0x18_64;
    v52 = v48 * v51;
    v53 = mulhi_u64(v48, v51);
    v54 = v47 + v52;
    v55 = v53 + (v54 < v52);
    v56 = v50 + v55;
    v57 = v54 + v52;
    a1->f0x20_64 = v57;
    v58 = a2->f0x10_64;
    v59 = v53 + (v57 < v52);
    v60 = v56 + v59;
    v61 = a2->f0x18_64;
    v62 = v58 * v61;
    v63 = mulhi_u64(v58, v61);
    v64 = v60 + v62;
    v65 = v63 + (v64 < v62);
    v66 = (v50 < v49) + (uint64_t)(v56 < v55) + (v60 < v59) + v65;
    v67 = v64 + v62;
    a1->f0x28_64 = v67;
    v68 = a2->f0x18_64;
    v69 = v63 + (v67 < v62);
    v70 = v66 + v69;
    v71 = v68 * v68;
    v72 = v70 + v71;
    a1->f0x30_64 = v72;
    a1->f0x38_64 = mulhi_u64(v68, v68) + (v72 < v71) + ((v66 < v65) + (uint64_t)(v70 < v69));
    return;
}
