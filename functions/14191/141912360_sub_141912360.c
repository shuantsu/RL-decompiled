/* sub_141912360 @ 0x141912360
 * 2410 bytes, 24 blocks, 455 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141912381 sub_14191b630
 * structure: 14 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141912360(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190b0f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141912360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[68];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[92];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[348];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64;
    uint8_t _pad_0x258[8];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[64];
    uint64_t f0x2a8_64; /* pointer */
    uint8_t _pad_0x2b0[216];
    uint64_t f0x388_64; /* pointer */
    uint64_t f0x390_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141912360_0) == 920, "");

// 0x141912360 sub_141912360 (2410 bytes)
// likely: the result (heuristic)
float sub_141912360(struct s_141912360_0 *a1)
{
    int64_t v1, v54, v85;
    float v2, v3, v25, v26, v27, v29, v30, v31, v33, v34, v35, v36, v37, v38, v41, v43, v46, v48, v51,
        v53, v56, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v81, v82, v83,
        v84, v86, v92, v94, v96, v99, v102, v104, v105, v107, v110, v113, v117, v119, v120, v122, v125,
        v128, v132, v134, v135, v137, v140, v143, v147, v149, v150, v155, v159, v161, v162, v165, v167,
        v168;
    uint32_t v4, v5, v15, v16, v17, v22, v55, v58, v87, v88;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v21, v39, v44, v49, v62, v77, v80, v89,
        v90, v91, v93, v95, v100, v106, v108, v114, v121, v123, v129, v136, v138, v144, v151, v152, v153,
        v154, v156, v157, v163;
    void *v18, *v23, *v24, *v28, *v32, *v40, *v42, *v45, *v47, *v50, *v52, *v57, *v59, *v60, *v61, *v78,
        *v79, *v97, *v98, *v101, *v103, *v109, *v111, *v112, *v115, *v116, *v118, *v124, *v126, *v127,
        *v130, *v131, *v133, *v139, *v141, *v142, *v145, *v146, *v148, *v158, *v160, *v164, *v166;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_14191b630(a1, shadow_2, &shadow_0);
    v1 = a1->f0x250_64 - a1->f0x248_64;
    v2 = a1->f0x74_f32 * a1->f0x2c_f32;
    v3 = as_f32(shadow_0) - v2;
    if ((uint32_t)((uint64_t)v1 >> 4) < 4) {
        v4 = 0;
    } else {
        v5 = ((uint32_t)((v1 >> 4) - 4) >> 2) + 1;
        v6 = 0;
        v7 = v5;
        do {
            v6 = v6 + 48;
            v8 = v6 + a1->f0x2a8_64;
            *(uint64_u *)(v8 - 44) = 0;
            *(uint32_u *)(v8 - 48) = 0;
            v9 = a1->f0x2a8_64 + v6;
            *(uint64_u *)(v9 - 32) = 0;
            *(uint32_u *)(v9 - 36) = 0;
            v10 = a1->f0x2a8_64 + v6;
            *(uint64_u *)(v10 - 20) = 0;
            *(uint32_u *)(v10 - 24) = 0;
            v11 = v6 + a1->f0x2a8_64;
            *(uint64_u *)(v11 - 8) = 0;
            *(uint32_u *)(v11 - 12) = 0;
            v7 = v7 - 1;
        } while (v7 != 0);
        v4 = v5 << 2;
    }
    if (v4 < (uint32_t)((uint64_t)v1 >> 4)) {
        v12 = (uint64_t)v4 * 12;
        v13 = (uint32_t)((uint64_t)v1 >> 4) - v4;
        do {
            v12 = v12 + 12;
            v14 = v12 + a1->f0x2a8_64;
            *(uint64_u *)(v14 - 8) = 0;
            *(uint32_u *)(v14 - 12) = 0;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    v15 = (uint32_t)((a1->f0x390_64 - a1->f0x388_64) >> 2);
    if (v15 == 0) {
        v16 = as_u32(v2);
    } else {
        v17 = 0;
        do {
            v18 = (void *)a1->f0x388_64;
            v19 = *(uint32_u *)(v18 + ((uint64_t)v17 << 2));
            v20 = *(uint32_u *)(v18 + ((uint64_t)(v17 + 1) << 2));
            v21 = *(uint32_u *)(v18 + ((uint64_t)(v17 + 2) << 2));
            v22 = v17 + 3;
            v23 = (void *)a1->f0x248_64;
            v24 = v23 + (v19 << 4);
            v25 = *(float_u *)v24;
            v26 = *(float_u *)(v24 + 4);
            v27 = *(float_u *)(v24 + 8);
            v28 = v23 + (v20 << 4);
            v29 = *(float_u *)v28 - v25;
            v30 = *(float_u *)(v28 + 4) - v26;
            v31 = *(float_u *)(v28 + 8) - v27;
            v32 = v23 + (v21 << 4);
            v33 = *(float_u *)(v32 + 4) - v26;
            v34 = *(float_u *)v32 - v25;
            v35 = *(float_u *)(v32 + 8) - v27;
            v36 = v35 * v30 - v33 * v31;
            v37 = v34 * v31 - v35 * v29;
            v38 = v33 * v29 - v34 * v30;
            v39 = a1->f0x2a8_64 + v19 * 12;
            v40 = (void *)(v39 + 4);
            v41 = v37 + *(float_u *)v40;
            *(float_u *)v39 = v36 + *(float_u *)v39;
            v42 = (void *)(v39 + 8);
            v43 = v38 + *(float_u *)v42;
            *(float_u *)v40 = v41;
            *(float_u *)v42 = v43;
            v44 = a1->f0x2a8_64 + v20 * 12;
            v45 = (void *)(v44 + 4);
            v46 = v37 + *(float_u *)v45;
            *(float_u *)v44 = v36 + *(float_u *)v44;
            *(float_u *)v45 = v46;
            v47 = (void *)(v44 + 8);
            v48 = v38 + *(float_u *)v47;
            *(float_u *)v47 = v48;
            v49 = a1->f0x2a8_64 + v21 * 12;
            v50 = (void *)(v49 + 4);
            v51 = v37 + *(float_u *)v50;
            v52 = (void *)(v49 + 8);
            v53 = v38 + *(float_u *)v52;
            *(float_u *)v49 = v36 + *(float_u *)v49;
            *(float_u *)v50 = v51;
            *(float_u *)v52 = v53;
            v17 = v22;
        } while (v17 < v15);
        v16 = as_u32(v48);
    }
    v54 = a1->f0x250_64 - a1->f0x248_64;
    if ((uint32_t)((uint64_t)v54 >> 4) < 4) {
        v55 = 0;
        v56 = 0.0f;
    } else {
        v57 = (void *)a1->f0x2a8_64;
        v58 = ((uint32_t)((v54 >> 4) - 4) >> 2) + 1;
        v59 = v57 + 8;
        v60 = v57 + 20;
        v61 = (void *)(a1->f0x248_64 + 28);
        v56 = 0.0f;
        v62 = v58;
        do {
            v63 = *(float_u *)(v59 - 4);
            v64 = *(float_u *)(v59 - 8);
            v65 = *(float_u *)v59;
            v66 = *(float_u *)(v59 + 4);
            v67 = *(float_u *)(v60 - 4);
            v68 = *(float_u *)v60;
            v69 = *(float_u *)(v60 + 8);
            v70 = *(float_u *)(v60 + 12);
            v71 = *(float_u *)(v59 + 16);
            v72 = *(float_u *)(v59 + 28);
            v73 = *(float_u *)(v60 + 20);
            v74 = v73 * v73;
            v75 = *(float_u *)(v60 + 24);
            v56 = v56 + (v64 * v64 + v63 * v63 + v65 * v65) * *(float_u *)(v61 - 16) + (v66 * v66 + v67 * v67 + v68 * v68) * *(float_u *)v61 + (v71 * v71 + v69 * v69 + v70 * v70) * *(float_u *)(v61 + 16) + (v72 * v72 + v74 + v75 * v75) * *(float_u *)(v61 + 32);
            v59 = v59 + 48;
            v60 = v60 + 48;
            v61 = v61 + 64;
            v62 = v62 - 1;
        } while (v62 != 0);
        v55 = v58 << 2;
        v16 = as_u32(v74);
    }
    if (v55 >= (uint32_t)((uint64_t)v54 >> 4)) {
        v76 = v56;
    } else {
        v77 = v55;
        v78 = (void *)(a1->f0x2a8_64 + v77 * 12);
        v79 = (void *)(a1->f0x248_64 + 12 + (v77 << 4));
        v80 = (uint32_t)((uint64_t)v54 >> 4) - v55;
        do {
            v81 = *(float_u *)(v78 + 4);
            v82 = *(float_u *)v78;
            v83 = *(float_u *)(v78 + 8);
            v84 = v81 * v81;
            v76 = v56 + (v82 * v82 + v84 + v83 * v83) * *(float_u *)v79;
            v78 = v78 + 12;
            v79 = v79 + 16;
            v56 = v76;
            v80 = v80 - 1;
        } while (v80 != 0);
        v16 = as_u32(v84);
    }
    v85 = a1->f0x250_64 - a1->f0x248_64;
    v86 = v3 / v76 * -3.0f;
    if ((uint32_t)((uint64_t)v85 >> 4) < 4) {
        v87 = 0;
    } else {
        v88 = ((uint32_t)((v85 >> 4) - 4) >> 2) + 1;
        v89 = 0;
        v90 = 0;
        v91 = v88;
        do {
            v92 = *(float_u *)(v89 + a1->f0x248_64 + 12);
            v93 = v90 + a1->f0x2a8_64;
            v94 = v92 * *(float_u *)(v93 + 4) * v86;
            v95 = v89 + a1->f0x260_64;
            v96 = v92 * *(float_u *)(v93 + 8) * v86;
            *(float_u *)v95 = v92 * *(float_u *)v93 * v86 + *(float_u *)v95;
            v97 = (void *)(v95 + 4);
            *(float_u *)v97 = v94 + *(float_u *)v97;
            v98 = (void *)(v95 + 8);
            *(float_u *)v98 = v96 + *(float_u *)v98;
            v99 = a1->f0xe4_f32;
            v100 = v89 + a1->f0x260_64;
            a1->f0xe0_f32 = f32_max_x86(*(float_u *)v100, a1->f0xe0_f32);
            v101 = (void *)(v100 + 4);
            v102 = a1->f0xe8_f32;
            a1->f0xe4_f32 = f32_max_x86(v99, *(float_u *)v101);
            v103 = (void *)(v100 + 8);
            a1->f0xe8_f32 = f32_max_x86(v102, *(float_u *)v103);
            a1->f0xd4_f32 = f32_min_x86(*(float_u *)v100, a1->f0xd4_f32);
            v104 = a1->f0xdc_f32;
            a1->f0xd8_f32 = f32_min_x86(*(float_u *)v101, a1->f0xd8_f32);
            a1->f0xdc_f32 = f32_min_x86(v104, *(float_u *)v103);
            v105 = *(float_u *)(v89 + a1->f0x248_64 + 28);
            v106 = v90 + a1->f0x2a8_64;
            v107 = v105 * *(float_u *)(v106 + 16) * v86;
            v108 = v89 + a1->f0x260_64;
            v109 = (void *)(v108 + 16);
            v110 = v105 * *(float_u *)(v106 + 20) * v86;
            *(float_u *)v109 = v105 * *(float_u *)(v106 + 12) * v86 + *(float_u *)v109;
            v111 = (void *)(v108 + 20);
            *(float_u *)v111 = v107 + *(float_u *)v111;
            v112 = (void *)(v108 + 24);
            *(float_u *)v112 = v110 + *(float_u *)v112;
            v113 = a1->f0xe4_f32;
            v114 = v89 + a1->f0x260_64;
            v115 = (void *)(v114 + 16);
            a1->f0xe0_f32 = f32_max_x86(*(float_u *)v115, a1->f0xe0_f32);
            v116 = (void *)(v114 + 20);
            v117 = a1->f0xe8_f32;
            a1->f0xe4_f32 = f32_max_x86(v113, *(float_u *)v116);
            v118 = (void *)(v114 + 24);
            a1->f0xe8_f32 = f32_max_x86(v117, *(float_u *)v118);
            a1->f0xd4_f32 = f32_min_x86(*(float_u *)v115, a1->f0xd4_f32);
            v119 = a1->f0xdc_f32;
            a1->f0xd8_f32 = f32_min_x86(*(float_u *)v116, a1->f0xd8_f32);
            a1->f0xdc_f32 = f32_min_x86(v119, *(float_u *)v118);
            v120 = *(float_u *)(v89 + a1->f0x248_64 + 44);
            v121 = v90 + a1->f0x2a8_64;
            v122 = v120 * *(float_u *)(v121 + 28) * v86;
            v123 = v89 + a1->f0x260_64;
            v124 = (void *)(v123 + 32);
            v125 = v120 * *(float_u *)(v121 + 32) * v86;
            *(float_u *)v124 = v120 * *(float_u *)(v121 + 24) * v86 + *(float_u *)v124;
            v126 = (void *)(v123 + 36);
            *(float_u *)v126 = v122 + *(float_u *)v126;
            v127 = (void *)(v123 + 40);
            *(float_u *)v127 = v125 + *(float_u *)v127;
            v128 = a1->f0xe4_f32;
            v129 = v89 + a1->f0x260_64;
            v130 = (void *)(v129 + 32);
            a1->f0xe0_f32 = f32_max_x86(*(float_u *)v130, a1->f0xe0_f32);
            v131 = (void *)(v129 + 36);
            v132 = a1->f0xe8_f32;
            a1->f0xe4_f32 = f32_max_x86(v128, *(float_u *)v131);
            v133 = (void *)(v129 + 40);
            a1->f0xe8_f32 = f32_max_x86(v132, *(float_u *)v133);
            a1->f0xd4_f32 = f32_min_x86(*(float_u *)v130, a1->f0xd4_f32);
            v134 = a1->f0xdc_f32;
            a1->f0xd8_f32 = f32_min_x86(*(float_u *)v131, a1->f0xd8_f32);
            a1->f0xdc_f32 = f32_min_x86(v134, *(float_u *)v133);
            v135 = *(float_u *)(v89 + a1->f0x248_64 + 60);
            v136 = v90 + a1->f0x2a8_64;
            v137 = v135 * *(float_u *)(v136 + 40) * v86;
            v138 = v89 + a1->f0x260_64;
            v139 = (void *)(v138 + 48);
            v140 = v135 * *(float_u *)(v136 + 44) * v86;
            *(float_u *)v139 = v135 * *(float_u *)(v136 + 36) * v86 + *(float_u *)v139;
            v141 = (void *)(v138 + 52);
            *(float_u *)v141 = v137 + *(float_u *)v141;
            v142 = (void *)(v138 + 56);
            *(float_u *)v142 = v140 + *(float_u *)v142;
            v143 = a1->f0xe4_f32;
            v144 = v89 + a1->f0x260_64;
            v145 = (void *)(v144 + 48);
            a1->f0xe0_f32 = f32_max_x86(*(float_u *)v145, a1->f0xe0_f32);
            v146 = (void *)(v144 + 52);
            v147 = a1->f0xe8_f32;
            a1->f0xe4_f32 = f32_max_x86(v143, *(float_u *)v146);
            v148 = (void *)(v144 + 56);
            a1->f0xe8_f32 = f32_max_x86(v147, *(float_u *)v148);
            a1->f0xd4_f32 = f32_min_x86(*(float_u *)v145, a1->f0xd4_f32);
            v149 = a1->f0xdc_f32;
            v150 = f32_min_x86(*(float_u *)v146, a1->f0xd8_f32);
            a1->f0xd8_f32 = v150;
            a1->f0xdc_f32 = f32_min_x86(v149, *(float_u *)v148);
            v89 = v89 + 64;
            v90 = v90 + 48;
            v91 = v91 - 1;
        } while (v91 != 0);
        v87 = v88 << 2;
        v16 = as_u32(v150);
    }
    if (v87 < (uint32_t)((uint64_t)v85 >> 4)) {
        v151 = v87;
        v152 = v151 << 4;
        v153 = v151 * 12;
        v154 = (uint32_t)((uint64_t)v85 >> 4) - v87;
        do {
            v155 = *(float_u *)(v152 + a1->f0x248_64 + 12);
            v156 = v153 + a1->f0x2a8_64;
            v157 = v152 + a1->f0x260_64;
            v158 = (void *)(v157 + 4);
            v159 = v155 * *(float_u *)(v156 + 4) * v86 + *(float_u *)v158;
            v160 = (void *)(v157 + 8);
            v161 = v155 * *(float_u *)(v156 + 8) * v86 + *(float_u *)v160;
            *(float_u *)v157 = v155 * *(float_u *)v156 * v86 + *(float_u *)v157;
            *(float_u *)v158 = v159;
            *(float_u *)v160 = v161;
            v162 = a1->f0xe4_f32;
            v163 = v152 + a1->f0x260_64;
            a1->f0xe0_f32 = f32_max_x86(*(float_u *)v163, a1->f0xe0_f32);
            v164 = (void *)(v163 + 4);
            v165 = a1->f0xe8_f32;
            a1->f0xe4_f32 = f32_max_x86(v162, *(float_u *)v164);
            v166 = (void *)(v163 + 8);
            a1->f0xe8_f32 = f32_max_x86(v165, *(float_u *)v166);
            a1->f0xd4_f32 = f32_min_x86(*(float_u *)v163, a1->f0xd4_f32);
            v167 = a1->f0xdc_f32;
            v168 = f32_min_x86(*(float_u *)v164, a1->f0xd8_f32);
            a1->f0xd8_f32 = v168;
            a1->f0xdc_f32 = f32_min_x86(v167, *(float_u *)v166);
            v152 = v152 + 16;
            v153 = v153 + 12;
            v154 = v154 - 1;
        } while (v154 != 0);
        v16 = as_u32(v168);
    }
    return as_f32(v16);
}
