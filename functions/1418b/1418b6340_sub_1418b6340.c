/* sub_1418b6340 @ 0x1418b6340
 * 4062 bytes, 46 blocks, 836 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b63c3 tanf (import)
 *   0x1418b6cb2 sub_1418b7650
 *   0x1418b7179 atanf (import)
 *   0x1418b71b7 sub_1419243c0
 *   0x1418b724e sub_14081b280
 * structure: 25 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * globals:
 *   0x14255acc4 g_14255acc4 read 4
 * interface:
 *   signature: v128@xmm0 sub_1418b6340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418acbe0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1418b6340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6340_0) == 328, "");

struct s_1418b6340_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6340_3) == 12, "");

struct s_1418b6340_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6340_2) == 12, "");

struct s_1418b6340_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418b6340_37 * */
    uint64_t f0x8_64; /* struct s_1418b6340_35 * */
    uint64_t f0x10_64; /* struct s_1418b6340_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6340_1) == 24, "");

struct s_1418b6340_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6340_32) == 12, "");

struct s_1418b6340_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6340_33) == 12, "");

struct s_1418b6340_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418b6340_34) == 48, "");

struct s_1418b6340_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6340_35) == 12, "");

struct s_1418b6340_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6340_36) == 12, "");

struct s_1418b6340_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6340_37) == 44, "");

struct s_1418b6340_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418b6340_38) == 48, "");

// 0x1418b6340 sub_1418b6340 (4062 bytes)
// likely: the result (heuristic)
uint128_t sub_1418b6340(struct s_1418b6340_0 *a1, struct s_1418b6340_1 *a2, struct s_1418b6340_2 *a3, struct s_1418b6340_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1418b6340_32 *v1;
    struct s_1418b6340_33 *v2;
    uint128_t v3, v90, v96, v103, v109, v112, v159, v160;
    struct s_1418b6340_34 *v4;
    struct s_1418b6340_35 *v5;
    float v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v91, v92, v93, v94, v95, v97, v98, v99, v101, v102, v104, v105, v106,
        v107, v108, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178;
    struct s_1418b6340_36 *v12;
    struct s_1418b6340_37 *v35;
    bool v100;
    struct s_1418b6340_38 *v161;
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
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;

    v1 = (struct s_1418b6340_32 *)a5;
    v2 = (struct s_1418b6340_33 *)a6;
    v3 = tanf(a1->f0x144_f32 * 0.5f) /* likely */;
    v4 = (struct s_1418b6340_34 *)a8;
    v5 = (struct s_1418b6340_35 *)a2->f0x8_64;
    local_150 = v3;
    v6 = v4->f0x4_f32;
    v7 = v5->f0x4_f32;
    v8 = v5->f0x0_f32;
    v9 = v5->f0x8_f32;
    v10 = v4->f0x0_f32;
    v11 = v4->f0x8_f32;
    v12 = (struct s_1418b6340_36 *)a2->f0x10_64;
    v13 = v4->f0xc_f32;
    v14 = v4->f0x10_f32;
    v15 = v4->f0x14_f32;
    v16 = v4->f0x1c_f32;
    v17 = v4->f0x20_f32;
    local_128 = as_u32(v8 * v10 + v7 * v6 + v9 * v11);
    v18 = v4->f0x18_f32;
    v19 = v12->f0x8_f32;
    v20 = v12->f0x4_f32;
    v21 = as_f32(local_128) + v4->f0x24_f32;
    local_118 = as_u32(v8 * v13 + v7 * v14 + v9 * v15 + v4->f0x28_f32);
    local_128 = as_u32(v21);
    local_11c = as_u32(v18 * v8 + v16 * v7 + v17 * v9 + v4->f0x2c_f32);
    v22 = v12->f0x0_f32;
    local_154 = as_u32(v22);
    v23 = v22 * v10 + v20 * v6 + v19 * v11 + v4->f0x24_f32;
    v24 = a3->f0x4_f32;
    v25 = v22 * v13 + v20 * v14 + v19 * v15 + v4->f0x28_f32;
    v26 = a3->f0x8_f32;
    local_154 = as_u32(as_f32(local_154) * v18 + v20 * v16 + v19 * v17 + v4->f0x2c_f32);
    v27 = a3->f0x0_f32;
    local_144 = as_u32(v27);
    local_14c = as_u32(v27 * v10 + v24 * v6);
    v28 = as_f32(local_144) * v13;
    local_14c = as_u32(as_f32(local_14c) + v26 * v11);
    local_124 = as_u32(v28 + v24 * v14);
    v29 = as_f32(local_144) * v18 + v24 * v16;
    v30 = as_f32(local_14c) + v4->f0x24_f32;
    local_124 = as_u32(as_f32(local_124) + v26 * v15 + v4->f0x28_f32);
    v31 = a4->f0x0_f32;
    v32 = a4->f0x8_f32;
    local_134 = as_u32(v31);
    local_14c = as_u32(v30);
    v33 = a4->f0x4_f32;
    local_144 = as_u32(v29 + v26 * v17 + v4->f0x2c_f32);
    local_148 = as_u32(v31 * v10 + v33 * v6);
    v34 = as_f32(local_134) * v13;
    local_148 = as_u32(as_f32(local_148) + v32 * v11);
    local_140 = as_u32(v34 + v33 * v14);
    v35 = (struct s_1418b6340_37 *)a2->f0x0_64;
    v36 = as_f32(local_134) * v18 + v33 * v16;
    v37 = as_f32(local_148) + v4->f0x24_f32;
    local_140 = as_u32(as_f32(local_140) + v32 * v15 + v4->f0x28_f32);
    v38 = v35->f0x20_f32;
    local_120 = as_u32(v38);
    v39 = v35->f0x28_f32;
    v40 = as_f32(local_120);
    v41 = v36 + v32 * v17 + v4->f0x2c_f32;
    local_158 = as_u32(v38 * v10);
    local_148 = as_u32(v37);
    v42 = v35->f0x24_f32;
    v43 = as_f32(local_158);
    local_134 = as_u32(v41);
    v44 = as_f32(local_134);
    v45 = *(float_u *)&g_14255acc4;
    v46 = (v43 + v42 * v6 + v39 * v11) * v45;
    v47 = as_f32(local_14c);
    v48 = as_f32(local_11c);
    v49 = as_f32(local_124);
    local_158 = as_u32(v46);
    v50 = as_f32(local_140);
    v51 = (v40 * v13 + v42 * v14 + v39 * v15) * v45;
    v52 = v50 - v49;
    v53 = as_f32(local_144);
    v54 = (v40 * v18 + v42 * v16 + v39 * v17) * v45;
    v55 = as_f32(local_118);
    v56 = v46 + v21;
    local_130 = as_u32(v56);
    local_e8 = as_u32(v56);
    v57 = v51 + v55;
    local_13c = as_u32(v57);
    local_e4 = as_u32(v57);
    v58 = v54 + as_f32(local_154);
    v59 = v54 + v48;
    local_12c = as_u32(v51 + v25);
    v60 = as_f32(local_148);
    local_120 = as_u32(v58);
    local_138 = as_u32(v59);
    v61 = v60 - v47;
    local_e0 = as_u32(v59);
    local_158 = as_u32(as_f32(local_158) + v23);
    v62 = v50 * v47 - v60 * v49;
    local_118 = as_u32(v44 - v53);
    v63 = v44 * v47 - v60 * v53;
    v64 = v44 * v49 - v50 * v53;
    v65 = as_f32(local_154);
    v66 = as_f32(local_12c);
    v67 = v66 * as_f32(local_130);
    v68 = as_f32(local_158);
    v69 = v65 * as_f32(local_128) - v23 * v48;
    v70 = as_f32(local_120);
    v71 = (v25 * as_f32(local_128) - v23 * v55) * as_f32(local_118);
    v72 = v68 - as_f32(local_130);
    local_10c = as_u32(v66 - as_f32(local_13c));
    v73 = v70 * as_f32(local_130);
    v74 = v67 - v68 * as_f32(local_13c);
    v75 = v70 * as_f32(local_13c);
    local_11c = as_u32(v70 - as_f32(local_138));
    v76 = as_f32(local_158) * as_f32(local_138);
    local_128 = as_u32(v74);
    local_104 = as_u32(v72);
    v77 = v73 - v76;
    v78 = as_f32(local_10c);
    v79 = v75 - as_f32(local_12c) * as_f32(local_138);
    local_114 = as_u32(v77);
    local_110 = as_u32(v79);
    v80 = as_f32(local_11c) * v62;
    v81 = v74 * as_f32(local_118);
    local_154 = as_u32((v65 * v55 - v25 * v48) * v61 - v69 * v52 + (v65 - v48) * v62 + v71 - (v25 - v55) * v63 + (v23 - v21) * v64);
    v82 = as_f32((uint32_t)((uint128_t)as_u32(v80 + v81) ^ 0x80000000));
    v83 = v72 * v64;
    v84 = v78 * v63;
    v85 = v79 * v61;
    v86 = v78 * v64 - (v77 * v61 - v72 * v63) - v79 * v52;
    v87 = v77 * v52;
    local_100 = as_u32(v86);
    v88 = v87 - v83 + v84 - v85;
    v89 = as_f32(local_154);
    if (!((v85 - v87 + v80 + v81 - v84 + v83) * v89 > 0.0f)) {
        if (v86 * v89 > 0.0f) {
            v90 = 0;
            goto L_b41;
        }
        v91 = v82 - v88;
        v92 = v86 + v86;
        v93 = v88 + v82;
        if (f32_lessgreater(v91, 0.0f)) {
            v94 = v92 * v92 - v91 * 4.0f * v93;
            if (v94 >= 0.0f && f32_lessgreater(v94, 0.0f)) {
                v95 = f32_sqrt(v94);
                if (v92 >= 0.0f) {
                    v96 = (uint128_t)as_u32(v95 - v92);
                    v97 = v91 + v91;
                } else {
                    v96 = (uint128_t)as_u32(v93 * -2.0f);
                    v97 = v95 + v92;
                }
                v98 = as_f32((uint32_t)v96) / v97;
                v99 = v93 / (v98 * v91);
                if (!(v99 > v98)) {
                    v90 = insert128(v96, as_u32(v98), 0, 32);
                } else {
                    v90 = (uint128_t)as_u32(v99);
                    v99 = v98;
                }
                v100 = !(v99 >= 0.0f);
                goto L_b29;
            }
        }
        if ((uint32_t)sub_1418b7650((uint128_t)as_u32(v86) ^ 0x80000000, v88 * -2.0f, v86, &local_154, &local_108) != 2) {
            return 0x7f7fffff;
        }
        v101 = as_f32(local_154);
        v102 = as_f32(local_108);
        if (!(v101 > v102)) {
            v90 = (uint128_t)as_u32(v101);
            v103 = (uint128_t)as_u32(v102);
        } else {
            v90 = (uint128_t)as_u32(v102);
            v103 = (uint128_t)as_u32(v101);
        }
        if (as_f32((uint32_t)v90) > 0.0f) {
            if (as_f32((uint32_t)v90) > as_f32(local_150)) {
                return 0x7f7fffff;
            }
            goto L_b41;
        }
        if (!(as_f32((uint32_t)v103) > 0.0f) || as_f32((uint32_t)v103) > as_f32(local_150)) {
            return 0x7f7fffff;
        }
        v90 = v103;
        goto L_b41;
    }
    v104 = v82 - v88;
    v105 = v86 + v86;
    v106 = v88 + v82;
    if (!f32_lessgreater(v104, 0.0f)) {
        if (!f32_lessgreater(v105, 0.0f)) {
            return 0x7f7fffff;
        }
        v90 = (uint128_t)as_u32(v106 / v105) ^ 0x80000000;
        v100 = !(as_f32((uint32_t)v90) >= 0.0f);
    } else {
        v107 = v105 * v105 - v104 * 4.0f * v106;
        if (!(v107 >= 0.0f)) {
            return 0x7f7fffff;
        }
        if (f32_lessgreater(v107, 0.0f)) {
            v108 = f32_sqrt(v107);
            if (v105 >= 0.0f) {
                v109 = (uint128_t)as_u32(v108 - v105);
                v110 = v104 + v104;
            } else {
                v109 = (uint128_t)as_u32(v106 * -2.0f);
                v110 = v108 + v105;
            }
            v111 = as_f32((uint32_t)v109) / v110;
            v112 = insert128(v109, as_u32(v111), 0, 32);
            v113 = v106 / (v111 * v104);
            if (!(v113 > v111)) {
                v90 = v112;
                v112 = (uint128_t)as_u32(v113);
            } else {
                v90 = (uint128_t)as_u32(v113);
            }
            v114 = as_f32(local_150);
            if (as_f32((uint32_t)v112) > v114) {
                return 0x7f7fffff;
            }
            if (!(as_f32((uint32_t)v90) >= 0.0f)) {
                return 0x7f7fffff;
            }
            if (as_f32((uint32_t)v112) >= 0.0f) {
                v90 = v112;
                goto L_b41;
            }
            if (!(as_f32((uint32_t)v90) > v114)) goto L_b41;
            return 0x7f7fffff;
        }
        v115 = v105 * -0.5f / v104;
        v100 = !(v115 >= 0.0f);
        v90 = (uint128_t)as_u32(v115);
    }
