/* class_142098088::vf114 @ 0x1418972f0
 * name: class_142098088::vf114 (vtable); C name class_142098088__vf114
 * 5722 bytes, 59 blocks, 1095 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418973ad sub_14176caa0
 *   0x1418973cc sub_1417bdbe0
 *   0x14189741e sub_1417bdbe0
 *   0x14189759b sub_14176caa0
 *   0x1418975ba sub_1417bdbe0
 *   0x14189760f sub_1417bdbe0
 *   0x141897744 sub_1417bdbe0
 *   0x141897770 sub_1417bdbe0
 *   0x141897813 sub_14176caa0
 *   0x141897832 sub_1417bdbe0
 *   0x14189788d sub_1417bdbe0
 *   0x141897ba3 sub_1417ead80
 *   0x141897bd6 sub_1417ead80
 *   0x141897c57 sub_1417ead80
 *   0x141897cf1 sub_1417ead80
 *   0x141897d24 sub_1417ead80
 *   0x141897d9e sub_1417ead80
 *   0x141897e77 sub_141860460
 *   0x141897eca sub_1417ea3d0
 *   0x141897f7e sub_1418604a0
 *   0x141897ffe sub_1418604a0
 *   0x14189804a sub_1418605e0
 *   0x141898071 sub_141860970
 *   0x141898098 sub_141860970
 *   0x1418980be sub_141860970
 *   0x1418980eb sub_141860970
 *   0x141898100 sub_1418605e0
 *   0x141898128 sub_141860970
 *   0x14189814e sub_141860970
 *   0x14189816a sub_141860970
 *   0x141898187 sub_141860970
 *   0x1418984f6 sub_1417ead80
 *   0x1418985b2 sub_1417ead80
 *   0x14189861c sub_141860460
 *   0x14189866f sub_1417ea3d0
 *   0x141898717 sub_1418604a0
 *   0x141898784 sub_1418604a0
 *   0x1418987d3 sub_1418605e0
 *   0x1418987fa sub_141860970
 *   0x141898821 sub_141860970
 *   0x141898847 sub_141860970
 *   0x14189886e sub_141860970
 *   0x141898882 sub_1418605e0
 *   0x1418988a5 sub_141860970
 *   0x1418988cc sub_141860970
 *   0x1418988e8 sub_141860970
 *   0x141898905 sub_141860970
 *   0x141898914 __security_check_cookie
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * class: class_142098088 (slot 114, overrides class_142093a48::vf114) [likely]
 * vtable slots:
 *   slot 114 of 0x142098088 vtable_142098088 [code]
 * interface:
 *   signature: i64@rax class_142098088__vf114(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x14187131f, through class_142093a48::vf114
 */
struct class_142098088; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x58_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x160_64, f0x168_64, … (20 in all) */

struct s_1418972f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[44];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_32) == 344, "");

struct s_1418972f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_33) == 12, "");

struct s_1418972f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[44];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_34) == 344, "");

struct s_1418972f0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_35) == 12, "");

struct s_1418972f0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_36) == 12, "");

struct s_1418972f0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_37) == 12, "");

struct s_1418972f0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_38) == 12, "");

struct s_1418972f0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_39) == 12, "");

struct s_1418972f0_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_40) == 12, "");

struct s_1418972f0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_41) == 12, "");

struct s_1418972f0_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_42) == 12, "");

struct s_1418972f0_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_43) == 12, "");

struct s_1418972f0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_44) == 12, "");

struct s_1418972f0_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_45) == 12, "");

struct s_1418972f0_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_46) == 12, "");

struct s_1418972f0_47 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_47) == 12, "");

struct s_1418972f0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418972f0_50 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_1418972f0_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_48) == 1496, "");

struct s_1418972f0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_49) == 340, "");

struct s_1418972f0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6984];
    uint32_t f0x1b48_32;
    uint32_t f0x1b4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418972f0_50) == 6992, "");

