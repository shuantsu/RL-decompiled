/* class_1420a5ef0::vf4 @ 0x14196e1c0
 * name: class_1420a5ef0::vf4 (vtable); C name class_1420a5ef0__vf4
 * 7130 bytes, 69 blocks, 1495 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196f673 (indirect)
 *   0x14196fa74 sub_1419732d0
 *   0x14196fb8f sub_141971e10
 *   0x14196fba0 sub_141971f80
 *   0x14196fd64 sub_141971e10
 *   0x14196fd7f __security_check_cookie
 * structure: 29 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 16 loads from read-only memory folded
 * class: class_1420a5ef0 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x1420a5ef0 vtable_1420a5ef0 [code]
 * interface:
 *   signature: i8@rax class_1420a5ef0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196e1c0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1136];
            union { uint32_t f0x470_32; float f0x470_f32; };
            union { uint32_t f0x474_32; float f0x474_f32; };
            union { uint32_t f0x478_32; float f0x478_f32; };
            union { uint32_t f0x47c_32; float f0x47c_f32; };
            union { uint32_t f0x480_32; float f0x480_f32; };
            union { uint32_t f0x484_32; float f0x484_f32; };
            union { uint32_t f0x488_32; float f0x488_f32; };
            union { uint32_t f0x48c_32; float f0x48c_f32; };
            union { uint32_t f0x490_32; float f0x490_f32; };
            union { uint32_t f0x494_32; float f0x494_f32; };
            union { uint32_t f0x498_32; float f0x498_f32; };
            union { uint32_t f0x49c_32; float f0x49c_f32; };
            union { uint32_t f0x4a0_32; float f0x4a0_f32; };
            union { uint32_t f0x4a4_32; float f0x4a4_f32; };
            union { uint32_t f0x4a8_32; float f0x4a8_f32; };
            union { uint32_t f0x4ac_32; float f0x4ac_f32; };
            uint32_t f0x4b0_32;
            uint32_t f0x4b4_32;
            uint32_t f0x4b8_32;
            union { uint32_t f0x4bc_32; float f0x4bc_f32; };
            union { uint32_t f0x4c0_32; float f0x4c0_f32; };
            union { uint32_t f0x4c4_32; float f0x4c4_f32; };
            union { uint32_t f0x4c8_32; float f0x4c8_f32; };
            union { uint32_t f0x4cc_32; float f0x4cc_f32; };
            union { uint32_t f0x4d0_32; float f0x4d0_f32; };
            union { uint32_t f0x4d4_32; float f0x4d4_f32; };
            union { uint32_t f0x4d8_32; float f0x4d8_f32; };
            union { uint32_t f0x4dc_32; float f0x4dc_f32; };
            uint32_t f0x4e0_32;
            uint32_t f0x4e4_32;
            uint32_t f0x4e8_32;
            uint8_t _pad_0x4ec[4];
            uint64_t f0x4f0_64; /* pointer */
            uint32_t f0x4f8_32;
            uint32_t f0x4fc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1212];
            uint64_t f0x4bc_64;
            uint64_t f0x4c4_64;
            uint64_t f0x4cc_64;
            uint64_t f0x4d4_64;
            uint64_t f0x4dc_64;
            uint64_t f0x4e4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e1c0_2) == 1280, "");

struct class_1420a5ef0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_64, f0x34_32, f0x38_64, f0x44_32, f0x44_64, f0x60_8, f0x74_32 */

struct s_14196e1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14196e1c0_35 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e1c0_32) == 80, "");

struct s_14196e1c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14196e1c0_34 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e1c0_33) == 80, "");

struct s_14196e1c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e1c0_34) == 156, "");

struct s_14196e1c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e1c0_35) == 156, "");

struct s_14196e1c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e1c0_36) == 124, "");

struct s_14196e1c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[56];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e1c0_37) == 124, "");

struct s_14196e1c0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e1c0_38) == 12, "");

struct s_14196e1c0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e1c0_39) == 12, "");

struct s_14196e1c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14196e1c0_39 * */
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e1c0_40) == 107, "");

