/* class_141a625c8::vf9 @ 0x1402c1280
 * name: class_141a625c8::vf9 (vtable); C name class_141a625c8__vf9
 * 4509 bytes, 100 blocks, 1015 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c1301 sub_1402b1dc0
 *   0x1402c1756 sub_1402b7bf0
 *   0x1402c176e sub_1402b7bf0
 *   0x1402c1799 (indirect)
 *   0x1402c1e87 sub_1402ba860
 *   0x1402c1f28 sub_1402ba580
 *   0x1402c21e0 sub_1402ba580
 *   0x1402c2226 sub_1402b7bf0
 *   0x1402c223e sub_1402b7bf0
 *   0x1402c2265 (indirect)
 *   0x1402c22c0 sub_1402ba860
 *   0x1402c2365 sub_1402ba580
 *   0x1402c23f7 sub_1402ba580
 * structure: 56 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141a625c8 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141a625c8 vtable_141a625c8 [code]
 * interface:
 *   signature: void class_141a625c8__vf9(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a625c8::vf11 at 0x1402bf6f0, through class_141a625c8::vf9
 */
struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c_32, f0x38_64, f0x4c_32, f0x58_64, f0x6c_32, f0x78_64, f0x8c_32, f0x98_64, f0xb8_64, f0xd8_64, f0xf8_64, f0x130_32 */

