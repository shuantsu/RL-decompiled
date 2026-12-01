/* sub_14188cf60 @ 0x14188cf60
 * 4610 bytes, 56 blocks, 1063 instructions; found by UnwindHint (High confidence); state ok
 * structure: 35 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14188cf60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188cf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14188cf60_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint8_t _pad_0x1ec[2];
    uint16_t f0x1ee_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188cf60_0) == 496, "");

struct s_14188cf60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188cf60_1) == 12, "");

struct s_14188cf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188cf60_32) == 40, "");

// 0x14188cf60 sub_14188cf60 (4610 bytes)
// likely: the result (heuristic)
int8_t sub_14188cf60(struct s_14188cf60_0 *a1, struct s_14188cf60_1 *a2, uint32_t a3)
{
    struct s_14188cf60_32 *v1, *v32, *v99, *v164, *v193;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v11, v34, v40, v58, v60, v61, v101, v120, v139, v147;
    void *v9, *v12, *v33, *v35, *v41, *v59, *v62, *v82, *v100, *v106, *v125, *v141, *v144;
    float v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v39, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v102, v103, v104, v105, v107, v108, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v121, v122, v123, v124, v126, v127, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v140, v142, v143, v145, v146, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205;
    uint64_t v14, v36;
    uint128_t v15, v16, v37, v38, v109, v128;

    v1 = (struct s_14188cf60_32 *)a1->f0x1d8_64;
    v2 = 0;
    v3 = v1->f0x14_32;
    v4 = v1->f0x10_32;
    v5 = a3 / 3;
    v6 = v5 / v3;
    v7 = v5 % v3;
    v8 = a3 % 3;
    if (a3 == v5 * 3) {
        if (v6 != 0) {
            v9 = (void *)v1->f0x20_64;
            v10 = v5 - v3;
            v11 = v1->f0x1c_32;
            if (*(uint8_t *)(v9 + v1->f0x1c_32 * v10 + 2) < 128) {
                if ((uint16_t)(*(uint8_t *)(v9 + v11 * v10 + 3) & 0x7f) == a1->f0x1ee_16) goto L_b45;
                v12 = (void *)v1->f0x20_64;
                v13 = as_f32(a1->f0x1e8_32 ^ 0x80000000);
                v14 = (v10 + 1) * v1->f0x1c_32;
                v15 = (uint32_t)*(int16_u *)(v12 + v1->f0x1c_32 * (v5 + 1));
                v16 = (uint32_t)*(int16_u *)(v12 + v1->f0x1c_32 * v5);
            } else {
                if ((uint16_t)(*(uint8_t *)(v9 + v11 * v10 + 2) & 0x7f) == a1->f0x1ee_16) goto L_b45;
                v12 = (void *)v1->f0x20_64;
                v13 = a1->f0x1e8_f32;
                v14 = v1->f0x1c_32 * v10;
                v15 = (uint32_t)*(int16_u *)(v1->f0x1c_32 * v5 + v1->f0x20_64);
                v16 = (uint32_t)*(int16_u *)(v12 + v1->f0x1c_32 * (v5 + 1));
            }
            v17 = a1->f0x1e0_f32;
            v18 = a2->f0x8_f32;
            v19 = as_f32((uint32_t)v_sitof32x4(v15)) * v17;
            v20 = as_f32((uint32_t)v_sitof32x4(v16)) * v17 - v19;
            v21 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v12 + v14))) * v17 - v19;
            v22 = as_f32(a1->f0x1e4_32 ^ 0x80000000);
            v23 = a2->f0x4_f32;
            v24 = v21 * v20 + v22 * 0.0f + v13 * 0.0f;
            v25 = 1.0f / (v13 * v13 + v20 * v20);
            v26 = a2->f0x0_f32;
            v27 = v22 - v25 * (v24 * 0.0f);
            v28 = v21 - v25 * (v20 * v24);
            v29 = as_f32(as_u32(v25 * (v13 * v24)) ^ 0x80000000);
            v30 = v27 * v26 + v28 * v23 + v29 * v18;
            if (v30 > 0.0f) {
                v31 = 1.0f / (v28 * v28 + v27 * v27 + v29 * v29);
                a2->f0x8_f32 = v18 - v29 * v30 * v31;
                a2->f0x4_f32 = v23 - v28 * v30 * v31;
                a2->f0x0_f32 = v26 - v27 * v30 * v31;
                v2 = 1;
            }
        }
    L_b45:
        if (v6 >= v4 - 1) {
            return v2;
        }
        v32 = (struct s_14188cf60_32 *)a1->f0x1d8_64;
        v33 = (void *)v32->f0x20_64;
        v34 = v32->f0x1c_32;
        if (*(uint8_t *)(v33 + v32->f0x1c_32 * v5 + 2) < 128) {
            if ((uint16_t)(*(uint8_t *)(v33 + v34 * v5 + 2) & 0x7f) == a1->f0x1ee_16) {
                return v2;
            }
            v35 = (void *)v32->f0x20_64;
            v36 = (v3 + v5) * v32->f0x1c_32;
            v37 = (uint32_t)*(int16_u *)(v32->f0x1c_32 * v5 + v32->f0x20_64);
            v38 = (uint32_t)*(int16_u *)(v35 + v32->f0x1c_32 * (v5 + 1));
            v39 = a1->f0x1e8_f32;
        } else {
            if ((uint16_t)(*(uint8_t *)(v33 + v34 * v5 + 3) & 0x7f) == a1->f0x1ee_16) {
                return v2;
            }
            v40 = v3 + v5;
            v41 = (void *)v32->f0x20_64;
            v36 = v32->f0x1c_32 * (v40 + 1);
            v35 = (void *)v32->f0x20_64;
            v37 = (uint32_t)*(int16_u *)(v41 + v32->f0x1c_32 * (v5 + 1));
            v38 = (uint32_t)*(int16_u *)(v41 + v32->f0x1c_32 * v40);
            v39 = as_f32(a1->f0x1e8_32 ^ 0x80000000);
        }
        v42 = a1->f0x1e0_f32;
        v43 = a1->f0x1e4_f32;
        v44 = a2->f0x4_f32;
        v45 = a2->f0x8_f32;
        v46 = as_f32((uint32_t)v_sitof32x4(v37)) * v42;
        v47 = as_f32((uint32_t)v_sitof32x4(v38)) * v42 - v46;
        v48 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v35 + v36))) * v42 - v46;
        v49 = v48 * v47 + v43 * 0.0f + v39 * 0.0f;
        v50 = 1.0f / (v39 * v39 + v47 * v47);
        v51 = a2->f0x0_f32;
        v52 = v43 - v50 * (v49 * 0.0f);
        v53 = v48 - v50 * (v49 * v47);
        v54 = as_f32(as_u32(v50 * (v49 * v39)) ^ 0x80000000);
        v55 = v52 * v51 + v53 * v44 + v54 * v45;
        if (!(v55 > 0.0f)) {
            return v2;
        }
        v56 = 1.0f / (v53 * v53 + v52 * v52 + v54 * v54);
        a2->f0x0_f32 = v51 - v56 * (v52 * v55);
        a2->f0x4_f32 = v44 - v56 * (v53 * v55);
        v57 = v45 - v56 * (v54 * v55);
    } else {
        if (v8 != 1) {
            if (v8 != 2) {
                return v2;
            }
            if (v7 != 0) {
                v58 = v5 - 1;
                v59 = (void *)v1->f0x20_64;
                v60 = v1->f0x1c_32;
                if (*(uint8_t *)(v59 + v1->f0x1c_32 * v58 + 2) < 128) {
                    if ((uint16_t)(*(uint8_t *)(v59 + v60 * v58 + 3) & 0x7f) == a1->f0x1ee_16) goto L_b12;
                    v61 = v3 + v5;
                    v62 = (void *)v1->f0x20_64;
                    v63 = a1->f0x1e0_f32;
                    v64 = a2->f0x4_f32;
                    v65 = a2->f0x0_f32;
                    v66 = a2->f0x8_f32;
                    v67 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v62 + v1->f0x1c_32 * v61))) * v63;
                    v68 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v62 + (v61 - 1) * v1->f0x1c_32))) * v63 - v67;
                    v69 = as_f32(a1->f0x1e8_32 ^ 0x80000000);
                    v70 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v62 + v1->f0x1c_32 * v5))) * v63 - v67;
                    v71 = as_f32(a1->f0x1e4_32 ^ 0x80000000);
                    v72 = v70 * v68 + v71 * 0.0f + v69 * 0.0f;
                    v73 = 1.0f / (v70 * v70 + v71 * v71);
                    v74 = v69 - v72 * 0.0f * v73;
                    v75 = v68 - v72 * v70 * v73;
                    v76 = as_f32(as_u32(v72 * v71 * v73) ^ 0x80000000);
                    v77 = v76 * v65 + v75 * v64 + v74 * v66;
                    if (!(v77 > 0.0f)) goto L_b12;
                    v78 = 1.0f / (v75 * v75 + v76 * v76 + v74 * v74);
                    v79 = v66 - v74 * v77 * v78;
                    v80 = v64 - v75 * v77 * v78;
                    v81 = v65 - v76 * v77 * v78;
                } else {
                    if ((uint16_t)(*(uint8_t *)(v59 + v60 * v58 + 3) & 0x7f) == a1->f0x1ee_16) goto L_b12;
                    v82 = (void *)v1->f0x20_64;
                    v83 = a1->f0x1e0_f32;
                    v84 = a1->f0x1e4_f32;
                    v85 = a2->f0x4_f32;
                    v86 = a2->f0x0_f32;
                    v87 = a2->f0x8_f32;
                    v88 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v82 + v1->f0x1c_32 * v5))) * v83;
                    v89 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v82 + v1->f0x1c_32 * v58))) * v83 - v88;
                    v90 = as_f32(a1->f0x1e8_32 ^ 0x80000000);
                    v91 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v82 + (v3 + v5) * v1->f0x1c_32))) * v83 - v88;
                    v92 = v91 * v89 + v84 * 0.0f + v90 * 0.0f;
                    v93 = 1.0f / (v91 * v91 + v84 * v84);
                    v94 = v89 - v92 * v91 * v93;
                    v95 = as_f32(as_u32(v92 * v84 * v93) ^ 0x80000000);
                    v96 = v90 - v92 * 0.0f * v93;
                    v97 = v95 * v86 + v94 * v85 + v96 * v87;
                    if (!(v97 > 0.0f)) goto L_b12;
                    v98 = 1.0f / (v94 * v94 + v95 * v95 + v96 * v96);
                    v79 = v87 - v98 * (v96 * v97);
                    v80 = v85 - v98 * (v94 * v97);
                    v81 = v86 - v98 * (v95 * v97);
                }
                a2->f0x8_f32 = v79;
                a2->f0x4_f32 = v80;
                a2->f0x0_f32 = v81;
                v2 = 1;
            }
        L_b12:
            if (v7 >= v3 - 1) {
                return v2;
            }
            v99 = (struct s_14188cf60_32 *)a1->f0x1d8_64;
            v100 = (void *)v99->f0x20_64;
            v101 = v99->f0x1c_32;
            if (*(uint8_t *)(v100 + v99->f0x1c_32 * v5 + 2) < 128) {
                if ((uint16_t)(*(uint8_t *)(v100 + v101 * v5 + 2) & 0x7f) == a1->f0x1ee_16) {
                    return v2;
                }
                v102 = a1->f0x1e0_f32;
                v103 = a1->f0x1e4_f32;
                v104 = a1->f0x1e8_f32;
                v105 = a2->f0x8_f32;
                v106 = (void *)v99->f0x20_64;
                v107 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v99->f0x1c_32 * v5 + v99->f0x20_64))) * v102;
                v108 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v106 + v99->f0x1c_32 * (v5 + 1)))) * v102 - v107;
                v109 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v106 + (v3 + v5) * v99->f0x1c_32));
                v110 = as_f32((uint32_t)v109) * v102 - v107;
                v111 = v110 * v108 + v103 * 0.0f + v104 * 0.0f;
                v112 = a2->f0x0_f32;
                v113 = 1.0f / (v110 * v110 + v103 * v103);
                v114 = v108 - v111 * v110 * v113;
                v115 = v104 - v111 * 0.0f * v113;
                v116 = as_f32((uint32_t)(insert128(v109, as_u32(v111 * v103 * v113), 0, 32) ^ 0x80000000));
                v117 = a2->f0x4_f32;
                v118 = v116 * v112 + v114 * v117 + v115 * v105;
                if (!(v118 > 0.0f)) {
                    return v2;
                }
                v119 = 1.0f / (v114 * v114 + v116 * v116 + v115 * v115);
                a2->f0x0_f32 = v112 - v118 * v116 * v119;
                a2->f0x4_f32 = v117 - v118 * v114 * v119;
                a2->f0x8_f32 = v105 - v118 * v115 * v119;
                return 1;
            }
            if ((uint16_t)(*(uint8_t *)(v100 + v101 * v5 + 2) & 0x7f) == a1->f0x1ee_16) {
                return v2;
            }
            v120 = v3 + v5;
            v121 = a1->f0x1e0_f32;
            v122 = a1->f0x1e8_f32;
            v123 = a2->f0x4_f32;
            v124 = a2->f0x8_f32;
            v125 = (void *)v99->f0x20_64;
            v126 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v99->f0x1c_32 * v120 + v99->f0x20_64))) * v121;
            v127 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v125 + v99->f0x1c_32 * (v120 + 1)))) * v121 - v126;
            v128 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v125 + v99->f0x1c_32 * v5));
            v129 = as_f32((uint32_t)v128) * v121 - v126;
            v130 = as_f32(a1->f0x1e4_32 ^ 0x80000000);
            v131 = v129 * v127 + v130 * 0.0f + v122 * 0.0f;
            v132 = 1.0f / (v129 * v129 + v130 * v130);
            v133 = v127 - v131 * v129 * v132;
            v134 = v122 - v131 * 0.0f * v132;
            v135 = a2->f0x0_f32;
            v136 = as_f32((uint32_t)(insert128(v128, as_u32(v131 * v130 * v132), 0, 32) ^ 0x80000000));
            v137 = v136 * v135 + v133 * v123 + v134 * v124;
            if (!(v137 > 0.0f)) {
                return v2;
            }
            v138 = 1.0f / (v133 * v133 + v136 * v136 + v134 * v134);
            a2->f0x0_f32 = v135 - v136 * v137 * v138;
            a2->f0x4_f32 = v123 - v133 * v137 * v138;
            a2->f0x8_f32 = v124 - v134 * v137 * v138;
            return 1;
        }
        if (v6 >= v4 - 1 || v7 >= v3 - 1) {
            return v2;
        }
        v139 = v3 + v5;
        v140 = a1->f0x1e0_f32;
        v141 = (void *)v1->f0x20_64;
        v142 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v1->f0x1c_32 * v5 + v1->f0x20_64))) * v140;
        v143 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v141 + v1->f0x1c_32 * (v5 + 1)))) * v140;
        v144 = (void *)v1->f0x20_64;
        v145 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v141 + v1->f0x1c_32 * v139))) * v140;
        v146 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v144 + v1->f0x1c_32 * (v139 + 1)))) * v140;
        v147 = v1->f0x1c_32;
        if (*(uint8_t *)(v144 + v1->f0x1c_32 * v5 + 2) < 128) {
            v148 = a1->f0x1e4_f32;
            v149 = v145 - v143;
            v150 = as_f32(a1->f0x1e8_32 ^ 0x80000000);
            v151 = v150 * v150;
            v152 = v149 * v149 + v148 * v148 + v151;
            if ((uint16_t)(*(uint8_t *)(v144 + v147 * v5 + 2) & 0x7f) != a1->f0x1ee_16) {
                v153 = v142 - v143;
                v154 = 1.0f / v152;
                v155 = v153 * v149 + v148 * 0.0f + v151;
                v156 = a2->f0x4_f32;
                v157 = v153 - v154 * (v149 * v155);
                v158 = a2->f0x8_f32;
                v159 = v150 - v154 * (v150 * v155);
                v160 = a2->f0x0_f32;
                v161 = as_f32(as_u32(v154 * (v148 * v155)) ^ 0x80000000);
                v162 = v161 * v160 + v157 * v156 + v159 * v158;
                if (v162 > 0.0f) {
                    v163 = 1.0f / (v157 * v157 + v161 * v161 + v159 * v159);
                    a2->f0x0_f32 = v160 - v163 * (v161 * v162);
                    a2->f0x4_f32 = v156 - v163 * (v157 * v162);
                    a2->f0x8_f32 = v158 - v163 * (v159 * v162);
                    v2 = 1;
                }
            }
            v164 = (struct s_14188cf60_32 *)a1->f0x1d8_64;
            if ((uint16_t)(*(uint8_t *)(v164->f0x1c_32 * v5 + v164->f0x20_64 + 3) & 0x7f) == a1->f0x1ee_16) {
                return v2;
            }
            v165 = a1->f0x1e4_f32;
            v166 = v146 - v143;
            v167 = a2->f0x4_f32;
            v168 = a2->f0x8_f32;
            v169 = 1.0f / v152;
            v170 = v166 * v149 + v165 * v148 + v150 * 0.0f;
            v171 = a2->f0x0_f32;
            v172 = v166 - v169 * (v149 * v170);
            v173 = v165 - v169 * (v148 * v170);
            v174 = as_f32(as_u32(v169 * (v150 * v170)) ^ 0x80000000);
            v175 = v173 * v171 + v172 * v167 + v174 * v168;
            if (!(v175 > 0.0f)) {
                return v2;
            }
            v176 = 1.0f / (v172 * v172 + v173 * v173 + v174 * v174);
            a2->f0x0_f32 = v171 - v173 * v175 * v176;
            a2->f0x4_f32 = v167 - v172 * v175 * v176;
            a2->f0x8_f32 = v168 - v174 * v175 * v176;
            return 1;
        }
        v177 = a1->f0x1e4_f32;
        v178 = v146 - v142;
        v179 = a1->f0x1e8_f32;
        v180 = v177 * v177;
        v181 = v178 * v178 + v180 + v179 * v179;
        if ((uint16_t)(*(uint8_t *)(v144 + v147 * v5 + 2) & 0x7f) != a1->f0x1ee_16) {
            v182 = v145 - v142;
            v183 = a2->f0x8_f32;
            v184 = 1.0f / v181;
            v185 = v182 * v178 + v180 + v179 * 0.0f;
            v186 = v177 - v185 * v177 * v184;
            v187 = v182 - v185 * v178 * v184;
            v188 = a2->f0x4_f32;
            v189 = a2->f0x0_f32;
            v190 = as_f32(as_u32(v185 * v179 * v184) ^ 0x80000000);
            v191 = v186 * v189 + v187 * v188 + v190 * v183;
            if (v191 > 0.0f) {
                v192 = 1.0f / (v187 * v187 + v186 * v186 + v190 * v190);
                a2->f0x0_f32 = v189 - v192 * (v186 * v191);
                a2->f0x4_f32 = v188 - v192 * (v187 * v191);
                a2->f0x8_f32 = v183 - v192 * (v190 * v191);
                v2 = 1;
            }
        }
        v193 = (struct s_14188cf60_32 *)a1->f0x1d8_64;
        if ((uint16_t)(*(uint8_t *)(v193->f0x1c_32 * v5 + v193->f0x20_64 + 3) & 0x7f) == a1->f0x1ee_16) {
            return v2;
        }
        v194 = a1->f0x1e8_f32;
        v195 = v143 - v142;
        v196 = a2->f0x4_f32;
        v197 = a2->f0x0_f32;
        v198 = 1.0f / v181;
        v199 = a2->f0x8_f32;
        v200 = v195 * v178 + v177 * 0.0f + v194 * v179;
        v201 = v195 - v198 * (v178 * v200);
        v202 = as_f32(as_u32(v198 * (v177 * v200)) ^ 0x80000000);
        v203 = v194 - v198 * (v179 * v200);
        v204 = v202 * v197 + v201 * v196 + v203 * v199;
        if (!(v204 > 0.0f)) {
            return v2;
        }
        v205 = 1.0f / (v201 * v201 + v202 * v202 + v203 * v203);
        a2->f0x0_f32 = v197 - v205 * (v202 * v204);
        a2->f0x4_f32 = v196 - v205 * (v201 * v204);
        v57 = v199 - v205 * (v203 * v204);
    }
    a2->f0x8_f32 = v57;
    return 1;
}
