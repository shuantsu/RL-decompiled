/* sub_1412cdb20 @ 0x1412cdb20
 * 4891 bytes, 4 blocks, 1154 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fc4c50 g_141fc4c50 read|addr|indexed 4
 *   0x141fc4d50 g_141fc4d50 read|addr|indexed 4
 *   0x141fc4e50 g_141fc4e50 read|addr|indexed 4
 *   0x141fc4f50 g_141fc4f50 read|addr|indexed 4
 *   0x141fc5050 g_141fc5050 read|addr|indexed 4
 *   0x141fc5150 g_141fc5150 read|addr|indexed 4
 *   0x141fc5250 g_141fc5250 read|addr|indexed 4
 *   0x141fc5350 g_141fc5350 read|addr|indexed 4
 * interface:
 *   signature: void sub_1412cdb20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412cdb20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cdb20_0) == 8, "");

struct s_1412cdb20_1 { /* likely: the fields this function accesses */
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
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cdb20_1) == 128, "");

// 0x1412cdb20 sub_1412cdb20 (4891 bytes)
// likely: that there is no result (heuristic)
void sub_1412cdb20(struct s_1412cdb20_0 *a1, struct s_1412cdb20_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v24,
        v25, v28, v29, v32, v33, v36, v37, v40, v41, v44, v45, v48, v49, v52, v53, v56, v57, v60, v61,
        v64, v65, v68, v69, v72, v73, v76, v77, v78, v79, v80, v81, v84, v85, v88, v89, v92, v93, v96,
        v97, v100, v101, v104, v105, v108, v109, v112, v113, v116, v117, v120, v121, v124, v125, v128,
        v129, v132, v133, v136, v137, v140, v141, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159;
    uint64_t v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v38, v39, v42, v43, v46, v47, v50, v51,
        v54, v55, v58, v59, v62, v63, v66, v67, v70, v71, v74, v75, v82, v83, v86, v87, v90, v91, v94,
        v95, v98, v99, v102, v103, v106, v107, v110, v111, v114, v115, v118, v119, v122, v123, v126, v127,
        v130, v131, v134, v135, v138, v139, v142, v143;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = ((v1 >> 4) ^ v2) & 0xf0f0f0f;
    v4 = v2 ^ v3;
    v5 = v1 ^ (v3 << 4);
    v6 = (uint16_t)((v4 >> 16) ^ v5);
    v7 = v5 ^ v6;
    v8 = v4 ^ (v6 << 16);
    v9 = ((v7 >> 2) ^ v8) & 0x33333333;
    v10 = v8 ^ v9;
    v11 = v7 ^ (v9 << 2);
    v12 = ((v10 >> 8) ^ v11) & 0xff00ff;
    v13 = v11 ^ v12;
    v14 = v10 ^ (v12 << 8);
    v15 = ((v13 >> 1) ^ v14) & 0x55555555;
    v16 = ror32(v15 ^ v14, 29);
    v17 = ror32((v15 << 1) ^ v13, 29);
    if (a3 == 0) {
        v18 = ror32(a2->f0x7c_32 ^ v16, 4);
        v19 = a2->f0x78_32 ^ (uint64_t)v16;
        v20 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v19 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v19 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v19 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v18 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v18 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v18 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v19 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v18 >> 26 << 2));
        v21 = v17 ^ v20;
        v22 = ror32(a2->f0x74_32 ^ v21, 4);
        v23 = a2->f0x70_32 ^ (uint64_t)v21;
        v24 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v23 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v23 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v23 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v22 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v22 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v22 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v23 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v22 >> 26 << 2));
        v25 = v16 ^ v24;
        v26 = a2->f0x68_32 ^ (uint64_t)v25;
        v27 = ror32(a2->f0x6c_32 ^ v25, 4);
        v28 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v26 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v26 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v26 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v27 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v27 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v27 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v26 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v27 >> 26 << 2));
        v29 = v21 ^ v28;
        v30 = a2->f0x60_32 ^ v29;
        v31 = ror32(a2->f0x64_32 ^ v29, 4);
        v32 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v30 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v30 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v30 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v31 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v31 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v31 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v30 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v31 >> 26 << 2));
        v33 = v25 ^ v32;
        v34 = a2->f0x58_32 ^ v33;
        v35 = ror32(a2->f0x5c_32 ^ v33, 4);
        v36 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v34 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v34 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v34 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v35 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v35 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v35 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v34 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v35 >> 26 << 2));
        v37 = v29 ^ v36;
        v38 = a2->f0x50_32 ^ v37;
        v39 = ror32(a2->f0x54_32 ^ v37, 4);
        v40 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v38 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v38 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v38 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v39 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v39 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v39 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v38 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v39 >> 26 << 2));
        v41 = v33 ^ v40;
        v42 = a2->f0x48_32 ^ v41;
        v43 = ror32(a2->f0x4c_32 ^ v41, 4);
        v44 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v42 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v42 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v42 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v43 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v43 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v43 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v42 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v43 >> 26 << 2));
        v45 = v37 ^ v44;
        v46 = a2->f0x40_32 ^ v45;
        v47 = ror32(a2->f0x44_32 ^ v45, 4);
        v48 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v46 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v46 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v46 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v47 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v47 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v47 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v46 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v47 >> 26 << 2));
        v49 = v41 ^ v48;
        v50 = a2->f0x38_32 ^ v49;
        v51 = ror32(a2->f0x3c_32 ^ v49, 4);
        v52 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v50 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v50 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v50 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v51 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v51 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v51 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v50 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v51 >> 26 << 2));
        v53 = v45 ^ v52;
        v54 = a2->f0x30_32 ^ v53;
        v55 = ror32(a2->f0x34_32 ^ v53, 4);
        v56 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v54 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v54 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v54 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v55 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v55 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v55 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v54 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v55 >> 26 << 2));
        v57 = v49 ^ v56;
        v58 = a2->f0x28_32 ^ v57;
        v59 = ror32(a2->f0x2c_32 ^ v57, 4);
        v60 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v58 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v58 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v58 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v59 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v59 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v59 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v58 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v59 >> 26 << 2));
        v61 = v53 ^ v60;
        v62 = a2->f0x20_32 ^ v61;
        v63 = ror32(a2->f0x24_32 ^ v61, 4);
        v64 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v62 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v62 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v62 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v63 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v63 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v63 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v62 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v63 >> 26 << 2));
        v65 = v57 ^ v64;
        v66 = a2->f0x18_32 ^ v65;
        v67 = ror32(a2->f0x1c_32 ^ v65, 4);
        v68 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v66 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v66 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v66 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v67 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v67 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v67 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v66 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v67 >> 26 << 2));
        v69 = v61 ^ v68;
        v70 = a2->f0x10_32 ^ v69;
        v71 = ror32(a2->f0x14_32 ^ v69, 4);
        v72 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v70 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v70 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v70 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v71 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v71 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v71 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v70 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v71 >> 26 << 2));
        v73 = v65 ^ v72;
        v74 = a2->f0x8_32 ^ v73;
        v75 = ror32(a2->f0xc_32 ^ v73, 4);
        v76 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v74 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v74 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v74 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v75 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v75 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v75 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v74 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v75 >> 26 << 2));
        v77 = v69;
        v78 = v76;
        v79 = a2->f0x0_32;
        v80 = a2->f0x4_32;
        v81 = v73;
    } else {
        v82 = ror32(a2->f0x4_32 ^ v16, 4);
        v83 = v16 ^ (uint64_t)a2->f0x0_32;
        v84 = *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v82 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v82 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v82 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v83 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v83 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v83 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5350 + (v82 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5250 + (v83 >> 26 << 2));
        v85 = v17 ^ v84;
        v86 = ror32(a2->f0xc_32 ^ v85, 4);
        v87 = a2->f0x8_32 ^ (uint64_t)v85;
        v88 = *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v86 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v86 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v86 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v87 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v87 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v87 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5350 + (v86 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5250 + (v87 >> 26 << 2));
        v89 = v16 ^ v88;
        v90 = a2->f0x10_32 ^ (uint64_t)v89;
        v91 = ror32(a2->f0x14_32 ^ v89, 4);
        v92 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v90 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v90 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v90 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v91 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v91 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v91 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v90 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v91 >> 26 << 2));
        v93 = v85 ^ v92;
        v94 = a2->f0x18_32 ^ v93;
        v95 = ror32(a2->f0x1c_32 ^ v93, 4);
        v96 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v94 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v94 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v94 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v95 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v95 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v95 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v94 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v95 >> 26 << 2));
        v97 = v89 ^ v96;
        v98 = a2->f0x20_32 ^ v97;
        v99 = ror32(a2->f0x24_32 ^ v97, 4);
        v100 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v98 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v98 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v98 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v99 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v99 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v99 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v98 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v99 >> 26 << 2));
        v101 = v93 ^ v100;
        v102 = a2->f0x28_32 ^ v101;
        v103 = ror32(a2->f0x2c_32 ^ v101, 4);
        v104 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v102 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v102 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v102 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v103 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v103 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v103 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v102 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v103 >> 26 << 2));
        v105 = v97 ^ v104;
        v106 = a2->f0x30_32 ^ v105;
        v107 = ror32(a2->f0x34_32 ^ v105, 4);
        v108 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v106 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v106 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v106 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v107 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v107 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v107 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v106 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v107 >> 26 << 2));
        v109 = v101 ^ v108;
        v110 = a2->f0x38_32 ^ v109;
        v111 = ror32(a2->f0x3c_32 ^ v109, 4);
        v112 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v110 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v110 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v110 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v111 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v111 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v111 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v110 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v111 >> 26 << 2));
        v113 = v105 ^ v112;
        v114 = a2->f0x40_32 ^ v113;
        v115 = ror32(a2->f0x44_32 ^ v113, 4);
        v116 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v114 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v114 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v114 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v115 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v115 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v115 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v114 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v115 >> 26 << 2));
        v117 = v109 ^ v116;
        v118 = a2->f0x48_32 ^ v117;
        v119 = ror32(a2->f0x4c_32 ^ v117, 4);
        v120 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v118 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v118 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v118 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v119 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v119 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v119 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v118 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v119 >> 26 << 2));
        v121 = v113 ^ v120;
        v122 = a2->f0x50_32 ^ v121;
        v123 = ror32(a2->f0x54_32 ^ v121, 4);
        v124 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v122 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v122 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v122 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v123 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v123 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v123 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v122 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v123 >> 26 << 2));
        v125 = v117 ^ v124;
        v126 = a2->f0x58_32 ^ v125;
        v127 = ror32(a2->f0x5c_32 ^ v125, 4);
        v128 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v126 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v126 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v126 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v127 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v127 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v127 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v126 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v127 >> 26 << 2));
        v129 = v121 ^ v128;
        v130 = a2->f0x60_32 ^ v129;
        v131 = ror32(a2->f0x64_32 ^ v129, 4);
        v132 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v130 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v130 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v130 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v131 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v131 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v131 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v130 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v131 >> 26 << 2));
        v133 = v125 ^ v132;
        v134 = a2->f0x68_32 ^ v133;
        v135 = ror32(a2->f0x6c_32 ^ v133, 4);
        v136 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v134 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v134 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v134 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v135 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v135 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v135 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v134 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v135 >> 26 << 2));
        v137 = v129 ^ v136;
        v138 = a2->f0x70_32 ^ v137;
        v139 = ror32(a2->f0x74_32 ^ v137, 4);
        v140 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v138 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v138 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v138 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v139 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v139 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v139 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v138 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v139 >> 26 << 2));
        v77 = v133;
        v78 = v140;
        v79 = a2->f0x78_32;
        v80 = a2->f0x7c_32;
        v81 = v137;
    }
    v141 = v77 ^ v78;
    v142 = v79 ^ v141;
    v143 = ror32(v80 ^ v141, 4);
    v144 = ror32(v141, 3);
    v145 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v142 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v142 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v142 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v143 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v143 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v143 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v142 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v143 >> 26 << 2));
    v146 = ror32(v81 ^ v145, 3);
    v147 = ((v146 >> 1) ^ v144) & 0x55555555;
    v148 = v144 ^ v147;
    v149 = v146 ^ (v147 << 1);
    v150 = ((v148 >> 8) ^ v149) & 0xff00ff;
    v151 = v149 ^ v150;
    v152 = v148 ^ (v150 << 8);
    v153 = ((v151 >> 2) ^ v152) & 0x33333333;
    v154 = v152 ^ v153;
    v155 = v151 ^ (v153 << 2);
    v156 = (uint16_t)((v154 >> 16) ^ v155);
    v157 = v155 ^ v156;
    v158 = v154 ^ (v156 << 16);
    v159 = ((v157 >> 4) ^ v158) & 0xf0f0f0f;
    a1->f0x4_32 = (v159 << 4) ^ v157;
    a1->f0x0_32 = v159 ^ v158;
    return;
}