L_b29:
    if (v100 || as_f32((uint32_t)v90) > as_f32(local_150)) {
        return 0x7f7fffff;
    }
L_b41:
    v116 = as_f32(local_140);
    v117 = as_f32(local_124);
    v118 = as_f32((uint32_t)v90) * as_f32((uint32_t)v90);
    v119 = as_f32(local_148);
    v120 = 1.0f / (v118 + 1.0f);
    v121 = (as_f32((uint32_t)v90) + as_f32((uint32_t)v90)) * v120;
    v122 = (1.0f - v118) * v120;
    v123 = as_f32(local_14c);
    v124 = v123 * v122 + v117 * v121;
    v125 = v117 * v122 - v123 * v121;
    v126 = as_f32(local_144);
    v127 = as_f32(local_130) - as_f32(local_158);
    v128 = v119 * v122 + v116 * v121;
    local_c0 = as_u32(v126);
    v129 = as_f32(local_13c) - as_f32(local_12c);
    local_f8 = as_u32(v127);
    v130 = v124 - v128;
    local_c8 = as_u32(v124);
    v131 = v116 * v122 - v119 * v121;
    local_150 = as_u32(v129);
    local_f4 = as_u32(v129);
    v132 = v126 - as_f32(local_134);
    v133 = as_f32(local_138) - as_f32(local_120);
    v134 = v125 - v131;
    local_124 = as_u32(v125);
    local_c4 = as_u32(v125);
    v135 = v128 - v124;
    local_f0 = as_u32(v133);
    local_d0 = as_u32(v132);
    v136 = v127 * v132 - v133 * v130;
    v137 = v133 * v134 - v129 * v132;
    v138 = as_f32(local_150) * v130;
    local_140 = as_u32(v131);
    local_d8 = as_u32(v130);
    v139 = v138 - v127 * v134;
    local_d4 = as_u32(v134);
    v1->f0x0_f32 = v137;
    v1->f0x4_f32 = v136;
    local_14c = as_u32(v131 - v125);
    local_150 = as_u32(v139);
    v1->f0x8_f32 = v139;
    v140 = as_f32(local_144);
    v141 = v139 * as_f32(local_124);
    local_108 = as_u32(v131 * v124 - v128 * v125);
    local_144 = as_u32(v124 * as_f32(local_134) - v128 * v140);
    v142 = v139 * as_f32(local_130);
    local_148 = as_u32(v125 * as_f32(local_134) - v131 * v140);
    v143 = v136 * v128 - v137 * as_f32(local_140);
    v144 = v139 * v128 - v137 * as_f32(local_134);
    v145 = v139 * as_f32(local_140) - v136 * as_f32(local_134);
    v146 = v136 * as_f32(local_130) - v137 * as_f32(local_13c);
    v147 = v136 * as_f32(local_138);
    local_140 = as_u32(v142 - v137 * as_f32(local_138));
    v148 = v137 * as_f32(local_12c);
    local_13c = as_u32(v139 * as_f32(local_13c) - v147);
    v149 = v137 * as_f32(local_120);
    local_138 = as_u32(v136 * as_f32(local_158) - v148);
    v150 = v136 * as_f32(local_120);
    local_130 = as_u32(v139 * as_f32(local_158) - v149);
    local_12c = as_u32(v139 * as_f32(local_12c) - v150);
    v151 = as_f32(local_104);
    local_128 = as_u32(as_f32(local_128) * v139);
    local_114 = as_u32(as_f32(local_114) * v136);
    local_110 = as_u32(as_f32(local_110) * v137);
    if ((v151 * v145 - as_f32(local_10c) * v144 + as_f32(local_128) + as_f32(local_11c) * v143 - as_f32(local_114) + as_f32(local_110)) * (v151 * (v141 - v136 * v140) - as_f32(local_10c) * (v139 * v124 - v137 * v140) + as_f32(local_128) + as_f32(local_11c) * (v136 * v124 - v137 * v125) - as_f32(local_114) + as_f32(local_110)) > 0.0f) {
        return 0x7f7fffff;
    }
    v152 = as_f32(local_14c);
    v153 = as_f32(local_118);
    v154 = v136 * as_f32(local_144);
    v155 = v137 * as_f32(local_148);
    v156 = v152 * as_f32(local_140);
    v157 = as_f32(local_108) * as_f32(local_150);
    v158 = (v135 * as_f32(local_12c) - v152 * as_f32(local_130) + v157 + v153 * as_f32(local_138) - v154 + v155) * (v135 * as_f32(local_13c) - v156 + v157 + v153 * v146 - v154 + v155);
    if (v158 > 0.0f) {
        return 0x7f7fffff;
    }
    v159 = atanf(v90, v158, v4, v156) /* likely */;
    v160 = insert128(v159, as_u32(as_f32((uint32_t)v159) * 2.0f / a1->f0x144_f32), 0, 32);
    sub_1419243c0(&local_c8, &local_d8, &local_e8, &local_f8, v2);
    v161 = (struct s_1418b6340_38 *)a7;
    v162 = v2->f0x4_f32;
    v163 = v2->f0x0_f32;
    v164 = v2->f0x8_f32;
    v165 = v163 * v161->f0xc_f32 + v162 * v161->f0x10_f32 + v164 * v161->f0x14_f32 + v161->f0x28_f32;
    v166 = v163 * v161->f0x18_f32 + v162 * v161->f0x1c_f32 + v164 * v161->f0x20_f32 + v161->f0x2c_f32;
    v2->f0x0_f32 = v163 * v161->f0x0_f32 + v162 * v161->f0x4_f32 + v164 * v161->f0x8_f32 + v161->f0x24_f32;
    v2->f0x4_f32 = v165;
    v2->f0x8_f32 = v166;
    sub_14081b280(v1);
    v167 = v1->f0x4_f32;
    v168 = v1->f0x8_f32;
    v169 = v1->f0x0_f32;
    v170 = v168 * v161->f0x14_f32;
    v171 = v168 * v161->f0x20_f32;
    v172 = v167 * v161->f0x4_f32 + v161->f0x0_f32 * v1->f0x0_f32 + v168 * v161->f0x8_f32;
    v173 = v169 * v161->f0x18_f32;
    v174 = v169 * v161->f0xc_f32 + v167 * v161->f0x10_f32;
    v175 = v161->f0x1c_f32 * v1->f0x4_f32;
    v1->f0x0_f32 = v172;
    v176 = as_f32(local_100);
    v177 = v174 + v170;
    v178 = v175 + v173 + v171;
    v1->f0x4_f32 = v177;
    v1->f0x8_f32 = v178;
    if (!(v176 - (v88 + v88 + as_f32((uint32_t)v90) * v176) * as_f32((uint32_t)v90) >= 0.0f)) {
        v1->f0x0_32 = as_u32(v172) ^ 0x80000000;
        v1->f0x4_32 = as_u32(v177) ^ 0x80000000;
        v1->f0x8_32 = as_u32(v178) ^ 0x80000000;
    }
    return v160;
}
