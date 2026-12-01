/* sub_141962ea0 @ 0x141962ea0
 * 2975 bytes, 70 blocks, 668 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419633d8 sub_1417ab860
 *   0x1419634ab sub_141963de0
 * structure: 33 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141962ea0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141962ea0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141962ea0_32) == 36, "");

// 0x141962ea0 sub_141962ea0 (2975 bytes)
// likely: that there is no result (heuristic)
void sub_141962ea0(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    void *v1, *v3, *v5, *v15, *v66, *v80, *v98, *v105, *v109, *v151;
    uint32_t v2, v4, v6, v7, v16, v19, v31, v42, v53, v56, v67, v70, v81, v82, v94, v96, v97, v107, v108,
        v110, v114, v123, v132, v141, v142, v154, v155;
    float v8, v9, v10, v11, v12, v13, v14, v21, v22, v24, v25, v27, v28, v29, v30, v32, v33, v35, v36,
        v38, v39, v40, v41, v43, v44, v46, v47, v49, v50, v51, v52, v54, v55, v59, v60, v61, v62, v63,
        v64, v65, v68, v69, v73, v74, v75, v76, v77, v78, v79, v84, v85, v86, v88, v90, v91, v92, v95,
        v99, v100, v101, v102, v103, v104, v116, v117, v118, v120, v121, v125, v126, v127, v129, v130,
        v134, v135, v136, v138, v139, v144, v145, v146, v148, v149, v152, v157, v158, v159, v160, v162,
        v163;
    uint64_t v17, v23, v26, v34, v37, v45, v48, v57, v58, v71, v72, v83, v87, v106, v111, v112, v115,
        v119, v122, v124, v128, v131, v133, v137, v140, v143, v147, v150, v153, v156, v161, v164;
    bool v18, v20, v113;
    uint128_t v89;
    struct s_141962ea0_32 *v93;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[8];
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = a1;
    v1 = (void *)a9;
    v2 = a8;
    v3 = (void *)a7;
    v4 = a6;
    v5 = (void *)a5;
    if (a2 < 4) {
        v6 = 0;
        v7 = a2;
        v8 = 0.0f;
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0.0f;
        v14 = 0.0f;
    } else {
        v15 = v1 + 8;
        v16 = 0;
        v8 = 0.0f;
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0.0f;
        v14 = 0.0f;
        v17 = 2;
        do {
            v18 = v1 == NULL;
            if (v18) {
                v19 = v16;
            } else {
                v19 = *(uint32_u *)(v15 - 8);
            }
            v20 = v3 == NULL;
            if (v20) {
                v21 = 1.0f;
            } else {
                v22 = *(float_u *)(v3 + v19 * v2);
                if (!(v22 > 0.0f)) {
                    v21 = 1.0f;
                } else {
                    v21 = 1.0f / v22;
                }
            }
            v23 = v19 * v4 + (uint64_t)v5;
            v24 = v9 + v21 * *(float_u *)v23;
            v25 = v10 + v21 * *(float_u *)(v23 + 4);
            v26 = v19 * a4 + (uint64_t)a3;
            v27 = v11 + v21 * *(float_u *)(v23 + 8);
            v28 = v12 + v21 * *(float_u *)v26;
            v29 = v13 + v21 * *(float_u *)(v26 + 4);
            v30 = v14 + v21 * *(float_u *)(v26 + 8);
            if (v18) {
                v31 = v17 - 1;
            } else {
                v31 = *(uint32_u *)(v15 - 4);
            }
            if (v20) {
                v32 = 1.0f;
            } else {
                v33 = *(float_u *)(v3 + v31 * v2);
                if (!(v33 > 0.0f)) {
                    v32 = 1.0f;
                } else {
                    v32 = 1.0f / v33;
                }
            }
            v34 = v31 * v4 + (uint64_t)v5;
            v35 = v24 + v32 * *(float_u *)v34;
            v36 = v25 + v32 * *(float_u *)(v34 + 4);
            v37 = v31 * a4 + (uint64_t)a3;
            v38 = v27 + v32 * *(float_u *)(v34 + 8);
            v39 = v28 + v32 * *(float_u *)v37;
            v40 = v29 + v32 * *(float_u *)(v37 + 4);
            v41 = v30 + v32 * *(float_u *)(v37 + 8);
            if (v18) {
                v42 = v17;
            } else {
                v42 = *(uint32_u *)v15;
            }
            if (v20) {
                v43 = 1.0f;
            } else {
                v44 = *(float_u *)(v3 + v42 * v2);
                if (!(v44 > 0.0f)) {
                    v43 = 1.0f;
                } else {
                    v43 = 1.0f / v44;
                }
            }
            v45 = v42 * v4 + (uint64_t)v5;
            v46 = v35 + v43 * *(float_u *)v45;
            v47 = v36 + v43 * *(float_u *)(v45 + 4);
            v48 = v42 * a4 + (uint64_t)a3;
            v49 = v38 + v43 * *(float_u *)(v45 + 8);
            v50 = v39 + v43 * *(float_u *)v48;
            v51 = v40 + v43 * *(float_u *)(v48 + 4);
            v52 = v41 + v43 * *(float_u *)(v48 + 8);
            if (v18) {
                v53 = v17 + 1;
            } else {
                v53 = *(uint32_u *)(v15 + 4);
            }
            if (v20) {
                v54 = 1.0f;
                goto continue_b26;
            }
            v55 = *(float_u *)(v3 + v53 * v2);
            if (!(v55 > 0.0f)) {
                v54 = 1.0f;
            } else {
                v54 = 1.0f / v55;
            }
        continue_b26:
            v8 = v8 + v21 + v32 + v43 + v54;
            v56 = v16 + 4;
            v57 = v53 * v4 + (uint64_t)v5;
            v9 = v46 + v54 * *(float_u *)v57;
            v10 = v47 + v54 * *(float_u *)(v57 + 4);
            v58 = v53 * a4 + (uint64_t)a3;
            v11 = v49 + v54 * *(float_u *)(v57 + 8);
            v12 = v50 + v54 * *(float_u *)v58;
            v13 = v51 + v54 * *(float_u *)(v58 + 4);
            v14 = v52 + v54 * *(float_u *)(v58 + 8);
            v15 = v15 + 16;
            v16 = v56;
            v17 = (uint32_t)v17 + 4;
        } while (v16 < shadow_1 - 3);
        v6 = v56;
        v7 = shadow_1;
    }
    if (v6 >= v7) {
        v59 = v8;
        v60 = v9;
        v61 = v10;
        v62 = v11;
        v63 = v12;
        v64 = v13;
        v65 = v14;
    } else {
        v66 = v1 + ((uint64_t)v6 << 2);
        do {
            if (v1 == NULL) {
                v67 = v6;
            } else {
                v67 = *(uint32_u *)v66;
            }
            if (v3 == NULL) {
                v68 = 1.0f;
                goto continue_b36;
            }
            v69 = *(float_u *)(v3 + v67 * v2);
            if (!(v69 > 0.0f)) {
                v68 = 1.0f;
            } else {
                v68 = 1.0f / v69;
            }
        continue_b36:
            v59 = v8 + v68;
            v70 = v6 + 1;
            v71 = v67 * v4 + (uint64_t)v5;
            v60 = v9 + v68 * *(float_u *)v71;
            v61 = v10 + v68 * *(float_u *)(v71 + 4);
            v72 = v67 * a4 + (uint64_t)a3;
            v62 = v11 + v68 * *(float_u *)(v71 + 8);
            v63 = v12 + v68 * *(float_u *)v72;
            v64 = v13 + v68 * *(float_u *)(v72 + 4);
            v65 = v14 + v68 * *(float_u *)(v72 + 8);
            v66 = v66 + 4;
            v6 = v70;
            v8 = v59;
            v9 = v60;
            v10 = v61;
            v11 = v62;
            v12 = v63;
            v13 = v64;
            v14 = v65;
        } while (v6 < v7);
    }
    local_110 = 0;
    v73 = 1.0f / v59;
    *(uint128_u *)local_120 = 0;
    v74 = v60 * v73;
    v75 = v61 * v73;
    v76 = v62 * v73;
    v77 = v63 * v73;
    v78 = v64 * v73;
    v79 = v65 * v73;
    *(uint128_u *)local_130 = 0;
    if (v7 != 0) {
        *(ptr_u *)local_138 = v1;
        v80 = v1;
        v81 = 0;
        do {
            if (v1 == NULL) {
                v82 = v81;
            } else {
                v82 = *(uint32_u *)v80;
            }
            v83 = v82 * v4 + (uint64_t)v5;
            v84 = *(float_u *)v83 - v74;
            v85 = *(float_u *)(v83 + 4) - v75;
            v86 = *(float_u *)(v83 + 8) - v76;
            v87 = v82 * a4 + (uint64_t)a3;
            v88 = *(float_u *)v87 - v77;
            local_140 = as_u32(*(float_u *)(v87 + 4) - v78);
            local_13c = as_u32(*(float_u *)(v87 + 8) - v79);
            if (v3 == NULL) {
                v89 = 0x3f800000;
                goto continue_b45;
            }
            v90 = *(float_u *)(v3 + v82 * v2);
            if (!(v90 > 0.0f)) {
                v89 = 0x3f800000;
            } else {
                v89 = insert128(0x3f800000, as_u32(1.0f / v90), 0, 32);
            }
        continue_b45:
            v91 = as_f32(local_140);
            local_fc = as_u32(v85 * v88);
            local_108 = as_u32(v84 * v88);
            local_f0 = as_u32(v86 * v88);
            local_f8 = as_u32(v85 * v91);
            v92 = as_f32(local_13c);
            local_104 = as_u32(v84 * v91);
            local_100 = as_u32(v84 * v92);
            local_f4 = as_u32(v85 * v92);
            local_e8 = as_u32(v86 * v92);
            local_ec = as_u32(v86 * v91);
            v93 = (struct s_141962ea0_32 *)sub_1417ab860(&local_108, &local_168, v89);
            v94 = v81 + 1;
            v5 = (void *)a5;
            *(float_u *)local_130 = *(float_u *)local_130 + v93->f0x0_f32;
            *(float_u *)&local_130[4] = *(float_u *)&local_130[4] + v93->f0x4_f32;
            *(float_u *)&local_130[8] = *(float_u *)&local_130[8] + v93->f0x8_f32;
            *(float_u *)&local_130[12] = *(float_u *)&local_130[12] + v93->f0xc_f32;
            *(float_u *)local_120 = *(float_u *)local_120 + v93->f0x10_f32;
            *(float_u *)&local_120[4] = *(float_u *)&local_120[4] + v93->f0x14_f32;
            *(float_u *)&local_120[8] = *(float_u *)&local_120[8] + v93->f0x18_f32;
            *(float_u *)&local_120[12] = *(float_u *)&local_120[12] + v93->f0x1c_f32;
            v95 = as_f32(local_110) + v93->f0x20_f32;
            v80 = (void *)(*(uint64_u *)local_138 + 4);
            *(ptr_u *)local_138 = v80;
            local_110 = as_u32(v95);
            v81 = v94;
        } while (v81 < shadow_1);
    }
    sub_141963de0(shadow_0, local_130, &local_168);
    v96 = shadow_1;
    v97 = a11;
    v98 = (void *)a10;
    v99 = as_f32(local_148);
    v100 = as_f32(local_14c);
    v101 = as_f32(local_154);
    v102 = as_f32(local_158);
    v103 = as_f32(local_160);
    v104 = as_f32(local_164);
    v105 = (void *)a5;
    if (v96 < 4) {
        v106 = 0;
        v107 = v96;
        v108 = as_u32(v104);
    } else {
        *(uint32_u *)local_138 = v96 - 3;
        local_140 = -v97;
        local_13c = v97 * 0xfffffffe;
        v109 = v1 + 8;
        v110 = 0;
        v111 = v97 << 1;
        v112 = 2;
        do {
            v113 = v1 == NULL;
            if (v113) {
                v114 = v110;
            } else {
                v114 = *(uint32_u *)(v109 - 8);
            }
            v115 = v114 * a4 + (uint64_t)a3;
            v116 = *(float_u *)v115 - v77;
            v117 = *(float_u *)(v115 + 4) - v78;
            v118 = *(float_u *)(v115 + 8) - v79;
            v119 = v114 * v4 + (uint64_t)v105;
            v120 = v102 * v117 + as_f32(local_15c) * v116 + v101 * v118 + v75 - *(float_u *)(v119 + 4);
            v121 = v100 * v117 + as_f32(local_150) * v116 + v99 * v118 + v76 - *(float_u *)(v119 + 8);
            v122 = local_13c + (uint32_t)v111 + (uint64_t)v98;
            *(float_u *)v122 = v104 * v117 + as_f32(local_168) * v116 + v103 * v118 + v74 - *(float_u *)v119;
            *(float_u *)(v122 + 4) = v120;
            *(float_u *)(v122 + 8) = v121;
            if (v113) {
                v123 = v112 - 1;
            } else {
                v123 = *(uint32_u *)(v109 - 4);
            }
            v124 = v123 * a4 + (uint64_t)a3;
            v125 = *(float_u *)v124 - v77;
            v126 = *(float_u *)(v124 + 4) - v78;
            v127 = *(float_u *)(v124 + 8) - v79;
            v128 = v123 * v4 + (uint64_t)v105;
            v129 = as_f32(local_158) * v126 + as_f32(local_15c) * v125 + as_f32(local_154) * v127 + v75 - *(float_u *)(v128 + 4);
            v130 = v100 * v126 + as_f32(local_150) * v125 + v99 * v127 + v76 - *(float_u *)(v128 + 8);
            v131 = local_140 + (uint32_t)v111 + (uint64_t)v98;
            *(float_u *)v131 = as_f32(local_164) * v126 + as_f32(local_168) * v125 + as_f32(local_160) * v127 + v74 - *(float_u *)v128;
            *(float_u *)(v131 + 4) = v129;
            *(float_u *)(v131 + 8) = v130;
            if (v113) {
                v132 = v112;
            } else {
                v132 = *(uint32_u *)v109;
            }
            v133 = v132 * a4 + (uint64_t)a3;
            v134 = *(float_u *)v133 - v77;
            v135 = *(float_u *)(v133 + 4) - v78;
            v136 = *(float_u *)(v133 + 8) - v79;
            v137 = v132 * v4 + (uint64_t)v105;
            v138 = as_f32(local_158) * v135 + as_f32(local_15c) * v134 + as_f32(local_154) * v136 + v75 - *(float_u *)(v137 + 4);
            v139 = v100 * v135 + as_f32(local_150) * v134 + v99 * v136 + v76 - *(float_u *)(v137 + 8);
            v140 = v111 + (uint64_t)v98;
            *(float_u *)v140 = as_f32(local_164) * v135 + as_f32(local_168) * v134 + as_f32(local_160) * v136 + v74 - *(float_u *)v137;
            *(float_u *)(v140 + 4) = v138;
            *(float_u *)(v140 + 8) = v139;
            if (v113) {
                v141 = v112 + 1;
            } else {
                v141 = *(uint32_u *)(v109 + 4);
            }
            v142 = v110 + 4;
            v143 = v141 * a4 + (uint64_t)a3;
            v144 = *(float_u *)v143 - v77;
            v145 = *(float_u *)(v143 + 4) - v78;
            v146 = *(float_u *)(v143 + 8) - v79;
            v104 = as_f32(local_164);
            v147 = v141 * v4 + (uint64_t)v105;
            v103 = as_f32(local_160);
            v148 = as_f32(local_158) * v145 + as_f32(local_15c) * v144 + as_f32(local_154) * v146 + v75 - *(float_u *)(v147 + 4);
            v149 = v100 * v145 + as_f32(local_150) * v144 + v99 * v146 + v76 - *(float_u *)(v147 + 8);
            v150 = (uint32_t)(v111 + v97) + (uint64_t)v98;
            *(float_u *)v150 = as_f32(local_164) * v145 + as_f32(local_168) * v144 + as_f32(local_160) * v146 + v74 - *(float_u *)v147;
            *(float_u *)(v150 + 4) = v148;
            v102 = as_f32(local_158);
            *(float_u *)(v150 + 8) = v149;
            v101 = as_f32(local_154);
            v109 = v109 + 16;
            v110 = v142;
            v111 = (uint32_t)v111 + (v97 << 2);
            v112 = (uint32_t)v112 + 4;
        } while (v110 < *(uint32_u *)local_138);
        v106 = v142;
        v107 = shadow_1;
        v108 = as_u32(v104);
    }
    if ((uint32_t)v106 >= v107) {
        return;
    }
    v151 = v1 + (v106 << 2);
    v152 = as_f32(v108);
    v153 = (uint32_t)v106 * v97;
    do {
        if (v1 == NULL) {
            v154 = v106;
        } else {
            v154 = *(uint32_u *)v151;
        }
        v155 = (uint32_t)v106 + 1;
        v156 = v154 * a4 + (uint64_t)a3;
        v157 = *(float_u *)v156 - v77;
        v158 = *(float_u *)(v156 + 4) - v78;
        v159 = *(float_u *)(v156 + 8) - v79;
        v160 = as_f32(local_164);
        v161 = v154 * v4 + (uint64_t)v105;
        v162 = v152 * v158 + as_f32(local_168) * v157 + v103 * v159 + v74 - *(float_u *)v161;
        v103 = as_f32(local_160);
        v163 = v100 * v158 + as_f32(local_150) * v157 + v99 * v159 + v76 - *(float_u *)(v161 + 8);
        v164 = v153 + (uint64_t)v98;
        *(float_u *)(v164 + 4) = v102 * v158 + as_f32(local_15c) * v157 + v101 * v159 + v75 - *(float_u *)(v161 + 4);
        v102 = as_f32(local_158);
        *(float_u *)v164 = v162;
        *(float_u *)(v164 + 8) = v163;
        v151 = v151 + 4;
        v106 = v155;
        v152 = v160;
        v101 = as_f32(local_154);
        v153 = (uint32_t)v153 + v97;
    } while (v155 < v107);
    return;
}