// 0x1418972f0 class_142098088__vf114 (5722 bytes)
// likely: the result (heuristic)
uint64_t class_142098088__vf114(struct class_142098088 *this)
{
    struct s_1418972f0_32 *v1, *v16, *v87, *v145, *v174, *v236;
    struct s_1418972f0_34 *v2, *v18, *v73, *v92, *v147, *v175, *v238;
    struct s_1418972f0_40 *v3;
    float v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v57, v59, v63, v66, v67, v68, v69, v70, v71, v76, v77,
        v78, v80, v81, v83, v84, v85, v88, v89, v90, v94, v95, v98, v99, v100, v101, v107, v108, v109,
        v117, v118, v119, v121, v124, v154, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v208, v209, v211, v212, v213, v214, v216, v217, v246;
    struct s_1418972f0_41 *v7;
    struct s_1418972f0_42 *v17;
    struct s_1418972f0_43 *v22;
    struct s_1418972f0_33 *v56;
    struct s_1418972f0_36 *v58;
    uint32_t v60, v65, v72, v82, v86, v96, v97, v104, v106, v110, v111, v114, v116, v120, v122, v123,
        v125, v126, v127, v128, v130, v131, v133, v134, v135, v137, v138, v139, v140, v141, v142, v143,
        v149, v150, v152, v153, v156, v159, v165, v166, v168, v215, v218, v219, v220, v221, v222, v223,
        v225, v226, v228, v229, v230, v231, v232, v233, v234, v240, v241, v243, v245, v250;
    void *v61, *v74, *v102, *v112;
    struct s_1418972f0_38 *v62;
    struct s_1418972f0_39 *v64;
    struct s_1418972f0_35 *v75;
    struct s_1418972f0_37 *v79;
    bool v91, v93, v207, v210;
    struct s_1418972f0_44 *v103;
    struct s_1418972f0_45 *v105;
    struct s_1418972f0_46 *v113;
    struct s_1418972f0_47 *v115;
    uint64_t v129, v132, v136, v144, v146, v148, v151, v155, v157, v160, v161, v163, v169, v170, v172,
        v224, v227, v235, v239, v242, v244, v247, v249, v251, v252, v254, v257, v258, v260;
    struct s_1418972f0_48 *v158, *v167, *v248, *v256;
    int32_t v162, v164, v171, v173, v253, v255, v259, v261;
    uint16_t v237;
    uint8_t local_248[8];
    uint32_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint8_t local_218[8];
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_200[8];
    uint32_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[8];
    uint32_t local_180;
    uint8_t local_17c[8];
    uint32_t local_174;
    uint8_t local_168[8];
    uint32_t local_160;
    uint8_t local_15c[8];
    uint32_t local_154;
    uint32_t local_148;
    uint8_t local_144[8];
    uint64_t local_13c;
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_124;
    uint32_t local_11c;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f4;
    uint32_t local_ec;
    uint32_t local_e8;

    v1 = (struct s_1418972f0_32 *)this->f0x160_64;
    if (v1 != NULL) {
        v2 = (struct s_1418972f0_34 *)this->f0x168_64;
        if (v2 != NULL) {
            v3 = (struct s_1418972f0_40 *)sub_1417bdbe0((void *)v1 + 296, local_248, (void *)this + 240);
            v4 = v3->f0x0_f32;
            v5 = v3->f0x4_f32;
            v6 = v3->f0x8_f32;
            v7 = (struct s_1418972f0_41 *)sub_1417bdbe0((void *)v2 + 296, local_248, (void *)this + 252);
            v8 = v7->f0x0_f32;
            v9 = v7->f0x4_f32;
            v10 = v4 + v8;
            v11 = v7->f0x8_f32;
            v12 = v5 + v9;
            v13 = v6 + v11;
            local_1d8 = as_u32(v10);
            local_1d4 = as_u32(v12);
            local_1d0 = as_u32(v13);
            v14 = f32_sqrt(v10 * v10 + v12 * v12 + v13 * v13);
            if (f32_lessgreater(v14, 0.0f)) {
                v15 = 1.0f / v14;
                local_1d8 = as_u32(v10 * v15);
                local_1d4 = as_u32(v12 * v15);
                local_1d0 = as_u32(v13 * v15);
            }
            sub_14176caa0(&local_1d8, &local_1a8, &local_238);
            v16 = (struct s_1418972f0_32 *)this->f0x160_64;
            v17 = (struct s_1418972f0_42 *)sub_1417bdbe0((void *)v16 + 296, local_248, (void *)this + 264);
            v18 = (struct s_1418972f0_34 *)this->f0x168_64;
            v19 = v17->f0x0_f32 + v16->f0x11c_f32;
            v20 = v17->f0x4_f32 + v16->f0x120_f32;
            v21 = v17->f0x8_f32 + v16->f0x124_f32;
            local_208 = as_u32(v19);
            local_1bc = as_u32(v20);
            local_1b8 = as_u32(v21);
            v22 = (struct s_1418972f0_43 *)sub_1417bdbe0((void *)v18 + 296, local_248, (void *)this + 276);
            v23 = as_f32(local_1d4);
            v24 = v22->f0x0_f32 + v18->f0x11c_f32;
            v25 = v22->f0x8_f32 + v18->f0x124_f32;
            v26 = v22->f0x4_f32 + v18->f0x120_f32;
            local_204 = as_u32(v24);
            v27 = as_f32(local_208);
            local_1e4 = as_u32(v25);
            local_220 = as_u32(v26);
            v28 = (v24 + v19) * 0.5f;
            v29 = (v25 + v21) * 0.5f;
            v30 = (v26 + v20) * 0.5f;
            local_1e0 = as_u32(v28);
            v31 = as_f32(local_1d0);
            local_1b0 = as_u32(v29);
            v32 = as_f32(local_1d8);
            local_198 = as_u32(v30);
            v33 = as_f32(local_204) - v28;
            local_1e8 = as_u32(v32);
            v34 = (v20 - v30) * v23 + (v27 - v28) * v32 + (v21 - v29) * v31;
            v35 = (v26 - v30) * v23 + v33 * v32 + (as_f32(local_1e4) - as_f32(local_1b0)) * v31;
            v36 = v34 - v35;
            if (v36 > -1.0f) {
                if (!(v36 >= 1.0f)) {
                    v35 = v34 + 1.0f;
                }
            }
            v37 = as_f32(local_1e8);
            v38 = v37 * v34 + as_f32(local_1e0);
            v39 = v23 * v34 + as_f32(local_198);
            v40 = v31 * v34 + as_f32(local_1b0);
            local_1b0 = as_u32(v31 * v35 + as_f32(local_1b0));
            v41 = v38 - as_f32(local_208);
            v42 = v38 - as_f32(local_204);
            v43 = v39 - as_f32(local_220);
            v44 = v39 - as_f32(local_1bc);
            v45 = v23 * v35 + as_f32(local_198);
            local_1e8 = as_u32(v37 * v35 + as_f32(local_1e0));
            v46 = (v40 - as_f32(local_1b8)) * v6;
            v47 = (v40 - as_f32(local_1e4)) * v11;
            local_1e0 = as_u32(v45);
            v48 = v44 * v5 + v41 * v4 + v46;
            v49 = v43 * v9 + v42 * v8 + v47;
            v50 = v48 * v6 + as_f32(local_1b8);
            v51 = v48 * v5 + as_f32(local_1bc);
            v52 = v48 * v4 + as_f32(local_208);
            v53 = v49 * v8 + as_f32(local_204) - v18->f0x11c_f32;
            v54 = v49 * v9 + as_f32(local_220) - v18->f0x120_f32;
            v55 = v49 * v11 + as_f32(local_1e4) - v18->f0x124_f32;
            v56 = (void *)this + 240;
            v57 = v4;
            v58 = (void *)this + 252;
            v59 = v5;
        } else {
            v60 = this->f0x100_32;
            local_1d8 = this->f0xfc_32;
            local_1d0 = this->f0x104_32;
            local_1d4 = v60;
            sub_14176caa0(&local_1d8, &local_1a8, &local_238);
            v16 = (struct s_1418972f0_32 *)this->f0x160_64;
            v61 = (void *)v16 + 296;
            v62 = (struct s_1418972f0_38 *)sub_1417bdbe0(v61, local_248, (void *)this + 264);
            v63 = v62->f0x0_f32 + v16->f0x11c_f32;
            v51 = v62->f0x4_f32 + v16->f0x120_f32;
            v50 = v62->f0x8_f32 + v16->f0x124_f32;
            local_224 = as_u32(v63);
            local_1f0 = as_u32(v51);
            v64 = (struct s_1418972f0_39 *)sub_1417bdbe0(v61, local_248, (void *)this + 240);
            v65 = local_238;
            v57 = v64->f0x0_f32 + v63;
            v59 = v64->f0x4_f32 + v51;
            v66 = (v50 - this->f0x11c_f32) * this->f0x104_f32;
            v6 = v64->f0x8_f32 + v50;
            v52 = as_f32(local_224);
            v11 = as_f32(local_240);
            v9 = *(float_u *)&local_248[4];
            v67 = (v63 - this->f0x114_f32) * this->f0xfc_f32 + (v51 - this->f0x118_f32) * this->f0x100_f32;
            v8 = *(float_u *)local_248;
            local_1e0 = local_234;
            local_1e8 = v65;
            v68 = v67 + v66;
            v53 = v68 * this->f0xfc_f32 + this->f0x114_f32;
            v54 = v68 * this->f0x100_f32 + this->f0x118_f32;
            v55 = v68 * this->f0x104_f32 + this->f0x11c_f32;
            local_1b8 = local_230;
            local_1bc = local_234;
            local_208 = local_238;
            local_1e4 = local_230;
            local_220 = local_234;
            local_204 = local_238;
            local_1b0 = local_230;
            v56 = (void *)this + 240;
            v58 = (void *)this + 252;
        }
        v69 = v52 - v16->f0x11c_f32;
        v70 = v51 - v16->f0x120_f32;
        v71 = v50 - v16->f0x124_f32;
    } else {
        v72 = this->f0xf4_32;
        local_1d8 = this->f0xf0_32;
        local_1d0 = this->f0xf8_32;
        local_1d4 = v72;
        sub_14176caa0(&local_1d8, &local_1a8, &local_238);
        v73 = (struct s_1418972f0_34 *)this->f0x168_64;
        v74 = (void *)v73 + 296;
        v75 = (struct s_1418972f0_35 *)sub_1417bdbe0(v74, local_248, (void *)this + 276);
        v76 = v75->f0x0_f32 + v73->f0x11c_f32;
        v77 = v75->f0x4_f32 + v73->f0x120_f32;
        v78 = v75->f0x8_f32 + v73->f0x124_f32;
        local_228 = as_u32(v76);
        local_220 = as_u32(v77);
        v79 = (struct s_1418972f0_37 *)sub_1417bdbe0(v74, local_248, (void *)this + 252);
        v6 = as_f32(local_240);
        v9 = v79->f0x4_f32 + v77;
        v11 = v79->f0x8_f32 + v78;
        v8 = v79->f0x0_f32 + v76;
        v59 = *(float_u *)&local_248[4];
        v54 = v77 - v73->f0x120_f32;
        v55 = v78 - v73->f0x124_f32;
        v80 = (v78 - this->f0x110_f32) * this->f0xf8_f32;
        v81 = (v76 - this->f0x108_f32) * this->f0xf0_f32 + (v77 - this->f0x10c_f32) * this->f0xf4_f32;
        v57 = *(float_u *)local_248;
        v82 = local_238;
        local_1e0 = local_234;
        v83 = v81 + v80;
        local_1b8 = local_230;
        local_1bc = local_234;
        local_208 = local_238;
        v84 = v83 * this->f0xf0_f32 + this->f0x108_f32;
        v85 = v83 * this->f0xf8_f32;
        v70 = v83 * this->f0xf4_f32 + this->f0x10c_f32;
        local_1e4 = local_230;
        v71 = v85 + this->f0x110_f32;
        local_220 = local_234;
        v86 = local_238;
        local_224 = as_u32(v84);
        v53 = v76 - v73->f0x11c_f32;
        local_204 = v86;
        local_1b0 = local_230;
        v69 = as_f32(local_224);
        local_1e8 = v82;
        v56 = (void *)this + 240;
        v58 = (void *)this + 252;
    }
    v87 = (struct s_1418972f0_32 *)this->f0x160_64;
    local_228 = as_u32(v53);
    local_1f0 = as_u32(v70);
    v88 = v69 - v53;
    v89 = v70 - v54;
    v90 = v71 - v55;
    local_18c = as_u32(v88);
    local_190 = as_u32(v89);
    local_198 = as_u32(v90);
    v91 = v87 == NULL;
    if (!v91) {
        v88 = v88 + v87->f0x11c_f32;
        v89 = v89 + v87->f0x120_f32;
        v90 = v90 + v87->f0x124_f32;
        local_18c = as_u32(v88);
        local_190 = as_u32(v89);
        local_198 = as_u32(v90);
    }
    v92 = (struct s_1418972f0_34 *)this->f0x168_64;
    v93 = v92 == NULL;
    if (!v93) {
        v94 = v89 - v92->f0x120_f32;
        v95 = v90 - v92->f0x124_f32;
        local_18c = as_u32(v88 - v92->f0x11c_f32);
        local_190 = as_u32(v94);
        local_198 = as_u32(v95);
    }
    v96 = local_1a4;
    v97 = local_234;
    v98 = as_f32(local_1a0);
    v99 = as_f32(local_1a8);
    local_224 = v96;
    local_1ec = v97;
    if (v91) {
        *(uint32_u *)local_168 = local_238;
        local_160 = local_230;
        *(float_u *)local_188 = v99;
        *(uint32_u *)&local_188[4] = v96;
        local_180 = as_u32(v98);
        *(uint32_u *)&local_168[4] = v97;
        *(float_u *)local_200 = v69;
        *(float_u *)&local_200[4] = v70;
        local_1f8 = as_u32(v71);
        v100 = as_f32(v96);
        v101 = as_f32(v97);
    } else {
        v102 = (void *)v87 + 296;
        v103 = (struct s_1418972f0_44 *)sub_1417ead80(v102, local_248, &local_1a8);
        v104 = v103->f0x4_32;
        *(uint32_u *)local_188 = v103->f0x0_32;
        local_180 = v103->f0x8_32;
        *(uint32_u *)&local_188[4] = v104;
        v105 = (struct s_1418972f0_45 *)sub_1417ead80(v102, local_248, &local_238);
        v106 = v105->f0x4_32;
        v107 = v69 + v87->f0x11c_f32 - v87->f0x11c_f32;
        v108 = v71 + v87->f0x124_f32 - v87->f0x124_f32;
        *(uint32_u *)local_168 = v105->f0x0_32;
        local_160 = v105->f0x8_32;
        v109 = as_f32(local_1f0) + v87->f0x120_f32;
        *(uint32_u *)&local_168[4] = v106;
        *(float_u *)local_218 = v107;
        local_210 = as_u32(v108);
        *(float_u *)&local_218[4] = v109 - v87->f0x120_f32;
        sub_1417ead80(v102, &local_1c8, local_218);
        v110 = local_1c4;
        v100 = as_f32(local_224);
        v101 = as_f32(local_1ec);
        v98 = as_f32(local_1a0);
        v99 = as_f32(local_1a8);
        *(uint32_u *)local_200 = local_1c8;
        local_1f8 = local_1c0;
        *(uint32_u *)&local_200[4] = v110;
    }
    v111 = local_228;
    if (v93) {
        *(uint32_u *)local_15c = local_238;
        local_154 = local_230;
        *(float_u *)local_17c = v99;
        *(float_u *)&local_17c[4] = v100;
        local_174 = as_u32(v98);
        *(float_u *)&local_15c[4] = v101;
        *(uint32_u *)local_218 = v111;
        *(float_u *)&local_218[4] = v54;
        local_210 = as_u32(v55);
    } else {
        v112 = (void *)v92 + 296;
        v113 = (struct s_1418972f0_46 *)sub_1417ead80(v112, local_248, &local_1a8);
        v114 = v113->f0x4_32;
        *(uint32_u *)local_17c = v113->f0x0_32;
        local_174 = v113->f0x8_32;
        *(uint32_u *)&local_17c[4] = v114;
        v115 = (struct s_1418972f0_47 *)sub_1417ead80(v112, local_248, &local_238);
        v116 = v115->f0x4_32;
        v117 = v55 + v92->f0x124_f32;
        v118 = as_f32(local_228) + v92->f0x11c_f32 - v92->f0x11c_f32;
        v119 = v54 + v92->f0x120_f32 - v92->f0x120_f32;
        *(uint32_u *)local_15c = v115->f0x0_32;
        v120 = v115->f0x8_32;
        v121 = v117 - v92->f0x124_f32;
        local_1c8 = as_u32(v118);
        *(uint32_u *)&local_15c[4] = v116;
        local_154 = v120;
        local_1c4 = as_u32(v119);
        local_1c0 = as_u32(v121);
        sub_1417ead80(v112, local_248, &local_1c8);
        v122 = *(uint32_u *)&local_248[4];
        v100 = as_f32(local_224);
        v101 = as_f32(local_1ec);
        v98 = as_f32(local_1a0);
        v99 = as_f32(local_1a8);
        *(uint32_u *)local_218 = *(uint32_u *)local_248;
        local_210 = local_240;
        *(uint32_u *)&local_218[4] = v122;
    }
    v123 = this->f0x170_32;
    v124 = v100 * as_f32(local_190) + v99 * as_f32(local_18c) + v98 * as_f32(local_198);
    local_1ec = as_u32(v101 * as_f32(local_190) + as_f32(local_238) * as_f32(local_18c) + as_f32(local_230) * as_f32(local_198));
    local_224 = as_u32(v124);
    if (v123 != 0) {
        sub_1418605e0(v123, 4);
        v125 = local_180;
        v126 = this->f0x170_32;
        *(uint64_u *)local_248 = *(uint64_u *)local_188;
        local_240 = v125;
        sub_141860970(v126, 2, local_248);
        v127 = local_174;
        v128 = this->f0x170_32;
        *(uint64_u *)local_248 = *(uint64_u *)local_17c;
        local_240 = v127;
        sub_141860970(v128, 3, local_248);
        v129 = *(uint64_u *)local_200;
        v130 = this->f0x170_32;
        v131 = local_1f8;
        *(uint64_u *)local_248 = v129;
        local_240 = v131;
        sub_141860970(v130, 0, local_248);
        v132 = *(uint64_u *)local_218;
        v133 = local_210;
        v134 = this->f0x170_32;
        *(uint64_u *)local_248 = v132;
        local_240 = v133;
        sub_141860970(v134, 1, local_248);
        sub_1418605e0(this->f0x174_32, 4);
        v135 = local_160;
        v136 = *(uint64_u *)local_168;
        v137 = this->f0x174_32;
        *(uint64_u *)local_248 = v136;
        local_240 = v135;
        sub_141860970(v137, 2, local_248);
        v138 = local_154;
        v139 = this->f0x174_32;
        *(uint64_u *)local_248 = *(uint64_u *)local_15c;
        local_240 = v138;
        sub_141860970(v139, 3, local_248);
        v140 = this->f0x174_32;
        *(uint64_u *)local_248 = v129;
        local_240 = v131;
        sub_141860970(v140, 0, local_248);
        v141 = this->f0x174_32;
        *(uint64_u *)local_248 = v132;
        local_240 = v133;
        sub_141860970(v141, 1, local_248);
        v142 = 1;
        v143 = local_160;
        v144 = *(uint64_u *)local_15c;
    } else {
        sub_141860460(&local_148);
        v145 = (struct s_1418972f0_32 *)this->f0x160_64;
        *(uint64_u *)local_144 = 0;
        if (v145 == NULL) {
            v146 = 0;
        } else {
            *(uint32_u *)local_144 = v145->f0x154_32;
            v146 = v145->f0xa2_16;
        }
        v147 = (struct s_1418972f0_34 *)this->f0x168_64;
        if (v147 == NULL) {
            v148 = 0;
        } else {
            *(uint32_u *)&local_144[4] = v147->f0x154_32;
            v148 = v147->f0xa2_16;
        }
        sub_1417ea3d0(this->f0x40_64, &local_198, v146, v148);
        v149 = local_194;
        v150 = local_1f8;
        local_ec = local_198;
        local_13c = *(uint64_u *)local_200;
        v151 = *(uint64_u *)local_218;
        local_134 = v150;
        v152 = local_210;
        local_130 = v151;
        local_128 = v152;
        v153 = local_f4;
        local_e8 = v149;
        v154 = this->f0x58_f32;
        local_148 = 1;
        local_100 = as_u32(v154);
        local_104 = as_u32(v154) ^ 0x80000000;
        v155 = *(uint64_u *)local_188;
        local_f4 = !(v154 >= 3.4028235e38f) ? 1 : v153;
        local_11c = local_180;
        v156 = local_174;
        local_124 = v155;
        v157 = *(uint64_u *)local_17c;
        local_110 = v156;
        v158 = (struct s_1418972f0_48 *)this->f0x40_64;
        local_118 = v157;
        local_10c = local_224;
        v159 = (uint32_t)sub_1418604a0(*(uint32_u *)(v158->f0x5d0_64 + 336), &local_148) /* likely */;
        this->f0x170_32 = v159;
        if (v159 == 0) {
            v160 = this->f0x40_64 + 1216;
            v161 = *(uint64_u *)v160 + 6984;
            *(uint32_u *)v161 = *(uint32_u *)v161 + 1;
            v162 = *(uint32_u *)v161;
            v163 = *(uint64_u *)v160 + 6988;
            v164 = *(uint32_u *)v163;
            *(uint32_u *)v163 = v162 < v164 ? v164 : v162;
        }
        v165 = local_1ec;
        v136 = *(uint64_u *)local_168;
        v144 = *(uint64_u *)local_15c;
        v166 = local_160;
        local_110 = local_154;
        v167 = (struct s_1418972f0_48 *)this->f0x40_64;
        local_10c = v165;
        local_124 = v136;
        local_11c = v166;
        local_118 = v144;
        v168 = (uint32_t)sub_1418604a0(*(uint32_u *)(v167->f0x5d0_64 + 336), &local_148) /* likely */;
        this->f0x174_32 = v168;
        if (v168 != 0) {
            v142 = 1;
            v143 = v166;
        } else {
            v169 = this->f0x40_64 + 1216;
            v170 = *(uint64_u *)v169 + 6984;
            *(uint32_u *)v170 = *(uint32_u *)v170 + 1;
            v171 = *(uint32_u *)v170;
            v172 = *(uint64_u *)v169 + 6988;
            v173 = *(uint32_u *)v172;
            *(uint32_u *)v172 = v171 < v173 ? v173 : v171;
            v142 = 1;
            v143 = v166;
        }
    }
    v174 = (struct s_1418972f0_32 *)this->f0x160_64;
    v175 = (struct s_1418972f0_34 *)this->f0x168_64;
    if (v174 != NULL) {
        if (v175 != NULL) {
            v176 = as_f32(local_1e0);
            v177 = as_f32(local_1e8);
            v178 = as_f32(local_1b0);
            v179 = (v176 - as_f32(local_1bc)) * v59 + (v177 - as_f32(local_208)) * v57 + (v178 - as_f32(local_1b8)) * v6;
            v180 = (v176 - as_f32(local_220)) * v9 + (v177 - as_f32(local_204)) * v8 + (v178 - as_f32(local_1e4)) * v11;
            v181 = v180 * v11 + as_f32(local_1e4);
            v182 = v180 * v9 + as_f32(local_220);
            v183 = v180 * v8 + as_f32(local_204);
            v184 = v179 * v57 + as_f32(local_208) - v174->f0x11c_f32;
            v185 = v179 * v59 + as_f32(local_1bc) - v174->f0x120_f32;
            v186 = v179 * v6 + as_f32(local_1b8) - v174->f0x124_f32;
            v187 = v183 - v175->f0x11c_f32;
            v188 = v182 - v175->f0x120_f32;
            v189 = v181 - v175->f0x124_f32;
        } else {
            v190 = this->f0x114_f32;
            v191 = this->f0x118_f32;
            v192 = v58->f0x0_f32;
            v193 = v58->f0x4_f32;
            v194 = this->f0x11c_f32;
            v195 = v58->f0x8_f32;
            v196 = v192 * (v57 - v190) + v193 * (v59 - v191) + v195 * (v6 - v194);
            v184 = v57 - v174->f0x11c_f32;
            v185 = v59 - v174->f0x120_f32;
            v187 = v190 + v192 * v196;
            v186 = v6 - v174->f0x124_f32;
            v188 = v191 + v193 * v196;
            v189 = v194 + v195 * v196;
        }
    } else {
        v197 = this->f0x108_f32;
        v198 = this->f0x10c_f32;
        v199 = v56->f0x0_f32;
        v200 = v56->f0x4_f32;
        v201 = this->f0x110_f32;
        v202 = v56->f0x8_f32;
        v203 = v199 * (v8 - v197) + v200 * (v9 - v198) + v202 * (v11 - v201);
        v184 = v197 + v199 * v203;
        v185 = v198 + v200 * v203;
        v186 = v201 + v202 * v203;
        v187 = v8 - v175->f0x11c_f32;
        v188 = v9 - v175->f0x120_f32;
        v189 = v11 - v175->f0x124_f32;
    }
    v204 = v184 - v187;
    v205 = v185 - v188;
    v206 = v186 - v189;
    v207 = v174 == NULL;
    if (v207) {
        v208 = v204;
        v209 = v205;
    } else {
        v208 = v204 + v174->f0x11c_f32;
        v209 = v205 + v174->f0x120_f32;
        v206 = v206 + v174->f0x124_f32;
    }
    v210 = v175 == NULL;
    if (!v210) {
        v208 = v208 - v175->f0x11c_f32;
        v206 = v206 - v175->f0x124_f32;
        v209 = v209 - v175->f0x120_f32;
    }
    v211 = as_f32(local_1a4) * v209 + as_f32(local_1a8) * v208 + as_f32(local_1a0) * v206;
    v212 = as_f32(local_234) * v209 + as_f32(local_238) * v208 + as_f32(local_230) * v206;
    if (v207) {
        *(float_u *)local_200 = v184;
        *(float_u *)&local_200[4] = v185;
        local_1f8 = as_u32(v186);
    } else {
        v213 = v185 + v174->f0x120_f32 - v174->f0x120_f32;
        v214 = v186 + v174->f0x124_f32 - v174->f0x124_f32;
        *(float_u *)local_248 = v184 + v174->f0x11c_f32 - v174->f0x11c_f32;
        *(float_u *)&local_248[4] = v213;
        local_240 = as_u32(v214);
        sub_1417ead80((void *)v174 + 296, &local_1c8, local_248);
        v215 = local_1c4;
        *(uint32_u *)local_200 = local_1c8;
        local_1f8 = local_1c0;
        *(uint32_u *)&local_200[4] = v215;
    }
    if (v210) {
        *(float_u *)local_218 = v187;
        *(float_u *)&local_218[4] = v188;
        local_210 = as_u32(v189);
    } else {
        v216 = v188 + v175->f0x120_f32 - v175->f0x120_f32;
        v217 = v189 + v175->f0x124_f32 - v175->f0x124_f32;
        *(float_u *)local_248 = v187 + v175->f0x11c_f32 - v175->f0x11c_f32;
        *(float_u *)&local_248[4] = v216;
        local_240 = as_u32(v217);
        sub_1417ead80((void *)v175 + 296, &local_1c8, local_248);
        v218 = local_1c4;
        *(uint32_u *)local_218 = local_1c8;
        local_210 = local_1c0;
        *(uint32_u *)&local_218[4] = v218;
    }
    v219 = this->f0x178_32;
    if (v219 != 0) {
        sub_1418605e0(v219, 4);
        v220 = local_180;
        v221 = this->f0x178_32;
        *(uint64_u *)local_248 = *(uint64_u *)local_188;
        local_240 = v220;
        sub_141860970(v221, 2, local_248);
        v222 = local_174;
        v223 = this->f0x178_32;
        *(uint64_u *)local_248 = *(uint64_u *)local_17c;
        local_240 = v222;
        sub_141860970(v223, 3, local_248);
        v224 = *(uint64_u *)local_200;
        v225 = this->f0x178_32;
        v226 = local_1f8;
        *(uint64_u *)local_248 = v224;
        local_240 = v226;
        sub_141860970(v225, 0, local_248);
        v227 = *(uint64_u *)local_218;
        v228 = this->f0x178_32;
        v229 = local_210;
        *(uint64_u *)local_248 = v227;
        local_240 = v229;
        sub_141860970(v228, v142, local_248);
        sub_1418605e0(this->f0x17c_32, 4);
        v230 = this->f0x17c_32;
        local_240 = local_160;
        *(uint64_u *)local_248 = v136;
        sub_141860970(v230, 2, local_248);
        v231 = local_154;
        v232 = this->f0x17c_32;
        *(uint64_u *)local_248 = *(uint64_u *)local_15c;
        local_240 = v231;
        sub_141860970(v232, 3, local_248);
        v233 = this->f0x17c_32;
        *(uint64_u *)local_248 = v224;
        local_240 = v226;
        sub_141860970(v233, 0, local_248);
        v234 = this->f0x17c_32;
        *(uint64_u *)local_248 = v227;
        local_240 = v229;
        v235 = sub_141860970(v234, v142, local_248);
    } else {
        sub_141860460(&local_148);
        v236 = (struct s_1418972f0_32 *)this->f0x160_64;
        *(uint64_u *)local_144 = 0;
        if (v236 == NULL) {
            v237 = 0;
        } else {
            *(uint32_u *)local_144 = v236->f0x154_32;
            v237 = v236->f0xa2_16;
        }
        v238 = (struct s_1418972f0_34 *)this->f0x168_64;
        if (v238 == NULL) {
            v239 = 0;
        } else {
            *(uint32_u *)&local_144[4] = v238->f0x154_32;
            v239 = v238->f0xa2_16;
        }
        sub_1417ea3d0(this->f0x40_64, &local_1b0, v237, v239);
        v240 = local_1ac;
        v241 = local_1f8;
        local_ec = local_1b0;
        v242 = *(uint64_u *)local_200;
        local_134 = v241;
        v243 = local_210;
        local_13c = v242;
        v244 = *(uint64_u *)local_218;
        local_128 = v243;
        v245 = local_f4;
        local_130 = v244;
        local_e8 = v240;
        v246 = this->f0x58_f32;
        local_148 = v142;
        local_100 = as_u32(v246);
        local_104 = as_u32(v246) ^ 0x80000000;
        v247 = *(uint64_u *)local_188;
        local_f4 = !(v246 >= 3.4028235e38f) ? v142 : v245;
        local_11c = local_180;
        local_110 = local_174;
        v248 = (struct s_1418972f0_48 *)this->f0x40_64;
        local_124 = v247;
        v249 = *(uint64_u *)local_17c;
        local_10c = as_u32(v211);
        local_118 = v249;
        v250 = (uint32_t)sub_1418604a0(*(uint32_u *)(v248->f0x5d0_64 + 336), &local_148) /* likely */;
        this->f0x178_32 = v250;
        if (v250 == 0) {
            v251 = this->f0x40_64 + 1216;
            v252 = *(uint64_u *)v251 + 6984;
            *(uint32_u *)v252 = *(uint32_u *)v252 + 1;
            v253 = *(uint32_u *)v252;
            v254 = *(uint64_u *)v251 + 6988;
            v255 = *(uint32_u *)v254;
            *(uint32_u *)v254 = v253 < v255 ? v255 : v253;
        }
        local_110 = local_154;
        v256 = (struct s_1418972f0_48 *)this->f0x40_64;
        local_10c = as_u32(v212);
        local_124 = v136;
        local_11c = v143;
        local_118 = v144;
        v235 = sub_1418604a0(*(uint32_u *)(v256->f0x5d0_64 + 336), &local_148) /* likely */;
        this->f0x17c_32 = v235;
        if ((uint32_t)v235 == 0) {
            v257 = this->f0x40_64 + 1216;
            v258 = *(uint64_u *)v257 + 6984;
            *(uint32_u *)v258 = *(uint32_u *)v258 + 1;
            v259 = *(uint32_u *)v258;
            v260 = *(uint64_u *)v257 + 6988;
            v261 = *(uint32_u *)v260;
            *(uint32_u *)v260 = v259 < v261 ? v261 : v259;
            v235 = (uint32_t)v261;
        }
    }
    return v235;
}
