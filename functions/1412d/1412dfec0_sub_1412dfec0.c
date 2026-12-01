/* sub_1412dfec0 @ 0x1412dfec0
 * 3648 bytes, 1 blocks, 885 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fca010 g_141fca010 read|addr|indexed 4
 *   0x141fca410 g_141fca410 read|addr|indexed 4
 *   0x141fca810 g_141fca810 read|addr|indexed 4
 *   0x141fcac10 g_141fcac10 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1412dfec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412dfec0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412dfec0_2) == 128, "");

// 0x1412dfec0 sub_1412dfec0 (3648 bytes)
// likely: the result (heuristic)
int32_t sub_1412dfec0(void *a1, void *a2, struct s_1412dfec0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146;

    v1 = ((((((uint32_t)*(uint8_t *)(a1 + 8) << 8) | *(uint8_t *)(a1 + 9)) << 8) | *(uint8_t *)(a1 + 10)) << 8) | *(uint8_t *)(a1 + 11);
    v2 = a3->f0x78_32 ^ v1;
    v3 = ((((((uint32_t)*(uint8_t *)(a1 + 12) << 8) | *(uint8_t *)(a1 + 13)) << 8) | *(uint8_t *)(a1 + 14)) << 8) | *(uint8_t *)(a1 + 15);
    v4 = a3->f0x7c_32 ^ v2 ^ v3;
    v5 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v4 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v4 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v4 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v4 << 2));
    v6 = v2 + v5;
    v7 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v6 << 2));
    v8 = v5 + v7;
    v9 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v8 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v8 << 2));
    v10 = (((((((uint32_t)*(uint8_t *)a1 << 8) | *(uint8_t *)(a1 + 1)) << 8) | *(uint8_t *)(a1 + 2)) << 8) | *(uint8_t *)(a1 + 3)) ^ (v9 + v7);
    v11 = a3->f0x70_32 ^ v10;
    v12 = (((((((uint32_t)*(uint8_t *)(a1 + 4) << 8) | *(uint8_t *)(a1 + 5)) << 8) | *(uint8_t *)(a1 + 6)) << 8) | *(uint8_t *)(a1 + 7)) ^ v9;
    v13 = a3->f0x74_32 ^ v11 ^ v12;
    v14 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v13 << 2));
    v15 = v11 + v14;
    v16 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v15 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v15 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v15 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v15 << 2));
    v17 = v14 + v16;
    v18 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v17 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v17 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v17 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v17 << 2));
    v19 = v3 ^ v18;
    v20 = v1 ^ (v18 + v16);
    v21 = a3->f0x68_32 ^ v20;
    v22 = a3->f0x6c_32 ^ v21 ^ v19;
    v23 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v22 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v22 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v22 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v22 << 2));
    v24 = v21 + v23;
    v25 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v24 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v24 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v24 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v24 << 2));
    v26 = v23 + v25;
    v27 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v26 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v26 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v26 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v26 << 2));
    v28 = v12 ^ v27;
    v29 = v10 ^ (v27 + v25);
    v30 = a3->f0x60_32 ^ v29;
    v31 = a3->f0x64_32 ^ v30 ^ v28;
    v32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v31 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v31 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v31 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v31 << 2));
    v33 = v30 + v32;
    v34 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v33 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v33 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v33 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v33 << 2));
    v35 = v32 + v34;
    v36 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v35 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v35 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v35 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v35 << 2));
    v37 = v19 ^ v36;
    v38 = v20 ^ (v36 + v34);
    v39 = a3->f0x58_32 ^ v38;
    v40 = a3->f0x5c_32 ^ v39 ^ v37;
    v41 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v40 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v40 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v40 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v40 << 2));
    v42 = v39 + v41;
    v43 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v42 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v42 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v42 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v42 << 2));
    v44 = v41 + v43;
    v45 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v44 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v44 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v44 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v44 << 2));
    v46 = v28 ^ v45;
    v47 = v29 ^ (v45 + v43);
    v48 = a3->f0x50_32 ^ v47;
    v49 = a3->f0x54_32 ^ v48 ^ v46;
    v50 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v49 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v49 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v49 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v49 << 2));
    v51 = v48 + v50;
    v52 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v51 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v51 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v51 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v51 << 2));
    v53 = v50 + v52;
    v54 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v53 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v53 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v53 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v53 << 2));
    v55 = v37 ^ v54;
    v56 = v38 ^ (v54 + v52);
    v57 = a3->f0x48_32 ^ v56;
    v58 = a3->f0x4c_32 ^ v57 ^ v55;
    v59 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v58 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v58 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v58 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v58 << 2));
    v60 = v57 + v59;
    v61 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v60 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v60 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v60 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v60 << 2));
    v62 = v59 + v61;
    v63 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v62 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v62 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v62 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v62 << 2));
    v64 = v46 ^ v63;
    v65 = v47 ^ (v63 + v61);
    v66 = a3->f0x40_32 ^ v65;
    v67 = a3->f0x44_32 ^ v66 ^ v64;
    v68 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v67 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v67 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v67 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v67 << 2));
    v69 = v66 + v68;
    v70 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v69 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v69 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v69 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v69 << 2));
    v71 = v68 + v70;
    v72 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v71 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v71 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v71 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v71 << 2));
    v73 = v55 ^ v72;
    v74 = v56 ^ (v72 + v70);
    v75 = a3->f0x38_32 ^ v74;
    v76 = a3->f0x3c_32 ^ v75 ^ v73;
    v77 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v76 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v76 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v76 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v76 << 2));
    v78 = v75 + v77;
    v79 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v78 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v78 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v78 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v78 << 2));
    v80 = v77 + v79;
    v81 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v80 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v80 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v80 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v80 << 2));
    v82 = v65 ^ (v81 + v79);
    v83 = v64 ^ v81;
    v84 = a3->f0x30_32 ^ v82;
    v85 = a3->f0x34_32 ^ v84 ^ v83;
    v86 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v85 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v85 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v85 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v85 << 2));
    v87 = v84 + v86;
    v88 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v87 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v87 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v87 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v87 << 2));
    v89 = v86 + v88;
    v90 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v89 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v89 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v89 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v89 << 2));
    v91 = v73 ^ v90;
    v92 = v74 ^ (v90 + v88);
    v93 = a3->f0x28_32 ^ v92;
    v94 = a3->f0x2c_32 ^ v93 ^ v91;
    v95 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v94 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v94 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v94 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v94 << 2));
    v96 = v93 + v95;
    v97 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v96 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v96 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v96 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v96 << 2));
    v98 = v95 + v97;
    v99 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v98 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v98 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v98 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v98 << 2));
    v100 = v83 ^ v99;
    v101 = v82 ^ (v99 + v97);
    v102 = a3->f0x20_32 ^ v101;
    v103 = a3->f0x24_32 ^ v102 ^ v100;
    v104 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v103 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v103 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v103 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v103 << 2));
    v105 = v102 + v104;
    v106 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v105 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v105 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v105 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v105 << 2));
    v107 = v104 + v106;
    v108 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v107 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v107 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v107 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v107 << 2));
    v109 = v91 ^ v108;
    v110 = v92 ^ (v108 + v106);
    v111 = a3->f0x18_32 ^ v110;
    v112 = a3->f0x1c_32 ^ v111 ^ v109;
    v113 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v112 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v112 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v112 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v112 << 2));
    v114 = v111 + v113;
    v115 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v114 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v114 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v114 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v114 << 2));
    v116 = v113 + v115;
    v117 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v116 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v116 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v116 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v116 << 2));
    v118 = v100 ^ v117;
    v119 = v101 ^ (v117 + v115);
    v120 = a3->f0x10_32 ^ v119;
    v121 = a3->f0x14_32 ^ v120 ^ v118;
    v122 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v121 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v121 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v121 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v121 << 2));
    v123 = v120 + v122;
    v124 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v123 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v123 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v123 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v123 << 2));
    v125 = v122 + v124;
    v126 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v125 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v125 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v125 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v125 << 2));
    v127 = v110 ^ (v126 + v124);
    v128 = v109 ^ v126;
    v129 = a3->f0x8_32 ^ v127;
    v130 = a3->f0xc_32 ^ v129 ^ v128;
    v131 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v130 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v130 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v130 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v130 << 2));
    v132 = v129 + v131;
    v133 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v132 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v132 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v132 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v132 << 2));
    v134 = v131 + v133;
    v135 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v134 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v134 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v134 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v134 << 2));
    v136 = v118 ^ v135;
    v137 = v119 ^ (v135 + v133);
    v138 = a3->f0x0_32 ^ v137;
    v139 = a3->f0x4_32 ^ v138 ^ v136;
    v140 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v139 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v139 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v139 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v139 << 2));
    v141 = v138 + v140;
    v142 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v141 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v141 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v141 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v141 << 2));
    v143 = v140 + v142;
    *(uint8_t *)(a2 + 11) = v137;
    *(uint8_t *)(a2 + 15) = v136;
    v144 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v143 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v143 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v143 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v143 << 2));
    v145 = v128 ^ v144;
    *(uint8_t *)(a2 + 7) = v145;
    v146 = v127 ^ (v144 + v142);
    *(uint8_t *)(a2 + 3) = v146;
    *(uint8_t *)a2 = (uint8_t)(v146 >> 24);
    *(uint8_t *)(a2 + 1) = (uint8_t)(v146 >> 16);
    *(uint8_t *)(a2 + 2) = (uint8_t)(v146 >> 8);
    *(uint8_t *)(a2 + 4) = (uint8_t)(v145 >> 24);
    *(uint8_t *)(a2 + 5) = (uint8_t)(v145 >> 16);
    *(uint8_t *)(a2 + 6) = (uint8_t)(v145 >> 8);
    *(uint8_t *)(a2 + 8) = (uint8_t)(v137 >> 24);
    *(uint8_t *)(a2 + 9) = (uint8_t)(v137 >> 16);
    *(uint8_t *)(a2 + 10) = (uint8_t)(v137 >> 8);
    *(uint8_t *)(a2 + 12) = (uint8_t)(v136 >> 24);
    *(uint8_t *)(a2 + 13) = (uint8_t)(v136 >> 16);
    *(uint8_t *)(a2 + 14) = (uint8_t)(v136 >> 8);
    return v136 >> 8;
}
