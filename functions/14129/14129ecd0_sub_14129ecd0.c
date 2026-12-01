/* sub_14129ecd0 @ 0x14129ecd0
 * 521 bytes, 1 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14129ecd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14129ecd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14129ecd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ecd0_2) == 32, "");

struct s_14129ecd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ecd0_1) == 32, "");

struct s_14129ecd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ecd0_0) == 64, "");

// 0x14129ecd0 sub_14129ecd0 (521 bytes)
// likely: that there is no result (heuristic)
void sub_14129ecd0(struct s_14129ecd0_0 *a1, struct s_14129ecd0_1 *a2, struct s_14129ecd0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88;

    v1 = a3->f0x0_64;
    v2 = a2->f0x0_64;
    a1->f0x0_64 = v1 * v2;
    v3 = a3->f0x8_64;
    v4 = a2->f0x0_64;
    v5 = v3 * v4;
    v6 = mulhi_u64(v1, v2) + v5;
    v7 = a3->f0x0_64;
    v8 = a2->f0x8_64;
    v9 = v7 * v8;
    v10 = v6 + v9;
    a1->f0x8_64 = v10;
    v11 = a3->f0x0_64;
    v12 = mulhi_u64(v7, v8) + (v10 < v9);
    v13 = mulhi_u64(v3, v4) + (v6 < v5) + v12;
    v14 = a2->f0x10_64;
    v15 = v11 * v14;
    v16 = v13 + v15;
    v17 = a3->f0x8_64;
    v18 = mulhi_u64(v11, v14) + (v16 < v15);
    v19 = a2->f0x8_64;
    v20 = v17 * v19;
    v21 = v18 + (v13 < v12);
    v22 = v16 + v20;
    v23 = a3->f0x10_64;
    v24 = mulhi_u64(v17, v19) + (v22 < v20);
    v25 = a2->f0x0_64;
    v26 = v23 * v25;
    v27 = v24 + v21;
    v28 = v22 + v26;
    a1->f0x10_64 = v28;
    v29 = a3->f0x18_64;
    v30 = mulhi_u64(v23, v25) + (v28 < v26);
    v31 = v30 + v27;
    v32 = a2->f0x0_64;
    v33 = v29 * v32;
    v34 = v31 + v33;
    v35 = a3->f0x10_64;
    v36 = mulhi_u64(v29, v32) + (v34 < v33);
    v37 = a2->f0x8_64;
    v38 = v35 * v37;
    v39 = v36 + ((v21 < v18) + (uint64_t)(v27 < v24) + (v31 < v30));
    v40 = v34 + v38;
    v41 = a3->f0x8_64;
    v42 = mulhi_u64(v35, v37) + (v40 < v38);
    v43 = a2->f0x10_64;
    v44 = v41 * v43;
    v45 = v42 + v39;
    v46 = v40 + v44;
    v47 = a3->f0x0_64;
    v48 = mulhi_u64(v41, v43) + (v46 < v44);
    v49 = v48 + v45;
    v50 = a2->f0x18_64;
    v51 = v47 * v50;
    v52 = v46 + v51;
    a1->f0x18_64 = v52;
    v53 = a3->f0x8_64;
    v54 = mulhi_u64(v47, v50) + (v52 < v51);
    v55 = a2->f0x18_64;
    v56 = v53 * v55;
    v57 = v49 + v54;
    v58 = v57 + v56;
    v59 = a3->f0x10_64;
    v60 = mulhi_u64(v53, v55) + (v58 < v56);
    v61 = v60 + ((v45 < v42) + (uint64_t)(v39 < v36) + (v49 < v48)) + (v57 < v54);
    v62 = a2->f0x10_64;
    v63 = v59 * v62;
    v64 = v58 + v63;
    v65 = a3->f0x18_64;
    v66 = mulhi_u64(v59, v62) + (v64 < v63);
    v67 = v61 + v66;
    v68 = a2->f0x8_64;
    v69 = v65 * v68;
    v70 = v64 + v69;
    a1->f0x20_64 = v70;
    v71 = a3->f0x18_64;
    v72 = mulhi_u64(v65, v68) + (v70 < v69);
    v73 = v67 + v72;
    v74 = a2->f0x10_64;
    v75 = v71 * v74;
    v76 = v73 + v75;
    v77 = a3->f0x10_64;
    v78 = mulhi_u64(v71, v74) + (v76 < v75);
    v79 = (v61 < v60) + (uint64_t)(v67 < v66) + (v73 < v72) + v78;
    v80 = a2->f0x18_64;
    v81 = v77 * v80;
    v82 = v76 + v81;
    a1->f0x28_64 = v82;
    v83 = a3->f0x18_64;
    v84 = mulhi_u64(v77, v80) + (v82 < v81);
    v85 = v79 + v84;
    v86 = a2->f0x18_64;
    v87 = v83 * v86;
    v88 = v85 + v87;
    a1->f0x30_64 = v88;
    a1->f0x38_64 = mulhi_u64(v83, v86) + (v88 < v87) + ((v79 < v78) + (uint64_t)(v85 < v84));
    return;
}
