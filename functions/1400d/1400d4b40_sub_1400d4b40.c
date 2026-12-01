/* sub_1400d4b40 @ 0x1400d4b40
 * 3376 bytes, 51 blocks, 1102 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142001ea0 g_142001ea0 read|addr|indexed 4
 *   0x142001ea4 g_142001ea4 read|addr|indexed 4
 *   0x142001ea8 g_142001ea8 read|addr|indexed 4
 *   0x142001eac g_142001eac read|addr|indexed 4
 *   0x142001eb0 g_142001eb0 read|addr|indexed 4
 *   0x142001eb4 g_142001eb4 read|addr|indexed 4
 *   0x142001eb8 g_142001eb8 read|addr|indexed 4
 *   0x142001ebc g_142001ebc read|addr|indexed 4
 *   0x142001ec0 g_142001ec0 read|addr|indexed 4
 *   0x142001ec4 g_142001ec4 read|addr|indexed 4
 *   0x142001ec8 g_142001ec8 read|addr|indexed 4
 *   0x142001ecc g_142001ecc read|addr|indexed 4
 *   0x142001ed0 g_142001ed0 read|addr|indexed 4
 *   0x142001ed4 g_142001ed4 read|addr|indexed 4
 *   0x142001ed8 g_142001ed8 read|addr|indexed 4
 *   0x142001edc g_142001edc read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1400d4b40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d4b40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d4b40_1) == 64, "");

// 0x1400d4b40 sub_1400d4b40 (3376 bytes)
// likely: the result (heuristic)
void *sub_1400d4b40(void *a1, struct s_1400d4b40_1 *a2)
{
    uint128_t v1, v3;
    void *v2;
    uint32_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120;
    uint64_t v5, v29;
    bool v31;

    v1 = *(uint128_u *)a1;
    v2 = a1 + 16;
    v3 = *(uint128_u *)v2;
    v4 = 0;
    v5 = 0;
    v6 = v3;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = v1;
    v11 = 0;
    v12 = 0;
    v13 = v_shuffle32x4(v3, v3, 3, 1, 2, 3);
    v14 = v_shuffle32x4(v3, v3, 2, 3, 0, 1);
    v15 = v_shuffle32x4(v3, v3, 1, 1, 2, 3);
    v16 = v_shuffle32x4(v1, v1, 2, 3, 0, 1);
    v17 = v_shuffle32x4(v1, v1, 3, 1, 2, 3);
    v18 = v_shuffle32x4(v1, v1, 1, 1, 2, 3);
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    do {
        v29 = v5 << 2;
        v30 = *(uint32_u *)(g_142001ea0 + v29);
        v31 = v5 == 0;
        if (v31) {
            v32 = a2->f0x0_32;
        } else {
            v32 = ((v9 >> 3) ^ rol32(v9, 14) ^ rol32(v9, 25)) + (((v19 >> 10) ^ rol32(v19, 13) ^ rol32(v19, 15)) + v27 + v8);
        }
        v33 = (((v15 ^ v14) & v6) ^ v14) + v13 + (rol32(v6, 7) ^ (rol32(v6, 21) ^ rol32(v6, 26))) + v30 + v32;
        v34 = v17 + v33;
        v35 = v10 ^ v18;
        v36 = (((v18 ^ v16) & v35) ^ v18) + (rol32(v10, 10) ^ (rol32(v10, 19) ^ rol32(v10, 30))) + v33;
        v37 = *(uint32_u *)(g_142001ea4 + v29);
        if (v31) {
            v38 = a2->f0x4_32;
        } else {
            v38 = ((v4 >> 10) ^ rol32(v4, 13) ^ rol32(v4, 15)) + v22 + v9 + ((v11 >> 3) ^ rol32(v11, 14) ^ rol32(v11, 25));
        }
        v39 = v37 + v14 + (((v6 ^ v15) & v34) ^ v15) + (rol32(v34, 7) ^ (rol32(v34, 21) ^ rol32(v34, 26))) + v38;
        v40 = v16 + v39;
        v41 = v36 ^ v10;
        v42 = ((v35 & v41) ^ v10) + (rol32(v36, 10) ^ (rol32(v36, 19) ^ rol32(v36, 30))) + v39;
        v43 = *(uint32_u *)(g_142001ea8 + v29);
        if (v31) {
            v44 = a2->f0x8_32;
        } else {
            v44 = v11 + v21 + ((v12 >> 3) ^ rol32(v12, 14) ^ rol32(v12, 25)) + ((v32 >> 10) ^ rol32(v32, 13) ^ rol32(v32, 15));
        }
        v45 = v43 + v15 + (((v34 ^ v6) & v40) ^ v6) + (rol32(v40, 7) ^ (rol32(v40, 21) ^ rol32(v40, 26))) + v44;
        v46 = v18 + v45;
        v47 = v42 ^ v36;
        v48 = ((v41 & v47) ^ v36) + (rol32(v42, 10) ^ (rol32(v42, 19) ^ rol32(v42, 30))) + v45;
        v49 = *(uint32_u *)(g_142001eac + v29);
        if (v31) {
            v50 = a2->f0xc_32;
        } else {
            v50 = v12 + v28 + ((v26 >> 3) ^ rol32(v26, 14) ^ rol32(v26, 25)) + ((v38 >> 10) ^ rol32(v38, 13) ^ rol32(v38, 15));
        }
        v51 = v49 + v6 + (((v40 ^ v34) & v46) ^ v34) + (rol32(v46, 7) ^ (rol32(v46, 21) ^ rol32(v46, 26))) + v50;
        v52 = v10 + v51;
        v53 = v48 ^ v42;
        v54 = ((v47 & v53) ^ v42) + (rol32(v48, 10) ^ (rol32(v48, 19) ^ rol32(v48, 30))) + v51;
        v55 = *(uint32_u *)(g_142001eb0 + v29);
        if (v31) {
            v56 = a2->f0x10_32;
        } else {
            v56 = v26 + v20 + ((v25 >> 3) ^ rol32(v25, 14) ^ rol32(v25, 25)) + ((v44 >> 10) ^ rol32(v44, 13) ^ rol32(v44, 15));
        }
        v57 = v55 + v34 + (((v46 ^ v40) & v52) ^ v40) + (rol32(v52, 7) ^ (rol32(v52, 21) ^ rol32(v52, 26))) + v56;
        v58 = v36 + v57;
        v59 = v54 ^ v48;
        v60 = ((v53 & v59) ^ v48) + (rol32(v54, 10) ^ (rol32(v54, 19) ^ rol32(v54, 30))) + v57;
        v61 = *(uint32_u *)(g_142001eb4 + v29);
        if (v31) {
            v62 = a2->f0x14_32;
        } else {
            v62 = v25 + v19 + ((v24 >> 3) ^ rol32(v24, 14) ^ rol32(v24, 25)) + ((v50 >> 10) ^ rol32(v50, 13) ^ rol32(v50, 15));
        }
        v63 = v61 + v40 + (((v52 ^ v46) & v58) ^ v46) + (rol32(v58, 7) ^ (rol32(v58, 21) ^ rol32(v58, 26))) + v62;
        v64 = v42 + v63;
        v65 = v60 ^ v54;
        v66 = ((v59 & v65) ^ v54) + (rol32(v60, 10) ^ (rol32(v60, 19) ^ rol32(v60, 30))) + v63;
        v67 = *(uint32_u *)(g_142001eb8 + v29);
        if (v31) {
            v68 = a2->f0x18_32;
        } else {
            v68 = v24 + v4 + ((v23 >> 3) ^ rol32(v23, 14) ^ rol32(v23, 25)) + ((v56 >> 10) ^ rol32(v56, 13) ^ rol32(v56, 15));
        }
        v69 = v67 + v46 + (((v58 ^ v52) & v64) ^ v52) + (rol32(v64, 7) ^ (rol32(v64, 21) ^ rol32(v64, 26))) + v68;
        v70 = v48 + v69;
        v71 = v66 ^ v60;
        v72 = ((v65 & v71) ^ v60) + (rol32(v66, 10) ^ (rol32(v66, 19) ^ rol32(v66, 30))) + v69;
        v73 = *(uint32_u *)(g_142001ebc + v29);
        if (v31) {
            v74 = a2->f0x1c_32;
        } else {
            v74 = ((v7 >> 3) ^ rol32(v7, 14) ^ rol32(v7, 25)) + v23 + v32 + ((v62 >> 10) ^ rol32(v62, 13) ^ rol32(v62, 15));
        }
        v75 = v73 + v52 + (((v64 ^ v58) & v70) ^ v58) + (rol32(v70, 7) ^ (rol32(v70, 21) ^ rol32(v70, 26))) + v74;
        v76 = v54 + v75;
        v77 = v72 ^ v66;
        v78 = ((v71 & v77) ^ v66) + (rol32(v72, 10) ^ (rol32(v72, 19) ^ rol32(v72, 30))) + v75;
        v79 = *(uint32_u *)(g_142001ec0 + v29);
        if (v31) {
            v80 = a2->f0x20_32;
            v81 = v27;
        } else {
            v80 = ((v27 >> 3) ^ rol32(v27, 14) ^ rol32(v27, 25)) + v7 + v38 + ((v68 >> 10) ^ rol32(v68, 13) ^ rol32(v68, 15));
            v81 = v27;
        }
        v82 = v79 + v58 + (((v70 ^ v64) & v76) ^ v64) + (rol32(v76, 7) ^ (rol32(v76, 21) ^ rol32(v76, 26))) + v80;
        v83 = v60 + v82;
        v84 = v78 ^ v72;
        v85 = ((v77 & v84) ^ v72) + (rol32(v78, 10) ^ (rol32(v78, 19) ^ rol32(v78, 30))) + v82;
        v86 = *(uint32_u *)(g_142001ec4 + v29);
        if (v31) {
            v87 = a2->f0x24_32;
            v88 = v80;
        } else {
            v87 = ((v22 >> 3) ^ rol32(v22, 14) ^ rol32(v22, 25)) + v81 + v44 + ((v74 >> 10) ^ rol32(v74, 13) ^ rol32(v74, 15));
            v88 = v80;
        }
        v89 = v86 + v64 + (((v76 ^ v70) & v83) ^ v70) + (rol32(v83, 7) ^ (rol32(v83, 21) ^ rol32(v83, 26))) + v87;
        v90 = v66 + v89;
        v91 = v85 ^ v78;
        v92 = ((v84 & v91) ^ v78) + (rol32(v85, 10) ^ (rol32(v85, 19) ^ rol32(v85, 30))) + v89;
        v93 = *(uint32_u *)(g_142001ec8 + v29);
        if (v31) {
            v94 = a2->f0x28_32;
        } else {
            v94 = ((v21 >> 3) ^ rol32(v21, 14) ^ rol32(v21, 25)) + v22 + v50 + ((v88 >> 10) ^ rol32(v88, 13) ^ rol32(v88, 15));
            v87 = v87;
        }
        v95 = v93 + v70 + (((v83 ^ v76) & v90) ^ v76) + (rol32(v90, 7) ^ (rol32(v90, 21) ^ rol32(v90, 26))) + v94;
        v96 = v72 + v95;
        v97 = v92 ^ v85;
        v98 = ((v91 & v97) ^ v85) + (rol32(v92, 10) ^ (rol32(v92, 19) ^ rol32(v92, 30))) + v95;
        v99 = *(uint32_u *)(g_142001ecc + v29);
        if (v31) {
            v100 = a2->f0x2c_32;
        } else {
            v100 = ((v28 >> 3) ^ rol32(v28, 14) ^ rol32(v28, 25)) + v21 + v56 + ((v87 >> 10) ^ rol32(v87, 13) ^ rol32(v87, 15));
        }
        v101 = v99 + v76 + (((v90 ^ v83) & v96) ^ v83) + (rol32(v96, 7) ^ (rol32(v96, 21) ^ rol32(v96, 26))) + v100;
        v102 = v78 + v101;
        v103 = v98 ^ v92;
        v104 = ((v97 & v103) ^ v92) + (rol32(v98, 10) ^ (rol32(v98, 19) ^ rol32(v98, 30))) + v101;
        v105 = *(uint32_u *)(g_142001ed0 + v29);
        if (v31) {
            v106 = a2->f0x30_32;
        } else {
            v106 = ((v20 >> 3) ^ rol32(v20, 14) ^ rol32(v20, 25)) + v28 + v62 + ((v94 >> 10) ^ rol32(v94, 13) ^ rol32(v94, 15));
        }
        v107 = v105 + v83 + (((v96 ^ v90) & v102) ^ v90) + (rol32(v102, 7) ^ (rol32(v102, 21) ^ rol32(v102, 26))) + v106;
        v13 = v85 + v107;
        v108 = v104 ^ v98;
        v17 = ((v103 & v108) ^ v98) + (rol32(v104, 10) ^ (rol32(v104, 19) ^ rol32(v104, 30))) + v107;
        v109 = *(uint32_u *)(g_142001ed4 + v29);
        if (v31) {
            v110 = a2->f0x34_32;
        } else {
            v110 = ((v19 >> 3) ^ rol32(v19, 14) ^ rol32(v19, 25)) + v20 + v68 + ((v100 >> 10) ^ rol32(v100, 13) ^ rol32(v100, 15));
        }
        v111 = v109 + v90 + (((v102 ^ v96) & v13) ^ v96) + (rol32(v13, 7) ^ (rol32(v13, 21) ^ rol32(v13, 26))) + v110;
        v14 = v92 + v111;
        v112 = v17 ^ v104;
        v16 = ((v108 & v112) ^ v104) + (rol32(v17, 10) ^ (rol32(v17, 19) ^ rol32(v17, 30))) + v111;
        v113 = *(uint32_u *)(g_142001ed8 + v29);
        if (v31) {
            v114 = a2->f0x38_32;
        } else {
            v114 = ((v4 >> 3) ^ rol32(v4, 14) ^ rol32(v4, 25)) + v19 + v74 + ((v106 >> 10) ^ rol32(v106, 13) ^ rol32(v106, 15));
        }
        v115 = v113 + v96 + (((v13 ^ v102) & v14) ^ v102) + (rol32(v14, 7) ^ (rol32(v14, 21) ^ rol32(v14, 26))) + v114;
        v15 = v98 + v115;
        v116 = v16 ^ v17;
        v18 = ((v112 & v116) ^ v17) + (rol32(v16, 10) ^ (rol32(v16, 19) ^ rol32(v16, 30))) + v115;
        v117 = *(uint32_u *)(g_142001edc + v29);
        if (v31) {
            v4 = a2->f0x3c_32;
            v7 = v80;
            v11 = v44;
        } else {
            v4 = ((v32 >> 3) ^ rol32(v32, 14) ^ rol32(v32, 25)) + v4 + v80 + ((v110 >> 10) ^ rol32(v110, 13) ^ rol32(v110, 15));
            v7 = v80;
            v11 = v44;
        }
        v118 = v117 + v102 + (((v14 ^ v13) & v15) ^ v13) + (rol32(v15, 7) ^ (rol32(v15, 21) ^ rol32(v15, 26))) + v4;
        v119 = v104 + v118;
        v120 = (((v18 ^ v16) & v116) ^ v16) + (rol32(v18, 10) ^ (rol32(v18, 19) ^ rol32(v18, 30))) + v118;
        v5 = v5 + 16;
        v6 = v119;
        v8 = v32;
        v9 = v38;
        v10 = v120;
        v12 = v50;
        v19 = v114;
        v20 = v110;
        v21 = v100;
        v22 = v94;
        v23 = v74;
        v24 = v68;
        v25 = v62;
        v26 = v56;
        v27 = v87;
        v28 = v106;
    } while (v5 < 64);
    *(uint128_u *)a1 = v_add32x4(((uint128_t)(((uint64_t)v17 << 32) | v16) << 64) | (((uint64_t)v18 << 32) | v120), v1);
    *(uint128_u *)v2 = v_add32x4(((uint128_t)(((uint64_t)v13 << 32) | v14) << 64) | (((uint64_t)v15 << 32) | v119), v3);
    return a1;
}
