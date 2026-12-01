/* sub_14097b010 @ 0x14097b010
 * 5390 bytes, 71 blocks, 1109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097c4d2 __security_check_cookie
 * structure: 34 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 31 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14097b010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14097b010_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097b010_3) == 60, "");

struct s_14097b010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint64_t f0x1c_64;
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097b010_1) == 40, "");

struct s_14097b010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097b010_0) == 76, "");

struct s_14097b010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097b010_32) == 12, "");

struct s_14097b010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097b010_33) == 12, "");

// 0x14097b010 sub_14097b010 (5390 bytes)
// likely: the result (heuristic)
int32_t sub_14097b010(struct s_14097b010_0 *a1, struct s_14097b010_1 *a2, void *a3, struct s_14097b010_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v20, v21, v26, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v135,
        v136, v137, v138, v139, v140, v141, v142, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v155, v156, v157, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v175, v176, v177, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194;
    struct s_14097b010_32 *v4;
    uint64_t v14, v16, v131;
    struct s_14097b010_33 *v15;
    uint128_t v19, v25, v27, v28, v43, v44, v46, v47, v62, v63, v64, v78, v79, v89, v111, v132, v133,
        v143, v144, v154, v158, v159, v174, v178, v179, v195, v196;
    uint32_t v22, v23, v24;
    int64_t v134;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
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
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_130[8];
    uint8_t local_120[8];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint32_t local_b8;

    v1 = a4->f0x4_f32;
    v2 = a4->f0x8_f32;
    v3 = a4->f0x0_f32;
    v4 = (struct s_14097b010_32 *)a6;
    v5 = a4->f0x14_f32;
    v6 = a4->f0x18_f32;
    v7 = a4->f0x24_f32;
    v8 = a4->f0x20_f32;
    v9 = a4->f0x28_f32;
    local_170 = a4->f0x10_32;
    v10 = as_f32(a5) * 0.5f;
    local_b8 = 0x3f800000;
    local_13c = as_u32(v1);
    v11 = v10 * a1->f0x40_f32;
    local_16c = as_u32(v3);
    local_138 = as_u32(v2);
    local_178 = as_u32(v11);
    v12 = v10 * a1->f0x44_f32;
    v13 = v4->f0x8_f32;
    a5 = as_u32(v10 * a1->f0x48_f32);
    *(uint64_u *)local_d8 = 0x3f800000;
    *(uint64_u *)&local_d8[8] = 0;
    local_c8 = 0x3f800000;
    local_17c = as_u32(v12);
    v14 = v4->f0x0_64;
    v15 = (struct s_14097b010_33 *)a7;
    *(uint64_u *)local_130 = v14;
    v16 = v15->f0x0_64;
    local_140 = as_u32(v5);
    *(uint64_u *)local_120 = v16;
    v17 = a4->f0x0_f32;
    local_15c = as_u32(v5 * v1);
    local_188 = as_u32(v1 * v1 + v3 * v3 + v2 * v2);
    v18 = a4->f0x10_f32;
    local_164 = as_u32(v6 * v2);
    v19 = (uint128_t)as_u32(v7 * v1);
    v20 = v18 * v17;
    local_184 = as_u32(v8 * v17);
    *(uint128_u *)local_f8 = (uint128_t)as_u32(v20);
    local_180 = as_u32(v9 * v2);
    local_168 = v15->f0x8_32;
    *(uint32_u *)local_148 = (uint32_t)(v16 >> 32);
    *(uint32_u *)&local_148[4] = (uint32_t)(v16 >> 32);
    v21 = as_f32(local_188);
    *(uint32_u *)local_150 = (uint32_t)(v14 >> 32);
    *(uint32_u *)&local_150[4] = (uint32_t)(v14 >> 32);
    *(uint128_u *)local_108 = v19;
    if (0.0001f > v21) {
        v22 = local_15c;
        *(uint128_u *)local_108 = v19;
        local_184 = local_184;
        v23 = local_180;
        local_15c = v22;
        v24 = local_164;
        local_180 = v23;
        local_164 = v24;
        *(uint128_u *)local_f8 = (uint128_t)as_u32(v20);
        v25 = (uint128_t)as_u32(v5);
        v26 = 3.4e38f;
        v27 = 0;
        v28 = 0;
        v29 = 0.0f;
    } else {
        v30 = a4->f0x4_f32;
        v31 = a4->f0x34_f32 * v30 + a4->f0x30_f32 * v17 + a4->f0x38_f32 * a4->f0x8_f32;
        v32 = as_f32(as_u32(v20 + as_f32(local_15c) + as_f32(local_164)) & 0x7fffffff) * as_f32(local_17c) + as_f32(local_188 & 0x7fffffff) * as_f32(local_178) + as_f32(as_u32(as_f32(local_184) + *(float_u *)local_108 + as_f32(local_180)) & 0x7fffffff) * as_f32(a5);
        v33 = as_f32(as_u32(v30) & 0x7fffffff) * *(float_u *)local_148;
        local_174 = as_u32(v30 * *(float_u *)local_150 + a4->f0x0_f32 * *(float_u *)local_130);
        v34 = as_f32(a4->f0x8_32 & 0x7fffffff) * as_f32(local_168);
        local_174 = as_u32(as_f32(local_174) + a4->f0x8_f32 * v13);
        v35 = as_f32(local_174);
        v36 = v33 + as_f32(a4->f0x0_32 & 0x7fffffff) * *(float_u *)local_120 + v34;
        v37 = v31 - v32 - v36;
        v38 = v32 + v31 + v36;
        local_158 = as_u32(v37);
        if (!(v35 >= v37) || !(v38 >= v35)) {
            return 1;
        }
        v39 = v38 - v35;
        v40 = v35 - as_f32(local_158);
        v41 = 1.0f / f32_sqrt(as_f32(local_188));
        v42 = 3.4e38f / v41;
        local_188 = as_u32(v42);
        if (!(v42 > v40)) {
            v43 = local_16c;
            v44 = local_13c;
            v45 = as_f32(local_138);
            v26 = 3.4e38f;
            v27 = 0;
            v28 = 0;
            v29 = 0.0f;
        } else {
            v43 = a4->f0x0_32;
            v44 = a4->f0x4_32;
            v45 = a4->f0x8_f32;
            v46 = v44 ^ 0x80000000;
            v47 = v43 ^ 0x80000000;
            v26 = v40 * v41;
            v27 = insert128(v47, as_u32(as_f32((uint32_t)v47) * v41), 0, 32);
            v28 = insert128(v46, as_u32(as_f32((uint32_t)v46) * v41), 0, 32);
            v29 = as_f32(as_u32(v45) ^ 0x80000000) * v41;
        }
        v25 = a4->f0x14_32;
        if (as_f32(local_188) > v39) {
            v26 = v39 * v41;
            v27 = insert128(v43, as_u32(as_f32((uint32_t)v43) * v41), 0, 32);
            v28 = insert128(v44, as_u32(as_f32((uint32_t)v44) * v41), 0, 32);
            v29 = v45 * v41;
        }
    }
    v48 = a4->f0x10_f32;
    v49 = as_f32((uint32_t)v25) * as_f32((uint32_t)v25) + v48 * v48 + v6 * v6;
    local_174 = as_u32(v49);
    if (!(0.0001f > v49)) {
        v50 = a4->f0x34_f32 * as_f32((uint32_t)v25) + a4->f0x30_f32 * v48 + a4->f0x38_f32 * v6;
        v51 = as_f32((uint32_t)v25 & 0x7fffffff) * *(float_u *)local_148;
        v52 = as_f32(as_u32(v7 * as_f32((uint32_t)v25) + v8 * v48 + v9 * v6) & 0x7fffffff) * as_f32(a5) + (as_f32(as_u32(as_f32((uint32_t)*(uint128_u *)local_f8) + as_f32(local_15c) + as_f32(local_164)) & 0x7fffffff) * as_f32(local_178) + as_f32(local_174 & 0x7fffffff) * as_f32(local_17c));
        local_188 = as_u32(as_f32((uint32_t)v25) * *(float_u *)local_150 + v48 * *(float_u *)local_130);
        v53 = as_f32(as_u32(v6) & 0x7fffffff) * as_f32(local_168);
        local_188 = as_u32(as_f32(local_188) + v6 * v13);
        v54 = as_f32(local_188);
        v55 = v51 + as_f32(a4->f0x10_32 & 0x7fffffff) * *(float_u *)local_120 + v53;
        v56 = v50 - v52 - v55;
        v57 = v52 + v50 + v55;
        local_16c = as_u32(v56);
        if (!(v54 >= v56) || !(v57 >= v54)) {
            return 1;
        }
        v58 = v57 - v54;
        v59 = v54 - as_f32(local_16c);
        v60 = 1.0f / f32_sqrt(as_f32(local_174));
        v61 = v26 / v60;
        if (!(v61 > v59)) {
            v62 = local_170;
        } else {
            v62 = a4->f0x10_32;
            v63 = v62 ^ 0x80000000;
            v64 = v25 ^ 0x80000000;
            v26 = v59 * v60;
            v27 = insert128(v63, as_u32(as_f32((uint32_t)v63) * v60), 0, 32);
            v28 = insert128(v64, as_u32(as_f32((uint32_t)v64) * v60), 0, 32);
            v29 = as_f32(as_u32(v6) ^ 0x80000000) * v60;
        }
        if (v61 > v58) {
            v26 = v58 * v60;
            v27 = insert128(v62, as_u32(as_f32((uint32_t)v62) * v60), 0, 32);
            v28 = insert128(v25, as_u32(as_f32((uint32_t)v25) * v60), 0, 32);
            v29 = v6 * v60;
        }
        v48 = as_f32(local_170);
    }
    v65 = v7 * v7 + v8 * v8 + v9 * v9;
    if (!(0.0001f > v65)) {
        v66 = a4->f0x34_f32 * v7 + a4->f0x30_f32 * v8 + a4->f0x38_f32 * v9;
        v67 = as_f32(as_u32(v7 * as_f32((uint32_t)v25) + v8 * v48 + v9 * a4->f0x18_f32) & 0x7fffffff) * as_f32(local_17c) + as_f32(as_u32(as_f32((uint32_t)*(uint128_u *)local_108) + as_f32(local_184) + as_f32(local_180)) & 0x7fffffff) * as_f32(local_178) + as_f32(as_u32(v65) & 0x7fffffff) * as_f32(a5);
        v68 = as_f32((uint32_t)((uint128_t)as_u32(v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * *(float_u *)local_120;
        v69 = as_f32(as_u32(v9) & 0x7fffffff) * as_f32(local_168);
        local_16c = as_u32(v7 * *(float_u *)local_150 + v8 * *(float_u *)local_130 + v9 * v13);
        v70 = as_f32(local_16c);
        v71 = as_f32(as_u32(v7) & 0x7fffffff) * *(float_u *)local_148 + v68 + v69;
        v72 = v66 - v67 - v71;
        v73 = v67 + v66 + v71;
        if (!(v70 >= v72) || !(v73 >= v70)) {
            return 1;
        }
        v74 = v73 - v70;
        v75 = v70 - v72;
        v76 = 1.0f / f32_sqrt(v65);
        v77 = v26 / v76;
        if (v77 > v75) {
            v78 = (uint128_t)as_u32(v8) ^ 0x80000000;
            v79 = (uint128_t)as_u32(v7) ^ 0x80000000;
            v26 = v75 * v76;
            v27 = insert128(v78, as_u32(as_f32((uint32_t)v78) * v76), 0, 32);
            v28 = insert128(v79, as_u32(as_f32((uint32_t)v79) * v76), 0, 32);
            v29 = as_f32(as_u32(v9) ^ 0x80000000) * v76;
        }
        if (v77 > v74) {
            v26 = v74 * v76;
            v27 = (uint128_t)as_u32(v8 * v76);
            v28 = (uint128_t)as_u32(v7 * v76);
            v29 = v9 * v76;
        }
    }
    v80 = a4->f0x34_f32;
    v81 = a4->f0x4_f32;
    v82 = a4->f0x18_f32;
    v83 = a4->f0x38_f32 * 0.0f;
    local_174 = as_u32(v9 * 0.0f);
    local_158 = as_u32(v83);
    v84 = v81 * 0.0f + a4->f0x0_f32;
    v85 = v80 * 0.0f + a4->f0x30_f32 + v83;
    local_188 = as_u32(v82 * 0.0f);
    v86 = a4->f0x8_f32 * 0.0f;
    local_15c = as_u32(v86);
    v87 = as_f32((uint32_t)v25) * 0.0f;
    v88 = a4->f0x10_f32;
    v89 = (uint128_t)as_u32(v84 + v86) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v90 = v7 * 0.0f;
    v91 = as_f32((uint32_t)v89) * as_f32(local_178) + as_f32(as_u32(v87 + v88 + as_f32(local_188)) & 0x7fffffff) * as_f32(local_17c) + as_f32(as_u32(v90 + v8 + as_f32(local_174)) & 0x7fffffff) * as_f32(a5);
    local_180 = as_u32(v13 * 0.0f);
    v92 = *(float_u *)local_150 * 0.0f;
    *(uint128_u *)local_108 = 0;
    local_170 = as_u32(v92 + *(float_u *)local_130 + as_f32(local_180));
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    v93 = *(float_u *)local_f8 * *(float_u *)local_120;
    local_184 = as_u32(0.0f * as_f32(local_168));
    v94 = 0.0f * *(float_u *)local_148 + v93 + as_f32(local_184);
    v95 = v85 - v91 - v94;
    v96 = v91 + v85 + v94;
    v97 = as_f32(local_170);
    local_16c = as_u32(v95);
    local_e8 = insert128(v89, as_u32(v96), 0, 32);
    if (!(v97 >= v95) || !(v96 >= v97)) {
        return 1;
    }
    v98 = v97 - as_f32(local_16c);
    v99 = as_f32((uint32_t)local_e8) - as_f32(local_170);
    v100 = v26 / 1.0f;
    if (v100 > v98) {
        v26 = v98 * 1.0f;
        v27 = 0xbf800000;
        v28 = 0x80000000;
        v29 = -0.0f;
    }
    if (v100 > v99) {
        v26 = v99 * 1.0f;
        v27 = 0x3f800000;
        v28 = 0;
        v29 = 0.0f;
    }
    v101 = a4->f0x30_f32 * 0.0f;
    v102 = a4->f0x4_f32;
    v103 = v88 * 0.0f;
    v104 = v101 + a4->f0x34_f32;
    local_154 = as_u32(v101);
    v105 = a4->f0x0_f32 * 0.0f;
    local_164 = as_u32(v8 * 0.0f);
    v106 = v104 + as_f32(local_158);
    local_160 = as_u32(v105);
    v107 = as_f32(local_164);
    local_158 = as_u32(v103);
    v108 = *(float_u *)local_130 * 0.0f;
    v109 = *(float_u *)local_148 * *(float_u *)local_f8;
    v110 = as_f32(as_u32(v105 + v102 + as_f32(local_15c)) & 0x7fffffff) * as_f32(local_178) + as_f32(as_u32(v103 + as_f32((uint32_t)v25) + as_f32(local_188)) & 0x7fffffff) * as_f32(local_17c) + as_f32(as_u32(v107 + v7 + as_f32(local_174)) & 0x7fffffff) * as_f32(a5);
    local_188 = as_u32(v108);
    v111 = *(uint128_u *)local_108;
    v112 = as_f32((uint32_t)v111) * *(float_u *)local_120;
    v113 = *(float_u *)local_150 + v108 + as_f32(local_180);
    *(uint128_u *)local_108 = insert128(v111, as_u32(v112), 0, 32);
    local_16c = as_u32(v113);
    v114 = v109 + v112 + as_f32(local_184);
    v115 = v106 - v110 - v114;
    v116 = v110 + v106 + v114;
    local_170 = as_u32(v115);
    if (!(v113 >= v115) || !(v116 >= v113)) {
        return 1;
    }
    v117 = as_f32(local_16c);
    v118 = v26 / 1.0f;
    v119 = v116 - v117;
    v120 = v117 - as_f32(local_170);
    if (v118 > v120) {
        v26 = v120 * 1.0f;
        v27 = 0x80000000;
        v28 = 0xbf800000;
        v29 = -0.0f;
    }
    if (v118 > v119) {
        v26 = v119 * 1.0f;
        v27 = 0;
        v28 = 0x3f800000;
        v29 = 0.0f;
    }
    v121 = a4->f0x8_f32;
    v122 = a4->f0x34_f32 * 0.0f + as_f32(local_154) + a4->f0x38_f32;
    v123 = *(float_u *)local_150 * 0.0f + as_f32(local_188) + v13;
    v124 = as_f32(as_u32(v87 + as_f32(local_158) + v82) & 0x7fffffff) * as_f32(local_17c) + as_f32(as_u32(v102 * 0.0f + as_f32(local_160) + v121) & 0x7fffffff) * as_f32(local_178) + as_f32(as_u32(v90 + as_f32(local_164) + v9) & 0x7fffffff) * as_f32(a5);
    v125 = 0.0f * *(float_u *)local_148 + *(float_u *)local_108 + 1.0f * as_f32(local_168);
    v126 = v122 - v124 - v125;
    v127 = v124 + v122 + v125;
    if (!(v123 >= v126) || !(v127 >= v123)) {
        return 1;
    }
    v128 = v127 - v123;
    v129 = v26 / 1.0f;
    v130 = v123 - v126;
    if (v129 > v130) {
        v26 = v130 * 1.0f;
        v27 = 0x80000000;
        v28 = 0x80000000;
        v29 = -1.0f;
    }
    if (v129 > v128) {
        v26 = v128 * 1.0f;
        v27 = 0;
        v28 = 0;
        v29 = 1.0f;
    }
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    v131 = (uint64_t)&local_d8[8];
    v132 = (uint128_t)as_u32(v102);
    v133 = (uint128_t)as_u32(v121);
    v134 = 0;
    do {
        v135 = *(float_u *)v131;
        v136 = a4->f0x0_f32;
        v137 = *(float_u *)(v131 - 8);
        v138 = *(float_u *)(v131 - 4);
        v139 = as_f32((uint32_t)v132) * v135 - as_f32((uint32_t)v133) * v138;
        local_180 = as_u32(v135);
        local_184 = as_u32(v137);
        v140 = as_f32((uint32_t)v133) * v137 - v136 * v135;
        v141 = v136 * v138 - as_f32((uint32_t)v132) * v137;
        v142 = v140 * v140 + v139 * v139 + v141 * v141;
        if (0.0001f > v142) {
            v143 = (uint128_t)as_u32(v135);
            v144 = (uint128_t)as_u32(v137);
        } else {
            v145 = a4->f0x34_f32 * v140 + a4->f0x30_f32 * v139 + a4->f0x38_f32 * v141;
            v146 = as_f32(as_u32(a4->f0x14_f32 * v140 + a4->f0x10_f32 * v139 + a4->f0x18_f32 * v141) & 0x7fffffff) * as_f32(local_17c) + as_f32(as_u32(a4->f0x4_f32 * v140 + a4->f0x0_f32 * v139 + a4->f0x8_f32 * v141) & 0x7fffffff) * as_f32(local_178);
            v147 = as_f32(as_u32(a4->f0x24_f32 * v140 + a4->f0x20_f32 * v139 + a4->f0x28_f32 * v141) & 0x7fffffff) * as_f32(a5);
            local_160 = as_u32(*(float_u *)local_150 * v140 + v139 * *(float_u *)local_130 + v13 * v141);
            v148 = v146 + v147;
            v149 = as_f32(local_160);
            v150 = as_f32(as_u32(v140) & 0x7fffffff) * *(float_u *)local_148 + as_f32(as_u32(v139) & 0x7fffffff) * *(float_u *)local_120 + as_f32(as_u32(v141) & 0x7fffffff) * as_f32(local_168);
            v151 = v145 - v148 - v150;
            v152 = v148 + v145 + v150;
            local_154 = as_u32(v151);
            if (!(v149 >= v151) || !(v152 >= v149)) {
                return 1;
            }
            v153 = v152 - v149;
            v154 = *(uint128_u *)local_108;
            v155 = v149 - as_f32(local_154);
            v156 = as_f32((uint32_t)v154) / f32_sqrt(v142);
            v157 = v26 / v156;
            if (v157 > v155) {
                v158 = insert128(v132, as_u32(v139), 0, 32) ^ 0x80000000;
                v159 = insert128(v133, as_u32(v140), 0, 32) ^ 0x80000000;
                v26 = v155 * v156;
                v27 = insert128(v158, as_u32(as_f32((uint32_t)v158) * v156), 0, 32);
                v28 = insert128(v159, as_u32(as_f32((uint32_t)v159) * v156), 0, 32);
                v29 = as_f32(as_u32(v141) ^ 0x80000000) * v156;
            }
            v143 = local_180;
            v144 = local_184;
            if (v157 > v153) {
                v26 = v153 * v156;
                v27 = insert128(v154, as_u32(v156 * v139), 0, 32);
                v28 = insert128(v154, as_u32(v156 * v140), 0, 32);
                v29 = v156 * v141;
            }
        }
        v160 = a4->f0x14_f32;
        v161 = as_f32((uint32_t)v143) * v160 - v138 * a4->f0x18_f32;
        v162 = as_f32((uint32_t)v144) * a4->f0x18_f32 - as_f32((uint32_t)v143) * a4->f0x10_f32;
        v163 = v138 * a4->f0x10_f32 - as_f32((uint32_t)v144) * v160;
        v164 = v162 * v162 + v161 * v161 + v163 * v163;
        if (!(0.0001f > v164)) {
            v165 = v161 * a4->f0x30_f32 + v162 * a4->f0x34_f32 + a4->f0x38_f32 * v163;
            v166 = as_f32(as_u32(v161 * a4->f0x10_f32 + v162 * a4->f0x14_f32 + a4->f0x18_f32 * v163) & 0x7fffffff) * as_f32(local_17c) + as_f32(as_u32(v161 * a4->f0x0_f32 + v162 * a4->f0x4_f32 + a4->f0x8_f32 * v163) & 0x7fffffff) * as_f32(local_178);
            v167 = as_f32(as_u32(v161 * a4->f0x20_f32 + v162 * a4->f0x24_f32 + a4->f0x28_f32 * v163) & 0x7fffffff) * as_f32(a5);
            local_160 = as_u32(v161 * *(float_u *)local_130 + v162 * *(float_u *)local_150 + v13 * v163);
            v168 = v166 + v167;
            v169 = as_f32(local_160);
            v170 = as_f32(as_u32(v161) & 0x7fffffff) * *(float_u *)local_120 + as_f32(as_u32(v162) & 0x7fffffff) * *(float_u *)local_148 + as_f32(as_u32(v163) & 0x7fffffff) * as_f32(local_168);
            v171 = v165 - v168 - v170;
            v172 = v168 + v165 + v170;
            local_154 = as_u32(v171);
            if (!(v169 >= v171) || !(v172 >= v169)) {
                return 1;
            }
            v173 = v172 - v169;
            v174 = *(uint128_u *)local_108;
            v175 = v169 - as_f32(local_154);
            v176 = as_f32((uint32_t)v174) / f32_sqrt(v164);
            v177 = v26 / v176;
            if (v177 > v175) {
                v178 = insert128(v143, as_u32(v161), 0, 32) ^ 0x80000000;
                v179 = insert128(v144, as_u32(v162), 0, 32) ^ 0x80000000;
                v26 = v175 * v176;
                v27 = insert128(v178, as_u32(as_f32((uint32_t)v178) * v176), 0, 32);
                v28 = insert128(v179, as_u32(as_f32((uint32_t)v179) * v176), 0, 32);
                v29 = as_f32(as_u32(v163) ^ 0x80000000) * v176;
            }
            v143 = local_180;
            v144 = local_184;
            if (v177 > v173) {
                v26 = v173 * v176;
                v27 = insert128(v174, as_u32(v176 * v161), 0, 32);
                v28 = insert128(v174, as_u32(v176 * v162), 0, 32);
                v29 = v176 * v163;
            }
            v160 = as_f32(local_140);
        }
        v180 = a4->f0x24_f32;
        v181 = as_f32((uint32_t)v144) * a4->f0x28_f32 - as_f32((uint32_t)v143) * a4->f0x20_f32;
        v182 = as_f32((uint32_t)v143) * v180 - v138 * a4->f0x28_f32;
        v183 = v138 * a4->f0x20_f32 - as_f32((uint32_t)v144) * v180;
        v184 = v181 * v181 + v182 * v182 + v183 * v183;
        if (0.0001f > v184) goto continue_b67;
        v185 = a4->f0x34_f32 * v181 + a4->f0x30_f32 * v182 + a4->f0x38_f32 * v183;
        v186 = *(float_u *)local_150 * v181 + v182 * *(float_u *)local_130 + v13 * v183;
        v187 = as_f32(as_u32(v160 * v181 + a4->f0x10_f32 * v182 + a4->f0x18_f32 * v183) & 0x7fffffff) * as_f32(local_17c) + as_f32(as_u32(a4->f0x4_f32 * v181 + a4->f0x0_f32 * v182 + a4->f0x8_f32 * v183) & 0x7fffffff) * as_f32(local_178) + as_f32(as_u32(v180 * v181 + a4->f0x20_f32 * v182 + a4->f0x28_f32 * v183) & 0x7fffffff) * as_f32(a5);
        v188 = as_f32(as_u32(v181) & 0x7fffffff) * *(float_u *)local_148 + as_f32(as_u32(v182) & 0x7fffffff) * *(float_u *)local_120 + as_f32(as_u32(v183) & 0x7fffffff) * as_f32(local_168);
        v189 = v185 - v187 - v188;
        v190 = v187 + v185 + v188;
        local_160 = as_u32(v189);
        if (!(v186 >= v189) || !(v190 >= v186)) {
            return 1;
        }
        v191 = v190 - v186;
        v192 = v186 - as_f32(local_160);
        v193 = as_f32((uint32_t)*(uint128_u *)local_108) / f32_sqrt(v184);
        v194 = v26 / v193;
        if (v194 > v192) {
            v195 = insert128(v143, as_u32(v182), 0, 32) ^ 0x80000000;
            v196 = insert128(v144, as_u32(v181), 0, 32) ^ 0x80000000;
            v26 = v192 * v193;
            v27 = insert128(v195, as_u32(as_f32((uint32_t)v195) * v193), 0, 32);
            v28 = insert128(v196, as_u32(as_f32((uint32_t)v196) * v193), 0, 32);
            v29 = as_f32(as_u32(v183) ^ 0x80000000) * v193;
        }
        if (v194 > v191) {
            v26 = v191 * v193;
            v27 = insert128(v143, as_u32(v182 * v193), 0, 32);
            v28 = insert128(v144, as_u32(v181 * v193), 0, 32);
            v29 = v183 * v193;
        }
    continue_b67:
        v134 = v134 + 1;
        v131 = v131 + 12;
        v132 = local_13c;
        v133 = local_138;
    } while (v134 < 3);
    a2->f0x1c_64 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
    a2->f0x24_f32 = v29;
    *(float_u *)a3 = v26;
    return 0;
}
