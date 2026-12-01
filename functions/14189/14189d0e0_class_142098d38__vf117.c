/* class_142098d38::vf117 @ 0x14189d0e0
 * name: class_142098d38::vf117 (vtable); C name class_142098d38__vf117
 * 6494 bytes, 131 blocks, 1334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189d107 sub_141872260
 *   0x14189d1a2 sub_141893d40
 *   0x14189d234 sub_141893d40
 *   0x14189d2a1 sub_141893d40
 *   0x14189d324 sub_141893d40
 *   0x14189d421 sub_1417bdbe0
 *   0x14189d443 sub_1409618e0
 *   0x14189d4e7 sub_1417bdbe0
 *   0x14189d50b sub_1409618e0
 *   0x14189d535 sub_14186f9e0
 *   0x14189d54b sub_1417bdbe0
 *   0x14189d57d sub_1409618e0
 *   0x14189d798 sub_1417ead80
 *   0x14189d7e9 sub_1417bdbe0
 *   0x14189d81a sub_1409618e0
 *   0x14189d846 sub_1417bdbe0
 *   0x14189d868 sub_1409618e0
 *   0x14189d8e0 sub_1417ead80
 *   0x14189d96a sub_1417ead80
 *   0x14189d9b5 sub_1417bdbe0
 *   0x14189d9d9 sub_1409618e0
 *   0x14189da08 sub_1417bdbe0
 *   0x14189da2b sub_1409618e0
 *   0x14189da7e sub_14186c5f0
 *   0x14189da9d sub_141893d40
 *   0x14189db39 sub_141893d40
 *   0x14189db4f sub_141893d40
 *   0x14189dbd9 sub_141893d40
 *   0x14189dcdc sub_1417bdbe0
 *   0x14189dcfe sub_1409618e0
 *   0x14189dd97 sub_1417bdbe0
 *   0x14189ddc8 sub_1409618e0
 *   0x14189ddf1 sub_14186f9e0
 *   0x14189de06 sub_1417bdbe0
 *   0x14189de4c sub_1409618e0
 *   0x14189e65f sub_1417ead80
 *   0x14189e6b2 sub_1417bdbe0
 *   0x14189e6e3 sub_1409618e0
 *   0x14189e70f sub_1417bdbe0
 *   0x14189e731 sub_1409618e0
 *   0x14189e796 sub_1417ead80
 *   0x14189e828 sub_1417ead80
 *   0x14189e870 sub_1417bdbe0
 *   0x14189e8a1 sub_1409618e0
 *   0x14189e8d0 sub_1417bdbe0
 *   0x14189e8f3 sub_1409618e0
 *   0x14189e9c5 sub_14186c650
 * structure: 60 ifs, 0 switches, 0 loops, 10 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_142098d38 (slot 117, overrides class_142093a48::vf117) [likely]
 * vtable slots:
 *   slot 117 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf117(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14189d0e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_1) == 441, "");

struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x160_64, f0x168_64, f0x170_32, f0x174_32, f0x178_32, f0x17c_32, f0x180_32, f0x184_32, f0x188_32, … (31 in all) */

struct s_14189d0e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_32) == 16, "");

struct s_14189d0e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_33) == 16, "");

struct s_14189d0e0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_34) == 16, "");

struct s_14189d0e0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_35) == 16, "");

struct s_14189d0e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_36) == 296, "");

struct s_14189d0e0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_37) == 12, "");

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14189d0e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_38) == 296, "");

struct s_14189d0e0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_39) == 12, "");

struct s_14189d0e0_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_40) == 12, "");

struct s_14189d0e0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_41) == 12, "");

struct s_14189d0e0_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_42) == 16, "");

struct s_14189d0e0_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_43) == 12, "");

struct s_14189d0e0_44 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_44) == 12, "");

struct s_14189d0e0_45 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_45) == 12, "");

struct s_14189d0e0_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_46) == 12, "");

struct s_14189d0e0_47 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_47) == 12, "");

struct s_14189d0e0_48 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_48) == 12, "");

struct s_14189d0e0_49 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_49) == 12, "");

struct s_14189d0e0_50 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_50) == 16, "");

struct s_14189d0e0_51 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_51) == 16, "");

struct s_14189d0e0_52 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_52) == 16, "");

struct s_14189d0e0_53 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_53) == 12, "");

struct s_14189d0e0_54 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_54) == 12, "");

struct s_14189d0e0_55 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_55) == 12, "");

struct s_14189d0e0_56 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_56) == 12, "");

struct s_14189d0e0_57 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_57) == 16, "");

struct s_14189d0e0_58 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_58) == 12, "");

struct s_14189d0e0_59 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_59) == 12, "");

struct s_14189d0e0_60 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_60) == 12, "");

struct s_14189d0e0_61 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_61) == 12, "");

struct s_14189d0e0_62 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_62) == 12, "");

struct s_14189d0e0_63 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_63) == 12, "");

struct s_14189d0e0_64 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d0e0_64) == 12, "");

