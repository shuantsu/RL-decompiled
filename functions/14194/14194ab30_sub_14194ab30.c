/* sub_14194ab30 @ 0x14194ab30
 * 3522 bytes, 61 blocks, 746 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194b34b sub_14174ee30
 *   0x14194b3b7 sub_141753760
 *   0x14194b3ca sub_141722ab0
 *   0x14194b3e7 (indirect)
 *   0x14194b426 (indirect)
 *   0x14194b4ba sub_14174f580
 *   0x14194b504 sub_141962ea0
 * structure: 31 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14194ab30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141949840_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14194ab30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[88];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[3];
    uint8_t f0xf4_8;
    uint8_t _pad_0xf5[51];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194ab30_0) == 312, "");

struct s_14194ab30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194ab30_32) == 24, "");

struct s_14194ab30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64; /* pointer */
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194ab30_33) == 288, "");

// 0x14194ab30 sub_14194ab30 (3522 bytes)
// likely: that there is no result (heuristic)
void sub_14194ab30(struct s_14194ab30_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v6, v10, v11, v17, v41, v83, v123, v125, v127, v130, v141, v142, v195, v197;
    uint64_t v3, v4, v5, v9, v21, v25, v43, v45, v46, v53, v60, v67, v75, v76, v85, v88, v92, v93, v96,
        v122, v129, v131, v133, v134, v137, v138, v139, v140, v143, v144, v145, v146, v147, v148, v151,
        v152, v155, v156, v157, v160, v161, v164, v165, v166, v169, v170, v173, v174, v175, v178, v179,
        v182, v183, v184, v185, v186, v187, v188, v191, v192, v196;
    struct s_14194ab30_32 *v7;
    void *v8, *v13, *v15, *v19, *v44, *v74, *v84, *v128, *v132, *v135, *v149, *v150, *v153, *v154, *v158,
        *v159, *v162, *v163, *v167, *v168, *v171, *v172, *v176, *v177, *v180, *v181, *v189, *v190, *v193,
        *v194;
    float v12, v14, v16, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v42, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64,
        v65, v66, v68, v69, v70, v71, v72, v73, v77, v78, v79, v80, v81, v82, v86, v87, v94, v95, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121;
    bool v18, v20;
    int32_t v89, v90, v91;
    struct s_14194ab30_33 *v124, *v126;
    int64_t v136;
    uint32_t local_128;
    uint32_t local_120;
    uint8_t local_11c[4];
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    if (a1->f0xf0_8 == 0 || a1->f0xf4_8 != 0) {
        return;
    }
    local_120 = 0;
    a1->f0x130_64 = a1->f0x128_64;
    local_100 = (uint64_t)&a1->f0x128_64;
    if (a2 == 0) {
        return;
    }
    v1 = a5;
    local_110 = 0;
    local_108 = 0;
    local_f8 = 0;
    local_118 = 4;
    v2 = 0;
    v3 = 0;
    v4 = 4;
    v5 = 0;
    v6 = 0;
    v7 = (void *)a1 + 296;
    do {
        v8 = (void *)a1->f0x60_64;
        v9 = v2 + (uint64_t)a4;
        v10 = *(uint32_u *)(v8 + v3);
        v11 = *(uint32_u *)(v8 + v4);
        v12 = *(float_u *)v9;
        v13 = (void *)(v9 + 4);
        v14 = *(float_u *)v13;
        v15 = (void *)(v9 + 8);
        v16 = *(float_u *)v15;
        v17 = v11 - v10;
        v18 = v11 == v10;
        if (v18) goto continue_b56;
        v19 = (void *)(a1->f0x78_64 + (uint64_t)v10 * 12);
        v20 = v17 < 3;
        if (!v20) {
            v21 = *(uint32_u *)v19 * v1 + (uint64_t)a4;
            v22 = *(float_u *)v21 - v12;
            v23 = *(float_u *)(v21 + 8) - v16;
            v24 = *(float_u *)(v21 + 4) - v14;
            v25 = *(uint32_u *)(v19 + 12) * v1 + (uint64_t)a4;
            v26 = *(float_u *)(v25 + 4) - v14;
            v27 = *(float_u *)(v25 + 8) - v16;
            v28 = *(float_u *)v25 - v12;
            v29 = v24 * v27 - v23 * v26;
            v30 = v22 * v26 - v24 * v28;
            v31 = v23 * v28 - v22 * v27;
            v32 = v31 * v31 + v29 * v29 + v30 * v30;
            local_128 = as_u32(v32);
            local_128 = 1597463174 - ((int32_t)local_128 >> 1);
            v33 = as_f32(local_128);
            v34 = v33 * (1.5f - v32 * 0.5f * v33 * v33);
            v35 = v29 * v34;
            v36 = v31 * v34;
            v37 = v30 * v34;
            v38 = v36 * v14 + v35 * v12 + v37 * v16;
            if (v20) {
                v39 = 0.0f;
                v40 = 0.0f;
            } else {
                if (v17 - 2 < 4) {
                    v41 = 2;
                    v39 = 0.0f;
                    v42 = 0.0f;
                } else {
                    v43 = ((v17 - 6) >> 2) + 1;
                    v44 = v19 + 48;
                    v42 = 0.0f;
                    v39 = 0.0f;
                    v45 = v43;
                    do {
                        v46 = *(uint32_u *)(v44 - 24) * v1 + (uint64_t)a4;
                        v47 = *(float_u *)v46;
                        v48 = *(float_u *)(v46 + 4);
                        v49 = v12 - v47;
                        v50 = *(float_u *)(v46 + 8);
                        v51 = v14 - v48;
                        v52 = v16 - v50;
                        v53 = *(uint32_u *)(v44 - 12) * v1 + (uint64_t)a4;
                        v54 = *(float_u *)v53;
                        v55 = v12 - v54;
                        v56 = *(float_u *)(v53 + 8);
                        v57 = v16 - v56;
                        v58 = *(float_u *)(v53 + 4);
                        v59 = v14 - v58;
                        v60 = *(uint32_u *)v44 * v1 + (uint64_t)a4;
                        v61 = *(float_u *)v60;
                        v62 = v12 - v61;
                        v63 = *(float_u *)(v60 + 8);
                        v64 = v16 - v63;
                        v65 = *(float_u *)(v60 + 4);
                        v66 = v14 - v65;
                        v67 = *(uint32_u *)(v44 + 12) * v1 + (uint64_t)a4;
                        v68 = *(float_u *)v67;
                        v69 = *(float_u *)(v67 + 8);
                        v70 = *(float_u *)(v67 + 4);
                        v71 = v12 - v68;
                        v72 = v14 - v70;
                        v73 = v16 - v69;
                        v42 = v42 + (v51 * v51 + v49 * v49 + v52 * v52) + (v59 * v59 + v55 * v55 + v57 * v57) + (v66 * v66 + v62 * v62 + v64 * v64) + (v72 * v72 + v71 * v71 + v73 * v73);
                        v39 = f32_max_x86(as_f32(as_u32(v70 * v36 + v68 * v35 + v69 * v37 - v38) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v65 * v36 + v61 * v35 + v63 * v37 - v38) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v58 * v36 + v54 * v35 + v56 * v37 - v38) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v48 * v36 + v47 * v35 + v50 * v37 - v38) & 0x7fffffff), v39))));
                        v44 = v44 + 48;
                        v45 = v45 - 1;
                    } while (v45 != 0);
                    v41 = (v43 << 2) + 2;
                    a1 = (struct s_14194ab30_0 *)shadow_0;
                }
                if (v41 >= v17) {
                    v40 = v42;
                } else {
                    v74 = v19 + (uint64_t)v41 * 12;
                    v75 = v17 - v41;
                    do {
                        v76 = *(uint32_u *)v74 * v1 + (uint64_t)a4;
                        v77 = *(float_u *)(v76 + 4);
                        v78 = *(float_u *)v76;
                        v79 = v14 - v77;
                        v80 = *(float_u *)(v76 + 8);
                        v81 = v12 - v78;
                        v82 = v16 - v80;
                        v39 = f32_max_x86(as_f32(as_u32(v77 * v36 + v78 * v35 + v80 * v37 - v38) & 0x7fffffff), v39);
                        v40 = v42 + (v79 * v79 + v81 * v81 + v82 * v82);
                        v74 = v74 + 12;
                        v42 = v40;
                        v75 = v75 - 1;
                    } while (v75 != 0);
                }
            }
            v6 = local_120;
            v4 = local_118;
            if (!(v39 * v39 >= v40 / (float)(int64_t)(uint64_t)(v17 - 2) * 0.64000005f)) goto continue_b56;
        }
        v83 = *(uint8_t *)(v5 + a1->f0x90_64) == 0 ? v17 : v17 - 2;
        if (v83 != 0) {
            v84 = v19;
            v85 = 2;
            v86 = -3.4028235e38f;
            v87 = 3.4028235e38f;
            v88 = v83;
            do {
                v89 = *(uint32_u *)v84;
                v90 = *(uint32_u *)(v19 + (uint64_t)((uint32_t)(v85 - 1) % v17) * 12);
                v91 = *(uint32_u *)(v19 + (uint64_t)((uint32_t)v85 % v17) * 12);
                if (v89 < 0 || v90 < 0 || v91 < 0) goto continue_b26;
                v92 = v91 * v1 + (uint64_t)a4;
                v93 = v89 * v1 + (uint64_t)a4;
                v94 = *(float_u *)(v93 + 4) - *(float_u *)v13;
                v95 = *(float_u *)(v93 + 8) - *(float_u *)v15;
                v96 = v90 * v1 + (uint64_t)a4;
                v97 = *(float_u *)(v96 + 8) - *(float_u *)v15;
                v98 = *(float_u *)v93 - *(float_u *)v9;
                v99 = *(float_u *)(v96 + 4) - *(float_u *)v13;
                v100 = *(float_u *)v96 - *(float_u *)v9;
                v101 = *(float_u *)v92 - *(float_u *)v9;
                v102 = *(float_u *)(v92 + 4) - *(float_u *)v13;
                v103 = *(float_u *)(v92 + 8) - *(float_u *)v15;
                v104 = v94 * v97 - v95 * v99;
                v105 = v98 * v99 - v94 * v100;
                v106 = v95 * v100 - v98 * v97;
                v107 = v106 * v106 + v104 * v104 + v105 * v105;
                local_128 = as_u32(v107);
                local_128 = 1597463174 - ((int32_t)local_128 >> 1);
                v108 = as_f32(local_128);
                v109 = v108 * (1.5f - v107 * 0.5f * v108 * v108);
                v110 = v104 * v109;
                v111 = v106 * v109;
                v112 = v105 * v109;
                v113 = v102 * v102 + v101 * v101 + v103 * v103;
                local_128 = as_u32(v113);
                local_128 = 1597463174 - ((int32_t)local_128 >> 1);
                v114 = as_f32(local_128);
                v115 = v114 * (1.5f - v114 * (v113 * 0.5f) * v114);
                v116 = v102 * v115;
                v117 = v101 * v115;
                v118 = v103 * v115;
                v119 = v116 * v111 + v117 * v110 + v118 * v112;
                if (v116 * (v100 * v112 - v97 * v110) + v117 * (v97 * v111 - v99 * v112) + v118 * (v99 * v110 - v100 * v111) >= 0.0f) {
                    v120 = v119;
                } else {
                    if (!(v119 > 0.0f)) {
                        v121 = -2.0f;
                    } else {
                        v121 = 2.0f;
                    }
                    v120 = v121 - v119;
                }
                v86 = f32_max_x86(v120, v86);
                v87 = f32_min_x86(v120, v87);
            continue_b26:
                v84 = v84 + 12;
                v85 = (uint32_t)v85 + 1;
                v88 = v88 - 1;
            } while (v88 != 0);
            if (v86 >= 0.7f && !(v87 > -0.7f)) {
                v122 = v7->f0x8_64;
                if (v7->f0x10_64 <= v122) {
                    sub_14174ee30(v7, (uint32_t)(((int64_t)(v122 - v7->f0x0_64) >> 2 << 1) + 2));
                }
                v123 = v17 + 1;
                v124 = (struct s_14194ab30_33 *)shadow_0;
                v125 = local_120;
                *(uint32_u *)v7->f0x8_64 = v125;
                v7->f0x8_64 = v7->f0x8_64 + 4;
                if ((uint32_t)((v124->f0x100_64 - v124->f0xf8_64) >> 2) >= v123) {
                    v126 = v124;
                    v127 = v125;
                } else {
                    v128 = (void *)v124->f0x100_64;
                    v129 = v124->f0xf8_64;
                    local_128 = 0;
                    v130 = (uint32_t)(((uint64_t)v128 - v129) >> 2);
                    if (v123 <= v130) {
                        if (v123 < v130) {
                            sub_141722ab0((void *)v124 + 248, v129 + ((uint64_t)v123 << 2), v128);
                        }
                    } else {
                        sub_141753760((void *)v124 + 248, v128, v123 - v130, &local_128);
                    }
                    v131 = v124->f0xf8_64;
                    if (v131 == v124->f0x100_64) {
                        if (v131 != 0) {
                            v132 = *(ptr_u *)&g_1425578d0;
                            VCALL(v132, 5)(v132, v131) /* likely */;
                        }
                        v124->f0xf8_64 = 0;
                        v124->f0x100_64 = 0;
                        v124->f0x108_64 = 0;
                    }
                    v133 = v124->f0x100_64;
                    if (v124->f0x108_64 > v133) {
                        v134 = v124->f0xf8_64;
                        v135 = *(ptr_u *)&g_1425578d0;
                        v136 = v133 - v134;
                        v137 = VCALL(v135, 4)(v135, v134, (uint64_t)(uint32_t)((uint64_t)v136 >> 2) << 2) /* likely */;
                        v124->f0xf8_64 = v137;
                        v138 = v137 + (v136 >> 2 << 2);
                        v124->f0x100_64 = v138;
                        v124->f0x108_64 = v138;
                    }
                    v126 = (struct s_14194ab30_33 *)shadow_0;
                    v127 = local_120;
                    v7 = (struct s_14194ab30_32 *)local_100;
                }
                if (!v18) {
                    v139 = 0;
                    v140 = v17;
                    do {
                        v139 = v139 + 4;
                        *(uint32_u *)(v139 + v124->f0xf8_64 - 4) = *(uint32_u *)v19;
                        v19 = v19 + 12;
                        v140 = v140 - 1;
                    } while (v140 != 0);
                }
                *(uint32_u *)(v124->f0xf8_64 + ((uint64_t)v17 << 2)) = v127;
                if ((uint32_t)((int64_t)(v126->f0x118_64 - v126->f0x110_64) / 12) < v123) {
                    sub_14174f580((void *)v126 + 272, v123, local_f0);
                }
                sub_141962ea0(local_11c, v123, a6, a7, a4, v1, 0, 0, v124->f0xf8_64, v126->f0x110_64, 12);
                if (v123 < 4) {
                    v141 = 0;
                } else {
                    v142 = ((v17 - 3) >> 2) + 1;
                    v143 = 0;
                    v144 = 0;
                    v145 = v142;
                    do {
                        v146 = *(uint32_u *)(v143 + v124->f0xf8_64) * v1;
                        v147 = v144 + v126->f0x110_64;
                        v148 = v146 + (uint64_t)a3;
                        *(float_u *)v148 = *(float_u *)v147 + *(float_u *)v148;
                        v149 = (void *)(v148 + 4);
                        *(float_u *)v149 = *(float_u *)(v147 + 4) + *(float_u *)v149;
                        v150 = (void *)(v148 + 8);
                        *(float_u *)v150 = *(float_u *)(v147 + 8) + *(float_u *)v150;
                        v151 = v146 + (uint64_t)a4;
                        v152 = v144 + v126->f0x110_64;
                        *(float_u *)v151 = *(float_u *)v151 + *(float_u *)v152;
                        v153 = (void *)(v151 + 4);
                        *(float_u *)v153 = *(float_u *)(v152 + 4) + *(float_u *)v153;
                        v154 = (void *)(v151 + 8);
                        *(float_u *)v154 = *(float_u *)(v152 + 8) + *(float_u *)v154;
                        v155 = *(uint32_u *)(v143 + v124->f0xf8_64 + 4) * v1;
                        v156 = v144 + v126->f0x110_64;
                        v157 = v155 + (uint64_t)a3;
                        *(float_u *)v157 = *(float_u *)(v156 + 12) + *(float_u *)v157;
                        v158 = (void *)(v157 + 4);
                        *(float_u *)v158 = *(float_u *)(v156 + 16) + *(float_u *)v158;
                        v159 = (void *)(v157 + 8);
                        *(float_u *)v159 = *(float_u *)(v156 + 20) + *(float_u *)v159;
                        v160 = v155 + (uint64_t)a4;
                        v161 = v144 + v126->f0x110_64;
                        *(float_u *)v160 = *(float_u *)v160 + *(float_u *)(v161 + 12);
                        v162 = (void *)(v160 + 4);
                        *(float_u *)v162 = *(float_u *)(v161 + 16) + *(float_u *)v162;
                        v163 = (void *)(v160 + 8);
                        *(float_u *)v163 = *(float_u *)(v161 + 20) + *(float_u *)v163;
                        v164 = *(uint32_u *)(v143 + v124->f0xf8_64 + 8) * v1;
                        v165 = v144 + v126->f0x110_64;
                        v166 = v164 + (uint64_t)a3;
                        *(float_u *)v166 = *(float_u *)(v165 + 24) + *(float_u *)v166;
                        v167 = (void *)(v166 + 4);
                        *(float_u *)v167 = *(float_u *)(v165 + 28) + *(float_u *)v167;
                        v168 = (void *)(v166 + 8);
                        *(float_u *)v168 = *(float_u *)(v165 + 32) + *(float_u *)v168;
                        v169 = v164 + (uint64_t)a4;
                        v170 = v144 + v126->f0x110_64;
                        *(float_u *)v169 = *(float_u *)v169 + *(float_u *)(v170 + 24);
                        v171 = (void *)(v169 + 4);
                        *(float_u *)v171 = *(float_u *)(v170 + 28) + *(float_u *)v171;
                        v172 = (void *)(v169 + 8);
                        *(float_u *)v172 = *(float_u *)(v170 + 32) + *(float_u *)v172;
                        v173 = *(uint32_u *)(v143 + v124->f0xf8_64 + 12) * v1;
                        v174 = v144 + v126->f0x110_64;
                        v175 = v173 + (uint64_t)a3;
                        *(float_u *)v175 = *(float_u *)(v174 + 36) + *(float_u *)v175;
                        v176 = (void *)(v175 + 4);
                        *(float_u *)v176 = *(float_u *)(v174 + 40) + *(float_u *)v176;
                        v177 = (void *)(v175 + 8);
                        *(float_u *)v177 = *(float_u *)(v174 + 44) + *(float_u *)v177;
                        v178 = v173 + (uint64_t)a4;
                        v179 = v144 + v126->f0x110_64;
                        *(float_u *)v178 = *(float_u *)v178 + *(float_u *)(v179 + 36);
                        v180 = (void *)(v178 + 4);
                        *(float_u *)v180 = *(float_u *)(v179 + 40) + *(float_u *)v180;
                        v181 = (void *)(v178 + 8);
                        *(float_u *)v181 = *(float_u *)(v179 + 44) + *(float_u *)v181;
                        v143 = v143 + 16;
                        v144 = v144 + 48;
                        v145 = v145 - 1;
                    } while (v145 != 0);
                    v141 = v142 << 2;
                }
                if (v141 < v123) {
                    v182 = v141;
                    v183 = v182 << 2;
                    v184 = v182 * 12;
                    v185 = v123 - v141;
                    do {
                        v186 = *(uint32_u *)(v183 + v124->f0xf8_64) * v1;
                        v187 = v184 + v126->f0x110_64;
                        v188 = v186 + (uint64_t)a3;
                        *(float_u *)v188 = *(float_u *)v187 + *(float_u *)v188;
                        v189 = (void *)(v188 + 4);
                        *(float_u *)v189 = *(float_u *)(v187 + 4) + *(float_u *)v189;
                        v190 = (void *)(v188 + 8);
                        *(float_u *)v190 = *(float_u *)(v187 + 8) + *(float_u *)v190;
                        v191 = v186 + (uint64_t)a4;
                        v192 = v184 + v126->f0x110_64;
                        *(float_u *)v191 = *(float_u *)v191 + *(float_u *)v192;
                        v193 = (void *)(v191 + 4);
                        *(float_u *)v193 = *(float_u *)(v192 + 4) + *(float_u *)v193;
                        v194 = (void *)(v191 + 8);
                        *(float_u *)v194 = *(float_u *)(v192 + 8) + *(float_u *)v194;
                        v183 = v183 + 4;
                        v184 = v184 + 12;
                        v185 = v185 - 1;
                    } while (v185 != 0);
                }
            }
            v6 = local_120;
            v4 = local_118;
        }
    continue_b56:
        v195 = v6 + 1;
        v196 = local_f8;
        v197 = local_110 + v1;
        local_108 = local_108 + 1;
        v3 = v196 + 4;
        v4 = v4 + 4;
        a1 = (struct s_14194ab30_0 *)shadow_0;
        v5 = local_108;
        local_120 = v195;
        local_110 = v197;
        local_118 = v4;
        local_f8 = v3;
        v2 = v197;
        v6 = v195;
    } while (v6 < shadow_1);
    return;
}
