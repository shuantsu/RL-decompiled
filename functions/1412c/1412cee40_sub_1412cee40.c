/* sub_1412cee40 @ 0x1412cee40
 * 4512 bytes, 4 blocks, 1082 instructions; found by UnwindHint (High confidence); state ok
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
 *   signature: void sub_1412cee40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412cd490_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412cee40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cee40_0) == 8, "");

struct s_1412cee40_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412cee40_1) == 128, "");

// 0x1412cee40 sub_1412cee40 (4512 bytes)
// likely: that there is no result (heuristic)
void sub_1412cee40(struct s_1412cee40_0 *a1, struct s_1412cee40_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v13, v14, v17, v18, v21, v22, v25, v26, v29, v30, v33, v34, v37,
        v38, v41, v42, v45, v46, v49, v50, v53, v54, v57, v58, v61, v62, v63, v64, v65, v66, v69, v70,
        v73, v74, v77, v78, v81, v82, v85, v86, v89, v90, v93, v94, v97, v98, v101, v102, v105, v106,
        v109, v110, v113, v114, v117, v118, v121, v122, v125, v126, v129;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v31, v32, v35, v36, v39,
        v40, v43, v44, v47, v48, v51, v52, v55, v56, v59, v60, v67, v68, v71, v72, v75, v76, v79, v80,
        v83, v84, v87, v88, v91, v92, v95, v96, v99, v100, v103, v104, v107, v108, v111, v112, v115, v116,
        v119, v120, v123, v124, v127, v128;

    v1 = ror32(a1->f0x0_32, 29);
    v2 = ror32(a1->f0x4_32, 29);
    if (a3 == 0) {
        v3 = ror32(a2->f0x7c_32 ^ v1, 4);
        v4 = a2->f0x78_32 ^ (uint64_t)v1;
        v5 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v4 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v4 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v4 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v3 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v3 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v3 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v4 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v3 >> 26 << 2));
        v6 = v2 ^ v5;
        v7 = ror32(a2->f0x74_32 ^ v6, 4);
        v8 = a2->f0x70_32 ^ (uint64_t)v6;
        v9 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v8 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v8 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v8 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v7 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v7 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v7 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v8 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v7 >> 26 << 2));
        v10 = v1 ^ v9;
        v11 = a2->f0x68_32 ^ (uint64_t)v10;
        v12 = ror32(a2->f0x6c_32 ^ v10, 4);
        v13 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v11 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v11 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v11 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v12 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v12 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v12 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v11 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v12 >> 26 << 2));
        v14 = v6 ^ v13;
        v15 = a2->f0x60_32 ^ v14;
        v16 = ror32(a2->f0x64_32 ^ v14, 4);
        v17 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v15 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v15 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v15 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v16 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v16 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v16 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v15 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v16 >> 26 << 2));
        v18 = v10 ^ v17;
        v19 = a2->f0x58_32 ^ v18;
        v20 = ror32(a2->f0x5c_32 ^ v18, 4);
        v21 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v19 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v19 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v19 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v20 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v20 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v20 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v19 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v20 >> 26 << 2));
        v22 = v14 ^ v21;
        v23 = a2->f0x50_32 ^ v22;
        v24 = ror32(a2->f0x54_32 ^ v22, 4);
        v25 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v23 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v23 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v23 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v24 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v24 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v24 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v23 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v24 >> 26 << 2));
        v26 = v18 ^ v25;
        v27 = a2->f0x48_32 ^ v26;
        v28 = ror32(a2->f0x4c_32 ^ v26, 4);
        v29 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v27 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v27 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v27 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v28 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v28 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v28 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v27 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v28 >> 26 << 2));
        v30 = v22 ^ v29;
        v31 = a2->f0x40_32 ^ v30;
        v32 = ror32(a2->f0x44_32 ^ v30, 4);
        v33 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v31 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v31 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v31 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v32 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v32 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v32 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v31 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v32 >> 26 << 2));
        v34 = v26 ^ v33;
        v35 = a2->f0x38_32 ^ v34;
        v36 = ror32(a2->f0x3c_32 ^ v34, 4);
        v37 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v35 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v35 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v35 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v36 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v36 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v36 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v35 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v36 >> 26 << 2));
        v38 = v30 ^ v37;
        v39 = a2->f0x30_32 ^ v38;
        v40 = ror32(a2->f0x34_32 ^ v38, 4);
        v41 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v39 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v39 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v39 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v40 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v40 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v40 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v39 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v40 >> 26 << 2));
        v42 = v34 ^ v41;
        v43 = a2->f0x28_32 ^ v42;
        v44 = ror32(a2->f0x2c_32 ^ v42, 4);
        v45 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v43 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v43 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v43 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v44 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v44 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v44 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v43 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v44 >> 26 << 2));
        v46 = v38 ^ v45;
        v47 = a2->f0x20_32 ^ v46;
        v48 = ror32(a2->f0x24_32 ^ v46, 4);
        v49 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v47 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v47 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v47 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v48 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v48 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v48 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v47 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v48 >> 26 << 2));
        v50 = v42 ^ v49;
        v51 = a2->f0x18_32 ^ v50;
        v52 = ror32(a2->f0x1c_32 ^ v50, 4);
        v53 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v51 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v51 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v51 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v52 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v52 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v52 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v51 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v52 >> 26 << 2));
        v54 = v46 ^ v53;
        v55 = a2->f0x10_32 ^ v54;
        v56 = ror32(a2->f0x14_32 ^ v54, 4);
        v57 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v55 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v55 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v55 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v56 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v56 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v56 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v55 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v56 >> 26 << 2));
        v58 = v50 ^ v57;
        v59 = a2->f0x8_32 ^ v58;
        v60 = ror32(a2->f0xc_32 ^ v58, 4);
        v61 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v59 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v59 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v59 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v60 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v60 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v60 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v59 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v60 >> 26 << 2));
        v62 = v54;
        v63 = v61;
        v64 = a2->f0x4_32;
        v65 = a2->f0x0_32;
        v66 = v58;
    } else {
        v67 = ror32(a2->f0x4_32 ^ v1, 4);
        v68 = v1 ^ (uint64_t)a2->f0x0_32;
        v69 = *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v67 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v67 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v67 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v68 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v68 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v68 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5350 + (v67 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5250 + (v68 >> 26 << 2));
        v70 = v2 ^ v69;
        v71 = ror32(a2->f0xc_32 ^ v70, 4);
        v72 = a2->f0x8_32 ^ (uint64_t)v70;
        v73 = *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v71 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v71 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v71 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v72 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v72 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v72 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5350 + (v71 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5250 + (v72 >> 26 << 2));
        v74 = v1 ^ v73;
        v75 = a2->f0x10_32 ^ (uint64_t)v74;
        v76 = ror32(a2->f0x14_32 ^ v74, 4);
        v77 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v75 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v75 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v75 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v76 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v76 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v76 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v75 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v76 >> 26 << 2));
        v78 = v70 ^ v77;
        v79 = a2->f0x18_32 ^ v78;
        v80 = ror32(a2->f0x1c_32 ^ v78, 4);
        v81 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v79 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v79 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v79 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v80 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v80 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v80 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v79 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v80 >> 26 << 2));
        v82 = v74 ^ v81;
        v83 = a2->f0x20_32 ^ v82;
        v84 = ror32(a2->f0x24_32 ^ v82, 4);
        v85 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v83 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v83 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v83 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v84 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v84 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v84 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v83 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v84 >> 26 << 2));
        v86 = v78 ^ v85;
        v87 = a2->f0x28_32 ^ v86;
        v88 = ror32(a2->f0x2c_32 ^ v86, 4);
        v89 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v87 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v87 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v87 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v88 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v88 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v88 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v87 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v88 >> 26 << 2));
        v90 = v82 ^ v89;
        v91 = a2->f0x30_32 ^ v90;
        v92 = ror32(a2->f0x34_32 ^ v90, 4);
        v93 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v91 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v91 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v91 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v92 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v92 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v92 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v91 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v92 >> 26 << 2));
        v94 = v86 ^ v93;
        v95 = a2->f0x38_32 ^ v94;
        v96 = ror32(a2->f0x3c_32 ^ v94, 4);
        v97 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v95 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v95 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v95 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v96 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v96 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v96 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v95 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v96 >> 26 << 2));
        v98 = v90 ^ v97;
        v99 = a2->f0x40_32 ^ v98;
        v100 = ror32(a2->f0x44_32 ^ v98, 4);
        v101 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v99 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v99 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v99 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v100 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v100 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v100 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v99 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v100 >> 26 << 2));
        v102 = v94 ^ v101;
        v103 = a2->f0x48_32 ^ v102;
        v104 = ror32(a2->f0x4c_32 ^ v102, 4);
        v105 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v103 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v103 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v103 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v104 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v104 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v104 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v103 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v104 >> 26 << 2));
        v106 = v98 ^ v105;
        v107 = a2->f0x50_32 ^ v106;
        v108 = ror32(a2->f0x54_32 ^ v106, 4);
        v109 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v107 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v107 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v107 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v108 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v108 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v108 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v107 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v108 >> 26 << 2));
        v110 = v102 ^ v109;
        v111 = a2->f0x58_32 ^ v110;
        v112 = ror32(a2->f0x5c_32 ^ v110, 4);
        v113 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v111 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v111 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v111 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v112 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v112 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v112 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v111 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v112 >> 26 << 2));
        v114 = v106 ^ v113;
        v115 = a2->f0x60_32 ^ v114;
        v116 = ror32(a2->f0x64_32 ^ v114, 4);
        v117 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v115 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v115 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v115 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v116 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v116 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v116 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v115 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v116 >> 26 << 2));
        v118 = v110 ^ v117;
        v119 = a2->f0x68_32 ^ v118;
        v120 = ror32(a2->f0x6c_32 ^ v118, 4);
        v121 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v119 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v119 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v119 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v120 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v120 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v120 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v119 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v120 >> 26 << 2));
        v122 = v114 ^ v121;
        v123 = a2->f0x70_32 ^ v122;
        v124 = ror32(a2->f0x74_32 ^ v122, 4);
        v125 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v123 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v123 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v123 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v124 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v124 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v124 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v123 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v124 >> 26 << 2));
        v62 = v118;
        v63 = v125;
        v64 = a2->f0x7c_32;
        v65 = a2->f0x78_32;
        v66 = v122;
    }
    v126 = v62 ^ v63;
    v127 = v65 ^ v126;
    v128 = ror32(v64 ^ v126, 4);
    v129 = *(uint32_u *)(g_141fc5050 + ((uint64_t)((uint32_t)(v127 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4e50 + ((uint64_t)((uint32_t)(v127 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4c50 + ((uint64_t)((uint32_t)(v127 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5150 + ((uint64_t)((uint32_t)(v128 >> 18) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4f50 + ((uint64_t)((uint32_t)(v128 >> 10) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc4d50 + ((uint64_t)((uint32_t)(v128 >> 2) & 0x3f) << 2)) ^ *(uint32_u *)(g_141fc5250 + (v127 >> 26 << 2)) ^ *(uint32_u *)(g_141fc5350 + (v128 >> 26 << 2));
    a1->f0x4_32 = ror32(v66 ^ v129, 3);
    a1->f0x0_32 = ror32(v126, 3);
    return;
}