// 0x14196e1c0 class_1420a5ef0__vf4 (7130 bytes)
// likely: the result (heuristic)
int8_t class_1420a5ef0__vf4(struct class_1420a5ef0 *this, fn_t a2, struct s_14196e1c0_2 *a3, uint64_t a4)
{
    struct s_14196e1c0_32 *v1;
    uint32_t v2, v3, v5, v26, v27, v28, v43, v50, v70, v71, v72, v89, v90, v91, v113, v114, v115, v116,
        v131, v137, v157, v158, v159, v176, v177, v178, v196, v197, v198, v213, v216, v233, v234, v235,
        v252, v253, v254, v263, v317, v318, v335, v336;
    struct s_14196e1c0_33 *v4;
    uint64_t v6, v7, v93, v95, v255, v256, v257, v262, v264, v304, v308, v319;
    float v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v132, v133, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v214, v215, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v266, v267, v268, v273, v278, v279, v280, v281, v282, v283,
        v284, v285, v286, v287, v288, v289, v291, v292, v293, v296, v297, v298, v299, v300, v301, v312,
        v320, v321, v322, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334;
    struct s_14196e1c0_34 *v9;
    void *v46, *v47, *v48, *v49, *v51, *v52, *v53, *v92, *v134, *v135, *v136, *v138, *v139, *v140, *v261,
        *v269, *v270, *v271, *v272, *v274, *v275, *v276, *v277, *v290, *v294, *v295;
    struct s_14196e1c0_36 *v94, *v258, *v259;
    struct s_14196e1c0_35 *v96, *v179;
    uint8_t v260, v265, v302, v303, v306, v307, v309, v315;
    struct s_14196e1c0_39 *v305, *v314;
    struct s_14196e1c0_40 *v310;
    struct s_14196e1c0_38 *v311, *v313, *v323;
    bool v316;
    uint32_t local_188;
    uint8_t local_184;
    uint8_t local_183;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[112];

    v1 = (struct s_14196e1c0_32 *)this->f0x18_64;
    v2 = a3->f0x4f8_32 - 1;
    v3 = (v1->f0x10_32 + 1) & v2;
    v4 = (struct s_14196e1c0_33 *)this->f0x10_64;
    v5 = (v4->f0x10_32 + 1) & v2;
    v6 = (uint64_t)v5 * 144;
    v7 = a3->f0x4f0_64 + v6;
    if (*(uint32_u *)v7 == a3->f0x4fc_32) {
        if (*(uint64_u *)(v7 + 8) == (uint64_t)v4) {
            v8 = 1.0f;
            goto L_b6;
        }
    }
    v9 = (struct s_14196e1c0_34 *)v4->f0x18_64;
    if (v9 == NULL) {
        *(uint32_u *)(v7 + 16) = v4->f0x34_32;
        *(uint32_u *)(v7 + 20) = v4->f0x38_32;
        *(uint32_u *)(v7 + 24) = v4->f0x3c_32;
        *(uint32_u *)(v7 + 28) = v4->f0x40_32;
        *(uint32_u *)(v7 + 32) = v4->f0x44_32;
        *(uint32_u *)(v7 + 36) = v4->f0x48_32;
        *(uint32_u *)(v7 + 40) = v4->f0x4c_32;
        v10 = v4->f0x48_f32;
        v11 = v4->f0x44_f32;
        v12 = v4->f0x40_f32;
        v13 = v10 + v10;
        v14 = v12 + v12;
        v15 = v11 + v11;
        v16 = v13 * v10;
        v17 = v14 * v12;
        v18 = v4->f0x4c_f32;
        v19 = v13 * v18;
        v20 = v15 * v11;
        v21 = v14 * v11;
        v22 = v14 * v18;
        v23 = v15 * v18;
        v24 = v14 * v10;
        v25 = v15 * v10;
        v26 = v4->f0x3c_32;
        v27 = v4->f0x38_32;
        v28 = v4->f0x34_32;
        *(float_u *)(v7 + 48) = v19 + v21;
        *(float_u *)(v7 + 52) = v24 - v23;
        *(float_u *)(v7 + 44) = 1.0f - (v16 + v20);
        *(float_u *)(v7 + 56) = v21 - v19;
        *(float_u *)(v7 + 60) = 1.0f - (v16 + v17);
        *(float_u *)(v7 + 64) = v25 + v22;
        *(float_u *)(v7 + 68) = v23 + v24;
        *(float_u *)(v7 + 72) = v25 - v22;
        *(float_u *)(v7 + 76) = 1.0f - (v20 + v17);
        *(uint32_u *)(v7 + 80) = v28;
        *(uint32_u *)(v7 + 84) = v27;
        *(uint32_u *)(v7 + 88) = v26;
        *(uint64_u *)(v7 + 124) = 0x3f800000;
        *(uint64_u *)(v7 + 108) = 0x3f800000;
        *(uint64_u *)(v7 + 92) = 0x3f800000;
        *(uint64_u *)(v7 + 100) = 0;
        *(uint64_u *)(v7 + 116) = 0;
        *(uint64_u *)(v7 + 132) = 0;
        v8 = 1.0f;
    } else {
        v29 = v9->f0x94_f32;
        v30 = v9->f0x90_f32;
        v31 = v9->f0x8c_f32;
        v32 = v4->f0x4c_f32;
        v33 = v4->f0x40_f32;
        v34 = v4->f0x44_f32;
        v35 = v4->f0x48_f32;
        local_180 = as_u32(v29 * v32);
        v36 = v9->f0x98_f32;
        local_188 = as_u32(v36);
        v37 = v4->f0x34_f32;
        v38 = v4->f0x3c_f32;
        local_180 = as_u32(as_f32(local_180) + (v34 * v31 - v33 * v30 + v35 * v36));
        v39 = v4->f0x38_f32;
        local_188 = as_u32(as_f32(local_188) * v32 - (v34 * v30 + v33 * v31 + v35 * v29));
        v40 = v37 * v31 + v39 * v30 + v38 * v29;
        v41 = v9->f0x98_f32;
        v42 = (v41 + v41) * v41 - 1.0f;
        v43 = local_180;
        v44 = v39 * v42 + v41 * (v29 * v37 - v38 * v31) * 2.0f + v30 * v40 * 2.0f + v9->f0x84_f32;
        v45 = v38 * v42 + v41 * (v31 * v39 - v37 * v30) * 2.0f + v29 * v40 * 2.0f + v9->f0x88_f32;
        v46 = (void *)(v7 + 16);
        *(float_u *)v46 = v37 * v42 + v41 * (v38 * v30 - v29 * v39) * 2.0f + v31 * v40 * 2.0f + v9->f0x80_f32;
        v47 = (void *)(v7 + 20);
        *(float_u *)v47 = v44;
        v48 = (void *)(v7 + 24);
        *(float_u *)v48 = v45;
        v49 = (void *)(v7 + 36);
        *(uint32_u *)v49 = v43;
        v50 = local_188;
        v51 = (void *)(v7 + 32);
        *(float_u *)v51 = v33 * v29 - v35 * v31 + v34 * v36 + v30 * v32;
        v52 = (void *)(v7 + 28);
        *(float_u *)v52 = v35 * v30 - v34 * v29 + v33 * v36 + v31 * v32;
        v53 = (void *)(v7 + 40);
        *(uint32_u *)v53 = v50;
        v54 = *(float_u *)v49;
        v55 = *(float_u *)v51;
        v56 = *(float_u *)v53;
        v57 = v54 + v54;
        v58 = *(float_u *)v52;
        v59 = v55 + v55;
        v60 = v58 + v58;
        v61 = v54 * v57;
        v62 = v56 * v57;
        v63 = v55 * v59;
        v64 = v55 * v60;
        v65 = v58 * v60;
        v66 = v54 * v60;
        v67 = v56 * v60;
        v68 = v56 * v59;
        v69 = v54 * v59;
        v70 = *(uint32_u *)v46;
        v71 = *(uint32_u *)v47;
        v72 = *(uint32_u *)v48;
        *(float_u *)(v7 + 44) = 1.0f - (v61 + v63);
        *(float_u *)(v7 + 48) = v62 + v64;
        *(float_u *)(v7 + 52) = v66 - v68;
        *(float_u *)(v7 + 56) = v64 - v62;
        *(float_u *)(v7 + 60) = 1.0f - (v61 + v65);
        *(float_u *)(v7 + 64) = v69 + v67;
        *(float_u *)(v7 + 68) = v68 + v66;
        *(float_u *)(v7 + 76) = 1.0f - (v63 + v65);
        *(float_u *)(v7 + 72) = v69 - v67;
        *(uint32_u *)(v7 + 80) = v70;
        *(uint32_u *)(v7 + 84) = v71;
        *(uint32_u *)(v7 + 88) = v72;
        v73 = v9->f0x94_f32;
        v74 = v9->f0x90_f32;
        v75 = v9->f0x8c_f32;
        v76 = v73 + v73;
        v77 = v75 + v75;
        v78 = v74 + v74;
        v79 = v76 * v73;
        v80 = v77 * v75;
        v81 = v9->f0x98_f32;
        v82 = v76 * v81;
        v83 = v78 * v74;
        v84 = v77 * v74;
        v85 = v77 * v81;
        v86 = v78 * v81;
        v87 = v77 * v73;
        v88 = v78 * v73;
        v89 = v9->f0x88_32;
        v90 = v9->f0x84_32;
        v91 = v9->f0x80_32;
        *(float_u *)(v7 + 96) = v82 + v84;
        *(float_u *)(v7 + 100) = v87 - v86;
        *(float_u *)(v7 + 92) = 1.0f - (v79 + v83);
        *(float_u *)(v7 + 104) = v84 - v82;
        *(float_u *)(v7 + 108) = 1.0f - (v79 + v80);
        *(float_u *)(v7 + 112) = v88 + v85;
        *(float_u *)(v7 + 116) = v86 + v87;
        *(float_u *)(v7 + 120) = v88 - v85;
        *(float_u *)(v7 + 124) = 1.0f - (v83 + v80);
        *(uint32_u *)(v7 + 128) = v91;
        *(uint32_u *)(v7 + 132) = v90;
        *(uint32_u *)(v7 + 136) = v89;
        v8 = 1.0f;
    }
    *(ptr_u *)(a3->f0x4f0_64 + v6 + 8) = v4;
    *(uint32_u *)(a3->f0x4f0_64 + v6) = a3->f0x4fc_32;
L_b6:
    if (v5 != v3) {
        v92 = (void *)a3->f0x4f0_64;
        v93 = (uint64_t)v3 * 144;
        v94 = v92 + 16 + v93;
        v95 = v93 + (uint64_t)v92;
        if (*(uint32_u *)v95 != a3->f0x4fc_32 || *(uint64_u *)(v95 + 8) != (uint64_t)v1) {
            v96 = (struct s_14196e1c0_35 *)v1->f0x18_64;
            if (v96 == NULL) {
                *(uint32_u *)v94 = v1->f0x34_32;
                *(uint32_u *)((void *)v94 + 4) = v1->f0x38_32;
                *(uint32_u *)((void *)v94 + 8) = v1->f0x3c_32;
                *(uint32_u *)((void *)v94 + 12) = v1->f0x40_32;
                *(uint32_u *)((void *)v94 + 16) = v1->f0x44_32;
                *(uint32_u *)((void *)v94 + 20) = v1->f0x48_32;
                *(uint32_u *)((void *)v94 + 24) = v1->f0x4c_32;
                v97 = v1->f0x48_f32;
                v98 = v1->f0x4c_f32;
                v99 = v1->f0x44_f32;
                v100 = v97 + v97;
                v101 = v1->f0x40_f32;
                v102 = v99 + v99;
                v103 = v101 + v101;
                v104 = v97 * v100;
                v105 = v98 * v100;
                v106 = v101 * v103;
                v107 = v97 * v103;
                v108 = v98 * v103;
                v109 = v102 * v99;
                v110 = v99 * v103;
                v111 = v98 * v102;
                v112 = v97 * v102;
                v113 = v1->f0x34_32;
                v114 = v1->f0x38_32;
                local_188 = as_u32(1.0f - (v109 + v106));
                v115 = v1->f0x3c_32;
                v116 = local_188;
                *(float_u *)((void *)v94 + 28) = 1.0f - (v104 + v109);
                *(float_u *)((void *)v94 + 32) = v105 + v110;
                *(float_u *)((void *)v94 + 36) = v107 - v111;
                *(float_u *)((void *)v94 + 40) = v110 - v105;
                *(float_u *)((void *)v94 + 44) = 1.0f - (v104 + v106);
                *(float_u *)((void *)v94 + 48) = v112 + v108;
                *(float_u *)((void *)v94 + 52) = v111 + v107;
                *(float_u *)((void *)v94 + 56) = v112 - v108;
                *(uint32_u *)((void *)v94 + 60) = v116;
                *(uint32_u *)((void *)v94 + 64) = v113;
                *(uint32_u *)((void *)v94 + 68) = v114;
                *(uint32_u *)((void *)v94 + 72) = v115;
                *(uint64_u *)&v94->f0x6c_32 = 0x3f800000;
                *(uint64_u *)&v94->f0x5c_32 = 0x3f800000;
                *(uint64_u *)&v94->f0x4c_32 = 0x3f800000;
                *(uint64_u *)&v94->f0x54_32 = 0;
                *(uint64_u *)&v94->f0x64_32 = 0;
                *(uint64_u *)&v94->f0x74_32 = 0;
            } else {
                v117 = v96->f0x90_f32;
                v118 = v96->f0x94_f32;
                v119 = v96->f0x8c_f32;
                v120 = v1->f0x40_f32;
                v121 = v1->f0x44_f32;
                v122 = v1->f0x48_f32;
                v123 = v96->f0x98_f32;
                v124 = v1->f0x4c_f32;
                local_180 = as_u32(v123);
                local_188 = as_u32(v122 * v117 - v121 * v118);
                v125 = v1->f0x34_f32;
                v126 = v1->f0x3c_f32;
                local_188 = as_u32(as_f32(local_188) + v120 * v123 + v119 * v124);
                v127 = v1->f0x38_f32;
                local_180 = as_u32(as_f32(local_180) * v124 - (v121 * v117 + v120 * v119 + v122 * v118));
                v128 = v119 * v125 + v127 * v117 + v126 * v118;
                v129 = v96->f0x98_f32;
                v130 = (v129 + v129) * v129 - 1.0f;
                v131 = local_188;
                v132 = v125 * v130 + v129 * (v126 * v117 - v118 * v127) * 2.0f + v119 * v128 * 2.0f + v96->f0x80_f32;
                v133 = v126 * v130 + v129 * (v119 * v127 - v125 * v117) * 2.0f + v118 * v128 * 2.0f + v96->f0x88_f32;
                v134 = (void *)v94 + 4;
                *(float_u *)v134 = v127 * v130 + v129 * (v118 * v125 - v126 * v119) * 2.0f + v117 * v128 * 2.0f + v96->f0x84_f32;
                *(float_u *)v94 = v132;
                v135 = (void *)v94 + 8;
                *(float_u *)v135 = v133;
                v136 = (void *)v94 + 12;
                *(uint32_u *)v136 = v131;
                v137 = local_180;
                v138 = (void *)v94 + 20;
                *(float_u *)v138 = v121 * v119 - v120 * v117 + v122 * v123 + v118 * v124;
                v139 = (void *)v94 + 16;
                *(float_u *)v139 = v120 * v118 - v122 * v119 + v121 * v123 + v117 * v124;
                v140 = (void *)v94 + 24;
                *(uint32_u *)v140 = v137;
                v141 = *(float_u *)v138;
                v142 = *(float_u *)v139;
                v143 = *(float_u *)v136;
                v144 = v141 + v141;
                v145 = v143 + v143;
                v146 = v142 + v142;
                v147 = v144 * v141;
                v148 = v145 * v143;
                v149 = *(float_u *)v140;
                v150 = v145 * v142;
                v151 = v144 * v149;
                v152 = v146 * v142;
                v153 = v146 * v149;
                v154 = v145 * v149;
                v155 = v145 * v141;
                v156 = v146 * v141;
                v157 = *(uint32_u *)v94;
                v158 = *(uint32_u *)v134;
                v159 = *(uint32_u *)v135;
                *(float_u *)((void *)v94 + 28) = 1.0f - (v147 + v152);
                *(float_u *)((void *)v94 + 32) = v151 + v150;
                *(float_u *)((void *)v94 + 36) = v155 - v153;
                *(float_u *)((void *)v94 + 40) = v150 - v151;
                *(float_u *)((void *)v94 + 48) = v156 + v154;
                *(float_u *)((void *)v94 + 44) = 1.0f - (v147 + v148);
                *(float_u *)((void *)v94 + 52) = v153 + v155;
                *(float_u *)((void *)v94 + 60) = 1.0f - (v152 + v148);
                *(float_u *)((void *)v94 + 56) = v156 - v154;
                *(uint32_u *)((void *)v94 + 64) = v157;
                *(uint32_u *)((void *)v94 + 68) = v158;
                *(uint32_u *)((void *)v94 + 72) = v159;
                v160 = v96->f0x94_f32;
                v161 = v96->f0x90_f32;
                v162 = v96->f0x8c_f32;
                v163 = v160 + v160;
                v164 = v162 + v162;
                v165 = v161 + v161;
                v166 = v163 * v160;
                v167 = v164 * v162;
                v168 = v96->f0x98_f32;
                v169 = v163 * v168;
                v170 = v165 * v161;
                v171 = v164 * v161;
                v172 = v165 * v168;
                v173 = v168 * v164;
                v174 = v164 * v160;
                v175 = v165 * v160;
                v176 = v96->f0x88_32;
                v177 = v96->f0x80_32;
                v178 = v96->f0x84_32;
                v94->f0x50_f32 = v169 + v171;
                v94->f0x4c_f32 = 1.0f - (v166 + v170);
                v94->f0x54_f32 = v174 - v172;
                v94->f0x58_f32 = v171 - v169;
                v94->f0x60_f32 = v175 + v173;
                v94->f0x5c_f32 = 1.0f - (v166 + v167);
                v94->f0x64_f32 = v172 + v174;
                v94->f0x68_f32 = v175 - v173;
                v94->f0x6c_f32 = 1.0f - (v170 + v167);
                v94->f0x70_32 = v177;
                v94->f0x74_32 = v178;
                v94->f0x78_32 = v176;
            }
            *(ptr_u *)(v93 + a3->f0x4f0_64 + 8) = v1;
            *(uint32_u *)(v93 + a3->f0x4f0_64) = a3->f0x4fc_32;
        }
    } else {
        v179 = (struct s_14196e1c0_35 *)v1->f0x18_64;
        if (v179 == NULL) {
            a3->f0x470_32 = v1->f0x34_32;
            a3->f0x474_32 = v1->f0x38_32;
            a3->f0x478_32 = v1->f0x3c_32;
            a3->f0x47c_32 = v1->f0x40_32;
            a3->f0x480_32 = v1->f0x44_32;
            a3->f0x484_32 = v1->f0x48_32;
            a3->f0x488_32 = v1->f0x4c_32;
            v180 = v1->f0x48_f32;
            v181 = v1->f0x44_f32;
            v182 = v1->f0x40_f32;
            v183 = v180 + v180;
            v184 = v182 + v182;
            v185 = v181 + v181;
            v186 = v183 * v180;
            v187 = v184 * v182;
            v188 = v1->f0x4c_f32;
            v189 = v183 * v188;
            v190 = v185 * v181;
            v191 = v184 * v181;
            v192 = v184 * v188;
            v193 = v185 * v188;
            v194 = v184 * v180;
            v195 = v185 * v180;
            v196 = v1->f0x3c_32;
            v197 = v1->f0x38_32;
            v198 = v1->f0x34_32;
            a3->f0x490_f32 = v189 + v191;
            a3->f0x494_f32 = v194 - v193;
            a3->f0x48c_f32 = v8 - (v186 + v190);
            a3->f0x498_f32 = v191 - v189;
            a3->f0x4a0_f32 = v195 + v192;
            a3->f0x49c_f32 = v8 - (v186 + v187);
            a3->f0x4a4_f32 = v193 + v194;
            a3->f0x4a8_f32 = v195 - v192;
            a3->f0x4ac_f32 = v8 - (v190 + v187);
            a3->f0x4b0_32 = v198;
            a3->f0x4b4_32 = v197;
            a3->f0x4b8_32 = v196;
            a3->f0x4dc_64 = 0x3f800000;
            a3->f0x4cc_64 = 0x3f800000;
            a3->f0x4bc_64 = 0x3f800000;
            a3->f0x4c4_64 = 0;
            a3->f0x4d4_64 = 0;
            a3->f0x4e4_64 = 0;
            v94 = (void *)a3 + 1136;
        } else {
            v199 = v179->f0x90_f32;
            v200 = v179->f0x94_f32;
            v201 = v179->f0x98_f32;
            v202 = v1->f0x44_f32;
            v203 = v1->f0x48_f32;
            v204 = v1->f0x40_f32;
            v205 = v179->f0x8c_f32;
            v206 = v1->f0x4c_f32;
            local_180 = as_u32(v201);
            local_188 = as_u32(v203 * v199 - v202 * v200);
            v207 = v1->f0x34_f32;
            v208 = v1->f0x38_f32;
            v209 = v1->f0x3c_f32;
            local_188 = as_u32(as_f32(local_188) + v201 * v204 + v206 * v205);
            local_180 = as_u32(as_f32(local_180) * v206 - (v202 * v199 + v204 * v205 + v203 * v200));
            v210 = v205 * v207 + v208 * v199 + v209 * v200;
            v211 = v179->f0x98_f32;
            v212 = (v211 + v211) * v211 - 1.0f;
            v213 = local_188;
            v214 = v212 * v208 + v211 * (v200 * v207 - v209 * v205) * 2.0f + v210 * v199 * 2.0f + v179->f0x84_f32;
            v215 = v212 * v209 + v211 * (v205 * v208 - v207 * v199) * 2.0f + v210 * v200 * 2.0f + v179->f0x88_f32;
            a3->f0x470_f32 = v212 * v207 + v211 * (v209 * v199 - v200 * v208) * 2.0f + v210 * v205 * 2.0f + v179->f0x80_f32;
            a3->f0x474_f32 = v214;
            a3->f0x478_f32 = v215;
            a3->f0x47c_32 = v213;
            v216 = local_180;
            a3->f0x484_f32 = v202 * v205 - v204 * v199 + v201 * v203 + v206 * v200;
            a3->f0x480_f32 = v204 * v200 - v203 * v205 + v201 * v202 + v206 * v199;
            a3->f0x488_32 = v216;
            v217 = a3->f0x484_f32;
            v218 = a3->f0x480_f32;
            v219 = a3->f0x47c_f32;
            v220 = v217 + v217;
            v221 = v219 + v219;
            v222 = v218 + v218;
            v223 = v220 * v217;
            v224 = v221 * v218;
            v225 = v221 * v219;
            v226 = a3->f0x488_f32;
            v227 = v220 * v226;
            v228 = v222 * v218;
            v229 = v222 * v226;
            v230 = v221 * v226;
            v231 = v221 * v217;
            v232 = v222 * v217;
            v233 = a3->f0x470_32;
            v234 = a3->f0x478_32;
            v235 = a3->f0x474_32;
            a3->f0x48c_f32 = 1.0f - (v223 + v228);
            a3->f0x490_f32 = v227 + v224;
            a3->f0x494_f32 = v231 - v229;
            a3->f0x498_f32 = v224 - v227;
            a3->f0x4a0_f32 = v232 + v230;
            a3->f0x49c_f32 = 1.0f - (v223 + v225);
            a3->f0x4a8_f32 = v232 - v230;
            a3->f0x4ac_f32 = 1.0f - (v228 + v225);
            a3->f0x4a4_f32 = v229 + v231;
            a3->f0x4b0_32 = v233;
            a3->f0x4b4_32 = v235;
            a3->f0x4b8_32 = v234;
            v236 = v179->f0x94_f32;
            v237 = v179->f0x90_f32;
            v238 = v179->f0x8c_f32;
            v239 = v236 + v236;
            v240 = v238 + v238;
            v241 = v237 + v237;
            v242 = v239 * v236;
            v243 = v240 * v238;
            v244 = v179->f0x98_f32;
            v245 = v239 * v244;
            v246 = v241 * v237;
            v247 = v240 * v237;
            v248 = v240 * v244;
            v249 = v241 * v244;
            v250 = v240 * v236;
            v251 = v241 * v236;
            v252 = v179->f0x88_32;
            v253 = v179->f0x84_32;
            v254 = v179->f0x80_32;
            a3->f0x4c0_f32 = v245 + v247;
            a3->f0x4c4_f32 = v250 - v249;
            a3->f0x4bc_f32 = 1.0f - (v242 + v246);
            a3->f0x4c8_f32 = v247 - v245;
            a3->f0x4d0_f32 = v251 + v248;
            a3->f0x4cc_f32 = 1.0f - (v242 + v243);
            a3->f0x4d4_f32 = v249 + v250;
            a3->f0x4d8_f32 = v251 - v248;
            a3->f0x4dc_f32 = 1.0f - (v246 + v243);
            a3->f0x4e0_32 = v254;
            a3->f0x4e4_32 = v253;
            a3->f0x4e8_32 = v252;
            v94 = (void *)a3 + 1136;
        }
    }
    local_160 = a4;
    this->f0x44_64 = 0;
    this->f0x74_32 = 0;
    local_168 = a3 == NULL ? 0 : (uint64_t)a3 + 8;
    v255 = this->f0x8_64 + 120;
    *(uint32_u *)v255 = *(uint32_u *)v255 & 0xfffffdff;
    if (this->f0x60_8 == 0) {
        v256 = v1->f0x20_64;
        v257 = v4->f0x20_64;
        v258 = (struct s_14196e1c0_36 *)(v7 + 16);
        v259 = v94;
    } else {
        v256 = v4->f0x20_64;
        v257 = v1->f0x20_64;
        v258 = v94;
        v259 = (struct s_14196e1c0_36 *)(v7 + 16);
    }
    v260 = (uint8_t)a2(v257 + 32, v256 + 32, v258, v259, this, &local_168) /* likely */;
    local_183 = v260;
    v261 = (void *)(v7 + 92);
    local_188 = *(uint32_u *)(this->f0x8_64 + 60);
    if (this->f0x34_32 == 0) {
        v262 = __clobbered_rcx;
    } else {
        v263 = 0;
        do {
            v264 = v263;
            v265 = 1;
            v262 = v264 * 112 + this->f0x28_64;
            v266 = *(float_u *)(v262 + 60);
            v267 = *(float_u *)(v262 + 64);
            v268 = *(float_u *)(v262 + 56);
            v269 = (void *)(v7 + 112);
            v270 = (void *)(v7 + 104);
            v271 = (void *)(v7 + 108);
            v272 = (void *)(v7 + 124);
            v273 = *(float_u *)(v262 + 68);
            v274 = (void *)(v7 + 116);
            v275 = (void *)(v7 + 120);
            v276 = (void *)(v7 + 100);
            v277 = (void *)(v7 + 96);
            v278 = *(float_u *)(v262 + 72);
            v279 = v268 * *(float_u *)v276 + v266 * *(float_u *)v269 + v267 * *(float_u *)v272;
            v280 = *(float_u *)(v262 + 76);
            v281 = v268 * *(float_u *)v261 + v266 * *(float_u *)v270 + v267 * *(float_u *)v274;
            v282 = v268 * *(float_u *)v277 + v266 * *(float_u *)v271 + v267 * *(float_u *)v275;
            v283 = v273 * v94->f0x4c_f32 + v278 * v94->f0x58_f32 + v280 * v94->f0x64_f32;
            v284 = v273 * v94->f0x50_f32 + v278 * v94->f0x5c_f32 + v280 * v94->f0x68_f32;
            v285 = v273 * v94->f0x54_f32 + v278 * v94->f0x60_f32 + v280 * v94->f0x6c_f32;
            if (*(uint8_t *)(v262 + 105) != 2 && v284 * v282 + v283 * v281 + v285 * v279 > 0.999f) {
                *(float_u *)(v262 + 80) = v281;
                *(float_u *)(v262 + 84) = v282;
                *(float_u *)(v262 + 88) = v279;
                v286 = *(float_u *)(v262 + 12);
                v287 = *(float_u *)(v262 + 16);
                v288 = *(float_u *)(v262 + 8);
                v289 = *(float_u *)(v262 + 20);
                v290 = (void *)(v7 + 132);
                v291 = *(float_u *)(v262 + 24);
                v292 = *(float_u *)(v262 + 28);
                v293 = *(float_u *)v261;
                v294 = (void *)(v7 + 136);
                v295 = (void *)(v7 + 128);
                if (!(as_f32(as_u32((v288 * *(float_u *)v277 + v286 * *(float_u *)v271 + v287 * *(float_u *)v275 + *(float_u *)v290 - (v289 * v94->f0x50_f32 + v291 * v94->f0x5c_f32 + v292 * v94->f0x68_f32 + v94->f0x74_f32)) * v282 + (v288 * v293 + v286 * *(float_u *)v270 + v287 * *(float_u *)v274 + *(float_u *)v295 - (v289 * v94->f0x4c_f32 + v291 * v94->f0x58_f32 + v292 * v94->f0x64_f32 + v94->f0x70_f32)) * v281 + (v288 * *(float_u *)v276 + v286 * *(float_u *)v269 + v287 * *(float_u *)v272 + *(float_u *)v294 - (v289 * v94->f0x54_f32 + v291 * v94->f0x60_f32 + v292 * v94->f0x6c_f32 + v94->f0x78_f32)) * v279) & 0x7fffffff) >= as_f32(local_188))) {
                    if (*(uint8_t *)(v262 + 104) != 2) {
                        v265 = 0;
                    } else {
                        v296 = *(float_u *)(v262 + 36);
                        v297 = *(float_u *)(v262 + 40);
                        v298 = *(float_u *)(v262 + 32);
                        v299 = *(float_u *)(v262 + 44);
                        v300 = *(float_u *)(v262 + 48);
                        v301 = *(float_u *)(v262 + 52);
                        if (!(as_f32(as_u32((v298 * *(float_u *)v277 + v296 * *(float_u *)v271 + v297 * *(float_u *)v275 + *(float_u *)v290 - (v299 * v94->f0x50_f32 + v300 * v94->f0x5c_f32 + v301 * v94->f0x68_f32 + v94->f0x74_f32)) * v282 + (v298 * v293 + v296 * *(float_u *)v270 + v297 * *(float_u *)v274 + *(float_u *)v295 - (v299 * v94->f0x4c_f32 + v300 * v94->f0x58_f32 + v301 * v94->f0x64_f32 + v94->f0x70_f32)) * v281 + (v298 * *(float_u *)v276 + v296 * *(float_u *)v269 + v297 * *(float_u *)v272 + *(float_u *)v294 - (v299 * v94->f0x54_f32 + v300 * v94->f0x60_f32 + v301 * v94->f0x6c_f32 + v94->f0x78_f32)) * v279) & 0x7fffffff) >= as_f32(local_188))) {
                            v265 = 0;
                        }
                    }
                }
            }
            if (v265 == 0) {
                *(uint64_u *)(v262 + 96) = 0;
                v263 = v263 + 1;
            } else {
                sub_1419732d0((void *)this + 40, local_158, v263);
                v262 = __clobbered_rcx;
            }
        } while (v263 < this->f0x34_32);
    }
    v302 = 0;
    local_184 = 0;
    local_188 = 0;
    if (this->f0x44_32 == 0) {
        v303 = v260;
    } else {
        v304 = 0;
        v305 = NULL;
        v306 = 0;
        v307 = v302;
        v308 = 0;
        v309 = 0;
        v310 = NULL;
        v311 = (struct s_14196e1c0_38 *)local_178;
        v312 = as_f32(local_188);
        v313 = (struct s_14196e1c0_38 *)local_170;
        for (;;) {
            v314 = (struct s_14196e1c0_39 *)(v304 * 136 + this->f0x38_64);
            if (v305 != NULL) {
                if (v314->f0x4_f32 * v305->f0x4_f32 + v314->f0x0_f32 * v305->f0x0_f32 + v314->f0x8_f32 * v305->f0x8_f32 >= 0.999f) goto L_b46;
            }
            if (v306 != 0 || (v307 != 0 && (uint32_t)v308 == 2) || v309 != 0) {
                sub_141971e10(this, v310, &local_178, v308, v261, (void *)v94 + 76);
            }
            sub_141971f80(this, v314, v261, (void *)v94 + 76, /*out rax*/ &v310);
            v310->f0x69_8 = 1;
            v315 = v310->f0x68_8;
            v316 = v315 == 0;
            local_184 = v316;
            if (v316 || (v315 <= 1 && *(uint32_u *)((void *)v314 + 24) > 1)) {
                v307 = 1;
                v309 = v310->f0x6a_8;
                v310->f0x6a_8 = 0;
                v308 = 0;
            } else {
                v307 = v302;
                v309 = v310->f0x6a_8;
                v310->f0x6a_8 = 0;
                v308 = 0;
            }
        L_b46:
            *(uint64_u *)((void *)v314 + 16) = v310->f0x60_64;
            v310->f0x60_64 = (uint64_t)v314;
            v317 = *(uint32_u *)((void *)v314 + 24);
            if (v317 != 0) {
                v318 = 0;
                do {
                    if (v307 == 0 && v309 == 0) goto continue_b58;
                    if ((uint32_t)v308 == 0) {
                        v311 = (void *)v314 + (((uint64_t)v318 * 3 + 7) << 2);
                        local_178 = (uint64_t)v311;
                        v308 = 1;
                    } else {
                        v319 = (uint64_t)v318 * 3;
                        if ((uint32_t)v308 == 1) {
                            v313 = (void *)v314 + ((v319 + 7) << 2);
                            v320 = v311->f0x0_f32 - v313->f0x0_f32;
                            v321 = v311->f0x4_f32 - v313->f0x4_f32;
                            v322 = v311->f0x8_f32 - v313->f0x8_f32;
                            local_170 = (uint64_t)v313;
                            v308 = 2;
                            v312 = v322 * v322 + (v320 * v320 + v321 * v321);
                        } else {
                            v323 = (void *)v314 + ((v319 + 7) << 2);
                            v324 = v323->f0x0_f32;
                            v325 = v323->f0x4_f32;
                            v326 = v324 - v311->f0x0_f32;
                            v327 = v323->f0x8_f32;
                            v328 = v325 - v311->f0x4_f32;
                            v329 = v327 - v311->f0x8_f32;
                            v330 = v329 * v329 + (v326 * v326 + v328 * v328);
                            if (!(v330 > v312)) {
                                v331 = v324 - v313->f0x0_f32;
                                v332 = v327 - v313->f0x8_f32;
                                v333 = v325 - v313->f0x4_f32;
                                v334 = v332 * v332 + (v331 * v331 + v333 * v333);
                                if (v334 > v312) {
                                    local_178 = (uint64_t)v323;
                                    v311 = v323;
                                    v312 = v334;
                                }
                            } else {
                                local_170 = (uint64_t)v323;
                                v312 = v330;
                                v313 = v323;
                            }
                        }
                    }
                continue_b58:
                    v335 = v318 + 1;
                    v318 = v335;
                } while (v318 < v317);
            }
            v336 = local_188 + 1;
            local_188 = v336;
            if (v336 < this->f0x44_32) goto continue_14196fb20;
            if (local_184 != 0 || (v307 != 0 && (uint32_t)v308 == 2) || v309 != 0) {
                sub_141971e10(this, v310, &local_178, v308, v261, (void *)v94 + 76);
            }
            return local_183;
        continue_14196fb20:
            v304 = v336;
            v305 = v314;
            v306 = local_184;
        }
    }
    return v303;
}