// 0x14189d0e0 class_142098d38__vf117 (6494 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf117(struct class_142098d38 *this, struct s_14189d0e0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v55, v57, v59, v79, v95, v111, v143, v144, v145, v147, v148, v149, v150, v152, v163,
        v164, v165, v167, v181, v185, v186, v187, v188, v189, v190, v191, v193, v194, v195, v196, v197,
        v198, v199, v201, v202, v203, v204, v205, v206, v207, v209, v210, v211, v212, v242, v244, v246,
        v258, v259, v260, v262, v263, v264, v265, v266, v268, v279, v280, v281, v283, v293;
    struct s_14189d0e0_52 *v2;
    struct s_14189d0e0_51 *v10;
    struct s_14189d0e0_50 *v14;
    struct s_14189d0e0_36 *v26, *v213;
    float v27, v28, v29, v31, v32, v33, v36, v37, v38, v40, v41, v42, v47, v48, v49, v51, v52, v53, v54,
        v56, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v154, v155, v156, v159, v160,
        v161, v169, v170, v171, v174, v175, v177, v178, v179, v180, v182, v183, v214, v215, v216, v218,
        v219, v220, v223, v224, v225, v227, v228, v229, v234, v235, v236, v238, v239, v240, v241, v243,
        v245, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v270, v271, v272, v275,
        v276, v277, v285, v286, v287, v290, v291, v292;
    struct s_14189d0e0_53 *v30;
    struct s_1409618e0_1 *v34;
    struct s_14189d0e0_38 *v35, *v222;
    struct s_14189d0e0_54 *v39;
    struct s_1409618e0_1 *v43;
    struct s_14189d0e0_55 *v44;
    void *v45, *v232;
    struct s_14189d0e0_56 *v46;
    struct s_14189d0e0_57 *v50;
    bool v96;
    struct s_14189d0e0_61 *v146;
    struct s_14189d0e0_62 *v151;
    struct s_14189d0e0_63 *v153;
    struct s_1409618e0_1 *v157;
    struct s_14189d0e0_64 *v158;
    struct s_1409618e0_1 *v162;
    struct s_14189d0e0_58 *v166;
    struct s_14189d0e0_59 *v168;
    struct s_1409618e0_1 *v172;
    struct s_14189d0e0_60 *v173;
    uint128_t v176;
    struct s_14189d0e0_34 *v184;
    struct s_14189d0e0_35 *v192;
    struct s_14189d0e0_32 *v200;
    struct s_14189d0e0_33 *v208;
    struct s_14189d0e0_37 *v217;
    struct s_1409618e0_1 *v221;
    struct s_14189d0e0_39 *v226;
    struct s_1409618e0_1 *v230;
    struct s_14189d0e0_40 *v231;
    struct s_14189d0e0_41 *v233;
    struct s_14189d0e0_42 *v237;
    struct s_14189d0e0_46 *v261;
    struct s_14189d0e0_47 *v267;
    struct s_14189d0e0_48 *v269;
    struct s_1409618e0_1 *v273;
    struct s_14189d0e0_49 *v274;
    struct s_1409618e0_1 *v278;
    struct s_14189d0e0_43 *v282;
    struct s_14189d0e0_44 *v284;
    struct s_1409618e0_1 *v288;
    struct s_14189d0e0_45 *v289;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint8_t local_238[28];
    uint8_t local_218[28];
    uint8_t local_1f8[28];
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1cc[16];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_168[16];
    uint32_t local_158;
    uint32_t local_154;
    uint8_t local_150[28];
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_100[28];
    uint8_t local_e4[12];
    uint8_t local_d8[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int8_t)a2->f0x1b8_8 < 0) {
        return;
    }
    sub_141872260(this);
    v1 = this->f0x60_32;
    if (v1 == 0) {
        return;
    }
    if (v1 != 2) {
        if (this->f0x29a_8 == 0) {
            v2 = (struct s_14189d0e0_52 *)sub_141893d40(this, local_100, 0);
            v3 = this->f0x108_32;
            v4 = this->f0x10c_32;
            v5 = this->f0x110_32;
            v6 = v2->f0x0_32;
            v7 = v2->f0x4_32;
            v8 = v2->f0x8_32;
            v9 = v2->f0xc_32;
            local_1ac = v6;
            local_1b0 = v7;
            local_1b4 = v8;
            local_1b8 = v9;
            *(uint32_u *)&local_218[12] = v6;
            *(uint32_u *)&local_218[16] = v7;
            *(uint32_u *)&local_218[20] = v8;
            *(uint32_u *)&local_218[24] = v9;
            local_1a0 = v3;
            local_1a4 = v4;
            local_1a8 = v5;
            *(uint32_u *)local_218 = v3;
            *(uint32_u *)&local_218[4] = v4;
            *(uint32_u *)&local_218[8] = v5;
            v10 = (struct s_14189d0e0_51 *)sub_141893d40(this, local_100, 1);
            v11 = this->f0x11c_32;
            v12 = this->f0x118_32;
            v13 = this->f0x114_32;
        } else {
            v14 = (struct s_14189d0e0_50 *)sub_141893d40(this, local_100, 0);
            v15 = this->f0x29c_32;
            v16 = this->f0x2a0_32;
            v17 = this->f0x2a4_32;
            v18 = v14->f0x0_32;
            v19 = v14->f0x4_32;
            v20 = v14->f0x8_32;
            v21 = v14->f0xc_32;
            local_1ac = v18;
            local_1b0 = v19;
            local_1b4 = v20;
            local_1b8 = v21;
            *(uint32_u *)&local_218[12] = v18;
            *(uint32_u *)&local_218[16] = v19;
            *(uint32_u *)&local_218[20] = v20;
            *(uint32_u *)&local_218[24] = v21;
            local_1a0 = v15;
            local_1a4 = v16;
            local_1a8 = v17;
            *(uint32_u *)local_218 = v15;
            *(uint32_u *)&local_218[4] = v16;
            *(uint32_u *)&local_218[8] = v17;
            v10 = (struct s_14189d0e0_51 *)sub_141893d40(this, local_100, 1);
            v11 = 0;
            v12 = 0;
            v13 = 0;
        }
        v22 = v10->f0xc_32;
        v23 = v10->f0x8_32;
        v24 = v10->f0x4_32;
        v25 = v10->f0x0_32;
        v26 = (struct s_14189d0e0_36 *)this->f0x160_64;
        local_170 = v22;
        local_174 = v23;
        local_178 = v24;
        local_17c = v25;
        local_180 = v11;
        local_184 = v12;
        local_188 = v13;
        local_19c = v22;
        local_198 = v23;
        local_194 = v24;
        local_190 = v25;
        local_18c = v11;
        shadow_3 = v12;
        shadow_2 = v13;
        if (v26 == NULL) {
            *(uint64_u *)&local_1f8[16] = 0;
            *(uint128_u *)local_1f8 = 0;
            *(uint32_u *)&local_1f8[24] = 0x3f800000;
            v27 = *(float_u *)local_1f8;
            v28 = *(float_u *)&local_1f8[4];
            v29 = *(float_u *)&local_1f8[8];
        } else {
            v27 = v26->f0x11c_f32;
            v28 = v26->f0x120_f32;
            v29 = v26->f0x124_f32;
            *(uint128_u *)&local_1f8[12] = *(uint128_u *)((void *)v26 + 296);
            *(float_u *)local_1f8 = v27;
            *(float_u *)&local_1f8[4] = v28;
            *(float_u *)&local_1f8[8] = v29;
        }
        v30 = (struct s_14189d0e0_53 *)sub_1417bdbe0(&local_1f8[12], local_168, local_218);
        v31 = v27 + v30->f0x0_f32;
        v32 = v28 + v30->f0x4_f32;
        v33 = v29 + v30->f0x8_f32;
        v34 = (struct s_1409618e0_1 *)sub_1409618e0(&local_1f8[12], local_100, &local_218[12]);
        local_1d8 = as_u32(v31);
        local_1d4 = as_u32(v32);
        local_1d0 = as_u32(v33);
        v35 = (struct s_14189d0e0_38 *)this->f0x168_64;
        *(uint128_u *)local_1cc = *(uint128_u *)v34;
        if (v35 == NULL) {
            *(uint64_u *)&local_1f8[16] = 0;
            *(uint128_u *)local_1f8 = 0;
            *(uint32_u *)&local_1f8[24] = 0x3f800000;
            v36 = *(float_u *)local_1f8;
            v37 = *(float_u *)&local_1f8[4];
            v38 = *(float_u *)&local_1f8[8];
        } else {
            v36 = v35->f0x11c_f32;
            v37 = v35->f0x120_f32;
            v38 = v35->f0x124_f32;
            *(uint128_u *)&local_1f8[12] = *(uint128_u *)((void *)v35 + 296);
            *(float_u *)local_1f8 = v36;
            *(float_u *)&local_1f8[4] = v37;
            *(float_u *)&local_1f8[8] = v38;
        }
        v39 = (struct s_14189d0e0_54 *)sub_1417bdbe0(&local_1f8[12], local_168, &local_188);
        v40 = v36 + v39->f0x0_f32;
        v41 = v37 + v39->f0x4_f32;
        v42 = v38 + v39->f0x8_f32;
        local_130 = as_u32(v40);
        local_12c = as_u32(v41);
        local_128 = as_u32(v42);
        v43 = (struct s_1409618e0_1 *)sub_1409618e0(&local_1f8[12], local_100, &local_17c);
        *(float_u *)local_238 = v40;
        *(float_u *)&local_238[4] = v41;
        *(float_u *)&local_238[8] = v42;
        *(uint128_u *)&local_238[12] = *(uint128_u *)v43;
        v44 = (struct s_14189d0e0_55 *)sub_14186f9e0(&local_1d8, local_1f8);
        v45 = (void *)v44 + 12;
        v46 = (struct s_14189d0e0_56 *)sub_1417bdbe0(v45, local_168, local_238);
        v47 = v44->f0x0_f32 + v46->f0x0_f32;
        v48 = v46->f0x4_f32 + v44->f0x4_f32;
        v49 = v46->f0x8_f32 + v44->f0x8_f32;
        local_158 = as_u32(v47);
        local_154 = as_u32(v48);
        shadow_1 = as_u32(v49);
        v50 = (struct s_14189d0e0_57 *)sub_1409618e0(v45, local_100, &local_238[12]);
        v51 = v50->f0xc_f32;
        v52 = v50->f0x0_f32;
        v53 = v50->f0x4_f32;
        v54 = v50->f0x8_f32;
        if (!(v51 >= 0.0f)) {
            v52 = v52 * -1.0f;
            v51 = v51 * -1.0f;
            v53 = v53 * -1.0f;
            v54 = v54 * -1.0f;
        }
        v55 = this->f0x170_32;
        *(float_u *)local_1f8 = v47;
        *(float_u *)&local_1f8[4] = v48;
        *(float_u *)&local_1f8[8] = v49;
        if (v55 != 1) {
            v56 = 0.0f;
        } else {
            v56 = v47;
        }
        v57 = this->f0x174_32;
        if (v57 != 1) {
            v58 = 0.0f;
        } else {
            v58 = v48;
        }
        v59 = this->f0x178_32;
        if (v59 != 1) {
            v60 = 0.0f;
        } else {
            v60 = v49;
        }
        if (!f32_lessgreater(0.0f, this->f0x190_f32)) {
            v61 = v58 * v58 + v56 * v56 + v60 * v60;
            v62 = this->f0x188_f32;
            if (v61 > v62 * v62) {
                v63 = v62 / f32_sqrt(v61);
                v60 = v60 * v63;
                v56 = v56 * v63;
                v58 = v58 * v63;
            }
            v49 = as_f32(shadow_1);
        }
        if (v55 == 2) {
            v56 = v47;
        }
        if (v57 == 2) {
            v58 = v48;
        }
        if (v59 == 2) {
            v60 = v49;
        }
        v64 = this->f0x26c_f32;
        v65 = v60 - v49;
        v66 = v56 - v47;
        v67 = v58 - v48;
        v68 = v67 * v67 + v66 * v66 + v65 * v65;
        if (v68 > v64 * v64) {
            v69 = f32_sqrt(v68);
            v70 = (v69 - v64) / v69;
            v71 = v66 * v70 + v47;
            v72 = v67 * v70 + v48;
            v73 = v65 * v70 + as_f32(shadow_1);
            local_158 = as_u32(v71);
            *(float_u *)local_1f8 = v71;
            local_154 = as_u32(v72);
            *(float_u *)&local_1f8[4] = v72;
            shadow_1 = as_u32(v73);
            *(float_u *)&local_1f8[8] = v73;
        }
        v74 = f32_sqrt(v52 * v52 + v51 * v51);
        if (!f32_lessgreater(v74, 0.0f)) {
            v75 = 0.0f;
            v76 = 1.0f;
            v74 = v51;
        } else {
            v77 = 1.0f / v74;
            v75 = v52 * v77;
            v76 = v51 * v77;
            v78 = (v54 * v51 + v53 * v52) * v77;
            v53 = (v53 * v51 - v54 * v52) * v77;
            v52 = 0.0f;
            v54 = v78;
        }
        v79 = this->f0x17c_32;
        if (v79 != 2) {
            v80 = v75 * v75 + v76 * v76;
            if (!f32_lessgreater(v80, 0.0f)) {
                v81 = 0.0f;
            } else {
                v82 = 1.0f / f32_sqrt(v80);
                v81 = v75 * v82 / (v76 * v82 + 1.0f);
            }
            if (v79 != 0) {
                if (f32_lessgreater(0.0f, this->f0x1c0_f32)) {
                    v83 = -1.0f;
                } else {
                    v84 = this->f0x288_f32;
                    v85 = as_f32(this->f0x290_32 ^ 0x80000000);
                    v86 = 1.0f - v84 * v85;
                    if (f32_lessgreater(v86, 0.0f)) {
                        v83 = (v84 + v85) / v86;
                    } else {
                        v83 = 0.0f;
                    }
                }
                if (!f32_lessgreater(0.0f, this->f0x1d0_f32)) {
                    v87 = this->f0x28c_f32;
                    v88 = this->f0x290_f32;
                    v89 = 1.0f - v87 * v88;
                    if (f32_lessgreater(v89, 0.0f)) {
                        v90 = (v87 + v88) / v89;
                    } else {
                        v90 = 0.0f;
                    }
                } else {
                    v90 = 1.0f;
                }
            } else {
                v90 = this->f0x290_f32;
                v83 = as_f32(as_u32(v90) ^ 0x80000000);
            }
            if (!(v81 >= v83)) {
                v91 = v83 * v83;
                v92 = 1.0f / (v91 + 1.0f);
                v75 = (v83 + v83) * v92;
                v76 = (1.0f - v91) * v92;
            }
            if (v81 > v90) {
                v93 = v90 * v90;
                v94 = 1.0f / (v93 + 1.0f);
                v75 = (v90 + v90) * v94;
                v76 = (1.0f - v93) * v94;
            }
        }
        v95 = this->f0x180_32;
        v96 = v95 != 0;
        if (!v96) {
            if (this->f0x184_32 == v95) {
                v97 = f32_sqrt(v54 * v54 + v53 * v53);
                v98 = this->f0x290_f32;
                goto L_b120;
            }
            if (!v96) {
                v99 = f32_sqrt(v74 * v74 + v54 * v54);
                if (!f32_lessgreater(v99, 0.0f)) goto L_b123;
                v100 = 1.0f / v99;
                v74 = v100 * v74;
                v54 = v100 * v54;
                if (this->f0x184_32 != 1 || f32_lessgreater(0.0f, this->f0x1b0_f32)) {
                    v52 = 0.0f;
                    v53 = 0.0f;
                    goto L_b123;
                }
                v101 = this->f0x27c_f32;
                v102 = this->f0x290_f32;
                v103 = v54 / (v74 + 1.0f);
                v104 = 1.0f - v101 * v102;
                if (f32_lessgreater(v104, 0.0f)) {
                    v105 = (v101 + v102) / v104;
                } else {
                    v105 = 0.0f;
                }
                v106 = as_f32(as_u32(v105) ^ 0x80000000);
                if (!(v103 >= v106)) {
                    v107 = v106 * v106;
                    v108 = 1.0f / (v107 + 1.0f);
                    v74 = (1.0f - v107) * v108;
                    v54 = (v106 + v106) * v108;
                }
                if (!(v103 > v105)) {
                    v52 = 0.0f;
                    v53 = 0.0f;
                    goto L_b123;
                }
                v109 = v105 * v105;
                v110 = 1.0f / (v109 + 1.0f);
                v54 = (v105 + v105) * v110;
                v53 = 0.0f;
                v74 = (1.0f - v109) * v110;
                v52 = 0.0f;
                goto L_b123;
            }
        }
        v111 = this->f0x184_32;
        if (v111 == 0) {
            v112 = f32_sqrt(v74 * v74 + v53 * v53);
            if (!f32_lessgreater(v112, 0.0f)) goto L_b123;
            v113 = 1.0f / v112;
            v74 = v113 * v74;
            v53 = v113 * v53;
            if (v95 != 1 || f32_lessgreater(0.0f, this->f0x1a0_f32)) {
                v54 = 0.0f;
                v52 = 0.0f;
                goto L_b123;
            }
            v114 = this->f0x278_f32;
            v115 = this->f0x290_f32;
            v116 = v53 / (v74 + 1.0f);
            v117 = 1.0f - v114 * v115;
            if (f32_lessgreater(v117, 0.0f)) {
                v118 = (v114 + v115) / v117;
            } else {
                v118 = 0.0f;
            }
            v119 = as_f32(as_u32(v118) ^ 0x80000000);
            if (!(v116 >= v119)) {
                v120 = v119 * v119;
                v121 = 1.0f / (v120 + 1.0f);
                v74 = (1.0f - v120) * v121;
                v53 = (v119 + v119) * v121;
            }
            if (!(v116 > v118)) {
                v54 = 0.0f;
                v52 = 0.0f;
                goto L_b123;
            }
            v122 = v118 * v118;
            v123 = 1.0f / (v122 + 1.0f);
            v54 = 0.0f;
            v53 = (v118 + v118) * v123;
            v74 = (1.0f - v122) * v123;
            v52 = 0.0f;
            goto L_b123;
        }
        if (v95 == 1 && v111 == v95 && !f32_lessgreater(0.0f, this->f0x1a0_f32) && !f32_lessgreater(0.0f, this->f0x1b0_f32)) {
            v124 = v54 * v54;
            v125 = v53 * v53;
            v126 = v124 + v125;
            if (!f32_lessgreater(v126, 0.0f)) goto L_b123;
            v127 = this->f0x27c_f32;
            v128 = this->f0x278_f32;
            v129 = this->f0x290_f32;
            v130 = v127 * v128 / ((v127 * v125 + v128 * v124) * (1.0f / v126));
            v131 = 1.0f - v130 * v129;
            if (f32_lessgreater(v131, 0.0f)) {
                v98 = (v130 + v129) / v131;
                v97 = f32_sqrt(v126);
            } else {
                v98 = 0.0f;
                v97 = f32_sqrt(v126);
            }
        L_b120:
            if (v97 / (v74 + 1.0f) > v98) {
                v132 = v98 * v98;
                v133 = 1.0f / (v132 + 1.0f);
                v134 = (v98 + v98) * v133 / v97;
                v54 = v54 * v134;
                v53 = v53 * v134;
                v74 = (1.0f - v132) * v133;
                v52 = 0.0f;
            }
        }
    L_b123:
        v135 = v74 * 0.0f;
        v136 = v53 * 0.0f;
        v137 = v52 * 0.0f;
        v138 = v54 * 0.0f;
        v139 = v74 * v75 + v52 * v76 + v136 - v138;
        v140 = v54 * v76 + v135 + v137 - v53 * v75;
        *(float_u *)&local_1f8[12] = v139;
        v141 = v53 * v76 + v135 + v54 * v75 - v137;
        *(float_u *)&local_1f8[20] = v140;
        v142 = v74 * v76 - v52 * v75 - v136 - v138;
        *(float_u *)&local_1f8[16] = v141;
        *(float_u *)&local_1f8[24] = v142;
        if ((uint64_t)a2 != this->f0x168_64) {
            v143 = local_1ac;
            v144 = local_1b0;
            v145 = local_1b4;
            local_248 = local_1a0 ^ 0x80000000;
            local_244 = local_1a4 ^ 0x80000000;
            local_240 = local_1a8 ^ 0x80000000;
            v146 = (struct s_14189d0e0_61 *)sub_1417ead80(&local_218[12], local_168, &local_248);
            *(uint32_u *)&local_218[12] = v143 ^ 0x80000000;
            *(uint32_u *)&local_218[16] = v144 ^ 0x80000000;
            *(uint32_u *)&local_218[20] = v145 ^ 0x80000000;
            v147 = v146->f0x4_32;
            *(uint32_u *)local_218 = v146->f0x0_32;
            *(uint32_u *)&local_218[8] = v146->f0x8_32;
            *(uint32_u *)&local_218[24] = local_1b8;
            v148 = local_158;
            *(uint32_u *)&local_218[4] = v147;
            v149 = local_154;
            local_248 = v148 ^ 0x80000000;
            v150 = shadow_1;
            local_244 = v149 ^ 0x80000000;
            local_240 = v150 ^ 0x80000000;
            v151 = (struct s_14189d0e0_62 *)sub_1417ead80(&local_1f8[12], local_d8, &local_248);
            *(uint32_u *)local_1cc = as_u32(v139) ^ 0x80000000;
            *(uint32_u *)&local_1cc[4] = as_u32(v141) ^ 0x80000000;
            *(uint32_u *)&local_1cc[8] = as_u32(v140) ^ 0x80000000;
            v152 = v151->f0x4_32;
            local_1d8 = v151->f0x0_32;
            local_1d0 = v151->f0x8_32;
            local_1d4 = v152;
            *(float_u *)&local_1cc[12] = v142;
            v153 = (struct s_14189d0e0_63 *)sub_1417bdbe0(&local_238[12], local_e4, &local_1d8);
            v154 = as_f32(local_130) + v153->f0x0_f32;
            v155 = as_f32(local_12c) + v153->f0x4_f32;
            v156 = as_f32(local_128) + v153->f0x8_f32;
            v157 = (struct s_1409618e0_1 *)sub_1409618e0(&local_238[12], local_100, local_1cc);
            *(float_u *)local_238 = v154;
            *(float_u *)&local_238[4] = v155;
            *(float_u *)&local_238[8] = v156;
            *(uint128_u *)&local_238[12] = *(uint128_u *)v157;
            v158 = (struct s_14189d0e0_64 *)sub_1417bdbe0(&local_238[12], &local_248, local_218);
            v159 = v154 + v158->f0x0_f32;
            v160 = v155 + v158->f0x4_f32;
            v161 = v156 + v158->f0x8_f32;
            v162 = (struct s_1409618e0_1 *)sub_1409618e0(&local_238[12], local_1f8, &local_218[12]);
            *(float_u *)local_150 = v159;
            *(float_u *)&local_150[8] = v161;
        } else {
            v163 = local_190;
            v164 = local_194;
            v165 = local_198;
            local_248 = shadow_2 ^ 0x80000000;
            local_244 = shadow_3 ^ 0x80000000;
            local_240 = local_18c ^ 0x80000000;
            v166 = (struct s_14189d0e0_58 *)sub_1417ead80(&local_17c, local_168, &local_248);
            *(uint32_u *)&local_238[12] = v163 ^ 0x80000000;
            *(uint32_u *)&local_238[16] = v164 ^ 0x80000000;
            *(uint32_u *)&local_238[20] = v165 ^ 0x80000000;
            v167 = v166->f0x4_32;
            *(uint32_u *)local_238 = v166->f0x0_32;
            *(uint32_u *)&local_238[8] = v166->f0x8_32;
            *(uint32_u *)&local_238[24] = local_19c;
            *(uint32_u *)&local_238[4] = v167;
            v168 = (struct s_14189d0e0_59 *)sub_1417bdbe0(local_1cc, local_d8, local_1f8);
            v169 = as_f32(local_1d8) + v168->f0x0_f32;
            v170 = as_f32(local_1d4) + v168->f0x4_f32;
            v171 = as_f32(local_1d0) + v168->f0x8_f32;
            v172 = (struct s_1409618e0_1 *)sub_1409618e0(local_1cc, local_100, &local_1f8[12]);
            local_1d8 = as_u32(v169);
            local_1d4 = as_u32(v170);
            local_1d0 = as_u32(v171);
            *(uint128_u *)local_1cc = *(uint128_u *)v172;
            v173 = (struct s_14189d0e0_60 *)sub_1417bdbe0(local_1cc, local_e4, local_238);
            v174 = v169 + v173->f0x0_f32;
            v160 = v170 + v173->f0x4_f32;
            v175 = v171 + v173->f0x8_f32;
            v162 = (struct s_1409618e0_1 *)sub_1409618e0(local_1cc, local_1f8, &local_238[12]);
            *(float_u *)local_150 = v174;
            *(float_u *)&local_150[8] = v175;
        }
        v176 = *(uint128_u *)v162;
        *(float_u *)&local_150[4] = v160;
        *(uint128_u *)&local_150[12] = v176;
        v177 = *(float_u *)&local_150[12];
        v178 = *(float_u *)&local_150[16];
        v179 = *(float_u *)&local_150[20];
        v180 = *(float_u *)&local_150[24];
        v181 = *(uint32_u *)&local_150[4];
        local_120 = *(uint32_u *)local_150;
        local_118 = *(uint32_u *)&local_150[8];
        local_11c = v181;
        local_114 = as_u32(v177);
        local_110 = as_u32(v178);
        local_10c = as_u32(v179);
        local_108 = as_u32(v180);
        v182 = f32_sqrt(v177 * v177 + v178 * v178 + v179 * v179 + v180 * v180);
        if (f32_lessgreater(v182, 0.0f)) {
            v183 = 1.0f / v182;
            local_114 = as_u32(v177 * v183);
            local_110 = as_u32(v178 * v183);
            local_10c = as_u32(v179 * v183);
            local_108 = as_u32(v180 * v183);
        }
        sub_14186c650(a2, &local_120, &local_114);
    } else {
        if (this->f0x29a_8 == 0) {
            v184 = (struct s_14189d0e0_34 *)sub_141893d40(this, local_168, 0);
            v185 = this->f0x108_32;
            v186 = this->f0x10c_32;
            v187 = this->f0x110_32;
            v188 = v184->f0x0_32;
            v189 = v184->f0x4_32;
            v190 = v184->f0x8_32;
            v191 = v184->f0xc_32;
            local_1a8 = v188;
            local_1a4 = v189;
            local_1a0 = v190;
            local_19c = v191;
            local_17c = v188;
            local_178 = v189;
            local_174 = v190;
            local_170 = v191;
            local_1b4 = v185;
            local_1b0 = v186;
            local_1ac = v187;
            local_188 = v185;
            local_184 = v186;
            local_180 = v187;
            v192 = (struct s_14189d0e0_35 *)sub_141893d40(this, local_168, 1);
            v193 = this->f0x114_32;
            v194 = this->f0x118_32;
            v195 = this->f0x11c_32;
            v196 = v192->f0x0_32;
            v197 = v192->f0x4_32;
            v198 = v192->f0x8_32;
            v199 = v192->f0xc_32;
            shadow_1 = v196;
            shadow_2 = v197;
            shadow_3 = v198;
            local_1b8 = v199;
            *(uint32_u *)&local_1f8[12] = v196;
            *(uint32_u *)&local_1f8[16] = v197;
            *(uint32_u *)&local_1f8[20] = v198;
            *(uint32_u *)&local_1f8[24] = v199;
            *(uint32_u *)local_1f8 = v193;
            *(uint32_u *)&local_1f8[4] = v194;
            *(uint32_u *)&local_1f8[8] = v195;
        } else {
            v200 = (struct s_14189d0e0_32 *)sub_141893d40(this, local_168, 0);
            v201 = this->f0x29c_32;
            v202 = this->f0x2a0_32;
            v203 = this->f0x2a4_32;
            v204 = v200->f0x0_32;
            v205 = v200->f0x4_32;
            v206 = v200->f0x8_32;
            v207 = v200->f0xc_32;
            local_1a8 = v204;
            local_1a4 = v205;
            local_1a0 = v206;
            local_19c = v207;
            local_17c = v204;
            local_178 = v205;
            local_174 = v206;
            local_170 = v207;
            local_1b4 = v201;
            local_1b0 = v202;
            local_1ac = v203;
            local_188 = v201;
            local_184 = v202;
            local_180 = v203;
            v208 = (struct s_14189d0e0_33 *)sub_141893d40(this, local_168, 1);
            *(uint32_u *)local_1f8 = 0;
            *(uint32_u *)&local_1f8[4] = 0;
            *(uint32_u *)&local_1f8[8] = 0;
            v209 = v208->f0x0_32;
            v210 = v208->f0x4_32;
            v211 = v208->f0x8_32;
            v212 = v208->f0xc_32;
            shadow_1 = v209;
            shadow_2 = v210;
            shadow_3 = v211;
            local_1b8 = v212;
            *(uint32_u *)&local_1f8[12] = v209;
            *(uint32_u *)&local_1f8[16] = v210;
            *(uint32_u *)&local_1f8[20] = v211;
            *(uint32_u *)&local_1f8[24] = v212;
            v193 = 0;
            v194 = 0;
            v195 = 0;
        }
        v213 = (struct s_14189d0e0_36 *)this->f0x160_64;
        if (v213 == NULL) {
            *(uint64_u *)&local_218[16] = 0;
            *(uint128_u *)local_218 = 0;
            *(uint32_u *)&local_218[24] = 0x3f800000;
            v214 = *(float_u *)local_218;
            v215 = *(float_u *)&local_218[4];
            v216 = *(float_u *)&local_218[8];
        } else {
            v214 = v213->f0x11c_f32;
            v215 = v213->f0x120_f32;
            v216 = v213->f0x124_f32;
            *(uint128_u *)&local_218[12] = *(uint128_u *)((void *)v213 + 296);
            *(float_u *)local_218 = v214;
            *(float_u *)&local_218[4] = v215;
            *(float_u *)&local_218[8] = v216;
        }
        v217 = (struct s_14189d0e0_37 *)sub_1417bdbe0(&local_218[12], &local_248, &local_188);
        v218 = v214 + v217->f0x0_f32;
        v219 = v215 + v217->f0x4_f32;
        v220 = v216 + v217->f0x8_f32;
        v221 = (struct s_1409618e0_1 *)sub_1409618e0(&local_218[12], local_168, &local_17c);
        local_1d8 = as_u32(v218);
        local_1d4 = as_u32(v219);
        local_1d0 = as_u32(v220);
        v222 = (struct s_14189d0e0_38 *)this->f0x168_64;
        *(uint128_u *)local_1cc = *(uint128_u *)v221;
        if (v222 == NULL) {
            *(uint64_u *)&local_218[16] = 0;
            *(uint128_u *)local_218 = 0;
            *(uint32_u *)&local_218[24] = 0x3f800000;
            v223 = *(float_u *)local_218;
            v224 = *(float_u *)&local_218[4];
            v225 = *(float_u *)&local_218[8];
        } else {
            v223 = v222->f0x11c_f32;
            v224 = v222->f0x120_f32;
            v225 = v222->f0x124_f32;
            *(uint128_u *)&local_218[12] = *(uint128_u *)((void *)v222 + 296);
            *(float_u *)local_218 = v223;
            *(float_u *)&local_218[4] = v224;
            *(float_u *)&local_218[8] = v225;
        }
        v226 = (struct s_14189d0e0_39 *)sub_1417bdbe0(&local_218[12], &local_248, local_1f8);
        v227 = v223 + v226->f0x0_f32;
        v228 = v224 + v226->f0x4_f32;
        v229 = v225 + v226->f0x8_f32;
        v230 = (struct s_1409618e0_1 *)sub_1409618e0(&local_218[12], local_168, &local_1f8[12]);
        *(float_u *)local_238 = v227;
        *(float_u *)&local_238[4] = v228;
        *(float_u *)&local_238[8] = v229;
        *(uint128_u *)&local_238[12] = *(uint128_u *)v230;
        v231 = (struct s_14189d0e0_40 *)sub_14186f9e0(&local_1d8, local_100);
        v232 = (void *)v231 + 12;
        v233 = (struct s_14189d0e0_41 *)sub_1417bdbe0(v232, &local_248, local_238);
        v234 = v233->f0x4_f32 + v231->f0x4_f32;
        v235 = v233->f0x8_f32 + v231->f0x8_f32;
        v236 = v231->f0x0_f32 + v233->f0x0_f32;
        v237 = (struct s_14189d0e0_42 *)sub_1409618e0(v232, local_168, &local_238[12]);
        v238 = v237->f0xc_f32;
        v239 = v237->f0x0_f32;
        v240 = v237->f0x4_f32;
        v241 = v237->f0x8_f32;
        local_198 = as_u32(v239);
        local_194 = as_u32(v240);
        local_190 = as_u32(v241);
        local_18c = as_u32(v238);
        if (!(v238 >= 0.0f)) {
            v239 = v239 * -1.0f;
            v240 = v240 * -1.0f;
            v241 = v241 * -1.0f;
            v238 = v238 * -1.0f;
            local_198 = as_u32(v239);
            local_194 = as_u32(v240);
            local_190 = as_u32(v241);
            local_18c = as_u32(v238);
        }
        v242 = this->f0x170_32;
        *(float_u *)&local_218[12] = v239;
        *(float_u *)&local_218[16] = v240;
        *(float_u *)&local_218[20] = v241;
        *(float_u *)local_218 = v236;
        *(float_u *)&local_218[4] = v234;
        *(float_u *)&local_218[8] = v235;
        *(float_u *)&local_218[24] = v238;
        if (v242 != 1) {
            v243 = 0.0f;
        } else {
            v243 = v236;
        }
        v244 = this->f0x174_32;
        if (v244 != 1) {
            v245 = 0.0f;
        } else {
            v245 = v234;
        }
        v246 = this->f0x178_32;
        if (v246 != 1) {
            v247 = 0.0f;
        } else {
            v247 = v235;
        }
        if (!f32_lessgreater(0.0f, this->f0x190_f32)) {
            v248 = v245 * v245 + v243 * v243 + v247 * v247;
            v249 = this->f0x188_f32;
            if (v248 > v249 * v249) {
                v250 = v249 / f32_sqrt(v248);
                v243 = v243 * v250;
                v245 = v245 * v250;
                v247 = v247 * v250;
            }
        }
        if (v242 == 2) {
            v243 = v236;
        }
        if (v244 == 2) {
            v245 = v234;
        }
        if (v246 == 2) {
            v247 = v235;
        }
        v251 = this->f0x26c_f32;
        v252 = v243 - v236;
        v253 = v245 - v234;
        v254 = v247 - v235;
        v255 = v253 * v253 + v252 * v252 + v254 * v254;
        if (v255 > v251 * v251) {
            v256 = f32_sqrt(v255);
            v257 = (v256 - v251) / v256;
            v236 = v252 * v257 + v236;
            v234 = v253 * v257 + v234;
            v235 = v254 * v257 + v235;
            *(float_u *)local_218 = v236;
            *(float_u *)&local_218[4] = v234;
            *(float_u *)&local_218[8] = v235;
        }
        if ((uint64_t)a2 != this->f0x168_64) {
            v258 = local_1a8;
            v259 = local_1a4;
            v260 = local_1a0;
            local_248 = local_1b4 ^ 0x80000000;
            local_244 = local_1b0 ^ 0x80000000;
            local_240 = local_1ac ^ 0x80000000;
            v261 = (struct s_14189d0e0_46 *)sub_1417ead80(&local_17c, local_d8, &local_248);
            local_17c = v258 ^ 0x80000000;
            local_248 = as_u32(v236) ^ 0x80000000;
            v262 = local_198;
            v263 = v261->f0x4_32;
            local_188 = v261->f0x0_32;
            v264 = v261->f0x8_32;
            local_244 = as_u32(v234) ^ 0x80000000;
            v265 = local_194;
            local_240 = as_u32(v235) ^ 0x80000000;
            v266 = local_190;
            local_180 = v264;
            local_170 = local_19c;
            local_184 = v263;
            local_178 = v259 ^ 0x80000000;
            local_174 = v260 ^ 0x80000000;
            v267 = (struct s_14189d0e0_47 *)sub_1417ead80(&local_218[12], local_e4, &local_248);
            *(uint32_u *)local_1cc = v262 ^ 0x80000000;
            *(uint32_u *)&local_1cc[4] = v265 ^ 0x80000000;
            *(uint32_u *)&local_1cc[8] = v266 ^ 0x80000000;
            v268 = v267->f0x4_32;
            local_1d8 = v267->f0x0_32;
            local_1d0 = v267->f0x8_32;
            *(uint32_u *)&local_1cc[12] = local_18c;
            local_1d4 = v268;
            v269 = (struct s_14189d0e0_48 *)sub_1417bdbe0(&local_238[12], &local_248, &local_1d8);
            v270 = v227 + v269->f0x0_f32;
            v271 = v228 + v269->f0x4_f32;
            v272 = v229 + v269->f0x8_f32;
            v273 = (struct s_1409618e0_1 *)sub_1409618e0(&local_238[12], local_1f8, local_1cc);
            *(float_u *)local_238 = v270;
            *(float_u *)&local_238[4] = v271;
            *(float_u *)&local_238[8] = v272;
            *(uint128_u *)&local_238[12] = *(uint128_u *)v273;
            v274 = (struct s_14189d0e0_49 *)sub_1417bdbe0(&local_238[12], local_168, &local_188);
            v275 = v270 + v274->f0x0_f32;
            v276 = v271 + v274->f0x4_f32;
            v277 = v272 + v274->f0x8_f32;
            v278 = (struct s_1409618e0_1 *)sub_1409618e0(&local_238[12], local_100, &local_17c);
            *(float_u *)local_238 = v275;
            *(float_u *)&local_238[4] = v276;
            *(float_u *)&local_238[8] = v277;
        } else {
            v279 = shadow_1;
            v280 = shadow_2;
            v281 = shadow_3;
            local_248 = v193 ^ 0x80000000;
            local_244 = v194 ^ 0x80000000;
            local_240 = v195 ^ 0x80000000;
            v282 = (struct s_14189d0e0_43 *)sub_1417ead80(&local_1f8[12], local_e4, &local_248);
            *(uint32_u *)&local_238[12] = v279 ^ 0x80000000;
            *(uint32_u *)&local_238[16] = v280 ^ 0x80000000;
            *(uint32_u *)&local_238[20] = v281 ^ 0x80000000;
            v283 = v282->f0x4_32;
            *(uint32_u *)local_238 = v282->f0x0_32;
            *(uint32_u *)&local_238[8] = v282->f0x8_32;
            *(uint32_u *)&local_238[24] = local_1b8;
            *(uint32_u *)&local_238[4] = v283;
            v284 = (struct s_14189d0e0_44 *)sub_1417bdbe0(local_1cc, &local_248, local_218);
            v285 = as_f32(local_1d8) + v284->f0x0_f32;
            v286 = as_f32(local_1d4) + v284->f0x4_f32;
            v287 = as_f32(local_1d0) + v284->f0x8_f32;
            v288 = (struct s_1409618e0_1 *)sub_1409618e0(local_1cc, local_168, &local_218[12]);
            local_1d8 = as_u32(v285);
            local_1d4 = as_u32(v286);
            local_1d0 = as_u32(v287);
            *(uint128_u *)local_1cc = *(uint128_u *)v288;
            v289 = (struct s_14189d0e0_45 *)sub_1417bdbe0(local_1cc, local_d8, local_238);
            v290 = v285 + v289->f0x0_f32;
            v291 = v286 + v289->f0x4_f32;
            v292 = v287 + v289->f0x8_f32;
            v278 = (struct s_1409618e0_1 *)sub_1409618e0(local_1cc, local_1f8, &local_238[12]);
            *(float_u *)local_238 = v290;
            *(float_u *)&local_238[4] = v291;
            *(float_u *)&local_238[8] = v292;
        }
        *(uint128_u *)&local_238[12] = *(uint128_u *)v278;
        v293 = *(uint32_u *)&local_238[20];
        *(uint128_u *)local_150 = *(uint128_u *)local_238;
        *(uint32_u *)&local_150[16] = *(uint32_u *)&local_238[16];
        *(uint32_u *)&local_150[24] = *(uint32_u *)&local_238[24];
        *(uint32_u *)&local_150[20] = v293;
        sub_14186c5f0(a2, local_150);
    }
    return;
}
