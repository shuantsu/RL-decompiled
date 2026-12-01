/* sub_1400d5ca0 @ 0x1400d5ca0
 * 4120 bytes, 51 blocks, 1110 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142001c20 g_142001c20 read|addr|indexed 8
 *   0x142001c28 g_142001c28 read|addr|indexed 8
 *   0x142001c30 g_142001c30 read|addr|indexed 8
 *   0x142001c38 g_142001c38 read|addr|indexed 8
 *   0x142001c40 g_142001c40 read|addr|indexed 8
 *   0x142001c48 g_142001c48 read|addr|indexed 8
 *   0x142001c50 g_142001c50 read|addr|indexed 8
 *   0x142001c58 g_142001c58 read|addr|indexed 8
 *   0x142001c60 g_142001c60 read|addr|indexed 8
 *   0x142001c68 g_142001c68 read|addr|indexed 8
 *   0x142001c70 g_142001c70 read|addr|indexed 8
 *   0x142001c78 g_142001c78 read|addr|indexed 8
 *   0x142001c80 g_142001c80 read|addr|indexed 8
 *   0x142001c88 g_142001c88 read|addr|indexed 8
 *   0x142001c90 g_142001c90 read|addr|indexed 8
 *   0x142001c98 g_142001c98 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1400d5ca0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d5ca0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d5ca0_1) == 128, "");

struct s_1400d5ca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d5ca0_0) == 64, "");

// 0x1400d5ca0 sub_1400d5ca0 (4120 bytes)
// likely: the result (heuristic)
struct s_1400d5ca0_0 *sub_1400d5ca0(struct s_1400d5ca0_0 *a1, struct s_1400d5ca0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106;
    bool v36;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    v5 = a1->f0x20_64;
    v6 = a1->f0x28_64;
    v7 = a1->f0x30_64;
    v8 = a1->f0x38_64;
    v9 = 0;
    v10 = v5;
    v11 = v6;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = v1;
    v16 = v4;
    v17 = 0;
    v18 = v3;
    v19 = v7;
    v20 = v2;
    v21 = v8;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    do {
        v34 = v9 << 3;
        v35 = *(uint64_u *)(g_142001c20 + v34);
        v36 = v9 == 0;
        if (v36) {
            v29 = a2->f0x0_64;
        } else {
            v29 = ((v33 >> 7) ^ rol64(v33, 56) ^ ror64(v33, 1)) + v29 + v31 + ((v14 >> 6) ^ rol64(v14, 3) ^ rol64(v14, 45));
        }
        v37 = (rol64(v10, 23) ^ (rol64(v10, 46) ^ rol64(v10, 50))) + v21 + (((v19 ^ v11) & v10) ^ v19) + v35 + v29;
        v38 = v16 + v37;
        v39 = v20 ^ v15;
        v40 = (((v18 ^ v20) & v39) ^ v20) + (rol64(v15, 25) ^ (rol64(v15, 30) ^ rol64(v15, 36))) + v37;
        v41 = *(uint64_u *)(g_142001c28 + v34);
        if (v36) {
            v33 = a2->f0x8_64;
        } else {
            v33 = ((v17 >> 7) ^ rol64(v17, 56) ^ ror64(v17, 1)) + v33 + v25 + ((v12 >> 6) ^ rol64(v12, 3) ^ rol64(v12, 45));
        }
        v42 = v41 + v19 + (((v11 ^ v10) & v38) ^ v11) + (rol64(v38, 23) ^ (rol64(v38, 46) ^ rol64(v38, 50))) + v33;
        v43 = v18 + v42;
        v44 = v40 ^ v15;
        v45 = ((v39 & v44) ^ v15) + (rol64(v40, 25) ^ (rol64(v40, 30) ^ rol64(v40, 36))) + v42;
        v46 = *(uint64_u *)(g_142001c30 + v34);
        if (v36) {
            v17 = a2->f0x10_64;
        } else {
            v17 = ((v28 >> 7) ^ rol64(v28, 56) ^ ror64(v28, 1)) + v17 + v24 + ((v29 >> 6) ^ rol64(v29, 3) ^ rol64(v29, 45));
        }
        v47 = v46 + v11 + (((v38 ^ v10) & v43) ^ v10) + (rol64(v43, 23) ^ (rol64(v43, 46) ^ rol64(v43, 50))) + v17;
        v48 = v20 + v47;
        v49 = v45 ^ v40;
        v50 = ((v44 & v49) ^ v40) + (rol64(v45, 25) ^ (rol64(v45, 30) ^ rol64(v45, 36))) + v47;
        v51 = *(uint64_u *)(g_142001c38 + v34);
        if (v36) {
            v28 = a2->f0x18_64;
        } else {
            v28 = ((v13 >> 7) ^ rol64(v13, 56) ^ ror64(v13, 1)) + v28 + v30 + ((v33 >> 6) ^ rol64(v33, 3) ^ rol64(v33, 45));
        }
        v52 = v51 + v10 + (((v43 ^ v38) & v48) ^ v38) + (rol64(v48, 23) ^ (rol64(v48, 46) ^ rol64(v48, 50))) + v28;
        v53 = v15 + v52;
        v54 = v50 ^ v45;
        v55 = ((v49 & v54) ^ v45) + (rol64(v50, 25) ^ (rol64(v50, 30) ^ rol64(v50, 36))) + v52;
        v56 = *(uint64_u *)(g_142001c40 + v34);
        if (v36) {
            v13 = a2->f0x20_64;
        } else {
            v13 = ((v22 >> 7) ^ rol64(v22, 56) ^ ror64(v22, 1)) + v13 + v23 + ((v17 >> 6) ^ rol64(v17, 3) ^ rol64(v17, 45));
        }
        v57 = v56 + v38 + (((v48 ^ v43) & v53) ^ v43) + (rol64(v53, 23) ^ (rol64(v53, 46) ^ rol64(v53, 50))) + v13;
        v58 = v40 + v57;
        v59 = v55 ^ v50;
        v60 = ((v54 & v59) ^ v50) + (rol64(v55, 25) ^ (rol64(v55, 30) ^ rol64(v55, 36))) + v57;
        v61 = *(uint64_u *)(g_142001c48 + v34);
        if (v36) {
            v22 = a2->f0x28_64;
        } else {
            v22 = ((v32 >> 7) ^ rol64(v32, 56) ^ ror64(v32, 1)) + v22 + v14 + ((v28 >> 6) ^ rol64(v28, 3) ^ rol64(v28, 45));
        }
        v62 = v61 + v43 + (((v53 ^ v48) & v58) ^ v48) + (rol64(v58, 23) ^ (rol64(v58, 46) ^ rol64(v58, 50))) + v22;
        v63 = v45 + v62;
        v64 = v60 ^ v55;
        v65 = ((v59 & v64) ^ v55) + (rol64(v60, 25) ^ (rol64(v60, 30) ^ rol64(v60, 36))) + v62;
        v66 = *(uint64_u *)(g_142001c50 + v34);
        if (v36) {
            v32 = a2->f0x30_64;
        } else {
            v32 = ((v27 >> 7) ^ rol64(v27, 56) ^ ror64(v27, 1)) + v32 + v12 + ((v13 >> 6) ^ rol64(v13, 3) ^ rol64(v13, 45));
        }
        v67 = v66 + v48 + (((v58 ^ v53) & v63) ^ v53) + (rol64(v63, 23) ^ (rol64(v63, 46) ^ rol64(v63, 50))) + v32;
        v68 = v50 + v67;
        v69 = v65 ^ v60;
        v70 = ((v64 & v69) ^ v60) + (rol64(v65, 25) ^ (rol64(v65, 30) ^ rol64(v65, 36))) + v67;
        v71 = *(uint64_u *)(g_142001c58 + v34);
        if (v36) {
            v27 = a2->f0x38_64;
        } else {
            v27 = ((v26 >> 7) ^ rol64(v26, 56) ^ ror64(v26, 1)) + v27 + v29 + ((v22 >> 6) ^ rol64(v22, 3) ^ rol64(v22, 45));
        }
        v72 = v71 + v53 + (((v63 ^ v58) & v68) ^ v58) + (rol64(v68, 23) ^ (rol64(v68, 46) ^ rol64(v68, 50))) + v27;
        v73 = v55 + v72;
        v74 = v70 ^ v65;
        v75 = ((v69 & v74) ^ v65) + (rol64(v70, 25) ^ (rol64(v70, 30) ^ rol64(v70, 36))) + v72;
        v76 = *(uint64_u *)(g_142001c60 + v34);
        if (v36) {
            v26 = a2->f0x40_64;
        } else {
            v26 = ((v31 >> 7) ^ rol64(v31, 56) ^ ror64(v31, 1)) + v26 + v33 + ((v32 >> 6) ^ rol64(v32, 3) ^ rol64(v32, 45));
        }
        v77 = v76 + v58 + (((v68 ^ v63) & v73) ^ v63) + (rol64(v73, 23) ^ (rol64(v73, 46) ^ rol64(v73, 50))) + v26;
        v78 = v60 + v77;
        v79 = v75 ^ v70;
        v80 = ((v74 & v79) ^ v70) + (rol64(v75, 25) ^ (rol64(v75, 30) ^ rol64(v75, 36))) + v77;
        v81 = *(uint64_u *)(g_142001c68 + v34);
        if (v36) {
            v31 = a2->f0x48_64;
        } else {
            v31 = ((v25 >> 7) ^ rol64(v25, 56) ^ ror64(v25, 1)) + v31 + v17 + ((v27 >> 6) ^ rol64(v27, 3) ^ rol64(v27, 45));
        }
        v82 = v81 + v63 + (((v73 ^ v68) & v78) ^ v68) + (rol64(v78, 23) ^ (rol64(v78, 46) ^ rol64(v78, 50))) + v31;
        v83 = v65 + v82;
        v84 = v80 ^ v75;
        v85 = ((v79 & v84) ^ v75) + (rol64(v80, 25) ^ (rol64(v80, 30) ^ rol64(v80, 36))) + v82;
        v86 = *(uint64_u *)(g_142001c70 + v34);
        if (v36) {
            v25 = a2->f0x50_64;
        } else {
            v25 = ((v24 >> 7) ^ rol64(v24, 56) ^ ror64(v24, 1)) + v25 + v28 + ((v26 >> 6) ^ rol64(v26, 3) ^ rol64(v26, 45));
        }
        v87 = v86 + v68 + (((v78 ^ v73) & v83) ^ v73) + (rol64(v83, 23) ^ (rol64(v83, 46) ^ rol64(v83, 50))) + v25;
        v88 = v70 + v87;
        v89 = v85 ^ v80;
        v90 = ((v84 & v89) ^ v80) + (rol64(v85, 25) ^ (rol64(v85, 30) ^ rol64(v85, 36))) + v87;
        v91 = *(uint64_u *)(g_142001c78 + v34);
        if (v36) {
            v24 = a2->f0x58_64;
        } else {
            v24 = ((v30 >> 7) ^ rol64(v30, 56) ^ ror64(v30, 1)) + v24 + v13 + ((v31 >> 6) ^ rol64(v31, 3) ^ rol64(v31, 45));
        }
        v92 = v91 + v73 + (((v83 ^ v78) & v88) ^ v78) + (rol64(v88, 23) ^ (rol64(v88, 46) ^ rol64(v88, 50))) + v24;
        v93 = v75 + v92;
        v94 = v90 ^ v85;
        v95 = ((v89 & v94) ^ v85) + (rol64(v90, 25) ^ (rol64(v90, 30) ^ rol64(v90, 36))) + v92;
        v96 = *(uint64_u *)(g_142001c80 + v34);
        if (v36) {
            v30 = a2->f0x60_64;
        } else {
            v30 = ((v23 >> 7) ^ rol64(v23, 56) ^ ror64(v23, 1)) + v30 + v22 + ((v25 >> 6) ^ rol64(v25, 3) ^ rol64(v25, 45));
        }
        v97 = v96 + v78 + (((v88 ^ v83) & v93) ^ v83) + (rol64(v93, 23) ^ (rol64(v93, 46) ^ rol64(v93, 50))) + v30;
        v21 = v80 + v97;
        v98 = v95 ^ v90;
        v16 = ((v94 & v98) ^ v90) + (rol64(v95, 25) ^ (rol64(v95, 30) ^ rol64(v95, 36))) + v97;
        v99 = *(uint64_u *)(g_142001c88 + v34);
        if (v36) {
            v23 = a2->f0x68_64;
        } else {
            v23 = ((v14 >> 7) ^ rol64(v14, 56) ^ ror64(v14, 1)) + v23 + v32 + ((v24 >> 6) ^ rol64(v24, 3) ^ rol64(v24, 45));
        }
        v100 = v99 + v83 + (((v93 ^ v88) & v21) ^ v88) + (rol64(v21, 23) ^ (rol64(v21, 46) ^ rol64(v21, 50))) + v23;
        v19 = v85 + v100;
        v101 = v16 ^ v95;
        v18 = ((v98 & v101) ^ v95) + (rol64(v16, 25) ^ (rol64(v16, 30) ^ rol64(v16, 36))) + v100;
        v102 = *(uint64_u *)(g_142001c90 + v34);
        if (v36) {
            v14 = a2->f0x70_64;
        } else {
            v14 = ((v12 >> 7) ^ rol64(v12, 56) ^ ror64(v12, 1)) + v14 + v27 + ((v30 >> 6) ^ rol64(v30, 3) ^ rol64(v30, 45));
        }
        v103 = v102 + v88 + (((v21 ^ v93) & v19) ^ v93) + (rol64(v19, 23) ^ (rol64(v19, 46) ^ rol64(v19, 50))) + v14;
        v11 = v90 + v103;
        v104 = v18 ^ v16;
        v20 = ((v101 & v104) ^ v16) + (rol64(v18, 25) ^ (rol64(v18, 30) ^ rol64(v18, 36))) + v103;
        v105 = *(uint64_u *)(g_142001c98 + v34);
        if (v36) {
            v12 = a2->f0x78_64;
        } else {
            v12 = ((v29 >> 7) ^ rol64(v29, 56) ^ ror64(v29, 1)) + v12 + v26 + ((v23 >> 6) ^ rol64(v23, 3) ^ rol64(v23, 45));
        }
        v106 = v105 + v93 + (((v19 ^ v21) & v11) ^ v21) + (rol64(v11, 23) ^ (rol64(v11, 46) ^ rol64(v11, 50))) + v12;
        v10 = v95 + v106;
        v15 = (((v20 ^ v18) & v104) ^ v18) + (rol64(v20, 25) ^ (rol64(v20, 30) ^ rol64(v20, 36))) + v106;
        v9 = v9 + 16;
    } while (v9 < 80);
    a1->f0x0_64 = v15 + v1;
    a1->f0x8_64 = v20 + v2;
    a1->f0x10_64 = v18 + v3;
    a1->f0x18_64 = v16 + v4;
    a1->f0x20_64 = v10 + v5;
    a1->f0x28_64 = v11 + v6;
    a1->f0x30_64 = v19 + v7;
    a1->f0x38_64 = v21 + v8;
    return a1;
}
