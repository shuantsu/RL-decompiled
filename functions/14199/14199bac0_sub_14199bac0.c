/* sub_14199bac0 @ 0x14199bac0
 * 5470 bytes, 63 blocks, 1162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199c4a1 __security_check_cookie
 *   0x14199c792 sub_14199d040
 *   0x14199c946 sub_14199d040
 *   0x14199caf9 sub_14199d040
 *   0x14199cc9e sub_14199d040
 *   0x14199ce6b sub_14199d040
 *   0x14199d014 sub_14199d040
 * structure: 29 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 16 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14199bac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14199d040_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14199bac0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199bac0_3) == 12, "");

struct s_14199d040_0; /* likely: accessed elsewhere (types.h) */

struct s_14199bac0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199bac0_2) == 12, "");

struct s_14199bac0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199bac0_32) == 48, "");

struct s_14199bac0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199bac0_33) == 48, "");

struct s_14199bac0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199bac0_34) == 12, "");

// 0x14199bac0 sub_14199bac0 (5470 bytes)
// likely: the result (heuristic)
int32_t sub_14199bac0(struct s_14199d040_0 *a1, void *a2, struct s_14199bac0_2 *a3, struct s_14199bac0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14199bac0_32 *v1;
    struct s_14199bac0_33 *v2;
    struct s_14199bac0_34 *v3;
    void *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v73, v74, v75, v76, v77, v78, v80, v82, v84, v86, v88, v89, v91,
        v92, v93, v95, v97, v98, v105, v106, v107, v113, v114, v115, v116, v118, v119, v120, v122, v123,
        v124, v125, v130, v131, v132, v136, v137, v138, v139, v140, v141, v142, v144, v145, v146, v147,
        v151, v152, v153, v157, v158, v159, v160, v161, v162, v163, v165, v166, v167, v168, v172, v173,
        v174, v175, v177, v178, v179, v180, v181, v182, v188, v189, v190, v191, v197, v198, v200, v201,
        v203, v204, v205, v206, v207, v208, v211, v213, v214, v218, v219, v220, v222, v223, v224, v225,
        v226, v227, v228, v231, v233, v234;
    int32_t v30, v58, v102;
    uint32_t v71, v79, v81, v83, v85, v87, v90, v94, v96, v99, v103, v104, v108, v109, v110, v111, v112,
        v117, v121, v127, v128, v129, v133, v134, v135, v143, v148, v149, v150, v154, v155, v156, v164,
        v169, v170, v171, v176, v183, v184, v185, v186, v187, v192, v193, v194, v195, v196, v199, v202,
        v209, v210, v212, v215, v216, v217, v221, v229, v230, v232;
    uint64_t v72, v100, v101;
    int64_t v126;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[16];
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_b8[16];

    v1 = (struct s_14199bac0_32 *)a7;
    v2 = (struct s_14199bac0_33 *)a8;
    v3 = (struct s_14199bac0_34 *)a5;
    v4 = (void *)a6;
    v5 = v1->f0x4_f32;
    v6 = v1->f0x8_f32;
    v7 = v1->f0x0_f32;
    v8 = v2->f0x2c_f32 - v1->f0x2c_f32;
    v9 = v2->f0x4_f32;
    v10 = v2->f0x0_f32;
    v11 = v2->f0xc_f32;
    v12 = v2->f0x24_f32 - v1->f0x24_f32;
    v13 = v2->f0x28_f32 - v1->f0x28_f32;
    v14 = v2->f0x18_f32;
    v15 = v5 * v2->f0x10_f32;
    v16 = v7 * v10 + v5 * v9 + v6 * v2->f0x8_f32;
    local_16c = as_u32(v8);
    local_174 = as_u32(v12);
    v17 = v6 * v2->f0x14_f32;
    local_178 = as_u32(v13);
    v18 = v5 * v2->f0x1c_f32;
    v19 = v7 * v11 + v15 + v17;
    local_130 = as_u32(v16);
    v20 = a4->f0x0_f32;
    v21 = v3->f0x0_f32;
    v22 = v7 * v14 + v18 + v6 * v2->f0x20_f32;
    local_12c = as_u32(v19);
    v23 = v7 * v12 + v5 * v13 + v6 * v8;
    v24 = v3->f0x4_f32;
    v25 = as_f32(as_u32(v16) & 0x7fffffff) + 1e-6f;
    v26 = as_f32(as_u32(v19) & 0x7fffffff) + 1e-6f;
    local_124 = as_u32(v22);
    v27 = v3->f0x8_f32;
    local_118 = as_u32(v23);
    v28 = as_f32(as_u32(v22) & 0x7fffffff) + 1e-6f;
    local_160 = as_u32(v25);
    local_158 = as_u32(v26);
    local_150 = as_u32(v28);
    v29 = v21 * v25 + v20 + v24 * v26 + v27 * v28 - as_f32((uint32_t)((uint128_t)as_u32(v23) & 0x7fffffff));
    local_e8 = as_u32(v29);
    v30 = local_e8;
    local_11c = as_u32(v29);
    if (v30 < 0) {
        return 0;
    }
    v31 = v1->f0x10_f32;
    v32 = v1->f0xc_f32;
    v33 = v1->f0x14_f32;
    v34 = v32 * v11 + v31 * v2->f0x10_f32;
    v35 = v31 * v2->f0x1c_f32;
    v36 = v31 * as_f32(local_178);
    v37 = v33 * v2->f0x14_f32;
    local_134 = as_u32(v10 * v32 + v9 * v31 + v2->f0x8_f32 * v33);
    v38 = v34 + v37;
    v39 = v33 * v2->f0x20_f32;
    v40 = v32 * as_f32(local_174) + v36 + v33 * as_f32(local_16c);
    v41 = as_f32(local_134 & 0x7fffffff) + 1e-6f;
    local_128 = as_u32(v38);
    v42 = v32 * v14 + v35 + v39;
    v43 = as_f32(as_u32(v38) & 0x7fffffff) + 1e-6f;
    local_114 = as_u32(v40);
    local_138 = as_u32(v41);
    local_13c = as_u32(v43);
    v44 = as_f32(as_u32(v42) & 0x7fffffff) + 1e-6f;
    local_120 = as_u32(v42);
    v45 = a4->f0x4_f32;
    local_14c = as_u32(v44);
    v46 = v21 * v41 + v45 + v24 * v43 + v27 * v44 - as_f32((uint32_t)((uint128_t)as_u32(v40) & 0x7fffffff));
    local_e4 = as_u32(v46);
    if ((int32_t)local_e4 < 0) {
        return 0;
    }
    v47 = v1->f0x1c_f32;
    v48 = v1->f0x18_f32;
    v49 = v1->f0x20_f32;
    local_168 = as_u32(v10 * v48 + v2->f0x4_f32 * v47);
    local_168 = as_u32(as_f32(local_168) + v2->f0x8_f32 * v49);
    local_164 = as_u32(v48 * v11 + v47 * v2->f0x10_f32);
    v50 = v48 * as_f32(local_174);
    local_164 = as_u32(as_f32(local_164) + v49 * v2->f0x14_f32);
    v51 = v50 + v47 * as_f32(local_178);
    local_140 = as_u32(v48 * v14 + v47 * v2->f0x1c_f32);
    v52 = as_f32(local_140) + v49 * v2->f0x20_f32;
    v53 = v51 + v49 * as_f32(local_16c);
    v54 = as_f32(local_168 & 0x7fffffff) + 1e-6f;
    local_140 = as_u32(v52);
    local_110 = as_u32(v53);
    local_154 = as_u32(v54);
    v55 = as_f32(local_164 & 0x7fffffff) + 1e-6f;
    local_15c = as_u32(as_f32(as_u32(v52) & 0x7fffffff) + 1e-6f);
    v56 = a4->f0x8_f32;
    local_170 = as_u32(v55);
    local_148 = as_u32(v21 * as_f32(local_154) + v56 + v24 * as_f32(local_170));
    local_148 = as_u32(as_f32(local_148) + v27 * as_f32(local_15c));
    v57 = as_f32(local_148) - as_f32((uint32_t)((uint128_t)as_u32(v53) & 0x7fffffff));
    local_e0 = as_u32(v57);
    v58 = local_e0;
    local_148 = as_u32(v57);
    if (v58 < 0) {
        return 0;
    }
    v59 = v56 * as_f32(local_154);
    v60 = v10 * as_f32(local_174) + v2->f0x4_f32 * as_f32(local_178) + v2->f0x8_f32 * as_f32(local_16c);
    v61 = v45 * as_f32(local_138);
    local_144 = as_u32(v60);
    *(float_u *)local_10c = v60;
    v62 = v20 * as_f32(local_160) + v21 + v61 + v59 - as_f32((uint32_t)((uint128_t)local_144 & 0x7fffffff));
    local_dc = as_u32(v62);
    if ((int32_t)local_dc < 0) {
        return 0;
    }
    v63 = v56 * as_f32(local_170);
    v64 = v11 * as_f32(local_174) + v2->f0x10_f32 * as_f32(local_178) + v2->f0x14_f32 * as_f32(local_16c);
    v65 = v45 * as_f32(local_13c);
    local_144 = as_u32(v64);
    *(float_u *)&local_10c[4] = v64;
    v66 = v20 * as_f32(local_158) + v24 + v65 + v63 - as_f32((uint32_t)((uint128_t)local_144 & 0x7fffffff));
    local_d8 = as_u32(v66);
    if ((int32_t)local_d8 < 0) {
        return 0;
    }
    v67 = v56 * as_f32(local_15c);
    v68 = v14 * as_f32(local_174) + v2->f0x1c_f32 * as_f32(local_178) + v2->f0x20_f32 * as_f32(local_16c);
    v69 = v45 * as_f32(local_14c);
    local_144 = as_u32(v68);
    *(float_u *)&local_10c[8] = v68;
    v70 = v20 * as_f32(local_150) + v27 + v69 + v67 - as_f32((uint32_t)((uint128_t)local_144 & 0x7fffffff));
    local_d4 = as_u32(v70);
    if ((int32_t)local_d4 < 0) {
        return 0;
    }
    v71 = *(uint32_u *)v4;
    if (v71 != 0) {
        v72 = (uint64_t)local_b8 + ((uint64_t)(v71 - 1) << 2) - 48;
        *(float_u *)v72 = *(float_u *)v72 * 0.999f;
        v73 = as_f32(local_e8);
        v74 = as_f32(local_e4);
        v75 = as_f32(local_e0);
        v76 = as_f32(local_dc);
        v77 = as_f32(local_d8);
        v70 = as_f32(local_d4);
    } else {
        v78 = v45 * as_f32(local_154) + v56 * as_f32(local_138);
        local_178 = as_u32(v53 * as_f32(local_134) - as_f32(local_168) * v40);
        v79 = local_178 & 0x7fffffff;
        local_174 = as_u32(v78 + v24 * as_f32(local_150) + v27 * as_f32(local_158));
        if (v79 > local_174) {
            return 0;
        }
        v80 = v45 * as_f32(local_170) + v56 * as_f32(local_13c);
        local_178 = as_u32(v53 * as_f32(local_128) - as_f32(local_164) * v40);
        v81 = local_178 & 0x7fffffff;
        local_174 = as_u32(v80 + v21 * as_f32(local_150) + v27 * as_f32(local_160));
        if (v81 > local_174) {
            return 0;
        }
        v82 = v45 * as_f32(local_15c) + v56 * as_f32(local_14c);
        local_178 = as_u32(v53 * as_f32(local_120) - as_f32(local_140) * v40);
        v83 = local_178 & 0x7fffffff;
        local_174 = as_u32(v82 + v21 * as_f32(local_158) + v24 * as_f32(local_160));
        if (v83 > local_174) {
            return 0;
        }
        v84 = v56 * as_f32(local_160) + v20 * as_f32(local_154);
        local_178 = as_u32(as_f32(local_168) * v23 - v53 * as_f32(local_130));
        v85 = local_178 & 0x7fffffff;
        local_174 = as_u32(v84 + v24 * as_f32(local_14c) + v27 * as_f32(local_13c));
        if (v85 > local_174) {
            return 0;
        }
        v86 = v56 * as_f32(local_158) + v20 * as_f32(local_170);
        local_178 = as_u32(as_f32(local_164) * v23 - v53 * as_f32(local_12c));
        v87 = local_178 & 0x7fffffff;
        local_174 = as_u32(v86 + v21 * as_f32(local_14c) + v27 * as_f32(local_138));
        if (v87 > local_174) {
            return 0;
        }
        v88 = v56 * as_f32(local_150);
        v89 = as_f32(local_13c);
        local_178 = as_u32(as_f32(local_140) * v23 - v53 * as_f32(local_124));
        v90 = local_178 & 0x7fffffff;
        v91 = as_f32(local_138);
        local_174 = as_u32(v88 + v20 * as_f32(local_15c) + v21 * v89 + v24 * v91);
        if (v90 > local_174) {
            return 0;
        }
        v92 = as_f32(local_15c);
        v93 = v45 * as_f32(local_160);
        local_178 = as_u32(v40 * as_f32(local_130) - as_f32(local_134) * v23);
        v94 = local_178 & 0x7fffffff;
        local_174 = as_u32(v93 + v20 * v91 + v24 * v92 + v27 * as_f32(local_170));
        if (v94 > local_174) {
            return 0;
        }
        v95 = v45 * as_f32(local_158);
        local_178 = as_u32(v40 * as_f32(local_12c) - as_f32(local_128) * v23);
        v96 = local_178 & 0x7fffffff;
        v97 = as_f32(local_154);
        local_174 = as_u32(v95 + v20 * v89 + v21 * v92 + v27 * v97);
        if (v96 > local_174) {
            return 0;
        }
        v98 = v45 * as_f32(local_150) + v20 * as_f32(local_14c) + v21 * as_f32(local_170) + v24 * v97;
        local_178 = as_u32(v40 * as_f32(local_124) - as_f32(local_120) * v23);
        v99 = local_178 & 0x7fffffff;
        local_174 = as_u32(v98);
        if (v99 > local_174) {
            return 0;
        }
        v73 = as_f32(local_11c);
        v74 = v46;
        v75 = as_f32(local_148);
        v76 = v62;
        v77 = v66;
    }
    if (!(v73 >= 0.0f) || v73 >= 3.4028235e38f) {
        v73 = 3.4028235e38f;
    }
    if (!(v74 >= 0.0f) || v74 >= v73) {
        v100 = 0;
    } else {
        v73 = v74;
        v100 = 1;
    }
    if (v75 >= 0.0f && !(v75 >= v73)) {
        v73 = v75;
        v100 = 2;
    }
    if (v76 >= 0.0f && !(v76 >= v73)) {
        v73 = v76;
        v100 = 3;
    }
    if (v77 >= 0.0f && !(v77 >= v73)) {
        v73 = v77;
        v100 = 4;
    }
    if (v70 >= 0.0f) {
        v100 = v73 > v70 ? 5 : (uint32_t)v100;
    }
    *(uint32_u *)v4 = v100 + 1;
    v101 = (int32_t)v100;
    v102 = *(uint32_u *)(local_b8 + (v101 << 2) - 96);
    if ((uint32_t)v100 > 5) {
        return 0;
    }
    switch (v101) {
    case 0:
        a3->f0x0_32 = v1->f0x0_32;
        a3->f0x4_32 = v1->f0x4_32;
        v103 = v1->f0x8_32;
        a3->f0x8_32 = v103;
        if (v102 > -1) {
            v104 = a3->f0x4_32;
            a3->f0x0_32 = a3->f0x0_32 ^ 0x80000000;
            a3->f0x4_32 = v104 ^ 0x80000000;
            a3->f0x8_32 = v103 ^ 0x80000000;
            v105 = v1->f0x4_f32;
            v106 = v1->f0x8_f32;
            v107 = v1->f0x0_f32;
            local_114 = as_u32(v105) ^ 0x80000000;
            v108 = v1->f0x10_32;
            local_110 = as_u32(v106) ^ 0x80000000;
            v109 = v1->f0x14_32;
            *(uint32_u *)&local_10c[4] = v108 ^ 0x80000000;
            v110 = v1->f0x1c_32;
            *(uint32_u *)&local_10c[8] = v109 ^ 0x80000000;
            v111 = v1->f0x18_32;
            local_118 = as_u32(v107) ^ 0x80000000;
            v112 = v1->f0xc_32;
            local_fc = v110;
            v113 = a4->f0x0_f32;
            v114 = v107 * v113 + v1->f0x24_f32;
            v115 = v105 * v113 + v1->f0x28_f32;
            *(uint32_u *)&local_10c[12] = v111;
            v116 = v106 * v113 + v1->f0x2c_f32;
            v117 = v1->f0x20_32;
            local_f4 = as_u32(v114);
            local_f0 = as_u32(v115);
            *(uint32_u *)local_10c = v112 ^ 0x80000000;
            local_ec = as_u32(v116);
            local_f8 = v117;
        } else {
            v118 = v1->f0x0_f32;
            v119 = v1->f0x4_f32;
            v120 = v1->f0x8_f32;
            v121 = v1->f0x20_32;
            v122 = v1->f0x24_f32;
            *(uint128_u *)local_10c = *(uint128_u *)&v1->f0xc_32;
            local_fc = v1->f0x1c_32;
            v123 = a4->f0x0_f32;
            local_f8 = v121;
            v124 = v1->f0x28_f32;
            local_118 = as_u32(v118);
            local_114 = as_u32(v119);
            local_110 = as_u32(v120);
            v125 = v1->f0x2c_f32 - v120 * v123;
            local_f4 = as_u32(v122 - v118 * v123);
            local_f0 = as_u32(v124 - v119 * v123);
            local_ec = as_u32(v125);
        }
        v126 = sub_14199d040(a1, a2, a4->f0x4_32, a4->f0x8_32, v3, &local_118, v2);
        return v126;
    case 1:
        a3->f0x0_32 = v1->f0xc_32;
        a3->f0x4_32 = v1->f0x10_32;
        v127 = v1->f0x14_32;
        a3->f0x8_32 = v127;
        v128 = v1->f0x4_32;
        *(uint32_u *)&local_10c[12] = v1->f0x0_32;
        local_f8 = v1->f0x8_32;
        local_fc = v128;
        if (v102 > -1) {
            v129 = a3->f0x4_32;
            a3->f0x0_32 = a3->f0x0_32 ^ 0x80000000;
            a3->f0x4_32 = v129 ^ 0x80000000;
            a3->f0x8_32 = v127 ^ 0x80000000;
            v130 = v1->f0xc_f32;
            v131 = v1->f0x10_f32;
            v132 = v1->f0x14_f32;
            local_118 = as_u32(v130) ^ 0x80000000;
            v133 = v1->f0x18_32;
            local_114 = as_u32(v131) ^ 0x80000000;
            v134 = v1->f0x1c_32;
            local_110 = as_u32(v132) ^ 0x80000000;
            v135 = v1->f0x20_32;
            *(uint32_u *)local_10c = v133 ^ 0x80000000;
            v136 = a4->f0x4_f32;
            v137 = v130 * v136 + v1->f0x24_f32;
            v138 = v131 * v136 + v1->f0x28_f32;
            *(uint32_u *)&local_10c[4] = v134 ^ 0x80000000;
            v139 = v132 * v136 + v1->f0x2c_f32;
            local_f4 = as_u32(v137);
            *(uint32_u *)&local_10c[8] = v135 ^ 0x80000000;
            local_f0 = as_u32(v138);
            local_ec = as_u32(v139);
        } else {
            v140 = v1->f0xc_f32;
            v141 = v1->f0x10_f32;
            v142 = v1->f0x14_f32;
            v143 = v1->f0x18_32;
            v144 = v1->f0x24_f32;
            *(uint32_u *)&local_10c[4] = v1->f0x1c_32;
            v145 = a4->f0x4_f32;
            *(uint32_u *)local_10c = v143;
            *(uint32_u *)&local_10c[8] = v1->f0x20_32;
            v146 = v1->f0x2c_f32;
            local_118 = as_u32(v140);
            local_114 = as_u32(v141);
            local_110 = as_u32(v142);
            v147 = v1->f0x28_f32 - v141 * v145;
            local_f4 = as_u32(v144 - v140 * v145);
            local_f0 = as_u32(v147);
            local_ec = as_u32(v146 - v142 * v145);
        }
        v126 = sub_14199d040(a1, a2, a4->f0x8_32, a4->f0x0_32, v3, &local_118, v2);
        return v126;
    case 2:
        a3->f0x0_32 = v1->f0x18_32;
        a3->f0x4_32 = v1->f0x1c_32;
        v148 = v1->f0x20_32;
        a3->f0x8_32 = v148;
        v149 = v1->f0x10_32;
        *(uint32_u *)&local_10c[12] = v1->f0xc_32;
        local_f8 = v1->f0x14_32;
        local_fc = v149;
        if (v102 > -1) {
            v150 = a3->f0x4_32;
            a3->f0x0_32 = a3->f0x0_32 ^ 0x80000000;
            a3->f0x4_32 = v150 ^ 0x80000000;
            a3->f0x8_32 = v148 ^ 0x80000000;
            v151 = v1->f0x18_f32;
            v152 = v1->f0x1c_f32;
            v153 = v1->f0x20_f32;
            local_118 = as_u32(v151) ^ 0x80000000;
            v154 = v1->f0x0_32;
            local_114 = as_u32(v152) ^ 0x80000000;
            v155 = v1->f0x4_32;
            local_110 = as_u32(v153) ^ 0x80000000;
            v156 = v1->f0x8_32;
            *(uint32_u *)local_10c = v154 ^ 0x80000000;
            v157 = a4->f0x8_f32;
            v158 = v151 * v157 + v1->f0x24_f32;
            v159 = v152 * v157 + v1->f0x28_f32;
            *(uint32_u *)&local_10c[4] = v155 ^ 0x80000000;
            v160 = v153 * v157 + v1->f0x2c_f32;
            local_f4 = as_u32(v158);
            *(uint32_u *)&local_10c[8] = v156 ^ 0x80000000;
            local_f0 = as_u32(v159);
            local_ec = as_u32(v160);
        } else {
            v161 = v1->f0x18_f32;
            v162 = v1->f0x1c_f32;
            v163 = v1->f0x20_f32;
            v164 = v1->f0x0_32;
            v165 = v1->f0x24_f32;
            *(uint32_u *)&local_10c[4] = v1->f0x4_32;
            v166 = a4->f0x8_f32;
            *(uint32_u *)local_10c = v164;
            *(uint32_u *)&local_10c[8] = v1->f0x8_32;
            v167 = v1->f0x2c_f32;
            local_118 = as_u32(v161);
            local_114 = as_u32(v162);
            local_110 = as_u32(v163);
            v168 = v1->f0x28_f32 - v162 * v166;
            local_f4 = as_u32(v165 - v161 * v166);
            local_f0 = as_u32(v168);
            local_ec = as_u32(v167 - v163 * v166);
        }
        v126 = sub_14199d040(a1, a2, a4->f0x0_32, a4->f0x4_32, v3, &local_118, v2);
        return v126;
    case 3:
        a3->f0x0_32 = v2->f0x0_32;
        a3->f0x4_32 = v2->f0x4_32;
        v169 = v2->f0x8_32;
        a3->f0x8_32 = v169;
        if (v102 > -1) {
            v170 = a3->f0x0_32;
            v171 = a3->f0x4_32;
            a3->f0x8_32 = v169 ^ 0x80000000;
            a3->f0x0_32 = v170 ^ 0x80000000;
            a3->f0x4_32 = v171 ^ 0x80000000;
            v172 = v3->f0x0_f32;
            v173 = v2->f0x0_f32;
            v174 = v2->f0x4_f32;
            v175 = v2->f0x8_f32;
            v176 = v2->f0x20_32;
            *(uint128_u *)local_10c = *(uint128_u *)&v2->f0xc_32;
            local_fc = v2->f0x1c_32;
            local_118 = as_u32(v173);
            v177 = v2->f0x24_f32 - v172 * v173;
            local_f8 = v176;
            v178 = v2->f0x2c_f32;
            v179 = v2->f0x28_f32 - v172 * v174;
            local_114 = as_u32(v174);
            local_110 = as_u32(v175);
            local_f4 = as_u32(v177);
            local_f0 = as_u32(v179);
            local_ec = as_u32(v178 - v172 * v175);
        } else {
            v180 = v2->f0x4_f32;
            v181 = v2->f0x8_f32;
            v182 = v2->f0x0_f32;
            local_114 = as_u32(v180) ^ 0x80000000;
            v183 = v2->f0x10_32;
            local_110 = as_u32(v181) ^ 0x80000000;
            v184 = v2->f0x14_32;
            *(uint32_u *)&local_10c[4] = v183 ^ 0x80000000;
            v185 = v2->f0x1c_32;
            *(uint32_u *)&local_10c[8] = v184 ^ 0x80000000;
            v186 = v2->f0x18_32;
            local_118 = as_u32(v182) ^ 0x80000000;
            v187 = v2->f0xc_32;
            local_fc = v185;
            v188 = v3->f0x0_f32;
            v189 = v182 * v188 + v2->f0x24_f32;
            v190 = v180 * v188 + v2->f0x28_f32;
            *(uint32_u *)&local_10c[12] = v186;
            v191 = v181 * v188 + v2->f0x2c_f32;
            v192 = v2->f0x20_32;
            local_f4 = as_u32(v189);
            local_f0 = as_u32(v190);
            *(uint32_u *)local_10c = v187 ^ 0x80000000;
            local_ec = as_u32(v191);
            local_f8 = v192;
        }
        v126 = sub_14199d040(a1, a2, v3->f0x4_32, v3->f0x8_32, a4, &local_118, v1);
        return v126;
    case 4:
        a3->f0x0_32 = v2->f0xc_32;
        a3->f0x4_32 = v2->f0x10_32;
        v193 = v2->f0x14_32;
        a3->f0x8_32 = v193;
        v194 = v2->f0x4_32;
        *(uint32_u *)&local_10c[12] = v2->f0x0_32;
        local_f8 = v2->f0x8_32;
        local_fc = v194;
        if (v102 > -1) {
            v195 = a3->f0x0_32;
            v196 = a3->f0x4_32;
            a3->f0x8_32 = v193 ^ 0x80000000;
            a3->f0x0_32 = v195 ^ 0x80000000;
            a3->f0x4_32 = v196 ^ 0x80000000;
            v197 = v3->f0x4_f32;
            v198 = v2->f0xc_f32;
            v199 = v2->f0x1c_32;
            v200 = v2->f0x10_f32;
            v201 = v2->f0x14_f32;
            *(uint32_u *)local_10c = v2->f0x18_32;
            *(uint32_u *)&local_10c[8] = v2->f0x20_32;
            local_fc = v2->f0x4_32;
            *(uint32_u *)&local_10c[4] = v199;
            *(uint32_u *)&local_10c[12] = v2->f0x0_32;
            v202 = v2->f0x8_32;
            local_118 = as_u32(v198);
            v203 = v2->f0x24_f32 - v197 * v198;
            local_f8 = v202;
            v204 = v2->f0x2c_f32;
            v205 = v2->f0x28_f32 - v197 * v200;
            local_114 = as_u32(v200);
            local_110 = as_u32(v201);
            local_f4 = as_u32(v203);
            local_f0 = as_u32(v205);
            local_ec = as_u32(v204 - v197 * v201);
        } else {
            v206 = v2->f0xc_f32;
            v207 = v2->f0x10_f32;
            v208 = v2->f0x14_f32;
            local_118 = as_u32(v206) ^ 0x80000000;
            v209 = v2->f0x18_32;
            local_114 = as_u32(v207) ^ 0x80000000;
            v210 = v2->f0x1c_32;
            *(uint32_u *)local_10c = v209 ^ 0x80000000;
            v211 = v3->f0x4_f32;
            local_110 = as_u32(v208) ^ 0x80000000;
            v212 = v2->f0x20_32;
            *(uint32_u *)&local_10c[4] = v210 ^ 0x80000000;
            *(uint32_u *)&local_10c[8] = v212 ^ 0x80000000;
            v213 = v211 * v207 + v2->f0x28_f32;
            v214 = v211 * v208 + v2->f0x2c_f32;
            local_f4 = as_u32(v211 * v206 + v2->f0x24_f32);
            local_f0 = as_u32(v213);
            local_ec = as_u32(v214);
        }
        v126 = sub_14199d040(a1, a2, v3->f0x8_32, v3->f0x0_32, a4, &local_118, v1);
        return v126;
    case 5:
        a3->f0x0_32 = v2->f0x18_32;
        a3->f0x4_32 = v2->f0x1c_32;
        v215 = v2->f0x20_32;
        a3->f0x8_32 = v215;
        v216 = v2->f0x10_32;
        *(uint32_u *)&local_10c[12] = v2->f0xc_32;
        local_f8 = v2->f0x14_32;
        local_fc = v216;
        if (v102 > -1) {
            v217 = a3->f0x4_32;
            a3->f0x0_32 = a3->f0x0_32 ^ 0x80000000;
            a3->f0x4_32 = v217 ^ 0x80000000;
            a3->f0x8_32 = v215 ^ 0x80000000;
            v218 = v2->f0x18_f32;
            v219 = v2->f0x1c_f32;
            v220 = v2->f0x20_f32;
            v221 = v2->f0x0_32;
            v222 = v2->f0x24_f32;
            *(uint32_u *)&local_10c[4] = v2->f0x4_32;
            v223 = v3->f0x8_f32;
            *(uint32_u *)local_10c = v221;
            *(uint32_u *)&local_10c[8] = v2->f0x8_32;
            v224 = v2->f0x2c_f32;
            local_118 = as_u32(v218);
            local_114 = as_u32(v219);
            local_110 = as_u32(v220);
            v225 = v2->f0x28_f32 - v219 * v223;
            local_f4 = as_u32(v222 - v218 * v223);
            local_f0 = as_u32(v225);
            local_ec = as_u32(v224 - v220 * v223);
        } else {
            v226 = v2->f0x18_f32;
            v227 = v2->f0x1c_f32;
            v228 = v2->f0x20_f32;
            local_118 = as_u32(v226) ^ 0x80000000;
            v229 = v2->f0x0_32;
            local_114 = as_u32(v227) ^ 0x80000000;
            v230 = v2->f0x4_32;
            *(uint32_u *)local_10c = v229 ^ 0x80000000;
            v231 = v3->f0x8_f32;
            local_110 = as_u32(v228) ^ 0x80000000;
            v232 = v2->f0x8_32;
            *(uint32_u *)&local_10c[4] = v230 ^ 0x80000000;
            *(uint32_u *)&local_10c[8] = v232 ^ 0x80000000;
            v233 = v231 * v227 + v2->f0x28_f32;
            v234 = v231 * v228 + v2->f0x2c_f32;
            local_f4 = as_u32(v231 * v226 + v2->f0x24_f32);
            local_f0 = as_u32(v233);
            local_ec = as_u32(v234);
        }
        v126 = sub_14199d040(a1, a2, v3->f0x0_32, v3->f0x4_32, a4, &local_118, v1);
        return v126;
    default:
        __unreachable();
    }
}
