/* sub_14042b5b0 @ 0x14042b5b0
 * 3452 bytes, 1 blocks, 723 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042b72a (indirect)
 *   0x14042b848 (indirect)
 *   0x14042b965 (indirect)
 *   0x14042ba82 (indirect)
 *   0x14042bb86 (indirect)
 *   0x14042bc8a (indirect)
 *   0x14042bd8f (indirect)
 *   0x14042be93 (indirect)
 *   0x14042bfaf (indirect)
 *   0x14042c0c2 (indirect)
 *   0x14042c1d1 (indirect)
 *   0x14042c2de (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 17, class_141b86258 slot 19
 * vtable slots:
 *   slot 17 of 0x141b86118 vtable_141b86118 [code]
 *   slot 19 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: void sub_14042b5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042b5b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042b5b0_2) == 12, "");

struct s_14042b5b0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14042b5b0_3) == 60, "");

struct s_14042b5b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042b5b0_1) == 12, "");

// 0x14042b5b0 sub_14042b5b0 (3452 bytes)
// likely: that there is no result (heuristic)
void sub_14042b5b0(void *a1, struct s_14042b5b0_1 *a2, struct s_14042b5b0_2 *a3, struct s_14042b5b0_3 *a4, uint64_t a5)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v166, v167, v168, v169, v170, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v193, v194, v195, v196, v197, v198, v199, v200, v201;
    uint64_t v3;
    void *v10, *v26, *v49, *v58, *v75, *v97, *v116, *v121, *v147, *v165, *v171, *v192;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    v1 = a3->f0x0_f32;
    v2 = a2->f0x0_f32;
    v3 = a5;
    v4 = a4->f0x0_f32;
    v5 = a4->f0x10_f32;
    local_bc = 0;
    v6 = a4->f0x20_f32;
    v7 = a2->f0x4_f32;
    v8 = a2->f0x8_f32;
    v9 = v7 * a4->f0x4_f32;
    v10 = *(ptr_u *)a1;
    local_ac = 0;
    v11 = v8 * a4->f0x8_f32;
    v12 = v7 * a4->f0x14_f32;
    v13 = v7 * a4->f0x24_f32;
    v14 = v8 * a4->f0x18_f32;
    v15 = v8 * a4->f0x28_f32;
    local_c8 = as_u32(v4 * v1 + v9 + v11 + a4->f0x30_f32);
    local_c4 = as_u32(v5 * v1 + v12 + v14 + a4->f0x34_f32);
    v16 = v2 * v4 + v9 + v11 + a4->f0x30_f32;
    local_c0 = as_u32(v6 * v1 + v13 + v15 + a4->f0x38_f32);
    local_b8 = as_u32(v16);
    v17 = v2 * v6 + v13 + v15 + a4->f0x38_f32;
    local_b4 = as_u32(v2 * v5 + v12 + v14 + a4->f0x34_f32);
    local_b0 = as_u32(v17);
    VTCALL(v10, 2)(a1, &local_b8, &local_c8, v3) /* likely */;
    v18 = a3->f0x0_f32;
    v19 = a2->f0x8_f32;
    v20 = v18 * a4->f0x0_f32;
    v21 = v19 * a4->f0x8_f32;
    v22 = a3->f0x4_f32;
    v23 = a4->f0x4_f32;
    v24 = a4->f0x14_f32;
    v25 = a4->f0x24_f32;
    v26 = *(ptr_u *)a1;
    v27 = v18 * a4->f0x10_f32;
    local_ac = 0;
    v28 = v18 * a4->f0x20_f32;
    local_bc = 0;
    v29 = v19 * a4->f0x18_f32;
    v30 = v19 * a4->f0x28_f32;
    local_b4 = as_u32(v24 * v22 + v27 + v29 + a4->f0x34_f32);
    v31 = a2->f0x4_f32;
    local_b8 = as_u32(v22 * v23 + v20 + v21 + a4->f0x30_f32);
    v32 = v24 * v31 + v27 + v29 + a4->f0x34_f32;
    v33 = v25 * v31 + v28 + v30 + a4->f0x38_f32;
    local_c8 = as_u32(v23 * v31 + v20 + v21 + a4->f0x30_f32);
    v34 = v25 * v22 + v28 + v30 + a4->f0x38_f32;
    local_c4 = as_u32(v32);
    local_c0 = as_u32(v33);
    local_b0 = as_u32(v34);
    VTCALL(v26, 2)(a1, &local_c8, &local_b8, v3) /* likely */;
    v35 = a2->f0x0_f32;
    v36 = a3->f0x4_f32;
    v37 = a2->f0x8_f32;
    v38 = a4->f0x0_f32;
    v39 = v36 * a4->f0x4_f32;
    v40 = a4->f0x10_f32;
    v41 = v37 * a4->f0x8_f32;
    v42 = v36 * a4->f0x14_f32;
    v43 = v37 * a4->f0x18_f32;
    v44 = a4->f0x20_f32;
    v45 = v36 * a4->f0x24_f32;
    v46 = v37 * a4->f0x28_f32;
    v47 = v40 * v35 + v42 + v43 + a4->f0x34_f32;
    local_b8 = as_u32(v35 * v38 + v39 + v41 + a4->f0x30_f32);
    local_b4 = as_u32(v47);
    v48 = a3->f0x0_f32;
    v49 = *(ptr_u *)a1;
    local_ac = 0;
    v50 = v44 * v35 + v45 + v46 + a4->f0x38_f32;
    local_bc = 0;
    local_b0 = as_u32(v50);
    v51 = v40 * v48 + v42 + v43 + a4->f0x34_f32;
    v52 = v44 * v48 + v45 + v46 + a4->f0x38_f32;
    local_c8 = as_u32(v38 * v48 + v39 + v41 + a4->f0x30_f32);
    local_c4 = as_u32(v51);
    local_c0 = as_u32(v52);
    VTCALL(v49, 2)(a1, &local_c8, &local_b8, v3) /* likely */;
    v53 = a2->f0x0_f32;
    v54 = a2->f0x4_f32;
    v55 = a2->f0x8_f32;
    v56 = a4->f0x4_f32;
    v57 = v53 * a4->f0x0_f32;
    v58 = *(ptr_u *)a1;
    v59 = v55 * a4->f0x8_f32;
    local_ac = 0;
    v60 = a4->f0x14_f32;
    v61 = a4->f0x24_f32;
    v62 = v53 * a4->f0x10_f32;
    local_bc = 0;
    v63 = v53 * a4->f0x20_f32;
    v64 = v55 * a4->f0x18_f32;
    v65 = v55 * a4->f0x28_f32;
    v66 = v60 * v54 + v62 + v64 + a4->f0x34_f32;
    local_b8 = as_u32(v56 * v54 + v57 + v59 + a4->f0x30_f32);
    local_b4 = as_u32(v66);
    v67 = a3->f0x4_f32;
    v68 = v60 * v67 + v62 + v64 + a4->f0x34_f32;
    local_b0 = as_u32(v61 * v54 + v63 + v65 + a4->f0x38_f32);
    v69 = v61 * v67 + v63 + v65 + a4->f0x38_f32;
    local_c4 = as_u32(v68);
    VTCALL(v58, 2)(a1, &local_c8, &local_b8, v3, v67 * v56 + v57 + v59 + a4->f0x30_f32, v69) /* likely */;
    v70 = a2->f0x4_f32;
    v71 = a2->f0x0_f32;
    v72 = a3->f0x8_f32;
    v73 = a4->f0x18_f32;
    v74 = v71 * a4->f0x0_f32;
    v75 = *(ptr_u *)a1;
    v76 = a4->f0x8_f32;
    v77 = v70 * a4->f0x4_f32;
    local_ac = 0;
    v78 = a4->f0x28_f32;
    v79 = v71 * a4->f0x10_f32;
    local_bc = 0;
    v80 = v77 + v74;
    v81 = v71 * a4->f0x20_f32 + v70 * a4->f0x24_f32;
    v82 = v79 + v70 * a4->f0x14_f32;
    v83 = v73 * v72 + v82 + a4->f0x34_f32;
    local_b8 = as_u32(v72 * v76 + v80 + a4->f0x30_f32);
    local_b4 = as_u32(v83);
    v84 = a2->f0x8_f32;
    v85 = v76 * v84 + v80 + a4->f0x30_f32;
    local_b0 = as_u32(v78 * v72 + v81 + a4->f0x38_f32);
    v86 = v73 * v84 + v82 + a4->f0x34_f32;
    v87 = v78 * v84 + v81 + a4->f0x38_f32;
    local_c8 = as_u32(v85);
    local_c4 = as_u32(v86);
    local_c0 = as_u32(v87);
    VTCALL(v75, 2)(a1, &local_c8, &local_b8, v3) /* likely */;
    v88 = a2->f0x4_f32;
    v89 = a3->f0x0_f32;
    v90 = v88 * a4->f0x4_f32 + v89 * a4->f0x0_f32;
    v91 = a3->f0x8_f32;
    v92 = a4->f0x8_f32;
    v93 = v89 * a4->f0x10_f32 + v88 * a4->f0x14_f32;
    v94 = a4->f0x18_f32;
    v95 = a4->f0x28_f32;
    v96 = v89 * a4->f0x20_f32 + v88 * a4->f0x24_f32;
    v97 = *(ptr_u *)a1;
    local_ac = 0;
    local_bc = 0;
    local_b8 = as_u32(v91 * v92 + v90 + a4->f0x30_f32);
    local_b4 = as_u32(v94 * v91 + v93 + a4->f0x34_f32);
    v98 = a2->f0x8_f32;
    local_b0 = as_u32(v95 * v91 + v96 + a4->f0x38_f32);
    v99 = v94 * v98 + v93 + a4->f0x34_f32;
    v100 = v95 * v98 + v96 + a4->f0x38_f32;
    local_c8 = as_u32(v92 * v98 + v90 + a4->f0x30_f32);
    local_c4 = as_u32(v99);
    local_c0 = as_u32(v100);
    VTCALL(v97, 2)(a1, &local_c8, &local_b8, v3) /* likely */;
    v101 = a3->f0x0_f32;
    v102 = a3->f0x4_f32;
    v103 = v101 * a4->f0x0_f32;
    local_ac = 0;
    v104 = a3->f0x8_f32;
    v105 = a4->f0x18_f32;
    v106 = a4->f0x8_f32;
    v107 = a4->f0x28_f32;
    v108 = v102 * a4->f0x4_f32 + v103;
    v109 = v101 * a4->f0x10_f32 + v102 * a4->f0x14_f32;
    v110 = v102 * a4->f0x24_f32 + v101 * a4->f0x20_f32;
    v111 = v105 * v104 + v109 + a4->f0x34_f32;
    local_b8 = as_u32(v104 * v106 + v108 + a4->f0x30_f32);
    local_b4 = as_u32(v111);
    v112 = a2->f0x8_f32;
    v113 = v106 * v112 + v108 + a4->f0x30_f32;
    local_b0 = as_u32(v107 * v104 + v110 + a4->f0x38_f32);
    v114 = v105 * v112 + v109 + a4->f0x34_f32;
    v115 = v107 * v112 + v110 + a4->f0x38_f32;
    local_c8 = as_u32(v113);
    local_c4 = as_u32(v114);
    v116 = *(ptr_u *)a1;
    local_c0 = as_u32(v115);
    local_bc = 0;
    VTCALL(v116, 2)(a1, &local_c8, &local_b8, v3) /* likely */;
    v117 = a2->f0x0_f32;
    v118 = a3->f0x4_f32;
    v119 = a3->f0x8_f32;
    v120 = v117 * a4->f0x0_f32;
    v121 = *(ptr_u *)a1;
    v122 = v117 * a4->f0x20_f32;
    local_ac = 0;
    v123 = a4->f0x18_f32;
    v124 = a4->f0x8_f32;
    v125 = v118 * a4->f0x4_f32;
    local_bc = 0;
    v126 = a4->f0x28_f32;
    v127 = v125 + v120;
    v128 = v117 * a4->f0x10_f32 + v118 * a4->f0x14_f32;
    v129 = v118 * a4->f0x24_f32 + v122;
    v130 = v123 * v119 + v128 + a4->f0x34_f32;
    local_b8 = as_u32(v119 * v124 + v127 + a4->f0x30_f32);
    local_b4 = as_u32(v130);
    v131 = a2->f0x8_f32;
    v132 = v124 * v131 + v127 + a4->f0x30_f32;
    local_b0 = as_u32(v126 * v119 + v129 + a4->f0x38_f32);
    v133 = v123 * v131 + v128 + a4->f0x34_f32;
    v134 = v126 * v131 + v129 + a4->f0x38_f32;
    local_c8 = as_u32(v132);
    local_c4 = as_u32(v133);
    local_c0 = as_u32(v134);
    VTCALL(v121, 2)(a1, &local_c8, &local_b8, v3) /* likely */;
    v135 = a2->f0x4_f32;
    v136 = a3->f0x8_f32;
    v137 = a4->f0x0_f32;
    v138 = a3->f0x0_f32;
    v139 = v135 * a4->f0x4_f32;
    v140 = v136 * a4->f0x8_f32;
    v141 = v135 * a4->f0x14_f32;
    v142 = v136 * a4->f0x18_f32;
    v143 = a4->f0x10_f32;
    v144 = v135 * a4->f0x24_f32;
    v145 = a4->f0x20_f32;
    v146 = v136 * a4->f0x28_f32;
    v147 = *(ptr_u *)a1;
    local_ac = 0;
    local_bc = 0;
    local_b8 = as_u32(v137 * v138 + v139 + v140 + a4->f0x30_f32);
    local_b4 = as_u32(v143 * v138 + v141 + v142 + a4->f0x34_f32);
    v148 = a2->f0x0_f32;
    local_b0 = as_u32(v145 * v138 + v144 + v146 + a4->f0x38_f32);
    v149 = v145 * v148 + v144 + v146 + a4->f0x38_f32;
    local_c4 = as_u32(v143 * v148 + v141 + v142 + a4->f0x34_f32);
    VTCALL(v147, 2)(a1, &local_c8, &local_b8, v3, v148 * v137 + v139 + v140 + a4->f0x30_f32, v149) /* likely */;
    v150 = a3->f0x4_f32;
    v151 = a3->f0x0_f32;
    v152 = a3->f0x8_f32;
    v153 = a4->f0x4_f32;
    v154 = v151 * a4->f0x0_f32;
    local_ac = 0;
    v155 = v152 * a4->f0x8_f32;
    v156 = a4->f0x14_f32;
    v157 = v151 * a4->f0x10_f32;
    v158 = v151 * a4->f0x20_f32;
    v159 = v152 * a4->f0x18_f32;
    v160 = v152 * a4->f0x28_f32;
    v161 = v156 * v150 + v157 + v159 + a4->f0x34_f32;
    v162 = v150 * a4->f0x24_f32 + v158 + v160 + a4->f0x38_f32;
    local_b8 = as_u32(v150 * v153 + v154 + v155 + a4->f0x30_f32);
    v163 = a2->f0x4_f32;
    local_b4 = as_u32(v161);
    local_b0 = as_u32(v162);
    local_c8 = as_u32(v153 * v163 + v154 + v155 + a4->f0x30_f32);
    v164 = v163 * a4->f0x24_f32;
    v165 = *(ptr_u *)a1;
    local_bc = 0;
    v166 = v164 + v158 + v160 + a4->f0x38_f32;
    local_c4 = as_u32(v156 * v163 + v157 + v159 + a4->f0x34_f32);
    local_c0 = as_u32(v166);
    VTCALL(v165, 2)(a1, &local_c8, &local_b8, v3) /* likely */;
    v167 = a2->f0x0_f32;
    v168 = a3->f0x4_f32;
    v169 = a3->f0x8_f32;
    v170 = v167 * a4->f0x10_f32;
    v171 = *(ptr_u *)a1;
    v172 = v167 * a4->f0x20_f32;
    local_ac = 0;
    v173 = v168 * a4->f0x14_f32;
    local_bc = 0;
    v174 = a4->f0x0_f32;
    v175 = v168 * a4->f0x4_f32;
    v176 = v169 * a4->f0x18_f32;
    v177 = v169 * a4->f0x8_f32;
    v178 = v168 * a4->f0x24_f32;
    v179 = v169 * a4->f0x28_f32;
    local_b4 = as_u32(v170 + v173 + v176 + a4->f0x34_f32);
    v180 = a3->f0x0_f32;
    v181 = v167 * v174 + v175 + v177 + a4->f0x30_f32;
    local_b0 = as_u32(v172 + v178 + v179 + a4->f0x38_f32);
    local_b8 = as_u32(v181);
    v182 = v180 * a4->f0x20_f32 + v178;
    v183 = v180 * a4->f0x10_f32 + v173 + v176;
    local_c8 = as_u32(v174 * v180 + v175 + v177 + a4->f0x30_f32);
    v184 = v182 + v179 + a4->f0x38_f32;
    local_c4 = as_u32(v183 + a4->f0x34_f32);
    local_c0 = as_u32(v184);
    VTCALL(v171, 2)(a1, &local_c8, &local_b8, v3) /* likely */;
    v185 = a2->f0x0_f32;
    v186 = a3->f0x8_f32;
    v187 = v185 * a4->f0x0_f32;
    v188 = v186 * a4->f0x8_f32;
    v189 = a2->f0x4_f32;
    v190 = a4->f0x4_f32;
    v191 = v185 * a4->f0x20_f32;
    v192 = *(ptr_u *)a1;
    v193 = v185 * a4->f0x10_f32;
    v194 = v189 * a4->f0x14_f32;
    local_ac = 0;
    local_bc = 0;
    v195 = v186 * a4->f0x28_f32;
    v196 = v186 * a4->f0x18_f32;
    v197 = v194 + v193 + v196 + a4->f0x34_f32;
    v198 = v189 * a4->f0x24_f32 + v191 + v195 + a4->f0x38_f32;
    local_b8 = as_u32(v190 * v189 + v187 + v188 + a4->f0x30_f32);
    local_b4 = as_u32(v197);
    local_b0 = as_u32(v198);
    v199 = a3->f0x4_f32;
    v200 = v199 * a4->f0x24_f32 + v191 + v195 + a4->f0x38_f32;
    v201 = v199 * v190 + v187 + v188 + a4->f0x30_f32;
    local_c4 = as_u32(v199 * a4->f0x14_f32 + v193 + v196 + a4->f0x34_f32);
    VTCALL(v192, 2)(a1, &local_c8, &local_b8, v3, v201, v200) /* likely */;
    return;
}