struct s_1402c1280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[11];
    uint64_t f0x28_64; /* struct s_1402b7bf0_1 * */
    uint64_t f0x30_64; /* struct s_1402b7bf0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c1280_32) == 56, "");

struct s_1402b7bf0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402c1280_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[40];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c1280_33) == 68, "");

// 0x1402c1280 class_141a625c8__vf9 (4509 bytes)
// likely: that there is no result (heuristic)
void class_141a625c8__vf9(struct class_141a625c8 *this, int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    void *v1, *v13, *v17, *v18, *v29, *v30, *v42, *v51, *v54, *v62, *v71, *v73, *v82, *v85, *v87, *v89,
        *v104, *v114, *v117, *v126, *v129, *v131, *v133, *v144, *v145, *v158, *v159, *v163, *v166, *v168,
        *v170, *v195, *v196, *v200, *v203, *v205, *v207, *v222, *v225, *v246, *v247, *v252, *v255, *v257,
        *v259;
    int32_t v2, v4, v6, v7, v39, v41, v43, v49, v52, v59, v69, v103, v111, v113, v223, v230;
    struct s_1402c1280_33 *v3;
    uint8_t v5;
    uint32_t v8, v11, v16, v19, v20, v21, v22, v23, v24, v25, v28, v31, v32, v33, v34, v35, v36, v37,
        v74, v76, v77, v78, v79, v94, v118, v120, v121, v122, v136, v153, v154, v160, v175, v193, v194,
        v197, v212, v239, v241, v248, v262;
    int64_t v9, v15, v27, v50, v53, v112, v221, v224;
    uint64_t v10, v12, v14, v26, v38, v40, v44, v46, v47, v57, v58, v60, v61, v65, v66, v68, v70, v81,
        v84, v105, v107, v108, v115, v125, v128, v146, v147, v149, v151, v162, v165, v184, v186, v187,
        v199, v202, v228, v229, v231, v232, v233, v240, v242, v251, v254;
    struct s_1402c1280_32 *v45, *v48, *v106, *v109;
    float v55, v56, v63, v64, v67, v143, v150, v185, v226, v227, v234, v235, v243;
    uint128_t v72, v75, v80, v83, v86, v88, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102,
        v116, v119, v123, v124, v127, v130, v132, v134, v135, v137, v138, v139, v140, v141, v142, v152,
        v155, v156, v157, v161, v164, v167, v169, v171, v172, v173, v174, v176, v177, v178, v179, v180,
        v181, v182, v183, v188, v189, v190, v191, v192, v198, v201, v204, v206, v208, v209, v210, v211,
        v213, v214, v215, v216, v217, v218, v219, v220, v236, v237, v238, v244, v245, v249, v250, v253,
        v256, v258, v260, v261, v263, v264, v265, v266, v267, v268, v269, v270;
    uint16_t v110;
    bool v148;
    uint32_t local_d8;

    v1 = (void *)a7;
    v2 = a8;
    v3 = (struct s_1402c1280_33 *)a9;
    v4 = this->f0x2c_32;
    v5 = v3->f0x40_8 & 1;
    v6 = this->f0x6c_32;
    local_d8 = v6;
    if (v5 != 0) {
        v7 = this->f0x4c_32;
        if (v7 >= 1) {
            v8 = 1;
            v9 = 0;
            do {
                v10 = v9 << 2;
                v11 = *(uint32_u *)(this->f0xd8_64 + v10);
                v12 = sub_1402b1dc0(this, v8);
                v13 = (void *)this->f0xd8_64;
                v14 = (int64_t)(int32_t)v12 << 2;
                *(uint32_u *)(v13 + v10) = *(uint32_u *)(v13 + v14);
                v9 = v9 + 1;
                *(uint32_u *)(this->f0xd8_64 + v14) = v11;
                v8 = v8 + 1;
            } while (v9 < v7);
        }
        if (a2 < (int32_t)v3->f0x14_32) {
            if (v4 >= 1) {
                v15 = 0;
                v16 = 1;
                do {
                    v17 = (void *)this->f0xb8_64;
                    v18 = v17 + (v15 << 2);
                    v19 = *(uint32_u *)v18;
                    v20 = this->f0x130_32 * 0x19660d + 0x3c6ef35f;
                    this->f0x130_32 = v20;
                    if (v16 > 0x10000) {
                        v21 = v20;
                        goto continue_b14;
                    }
                    v22 = (v20 >> 16) ^ v20;
                    if (v16 > 256) {
                        v21 = v22;
                        goto continue_b14;
                    }
                    v23 = v22 ^ (v22 >> 8);
                    if (v16 > 16) {
                        v21 = v23;
                        goto continue_b14;
                    }
                    v24 = v23 ^ (v23 >> 4);
                    if (v16 > 4) {
                        v21 = v24;
                        goto continue_b14;
                    }
                    v25 = v24 ^ (v24 >> 2);
                    if (v16 > 2) {
                        v21 = v25;
                    } else {
                        v21 = v25 ^ (v25 >> 1);
                    }
                continue_b14:
                    v26 = (int64_t)(int32_t)(v21 % v16) << 2;
                    *(uint32_u *)v18 = *(uint32_u *)(v17 + v26);
                    v15 = v15 + 1;
                    *(uint32_u *)(this->f0xb8_64 + v26) = v19;
                    v16 = v16 + 1;
                } while (v15 < v4);
            }
            if (v6 >= 1) {
                v27 = 0;
                v28 = 1;
                do {
                    v29 = (void *)this->f0xf8_64;
                    v30 = v29 + (v27 << 2);
                    v31 = *(uint32_u *)v30;
                    v32 = this->f0x130_32 * 0x19660d + 0x3c6ef35f;
                    this->f0x130_32 = v32;
                    if (v28 > 0x10000) {
                        v33 = v32;
                        goto continue_b24;
                    }
                    v34 = (v32 >> 16) ^ v32;
                    if (v28 > 256) {
                        v33 = v34;
                        goto continue_b24;
                    }
                    v35 = v34 ^ (v34 >> 8);
                    if (v28 > 16) {
                        v33 = v35;
                        goto continue_b24;
                    }
                    v36 = v35 ^ (v35 >> 4);
                    if (v28 > 4) {
                        v33 = v36;
                        goto continue_b24;
                    }
                    v37 = v36 ^ (v36 >> 2);
                    if (v28 > 2) {
                        v33 = v37;
                    } else {
                        v33 = v37 ^ (v37 >> 1);
                    }
                continue_b24:
                    v38 = (int64_t)(int32_t)(v33 % v28) << 2;
                    *(uint32_u *)v30 = *(uint32_u *)(v29 + v38);
                    v27 = v27 + 1;
                    *(uint32_u *)(this->f0xf8_64 + v38) = v31;
                    v28 = v28 + 1;
                } while (v27 < v6);
            }
        }
    }
    v39 = this->f0x4c_32;
    if ((v3->f0x40_32 & 0x100) == 0) {
        if (v39 >= 1) {
            v40 = 0;
            v41 = 0;
            do {
                v42 = (void *)((int64_t)*(int32_u *)(this->f0xd8_64 + v40) * 208 + this->f0x58_64);
                if (a2 < *(int32_u *)(v42 + 168)) {
                    sub_1402ba580(__noarg, ((int64_t)*(int32_u *)(v42 + 176) << 8) + this->f0x18_64, ((int64_t)*(int32_u *)(v42 + 180) << 8) + this->f0x18_64, v42);
                }
                v43 = v41 + 1;
                v40 = v40 + 4;
                v41 = v43;
            } while (v41 < (int32_t)this->f0x4c_32);
        }
        if (a2 < (int32_t)v3->f0x14_32) {
            if (v2 >= 1) {
                v44 = (uint32_t)v2;
                do {
                    v45 = *(ptr_u *)v1;
                    if (v45->f0x1c_8 != 0) {
                        v46 = (int32_t)sub_1402b7bf0(this, v45->f0x28_64, v3->f0xc_32);
                        v47 = sub_1402b7bf0(this, *(uint64_u *)(*(uint64_u *)v1 + 48), v3->f0xc_32);
                        v48 = *(ptr_u *)v1;
                        VCALL(v48, 5)(v48, (v46 << 8) + this->f0x18_64, ((int64_t)(int32_t)v47 << 8) + this->f0x18_64, v3->f0xc_32) /* likely */;
                    }
                    v1 = v1 + 8;
                    v44 = v44 - 1;
                } while (v44 != 0);
            }
            v49 = this->f0x2c_32;
            if (v49 >= 1) {
                v50 = 0;
                do {
                    v51 = (void *)((int64_t)*(int32_u *)(this->f0xb8_64 + (v50 << 2)) * 208 + this->f0x38_64);
                    if (*(uint8_t *)(v51 + 192) == 0) {
                        sub_1402ba860(__noarg, ((int64_t)*(int32_u *)(v51 + 176) << 8) + this->f0x18_64, ((int64_t)*(int32_u *)(v51 + 180) << 8) + this->f0x18_64, v51);
                    }
                    v50 = v50 + 1;
                } while (v50 < v49);
            }
            v52 = this->f0x6c_32;
            if (v52 >= 1) {
                v53 = 0;
                do {
                    v54 = (void *)((int64_t)*(int32_u *)(this->f0xf8_64 + (v53 << 2)) * 208 + this->f0x78_64);
                    v55 = *(float_u *)((int64_t)*(int32_u *)(v54 + 172) * 208 + this->f0x38_64 + 112);
                    if (v55 > 0.0f) {
                        v56 = v55 * *(float_u *)(v54 + 128);
                        v57 = *(int32_u *)(v54 + 176);
                        v58 = (int64_t)*(int32_u *)(v54 + 180) << 8;
                        *(float_u *)(v54 + 148) = v56;
                        *(uint32_u *)(v54 + 144) = as_u32(v56) ^ 0x80000000;
                        sub_1402ba580(__noarg, (v57 << 8) + this->f0x18_64, v58 + this->f0x18_64, v54);
                    }
                    v53 = v53 + 1;
                } while (v53 < v52);
            }
            v59 = this->f0x8c_32;
            if (v59 >= 1) {
                v60 = 0;
                v61 = v59;
                do {
                    v62 = (void *)(this->f0x98_64 + v60);
                    v63 = *(float_u *)((int64_t)*(int32_u *)(v62 + 172) * 208 + this->f0x38_64 + 112);
                    if (v63 > 0.0f) {
                        v64 = *(float_u *)(v62 + 128);
                        v65 = (int64_t)*(int32_u *)(v62 + 180) << 8;
                        v66 = (int64_t)*(int32_u *)(v62 + 176) << 8;
                        v67 = f32_min_x86(v64, v63 * v64);
                        *(float_u *)(v62 + 148) = v67;
                        *(uint32_u *)(v62 + 144) = as_u32(v67) ^ 0x80000000;
                        sub_1402ba580(__noarg, v66 + this->f0x18_64, v65 + this->f0x18_64, v62);
                    }
                    v60 = v60 + 208;
                    v61 = v61 - 1;
                } while (v61 != 0);
            }
        }
    } else {
        if (v39 >= 1) {
            v68 = 0;
            v69 = 0;
            do {
                v70 = (int64_t)*(int32_u *)(this->f0xd8_64 + v68) * 208 + this->f0x58_64;
                if (a2 < *(int32_u *)(v70 + 168)) {
                    v71 = (void *)this->f0x18_64;
                    v72 = *(uint128_u *)(v70 + 16);
                    v73 = (void *)(v70 + 112);
                    v74 = *(uint32_u *)v73;
                    v75 = *(uint128_u *)(v70 + 48);
                    v76 = *(uint32_u *)(v70 + 132);
                    v77 = *(uint32_u *)(v70 + 136);
                    v78 = *(uint32_u *)(v70 + 144);
                    v79 = *(uint32_u *)(v70 + 148);
                    v80 = ((uint128_t)v74 << 96) | (((uint128_t)v74 << 64) | (((uint64_t)v74 << 32) | v74));
                    v81 = ((int64_t)*(int32_u *)(v70 + 180) << 8) + (uint64_t)v71;
                    v82 = (void *)(v81 + 64);
                    v83 = v_fmul32x4(v75, *(uint128_u *)v82);
                    v84 = ((int64_t)*(int32_u *)(v70 + 176) << 8) + (uint64_t)v71;
                    v85 = (void *)(v84 + 64);
                    v86 = v_fmul32x4(v72, *(uint128_u *)v85);
                    v87 = (void *)(v84 + 80);
                    v88 = v_fmul32x4(*(uint128_u *)v70, *(uint128_u *)v87);
                    v89 = (void *)(v81 + 80);
                    v90 = v_fmul32x4(*(uint128_u *)(v70 + 32), *(uint128_u *)v89);
                    v91 = ((uint128_t)v76 << 96) | (((uint128_t)v76 << 64) | (((uint64_t)v76 << 32) | v76));
                    v92 = ((uint128_t)v78 << 96) | (((uint128_t)v78 << 64) | (((uint64_t)v78 << 32) | v78));
                    v93 = ((uint128_t)v79 << 96) | (((uint128_t)v79 << 64) | (((uint64_t)v79 << 32) | v79));
                    v94 = *(uint32_u *)(v70 + 140);
                    v95 = v_fsub32x4(v_fsub32x4(v_fsub32x4(((uint128_t)v77 << 96) | (((uint128_t)v77 << 64) | (((uint64_t)v77 << 32) | v77)), v_fmul32x4(((uint128_t)v94 << 96) | (((uint128_t)v94 << 64) | (((uint64_t)v94 << 32) | v94)), v80)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_shuffle32x4(v86, v86, 1, 1, 5, 5)), v_shuffle32x4(v86, v86, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_shuffle32x4(v88, v88, 1, 1, 5, 5)), v_shuffle32x4(v88, v88, 0, 0, 4, 4))), v91)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_shuffle32x4(v83, v83, 1, 1, 5, 5)), v_shuffle32x4(v83, v83, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_shuffle32x4(v90, v90, 1, 1, 5, 5)), v_shuffle32x4(v90, v90, 0, 0, 4, 4))), v91));
                    v96 = v_fadd32x4(v95, v80);
                    v97 = v_fcmp_olt32x4(v96, v92);
                    v98 = v_fcmp_olt32x4(v96, v93);
                    v99 = ~v97;
                    v100 = ~v98;
                    *(uint128_u *)v73 = (v98 & ((v97 & v92) | (v99 & v96))) | (v100 & v93);
                    v101 = (((v_fsub32x4(v92, v80) & v97) | (v99 & v95)) & v98) | (v100 & v_fsub32x4(v93, v80));
                    v102 = v_fmul32x4(v_fmul32x4(v75, *(uint128_u *)(v81 + 128)), v101);
                    *(uint128_u *)v85 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v72, *(uint128_u *)(v84 + 128)), v101), *(uint128_u *)v85);
                    *(uint128_u *)v87 = v_fadd32x4(v_fmul32x4(v101, *(uint128_u *)(v70 + 64)), *(uint128_u *)v87);
                    *(uint128_u *)v82 = v_fadd32x4(v102, *(uint128_u *)v82);
                    *(uint128_u *)v89 = v_fadd32x4(v_fmul32x4(v101, *(uint128_u *)(v70 + 80)), *(uint128_u *)v89);
                }
                v103 = v69 + 1;
                v68 = v68 + 4;
                v69 = v103;
            } while (v69 < (int32_t)this->f0x4c_32);
        }
        if (a2 < (int32_t)v3->f0x14_32) {
            if (v2 < 1) {
                v104 = (void *)this + 24;
            } else {
                v105 = (uint32_t)v2;
                do {
                    v106 = *(ptr_u *)v1;
                    if (v106->f0x1c_8 == 0) {
                        v104 = (void *)this + 24;
                    } else {
                        v107 = (int32_t)sub_1402b7bf0(this, v106->f0x28_64, v3->f0xc_32);
                        v108 = sub_1402b7bf0(this, *(uint64_u *)(*(uint64_u *)v1 + 48), v3->f0xc_32);
                        v109 = *(ptr_u *)v1;
                        VCALL(v109, 5)(v109, (v107 << 8) + this->f0x18_64, ((int64_t)(int32_t)v108 << 8) + this->f0x18_64, v3->f0xc_32) /* likely */;
                        v104 = (void *)this + 24;
                    }
                    v1 = v1 + 8;
                    v105 = v105 - 1;
                } while (v105 != 0);
            }
            v110 = v3->f0x40_32;
            v111 = this->f0x2c_32;
            if ((v110 >> 9) & 1) {
                if (v111 >= 1) {
                    v112 = 0;
                    v113 = 0;
                    do {
                        v114 = *(ptr_u *)v104;
                        v115 = (int64_t)*(int32_u *)(this->f0xb8_64 + (v112 << 2)) * 208 + this->f0x38_64;
                        v116 = *(uint128_u *)(v115 + 16);
                        v117 = (void *)(v115 + 112);
                        v118 = *(uint32_u *)v117;
                        v119 = *(uint128_u *)(v115 + 48);
                        v120 = *(uint32_u *)(v115 + 132);
                        v121 = *(uint32_u *)(v115 + 136);
                        v122 = *(uint32_u *)(v115 + 144);
                        v123 = ((uint128_t)v122 << 96) | (((uint128_t)v122 << 64) | (((uint64_t)v122 << 32) | v122));
                        v124 = ((uint128_t)v118 << 96) | (((uint128_t)v118 << 64) | (((uint64_t)v118 << 32) | v118));
                        v125 = ((int64_t)*(int32_u *)(v115 + 180) << 8) + (uint64_t)v114;
                        v126 = (void *)(v125 + 64);
                        v127 = v_fmul32x4(v119, *(uint128_u *)v126);
                        v128 = ((int64_t)*(int32_u *)(v115 + 176) << 8) + (uint64_t)v114;
                        v129 = (void *)(v128 + 64);
                        v130 = v_fmul32x4(v116, *(uint128_u *)v129);
                        v131 = (void *)(v128 + 80);
                        v132 = v_fmul32x4(*(uint128_u *)v115, *(uint128_u *)v131);
                        v133 = (void *)(v125 + 80);
                        v134 = v_fmul32x4(*(uint128_u *)(v115 + 32), *(uint128_u *)v133);
                        v135 = ((uint128_t)v120 << 96) | (((uint128_t)v120 << 64) | (((uint64_t)v120 << 32) | v120));
                        v136 = *(uint32_u *)(v115 + 140);
                        v137 = v_fsub32x4(v_fsub32x4(v_fsub32x4(((uint128_t)v121 << 96) | (((uint128_t)v121 << 64) | (((uint64_t)v121 << 32) | v121)), v_fmul32x4(((uint128_t)v136 << 96) | (((uint128_t)v136 << 64) | (((uint64_t)v136 << 32) | v136)), v124)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_shuffle32x4(v130, v130, 1, 1, 5, 5)), v_shuffle32x4(v130, v130, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_shuffle32x4(v132, v132, 1, 1, 5, 5)), v_shuffle32x4(v132, v132, 0, 0, 4, 4))), v135)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_shuffle32x4(v127, v127, 1, 1, 5, 5)), v_shuffle32x4(v127, v127, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_shuffle32x4(v134, v134, 1, 1, 5, 5)), v_shuffle32x4(v134, v134, 0, 0, 4, 4))), v135));
                        v138 = v_fadd32x4(v137, v124);
                        v139 = v_fcmp_olt32x4(v138, v123);
                        v140 = ~v139;
                        *(uint128_u *)v117 = (v139 & v123) | (v140 & v138);
                        v141 = (v_fsub32x4(v123, v124) & v139) | (v140 & v137);
                        v142 = v_fmul32x4(v141, v_fmul32x4(v119, *(uint128_u *)(v125 + 128)));
                        *(uint128_u *)v129 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v116, *(uint128_u *)(v128 + 128)), v141), *(uint128_u *)v129);
                        *(uint128_u *)v131 = v_fadd32x4(v_fmul32x4(v141, *(uint128_u *)(v115 + 64)), *(uint128_u *)v131);
                        *(uint128_u *)v126 = v_fadd32x4(v142, *(uint128_u *)v126);
                        *(uint128_u *)v133 = v_fadd32x4(v_fmul32x4(v141, *(uint128_u *)(v115 + 80)), *(uint128_u *)v133);
                        v143 = *(float_u *)v117;
                        v144 = (void *)this->f0xf8_64;
                        v145 = (void *)this->f0x78_64;
                        v146 = (int64_t)v113 << 2;
                        v147 = (int64_t)*(int32_u *)(v144 + v146) * 208 + (uint64_t)v145;
                        v148 = !(v143 > 0.0f);
                        if (!v148) {
                            v149 = *(int32_u *)(v147 + 180);
                            v150 = v143 * *(float_u *)(v147 + 128);
                            v151 = *(int32_u *)(v147 + 176);
                            v152 = *(uint128_u *)(v147 + 16);
                            v153 = *(uint32_u *)(v147 + 132);
                            v154 = *(uint32_u *)(v147 + 136);
                            v155 = *(uint128_u *)(v147 + 48);
                            v156 = (uint128_t)as_u32(v150) ^ 0x80000000;
                            v157 = *(uint128_u *)(v147 + 32);
                            *(uint32_u *)(v147 + 144) = v156;
                            *(float_u *)(v147 + 148) = v150;
                            v158 = *(ptr_u *)v104;
                            v159 = (void *)(v147 + 112);
                            v160 = *(uint32_u *)v159;
                            v161 = ((uint128_t)v160 << 96) | (((uint128_t)v160 << 64) | (((uint64_t)v160 << 32) | v160));
                            v162 = (v149 << 8) + (uint64_t)v158;
                            v163 = (void *)(v162 + 64);
                            v164 = v_fmul32x4(v155, *(uint128_u *)v163);
                            v165 = (v151 << 8) + (uint64_t)v158;
                            v166 = (void *)(v165 + 64);
                            v167 = v_fmul32x4(v152, *(uint128_u *)v166);
                            v168 = (void *)(v162 + 80);
                            v169 = v_fmul32x4(v157, *(uint128_u *)v168);
                            v170 = (void *)(v165 + 80);
                            v171 = v_fmul32x4(*(uint128_u *)v170, *(uint128_u *)v147);
                            v172 = ((uint128_t)v153 << 96) | (((uint128_t)v153 << 64) | (((uint64_t)v153 << 32) | v153));
                            v173 = v_shuffle32x4(v156, v156, 0, 0, 4, 4);
                            v174 = ((uint128_t)as_u32(v150) << 96) | (((uint128_t)as_u32(v150) << 64) | (((uint64_t)as_u32(v150) << 32) | as_u32(v150)));
                            v175 = *(uint32_u *)(v147 + 140);
                            v176 = v_fsub32x4(v_fsub32x4(v_fsub32x4(((uint128_t)v154 << 96) | (((uint128_t)v154 << 64) | (((uint64_t)v154 << 32) | v154)), v_fmul32x4(((uint128_t)v175 << 96) | (((uint128_t)v175 << 64) | (((uint64_t)v175 << 32) | v175)), v161)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_shuffle32x4(v167, v167, 1, 1, 5, 5)), v_shuffle32x4(v167, v167, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_shuffle32x4(v171, v171, 1, 1, 5, 5)), v_shuffle32x4(v171, v171, 0, 0, 4, 4))), v172)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v164, v164, 1, 1, 5, 5), v_shuffle32x4(v164, v164, 2, 2, 6, 6)), v_shuffle32x4(v164, v164, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_shuffle32x4(v169, v169, 1, 1, 5, 5)), v_shuffle32x4(v169, v169, 0, 0, 4, 4))), v172));
                            v177 = v_fadd32x4(v161, v176);
                            v178 = v_fcmp_olt32x4(v177, v173);
                            v179 = ~v178;
                            v180 = v_fcmp_olt32x4(v177, v174);
                            v181 = ~v180;
                            *(uint128_u *)v159 = (v180 & ((v179 & v177) | (v173 & v178))) | (v181 & v174);
                            v182 = (((v_fsub32x4(v173, v161) & v178) | (v179 & v176)) & v180) | (v181 & v_fsub32x4(v174, v161));
                            v183 = v_fmul32x4(v_fmul32x4(v155, *(uint128_u *)(v162 + 128)), v182);
                            *(uint128_u *)v166 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v152, *(uint128_u *)(v165 + 128)), v182), *(uint128_u *)v166);
                            *(uint128_u *)v170 = v_fadd32x4(v_fmul32x4(v182, *(uint128_u *)(v147 + 64)), *(uint128_u *)v170);
                            *(uint128_u *)v163 = v_fadd32x4(v183, *(uint128_u *)v163);
                            *(uint128_u *)v168 = v_fadd32x4(v_fmul32x4(v182, *(uint128_u *)(v147 + 80)), *(uint128_u *)v168);
                            v144 = (void *)this->f0xf8_64;
                            v145 = (void *)this->f0x78_64;
                        }
                        if ((v3->f0x40_8 & 0x10) == 0) goto continue_b50;
                        v184 = (int64_t)*(int32_u *)(v144 + v146 + 4) * 208 + (uint64_t)v145;
                        if (!v148) {
                            v185 = v143 * *(float_u *)(v184 + 128);
                            v186 = *(int32_u *)(v184 + 180);
                            v187 = *(int32_u *)(v184 + 176);
                            v188 = *(uint128_u *)v184;
                            v189 = *(uint128_u *)(v184 + 16);
                            v190 = *(uint128_u *)(v184 + 32);
                            v191 = (uint128_t)as_u32(v185) ^ 0x80000000;
                            v192 = *(uint128_u *)(v184 + 48);
                            v193 = *(uint32_u *)(v184 + 136);
                            v194 = *(uint32_u *)(v184 + 132);
                            *(uint32_u *)(v184 + 144) = v191;
                            *(float_u *)(v184 + 148) = v185;
                            v195 = *(ptr_u *)v104;
                            v196 = (void *)(v184 + 112);
                            v197 = *(uint32_u *)v196;
                            v198 = ((uint128_t)v197 << 96) | (((uint128_t)v197 << 64) | (((uint64_t)v197 << 32) | v197));
                            v199 = (v186 << 8) + (uint64_t)v195;
                            v200 = (void *)(v199 + 80);
                            v201 = v_fmul32x4(v190, *(uint128_u *)v200);
                            v202 = (v187 << 8) + (uint64_t)v195;
                            v203 = (void *)(v202 + 80);
                            v204 = v_fmul32x4(v188, *(uint128_u *)v203);
                            v205 = (void *)(v202 + 64);
                            v206 = v_fmul32x4(v189, *(uint128_u *)v205);
                            v207 = (void *)(v199 + 64);
                            v208 = v_fmul32x4(v192, *(uint128_u *)v207);
                            v209 = ((uint128_t)v194 << 96) | (((uint128_t)v194 << 64) | (((uint64_t)v194 << 32) | v194));
                            v210 = v_shuffle32x4(v191, v191, 0, 0, 4, 4);
                            v211 = ((uint128_t)as_u32(v185) << 96) | (((uint128_t)as_u32(v185) << 64) | (((uint64_t)as_u32(v185) << 32) | as_u32(v185)));
                            v212 = *(uint32_u *)(v184 + 140);
                            v213 = v_fsub32x4(v_fsub32x4(v_fsub32x4(((uint128_t)v193 << 96) | (((uint128_t)v193 << 64) | (((uint64_t)v193 << 32) | v193)), v_fmul32x4(((uint128_t)v212 << 96) | (((uint128_t)v212 << 64) | (((uint64_t)v212 << 32) | v212)), v198)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_shuffle32x4(v204, v204, 1, 1, 5, 5)), v_shuffle32x4(v204, v204, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_shuffle32x4(v206, v206, 1, 1, 5, 5)), v_shuffle32x4(v206, v206, 0, 0, 4, 4))), v209)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_shuffle32x4(v201, v201, 1, 1, 5, 5)), v_shuffle32x4(v201, v201, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_shuffle32x4(v208, v208, 1, 1, 5, 5)), v_shuffle32x4(v208, v208, 0, 0, 4, 4))), v209));
                            v214 = v_fadd32x4(v198, v213);
                            v215 = v_fcmp_olt32x4(v214, v210);
                            v216 = ~v215;
                            v217 = v_fcmp_olt32x4(v214, v211);
                            v218 = ~v217;
                            *(uint128_u *)v196 = (v217 & ((v216 & v214) | (v215 & v210))) | (v218 & v211);
                            v219 = (((v_fsub32x4(v210, v198) & v215) | (v216 & v213)) & v217) | (v218 & v_fsub32x4(v211, v198));
                            v220 = v_fmul32x4(v219, v_fmul32x4(v192, *(uint128_u *)(v199 + 128)));
                            *(uint128_u *)v205 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v189, *(uint128_u *)(v202 + 128)), v219), *(uint128_u *)v205);
                            *(uint128_u *)v203 = v_fadd32x4(v_fmul32x4(v219, *(uint128_u *)(v184 + 64)), *(uint128_u *)v203);
                            *(uint128_u *)v207 = v_fadd32x4(v220, *(uint128_u *)v207);
                            *(uint128_u *)v200 = v_fadd32x4(v_fmul32x4(v219, *(uint128_u *)(v184 + 80)), *(uint128_u *)v200);
                        }
                    continue_b50:
                        v112 = v112 + 1;
                        v113 = v113 + ((uint32_t)(((uint8_t)v110 & 0x10) != 0) + 1);
                    } while (v112 < v111);
                }
            } else {
                if (v111 >= 1) {
                    v221 = 0;
                    do {
                        v222 = (void *)((int64_t)*(int32_u *)(this->f0xb8_64 + (v221 << 2)) * 208 + this->f0x38_64);
                        sub_1402ba860(__noarg, ((int64_t)*(int32_u *)(v222 + 176) << 8) + *(uint64_u *)v104, ((int64_t)*(int32_u *)(v222 + 180) << 8) + *(uint64_u *)v104, v222);
                        v221 = v221 + 1;
                    } while (v221 < v111);
                }
                v223 = this->f0x6c_32;
                if (v223 >= 1) {
                    v224 = 0;
                    do {
                        v225 = (void *)((int64_t)*(int32_u *)(this->f0xf8_64 + (v224 << 2)) * 208 + this->f0x78_64);
                        v226 = *(float_u *)((int64_t)*(int32_u *)(v225 + 172) * 208 + this->f0x38_64 + 112);
                        if (v226 > 0.0f) {
                            v227 = v226 * *(float_u *)(v225 + 128);
                            v228 = *(int32_u *)(v225 + 176);
                            v229 = (int64_t)*(int32_u *)(v225 + 180) << 8;
                            *(float_u *)(v225 + 148) = v227;
                            *(uint32_u *)(v225 + 144) = as_u32(v227) ^ 0x80000000;
                            sub_1402ba580(__noarg, (v228 << 8) + this->f0x18_64, v229 + this->f0x18_64, v225);
                        }
                        v224 = v224 + 1;
                    } while (v224 < v223);
                }
                v230 = this->f0x8c_32;
                if (v230 < 1) {
                    return;
                }
                v231 = 0;
                v232 = v230;
                do {
                    v233 = v231 + this->f0x98_64;
                    v234 = *(float_u *)((int64_t)*(int32_u *)(v233 + 172) * 208 + this->f0x38_64 + 112);
                    if (v234 > 0.0f) {
                        v235 = *(float_u *)(v233 + 128);
                        v236 = *(uint128_u *)(v233 + 16);
                        v237 = *(uint128_u *)(v233 + 32);
                        v238 = *(uint128_u *)(v233 + 48);
                        v239 = *(uint32_u *)(v233 + 136);
                        v240 = (int64_t)*(int32_u *)(v233 + 180) << 8;
                        v241 = *(uint32_u *)(v233 + 132);
                        v242 = (int64_t)*(int32_u *)(v233 + 176) << 8;
                        v243 = f32_min_x86(v235, v235 * v234);
                        v244 = ((uint128_t)v241 << 96) | (((uint128_t)v241 << 64) | (((uint64_t)v241 << 32) | v241));
                        *(float_u *)(v233 + 148) = v243;
                        v245 = (uint128_t)as_u32(v243) ^ 0x80000000;
                        *(uint32_u *)(v233 + 144) = v245;
                        v246 = (void *)this->f0x18_64;
                        v247 = (void *)(v233 + 112);
                        v248 = *(uint32_u *)v247;
                        v249 = ((uint128_t)v248 << 96) | (((uint128_t)v248 << 64) | (((uint64_t)v248 << 32) | v248));
                        v250 = v_shuffle32x4(v245, v245, 0, 0, 4, 4);
                        v251 = v242 + (uint64_t)v246;
                        v252 = (void *)(v251 + 64);
                        v253 = v_fmul32x4(v236, *(uint128_u *)v252);
                        v254 = v240 + (uint64_t)v246;
                        v255 = (void *)(v254 + 80);
                        v256 = v_fmul32x4(v237, *(uint128_u *)v255);
                        v257 = (void *)(v254 + 64);
                        v258 = v_fmul32x4(v238, *(uint128_u *)v257);
                        v259 = (void *)(v251 + 80);
                        v260 = v_fmul32x4(*(uint128_u *)v259, *(uint128_u *)v233);
                        v261 = ((uint128_t)as_u32(v243) << 96) | (((uint128_t)as_u32(v243) << 64) | (((uint64_t)as_u32(v243) << 32) | as_u32(v243)));
                        v262 = *(uint32_u *)(v233 + 140);
                        v263 = v_fsub32x4(v_fsub32x4(v_fsub32x4(((uint128_t)v239 << 96) | (((uint128_t)v239 << 64) | (((uint64_t)v239 << 32) | v239)), v_fmul32x4(((uint128_t)v262 << 96) | (((uint128_t)v262 << 64) | (((uint64_t)v262 << 32) | v262)), v249)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v260, v260, 2, 2, 6, 6), v_shuffle32x4(v260, v260, 1, 1, 5, 5)), v_shuffle32x4(v260, v260, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_shuffle32x4(v253, v253, 1, 1, 5, 5)), v_shuffle32x4(v253, v253, 0, 0, 4, 4))), v244)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v256, v256, 2, 2, 6, 6), v_shuffle32x4(v256, v256, 1, 1, 5, 5)), v_shuffle32x4(v256, v256, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v258, v258, 2, 2, 6, 6), v_shuffle32x4(v258, v258, 1, 1, 5, 5)), v_shuffle32x4(v258, v258, 0, 0, 4, 4))), v244));
                        v264 = v_fadd32x4(v249, v263);
                        v265 = v_fcmp_olt32x4(v264, v250);
                        v266 = ~v265;
                        v267 = v_fcmp_olt32x4(v264, v261);
                        v268 = ~v267;
                        *(uint128_u *)v247 = (v267 & ((v266 & v264) | (v265 & v250))) | (v268 & v261);
                        v269 = (((v_fsub32x4(v250, v249) & v265) | (v266 & v263)) & v267) | (v268 & v_fsub32x4(v261, v249));
                        v270 = v_fmul32x4(v_fmul32x4(v238, *(uint128_u *)(v254 + 128)), v269);
                        *(uint128_u *)v252 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v236, *(uint128_u *)(v251 + 128)), v269), *(uint128_u *)v252);
                        *(uint128_u *)v259 = v_fadd32x4(v_fmul32x4(v269, *(uint128_u *)(v233 + 64)), *(uint128_u *)v259);
                        *(uint128_u *)v257 = v_fadd32x4(v270, *(uint128_u *)v257);
                        *(uint128_u *)v255 = v_fadd32x4(v_fmul32x4(v269, *(uint128_u *)(v233 + 80)), *(uint128_u *)v255);
                    }
                    v231 = v231 + 208;
                    v232 = v232 - 1;
                } while (v232 != 0);
            }
        }
    }
    return;
}
