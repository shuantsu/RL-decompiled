/* class_142074a38::vf1 @ 0x141799810
 * name: class_142074a38::vf1 (vtable); C name class_142074a38__vf1
 * 5815 bytes, 155 blocks, 1435 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc0c0, unwind sub_1419fc0cc
 * calls:
 *   0x1417998ae sub_14179f920
 *   0x1417998bd sub_14179fa10
 *   0x1417998f3 sub_141747170
 *   0x141799914 (indirect)
 *   0x141799925 sub_141747170
 *   0x141799938 (indirect)
 *   0x14179a05f sub_141747170
 *   0x14179a072 (indirect)
 *   0x14179a07f sub_141747170
 *   0x14179a092 (indirect)
 *   0x14179a0ce sub_141747170
 *   0x14179a0e7 (indirect)
 *   0x14179a16e sub_141747170
 *   0x14179a187 (indirect)
 *   0x14179a18d sub_141747170
 *   0x14179a1b2 (indirect)
 *   0x14179a20c sub_141747170
 *   0x14179a220 (indirect)
 *   0x14179a227 sub_141747170
 *   0x14179a243 (indirect)
 *   0x14179a931 sub_141747170
 *   0x14179a945 (indirect)
 *   0x14179a97a void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14179aa0f sub_141747170
 *   0x14179aa1d (indirect)
 *   0x14179aa24 sub_141747170
 *   0x14179aa32 (indirect)
 *   0x14179aa3c sub_141747170
 *   0x14179aa4a (indirect)
 *   0x14179aa51 sub_141747170
 *   0x14179aa5f (indirect)
 *   0x14179aa6c sub_141747170
 *   0x14179aa7a (indirect)
 *   0x14179aa84 sub_141747170
 *   0x14179aa92 (indirect)
 *   0x14179aa99 sub_141747170
 *   0x14179aaa7 (indirect)
 *   0x14179aabe sub_141747170
 *   0x14179aacc (indirect)
 *   0x14179aadd sub_141747170
 *   0x14179aaec (indirect)
 *   0x14179ab14 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14179ab1a sub_141747170
 *   0x14179ab28 (indirect)
 *   0x14179ab34 sub_14179f940
 *   0x14179ab40 sub_141747170
 *   0x14179ab5d (indirect)
 *   0x14179abe0 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14179abe6 sub_141747170
 *   0x14179abf4 (indirect)
 *   0x14179ac0b sub_14179e070
 *   0x14179ac33 sub_14179da40
 *   0x14179ac56 __chkstk
 *   0x14179ac6b memset (import)
 *   0x14179ad12 __chkstk
 *   0x14179ad1f sub_141747170
 *   0x14179ad3f (indirect)
 *   0x14179ae03 sub_14179e1b0
 *   0x14179ae1c sub_14179cb80
 *   0x14179ae31 sub_141798630
 *   0x14179ae39 sub_14179d0a0
 *   0x14179ae48 sub_14179f940
 *   0x14179ae5a __security_check_cookie
 * structure: 87 ifs, 0 switches, 30 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 12 loads from read-only memory folded
 * class: class_142074a38 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142074a38 vtable_142074a38 [code]
 * interface:
 *   signature: i8@rax class_142074a38__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141799810_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_1) == 24, "");

struct class_142074a38; /* likely: a class, its layout is in types.h */

struct s_141799810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_32) == 24, "");

struct s_141799810_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_33) == 24, "");

struct s_141799810_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_34) == 24, "");

struct s_141799810_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_35) == 24, "");

struct s_141799810_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_36) == 24, "");

struct s_141799810_37 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_37) == 24, "");

struct s_141799810_38 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_38) == 24, "");

struct s_141799810_39 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_39) == 24, "");

struct s_141799810_40 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_40) == 24, "");

struct s_141799810_41 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_41) == 24, "");

struct s_141799810_42 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_42) == 24, "");

struct s_141799810_43 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_43) == 24, "");

struct s_141799810_44 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_44) == 24, "");

struct s_141799810_45 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_45) == 24, "");

struct s_141799810_46 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_46) == 24, "");

struct s_141799810_47 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_47) == 24, "");

struct s_141799810_48 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_48) == 24, "");

struct s_141799810_49 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_49) == 24, "");

struct s_141799810_50 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_50) == 24, "");

struct s_141799810_51 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_51) == 24, "");

struct s_141799810_52 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_52) == 16, "");

struct s_141799810_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_53) == 32, "");

struct s_141799810_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_54) == 8, "");

struct s_141799810_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_55) == 8, "");

struct s_141799810_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_56) == 12, "");

struct s_141799810_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_57) == 12, "");

struct s_141799810_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_58) == 8, "");

struct s_141799810_59 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_59) == 24, "");

struct s_141799810_60 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_60) == 24, "");

struct s_141799810_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_61) == 16, "");

struct s_141799810_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_62) == 24, "");

struct s_141799810_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_63) == 32, "");

struct s_141799810_64 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint8_t _pad_0x8[16];
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_64) == 32, "");

struct s_141799810_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint8_t _pad_0x10[8];
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_65) == 32, "");

struct s_141799810_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_66) == 8, "");

struct s_141799810_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_67) == 8, "");

struct s_141799810_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_68) == 32, "");

struct s_141799810_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_69) == 12, "");

struct s_141799810_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_70) == 12, "");

struct s_141799810_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_71) == 16, "");

struct s_141799810_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141799810_73 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_72) == 16, "");

struct s_141799810_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64; /* struct s_14178a770_0 * */
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_73) == 32, "");

struct s_141799810_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_74) == 8, "");

struct s_141799810_75 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_75) == 8, "");

struct s_141799810_76 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_76) == 12, "");

struct s_141799810_77 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_77) == 16, "");

struct s_14178a770_0; /* likely: accessed elsewhere (types.h) */

struct s_141799810_78 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799810_78) == 12, "");

// 0x141799810 class_142074a38__vf1 (5815 bytes)
// likely: the result (heuristic)
int8_t class_142074a38__vf1(struct class_142074a38 *this, struct s_141799810_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    void *v1, *v3, *v5, *v7, *v11, *v12, *v18, *v30, *v65, *v87, *v95, *v96, *v97, *v98, *v100, *v104,
        *v105, *v110, *v114, *v116, *v117, *v123, *v124, *v126, *v131, *v143, *v158, *v161, *v162, *v169,
        *v170, *v174, *v177, *v178, *v183, *v212, *v228, *v230, *v235, *v237, *v239, *v240, *v241, *v242,
        *v243, *v245, *v246, *v247, *v249, *v251, *v252, *v253, *v256, *v259, *v261, *v262, *v284, *v299,
        *v300, *v301;
    int32_t v2, v4, v106, v107, v112, v120, v127, v134, v150, v155, v157, v171, v172, v176, v222, v231,
        v232, v236, v248;
    uint64_t v6, v10, v13, v29, v33, v63, v66, v99, v101, v109, v115, v118, v125, v133, v136, v142, v144,
        v149, v152, v184, v185, v211, v223, v224, v225, v226, v227, v229, v233, v234, v238, v244, v250,
        v254, v258, v266, v267, v268, v269, v271, v273, v274, v275, v276, v277, v278, v279, v281, v282,
        v283, v285, v288, v289, v291, v292, v293, v294, v298;
    bool v8, v119, v151;
    int64_t v9, v28, v61, v113, v121, v128, v129, v138, v146, v159, v160, v175, v221, v286;
    struct s_141799810_32 *v14;
    struct s_141799810_33 *v15;
    struct s_141799810_34 *v16;
    struct s_141799810_35 *v17;
    struct s_141799810_36 *v19;
    struct s_141799810_37 *v20;
    double v21, v22, v23, v24, v25, v26, v27, v31, v32, v35, v36, v37, v39, v40, v41, v43, v44, v45, v47,
        v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v89, v90, v92, v145, v147, v148, v180,
        v181, v182, v187, v188, v189, v190, v191, v192, v194, v195, v197, v198, v199, v200, v201, v203,
        v205, v207, v208, v209, v210, v213, v215, v217, v219;
    struct s_141799810_38 *v34;
    struct s_141799810_39 *v38;
    struct s_141799810_40 *v42;
    struct s_141799810_41 *v46;
    struct s_141799810_42 *v53;
    uint32_t v62, v64, v67, v69, v70, v71, v73, v74, v75, v77, v78, v79, v81, v82, v83, v85, v86, v102,
        v103, v108, v111, v122, v130, v132, v135, v137, v139, v140, v141, v153, v154, v156, v164, v165,
        v166, v173, v220, v257, v260, v270, v280, v287, v290, v295;
    struct s_141799810_43 *v68;
    struct s_141799810_44 *v72;
    struct s_141799810_45 *v76;
    struct s_141799810_46 *v80;
    struct s_141799810_47 *v84;
    struct s_141799810_48 *v88;
    struct s_141799810_49 *v91;
    struct s_141799810_50 *v93;
    struct s_141799810_51 *v94;
    struct s_141799810_57 *v163;
    uint8_t v167;
    struct s_141799810_72 *v168;
    struct s_141799810_59 *v179;
    struct s_141799810_60 *v186;
    uint128_t v193, v196, v202, v204, v206;
    struct s_141799810_64 *v214;
    struct s_141799810_65 *v216;
    struct s_141799810_68 *v218;
    struct s_141799810_73 *v255, *v263, *v296, *v297;
    struct s_14178a770_0 *v264;
    struct s_141799810_78 *v265;
    uint16_t v272;
    uint8_t local_268[32];
    uint64_t local_248;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[16];
    uint32_t local_1a0;
    uint64_t local_198;
    uint8_t local_178[8];
    uint64_t local_170;
    uint128_t local_168;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    local_170 = 0xfffffffffffffffe;
    shadow_2 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    local_88 = xmm10;
    local_98 = xmm11;
    local_a8 = xmm12;
    local_b8 = xmm13;
    local_c8 = xmm14;
    local_d8 = xmm15;
    local_1c8 = (uint64_t)this;
    sub_14179f920(local_1b0, a2->f0x8_64, a2->f0x0_32);
    if ((uint8_t)sub_14179fa10(local_1b0, 0) == 0) {
        sub_14179f940(local_1b0);
        return 0;
    }
    *(uint64_u *)local_178 = a2->f0x10_64;
    v1 = (void *)local_198;
    local_1c0 = (uint64_t)v1;
    v2 = local_1a0;
    local_238 = v2;
    local_200 = 0;
    v3 = (void *)sub_141747170();
    v4 = v2 + 4;
    local_1dc = v4;
    v5 = (void *)VCALL(v3, 0)(v3, (int64_t)v4 << 3, 1) /* likely */;
    local_210 = (uint64_t)v5;
    if (v4 >= 1) {
        v6 = (uint32_t)v4;
        do {
            v7 = (void *)sub_141747170();
            *(uint64_u *)v5 = VCALL(v7, 0)(v7, 24, 1) /* likely */;
            v5 = v5 + 8;
            v6 = v6 - 1;
        } while (v6 != 0);
        v5 = (void *)local_210;
    }
    local_1f0 = v2;
    v8 = v2 < 4;
    if (v8) {
        v9 = 0;
    } else {
        v10 = ((uint64_t)((int64_t)v2 - 4) >> 2) + 1;
        v11 = v5 + 16;
        v12 = v1 + 8;
        v13 = v10;
        do {
            v14 = *(ptr_u *)(v11 - 16);
            v14->f0x0_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v12 - 8));
            v14->f0x8_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v12 - 4));
            v14->f0x10_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)v12);
            v15 = *(ptr_u *)(v11 - 8);
            v15->f0x0_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v12 + 4));
            v15->f0x8_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v12 + 8));
            v15->f0x10_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v12 + 12));
            v16 = *(ptr_u *)v11;
            v16->f0x0_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v12 + 16));
            v16->f0x8_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v12 + 20));
            v16->f0x10_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v12 + 24));
            v17 = *(ptr_u *)(v11 + 8);
            v17->f0x0_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v12 + 28));
            v17->f0x8_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v12 + 32));
            v17->f0x10_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v12 + 36));
            v11 = v11 + 32;
            v12 = v12 + 48;
            v13 = v13 - 1;
        } while (v13 != 0);
        v9 = v10 << 2;
    }
    v18 = v1 + ((v9 + ((v9 + 1) << 1)) << 2);
    while (v9 < v2) {
        v19 = *(ptr_u *)(v5 + (v9 << 3));
        v19->f0x0_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v18 - 8));
        v19->f0x8_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v18 - 4));
        v19->f0x10_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)v18);
        v9 = v9 + 1;
        v18 = v18 + 12;
    }
    v20 = *(ptr_u *)v5;
    v21 = v20->f0x0_f64;
    v22 = v20->f0x8_f64;
    v23 = v20->f0x10_f64;
    if (v2 < 2) {
        v24 = v21;
        v25 = v22;
        v26 = v23;
        v27 = v23;
    } else {
        if (v2 < 5) {
            v28 = 1;
            v24 = v21;
            v25 = v22;
            v26 = v23;
            v27 = v23;
        } else {
            v29 = ((uint64_t)((int64_t)v2 - 5) >> 2) + 1;
            v30 = v5 + 24;
            v24 = v21;
            v31 = v22;
            v32 = v23;
            v33 = v29;
            do {
                v34 = *(ptr_u *)(v30 - 16);
                v35 = v34->f0x0_f64;
                v36 = v34->f0x8_f64;
                v37 = v34->f0x10_f64;
                v38 = *(ptr_u *)(v30 - 8);
                v39 = v38->f0x0_f64;
                v40 = v38->f0x8_f64;
                v41 = v38->f0x10_f64;
                v42 = *(ptr_u *)v30;
                v43 = v42->f0x0_f64;
                v44 = v42->f0x8_f64;
                v45 = v42->f0x10_f64;
                v46 = *(ptr_u *)(v30 + 8);
                v47 = v46->f0x0_f64;
                v21 = f64_max_x86(v47, f64_max_x86(v43, f64_max_x86(v39, f64_max_x86(v35, v21))));
                v24 = f64_min_x86(v47, f64_min_x86(v43, f64_min_x86(v39, f64_min_x86(v35, v24))));
                v48 = v46->f0x8_f64;
                v22 = f64_max_x86(v48, f64_max_x86(v44, f64_max_x86(v40, f64_max_x86(v36, v22))));
                v31 = f64_min_x86(v48, f64_min_x86(v44, f64_min_x86(v40, f64_min_x86(v36, v31))));
                v49 = v46->f0x10_f64;
                v23 = f64_max_x86(v49, f64_max_x86(v45, f64_max_x86(v41, f64_max_x86(v37, v23))));
                v32 = f64_min_x86(v49, f64_min_x86(v45, f64_min_x86(v41, f64_min_x86(v37, v32))));
                v30 = v30 + 32;
                v33 = v33 - 1;
            } while (v33 != 0);
            v28 = (v29 << 2) + 1;
            v25 = v31;
            v26 = v23;
            v27 = v32;
        }
        if (v28 < v2) {
            v50 = v25;
            v51 = v26;
            v52 = v27;
            do {
                v53 = *(ptr_u *)(v5 + (v28 << 3));
                v54 = v53->f0x0_f64;
                v21 = f64_max_x86(v54, v21);
                v24 = f64_min_x86(v54, v24);
                v55 = v53->f0x8_f64;
                v22 = f64_max_x86(v55, v22);
                v50 = f64_min_x86(v55, v50);
                v56 = v53->f0x10_f64;
                v51 = f64_max_x86(v56, v51);
                v52 = f64_min_x86(v56, v52);
                v28 = v28 + 1;
            } while (v28 < v2);
            v25 = v50;
            v26 = v51;
            v27 = v52;
        }
    }
    v57 = v21 - v24;
    v58 = v22 - v25;
    v59 = v26 - v27;
    v60 = f64_max_x86(f64_max_x86(v58, v57), v59) * 1e-5;
    if (v8) {
        v61 = 0;
        v62 = 367;
    } else {
        v63 = ((uint64_t)((int64_t)v2 - 4) >> 2) + 1;
        v64 = 367;
        v65 = v5 + 16;
        v66 = v63;
        do {
            v67 = v64 * 0x7ff8a3ed + 0x2aa01d31;
            v68 = *(ptr_u *)(v65 - 16);
            v68->f0x0_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v67 * 3.051850947599719e-5) * v60 + v68->f0x0_f64;
            v69 = v67 * 0x7ff8a3ed + 0x2aa01d31;
            v68->f0x8_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v69 * 3.051850947599719e-5) * v60 + v68->f0x8_f64;
            v70 = v69 * 0x7ff8a3ed + 0x2aa01d31;
            v68->f0x10_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v70 * 3.051850947599719e-5) * v60 + v68->f0x10_f64;
            v71 = v70 * 0x7ff8a3ed + 0x2aa01d31;
            v72 = *(ptr_u *)(v65 - 8);
            v72->f0x0_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v71 * 3.051850947599719e-5) * v60 + v72->f0x0_f64;
            v73 = v71 * 0x7ff8a3ed + 0x2aa01d31;
            v72->f0x8_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v73 * 3.051850947599719e-5) * v60 + v72->f0x8_f64;
            v74 = v73 * 0x7ff8a3ed + 0x2aa01d31;
            v72->f0x10_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v74 * 3.051850947599719e-5) * v60 + v72->f0x10_f64;
            v75 = v74 * 0x7ff8a3ed + 0x2aa01d31;
            v76 = *(ptr_u *)v65;
            v76->f0x0_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v75 * 3.051850947599719e-5) * v60 + v76->f0x0_f64;
            v77 = v75 * 0x7ff8a3ed + 0x2aa01d31;
            v76->f0x8_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v77 * 3.051850947599719e-5) * v60 + v76->f0x8_f64;
            v78 = v77 * 0x7ff8a3ed + 0x2aa01d31;
            v76->f0x10_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v78 * 3.051850947599719e-5) * v60 + v76->f0x10_f64;
            v79 = v78 * 0x7ff8a3ed + 0x2aa01d31;
            v80 = *(ptr_u *)(v65 + 8);
            v80->f0x0_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v79 * 3.051850947599719e-5) * v60 + v80->f0x0_f64;
            v81 = v79 * 0x7ff8a3ed + 0x2aa01d31;
            v80->f0x8_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v81 * 3.051850947599719e-5) * v60 + v80->f0x8_f64;
            v82 = v81 * 0x7ff8a3ed + 0x2aa01d31;
            v80->f0x10_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v82 * 3.051850947599719e-5) * v60 + v80->f0x10_f64;
            v64 = v82;
            v65 = v65 + 32;
            v66 = v66 - 1;
        } while (v66 != 0);
        v61 = v63 << 2;
        v62 = v82;
        v5 = (void *)local_210;
    }
    while (v61 < v2) {
        v83 = v62 * 0x7ff8a3ed + 0x2aa01d31;
        v84 = *(ptr_u *)(v5 + (v61 << 3));
        v84->f0x0_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v83 * 3.051850947599719e-5) * v60 + v84->f0x0_f64;
        v85 = v83 * 0x7ff8a3ed + 0x2aa01d31;
        v84->f0x8_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v85 * 3.051850947599719e-5) * v60 + v84->f0x8_f64;
        v86 = v85 * 0x7ff8a3ed + 0x2aa01d31;
        v84->f0x10_f64 = (0.5 - (double)(int64_t)(uint64_t)(uint16_t)v86 * 3.051850947599719e-5) * v60 + v84->f0x10_f64;
        v61 = v61 + 1;
        v62 = v86;
    }
    local_148 = u128(0xc024000000000000, 0x4054000000000000);
    *(uint64_u *)local_138 = 0xc024000000000000;
    *(uint64_u *)&local_138[8] = 0xc024000000000000;
    *(uint64_u *)local_128 = 0xc024000000000000;
    *(uint64_u *)&local_128[8] = 0x4054000000000000;
    local_118 = u128(0xc024000000000000, 0xc024000000000000);
    *(uint64_u *)local_108 = 0xc024000000000000;
    *(uint64_u *)&local_108[8] = 0xc024000000000000;
    local_f8 = u128(0xc024000000000000, 0x4054000000000000);
    v87 = v5 + ((int64_t)v2 << 3);
    v88 = *(ptr_u *)v87;
    v88->f0x0_f64 = v57 * 80.0 + v24;
    v89 = v25 - v58 * 10.0;
    v88->f0x8_f64 = v89;
    v90 = v27 - v59 * 10.0;
    v88->f0x10_f64 = v90;
    v91 = *(ptr_u *)(v87 + 8);
    v92 = v24 - v57 * 10.0;
    v91->f0x0_f64 = v92;
    v91->f0x8_f64 = v58 * 80.0 + v25;
    v91->f0x10_f64 = v90;
    v93 = *(ptr_u *)(v87 + 16);
    v93->f0x0_f64 = v92;
    v93->f0x8_f64 = v89;
    v93->f0x10_f64 = v59 * 80.0 + v27;
    v94 = *(ptr_u *)(v87 + 24);
    v94->f0x0_f64 = v92;
    v94->f0x8_f64 = v89;
    v94->f0x10_f64 = v90;
    v95 = (void *)sub_141747170();
    v96 = *(ptr_u *)v95;
    v97 = (void *)VTCALL(v96, 0)(v95, 3608, 1, v96) /* likely */;
    local_1b8 = (uint64_t)v97;
    v98 = (void *)sub_141747170();
    *(uint64_u *)v97 = VCALL(v98, 0)(v98, 5412, 1) /* likely */;
    v99 = 12;
    v100 = v97 + 8;
    v101 = 450;
    do {
        *(uint64_u *)v100 = *(uint64_u *)v97 + v99;
        v99 = v99 + 12;
        v100 = v100 + 8;
        v101 = v101 - 1;
    } while (v101 != 0);
    v102 = v2 + 6;
    v103 = v102 * 6;
    v104 = (void *)sub_141747170();
    v105 = (void *)VCALL(v104, 0)(v104, (int64_t)(int32_t)v103 << 2, 1) /* likely */;
    local_1d8 = (uint64_t)v105;
    if ((int32_t)v103 < 1) {
        v106 = 0;
    } else if (v103 < 8) {
        v106 = 0;
    } else {
        v107 = v103 & 0x80000007;
        if (v107 > -1) {
            v108 = v107;
        } else {
            v108 = ((uint32_t)(v107 - 1) | 0xfffffff8) + 1;
        }
        v109 = 0;
        v110 = v105;
        do {
            *(uint128_u *)v110 = v_add32x4(((uint128_t)(uint32_t)v109 << 96) | (((uint128_t)(uint32_t)v109 << 64) | (((uint64_t)(uint32_t)v109 << 32) | (uint32_t)v109)), u128(0x300000002, 0x100000000));
            v111 = v109 + 4;
            *(uint128_u *)(v110 + 16) = v_add32x4(((uint128_t)v111 << 96) | (((uint128_t)v111 << 64) | (((uint64_t)v111 << 32) | v111)), u128(0x300000002, 0x100000000));
            v112 = (uint32_t)v109 + 8;
            v109 = (uint32_t)v112;
            v110 = v110 + 32;
        } while (v112 < (int32_t)(v103 - v108));
        v106 = v112;
    }
    if (v106 < (int32_t)v103) {
        v113 = v106;
        do {
            *(uint32_u *)(v105 + (v113 << 2)) = v106;
            v113 = v113 + 1;
            v106 = v106 + 1;
        } while (v113 < (int32_t)v103);
    }
    v114 = (void *)sub_141747170();
    v115 = (int64_t)(int32_t)v103 << 3;
    v116 = (void *)VCALL(v114, 0)(v114, v115, 1) /* likely */;
    v117 = (void *)sub_141747170();
    v118 = (int32_t)(v102 * 24);
    *(uint64_u *)v116 = VCALL(v117, 0)(v117, v118 << 2, 1) /* likely */;
    v119 = (int32_t)v103 < 2;
    if (!v119) {
        v120 = 4;
        v121 = 1;
        do {
            *(uint64_u *)(v116 + (v121 << 3)) = *(uint64_u *)v116 + ((int64_t)v120 << 2);
            v121 = v121 + 1;
            v120 = v120 + 4;
        } while (v121 < (int32_t)v103);
    }
    v122 = local_238;
    *(uint32_u *)*(uint64_u *)v116 = v122;
    *(uint32_u *)(*(uint64_u *)v116 + 4) = v122 + 1;
    *(uint32_u *)(*(uint64_u *)v116 + 8) = v122 + 2;
    *(uint32_u *)(*(uint64_u *)v116 + 12) = v122 + 3;
    v123 = (void *)sub_141747170();
    local_218 = VCALL(v123, 0)(v123, v115, 1) /* likely */;
    v124 = (void *)sub_141747170();
    v125 = VCALL(v124, 0)(v124, v118 << 3, 1) /* likely */;
    v126 = (void *)local_218;
    *(uint64_u *)v126 = v125;
    if (!v119) {
        v127 = 4;
        v128 = 1;
        do {
            *(uint64_u *)(v126 + (v128 << 3)) = *(uint64_u *)v126 + ((int64_t)v127 << 3);
            v128 = v128 + 1;
            v127 = v127 + 4;
        } while (v128 < (int32_t)v103);
    }
    *(uint64_u *)*(uint64_u *)v126 = 0;
    *(uint64_u *)(*(uint64_u *)v126 + 8) = 0;
    *(uint64_u *)(*(uint64_u *)v126 + 16) = 0;
    *(uint64_u *)(*(uint64_u *)v126 + 24) = 0x47efffffe0000000;
    local_230 = 1;
    local_234 = 1;
    local_220 = 0;
    v129 = local_1f0;
    if (v129 < 1) {
        v130 = 1;
    } else {
        local_1d0 = 0;
        v131 = (void *)local_210;
        local_1f8 = (uint64_t)v131;
        v132 = 1;
        v133 = 1;
        for (;;) {
            local_22c = 0xffffffff;
            local_228 = 0;
            local_204 = 0;
            if ((int32_t)local_230 < 1) {
                v134 = 0xffffffff;
            } else {
                v135 = 0xffffffff;
                v136 = 0xffffffffffffffff;
                v137 = 0;
                v134 = 0xffffffff;
                v138 = 0xffffffffffffffff;
                do {
                    v139 = v135 + 1;
                    local_208 = v139;
                    v136 = v136 + 1;
                    if (*(int32_u *)*(uint64_u *)(v116 + (v136 << 3)) > -1) {
                        v135 = v139;
                    } else {
                        v140 = v139;
                        do {
                            v141 = v140 + 1;
                            v136 = v136 + 1;
                            v140 = v141;
                        } while (*(int32_u *)*(uint64_u *)(v116 + (v136 << 3)) < 0);
                        local_208 = v141;
                        v135 = v141;
                    }
                    v142 = v136 << 3;
                    v143 = *(ptr_u *)(v126 + v142);
                    v144 = *(uint64_u *)v131 - (uint64_t)v143;
                    v145 = *(double_u *)(v143 + 24);
                    v146 = 0;
                    for (;;) {
                        v147 = *(double_u *)(v143 + v144) - *(double_u *)v143;
                        v148 = v145 - v147 * v147;
                        if (!(v148 >= 0.0)) break;
                        v146 = v146 + 1;
                        if (v146 >= 3) {
                            local_228 = v137 - 1;
                            local_234 = v132 - 1;
                            v149 = v133 - 1;
                            local_1e8 = v149;
                            *(uint32_u *)(local_1d8 + (v149 << 2)) = v135;
                            local_224 = 0;
                            v150 = 0;
                            do {
                                v151 = v150 == 0;
                                local_1e0 = v151;
                                local_158 = v151;
                                v152 = (uint64_t)v151 + 1;
                                local_154 = v152;
                                if ((uint32_t)v152 == (uint32_t)v150) {
                                    v153 = (uint32_t)v152 + 1;
                                    local_154 = v153;
                                    v152 = v153;
                                }
                                v154 = v152 + 1;
                                local_150 = v154;
                                if (v154 != (uint32_t)v150) {
                                    v155 = v154;
                                } else {
                                    v156 = v154 + 1;
                                    local_150 = v156;
                                    v155 = v156;
                                }
                                if (v134 < 3 || v138 < 0) {
                                    v157 = v151;
                                } else {
                                    v158 = v97;
                                    v159 = 0;
                                    do {
                                        v160 = 0;
                                        for (;;) {
                                            if (v160 > 11) {
                                                v161 = v97 + (v138 << 3);
                                                v162 = v97 + (v159 << 3);
                                                *(uint32_u *)*(uint64_u *)v162 = *(uint32_u *)*(uint64_u *)v161;
                                                *(uint32_u *)(*(uint64_u *)v162 + 4) = *(uint32_u *)(*(uint64_u *)v161 + 4);
                                                v163 = *(ptr_u *)v162;
                                                v164 = *(uint32_u *)(*(uint64_u *)v161 + 8);
                                                v165 = local_22c - 1;
                                                local_22c = v165;
                                                v150 = local_224;
                                                v134 = v165;
                                                v138 = v138 - 1;
                                                goto continue_b68;
                                            }
                                            if (*(uint32_u *)(*(uint64_u *)(v116 + v142) + ((int64_t)*(int32_u *)((void *)&local_238 + v160 + 224) << 2)) != *(uint32_u *)(v160 + *(uint64_u *)v158)) break;
                                            v160 = v160 + 4;
                                        }
                                        v159 = v159 + 1;
                                        v158 = v158 + 8;
                                    } while (v159 <= v138);
                                    v134 = local_22c;
                                    v157 = local_1e0;
                                    v150 = local_224;
                                }
                                v166 = v134 + 1;
                                local_22c = v166;
                                v138 = v138 + 1;
                                if (v138 > 450) {
                                    v167 = 0;
                                    v168 = (struct s_141799810_72 *)local_1c8;
                                    goto L_b104;
                                }
                                v169 = v116 + v142;
                                v170 = v97 + (v138 << 3);
                                *(uint32_u *)*(uint64_u *)v170 = *(uint32_u *)(*(uint64_u *)v169 + ((int64_t)v157 << 2));
                                *(uint32_u *)(*(uint64_u *)v170 + 4) = *(uint32_u *)(*(uint64_u *)v169 + ((int64_t)(int32_t)v152 << 2));
                                v164 = *(uint32_u *)(*(uint64_u *)v169 + ((int64_t)v155 << 2));
                                v163 = *(ptr_u *)v170;
                                v134 = v166;
                            continue_b68:
                                v163->f0x8_32 = v164;
                                v171 = v150 + 1;
                                local_224 = v171;
                                v150 = v171;
                            } while (v150 < 4);
                            *(uint32_u *)*(uint64_u *)(v116 + v142) = 0xffffffff;
                            v135 = local_208;
                            v137 = local_228;
                            v132 = local_234;
                            v133 = local_1e8;
                            break;
                        }
                        v143 = v143 + 8;
                        v145 = v148;
                    }
                    v172 = local_204 + 1;
                    local_204 = v172;
                    v131 = (void *)local_1f8;
                    v126 = (void *)local_218;
                } while (v172 < (int32_t)local_230);
                v129 = local_1f0;
            }
            v173 = local_228;
            if (v134 >= 0) {
                v174 = (void *)local_1f8;
                v175 = 0;
                v176 = local_238;
                do {
                    v177 = v97 + (v175 << 3);
                    v178 = *(ptr_u *)v177;
                    if (*(int32_u *)v178 < v176) goto continue_b78;
                    v179 = *(ptr_u *)v174;
                    v180 = v179->f0x0_f64;
                    v181 = v179->f0x8_f64;
                    v182 = v179->f0x10_f64;
                    v183 = (void *)local_210;
                    v184 = (uint64_t)&local_138[8];
                    v185 = 3;
                    do {
                        *(uint64_u *)v184 = 0;
                        v186 = *(ptr_u *)(v183 + ((int64_t)*(int32_u *)v178 << 3));
                        v187 = v186->f0x0_f64;
                        v188 = v187 - v180;
                        *(double_u *)(v184 - 24) = v188;
                        *(double_u *)v184 = (v187 + v180) * v188 * 0.5 + *(double_u *)v184;
                        v189 = v186->f0x8_f64;
                        v190 = v189 - v181;
                        *(double_u *)(v184 - 16) = v190;
                        *(double_u *)v184 = (v189 + v181) * v190 * 0.5 + *(double_u *)v184;
                        v191 = v186->f0x10_f64;
                        v192 = v191 - v182;
                        *(double_u *)(v184 - 8) = v192;
                        *(double_u *)v184 = (v191 + v182) * v192 * 0.5 + *(double_u *)v184;
                        v184 = v184 + 32;
                        v178 = v178 + 4;
                        v185 = v185 - 1;
                    } while (v185 != 0);
                    v193 = local_f8;
                    v194 = *(double_u *)&local_128[8];
                    v195 = *(double_u *)&local_108[8];
                    v196 = local_118;
                    v197 = as_f64((uint64_t)v193) * v194 - v195 * as_f64((uint64_t)v196);
                    v198 = as_f64((uint64_t)*(uint128_u *)local_128);
                    v199 = as_f64((uint64_t)*(uint128_u *)local_108);
                    v200 = as_f64((uint64_t)v193) * v198 - v199 * as_f64((uint64_t)v196);
                    v201 = v195 * v198 - v199 * v194;
                    v202 = local_148;
                    v203 = as_f64((uint64_t)v_shuffle64x2(v202, v202, 1, 3));
                    v204 = *(uint128_u *)local_138;
                    v205 = as_f64((uint64_t)v_shuffle64x2(v196, v196, 1, 3));
                    v206 = v_shuffle64x2(v193, v193, 1, 3);
                    local_168 = v206;
                    v207 = as_f64((uint64_t)v193) * v205 - as_f64((uint64_t)v206) * as_f64((uint64_t)v196);
                    local_1e8 = as_u64(v195 * v205);
                    v208 = as_f64((uint64_t)v206) * v194;
                    v209 = 1.0 / (v197 * as_f64((uint64_t)v202) - v200 * v203 + v201 * as_f64((uint64_t)v204));
                    v210 = as_f64((uint64_t)v_shuffle64x2(v204, v204, 1, 3));
                    v211 = local_1d8 + (v133 << 2);
                    v212 = (void *)local_218;
                    *(double_u *)*(uint64_u *)(v212 + ((int64_t)*(int32_u *)v211 << 3)) = (v197 * v210 - v207 * v203 + (as_f64(local_1e8) - v208) * as_f64((uint64_t)v204)) * v209;
                    v213 = as_f64((uint64_t)local_168) * v198 - v199 * v205;
                    *(double_u *)(*(uint64_u *)(v212 + ((int64_t)*(int32_u *)v211 << 3)) + 8) = (v207 * as_f64((uint64_t)v202) - v200 * v210 + v213 * as_f64((uint64_t)v204)) * v209;
                    *(double_u *)(*(uint64_u *)(v212 + ((int64_t)*(int32_u *)v211 << 3)) + 16) = ((v208 - as_f64(local_1e8)) * as_f64((uint64_t)v202) - v213 * v203 + v201 * v210) * v209;
                    *(uint64_u *)(*(uint64_u *)(v212 + ((int64_t)*(int32_u *)v211 << 3)) + 24) = 0;
                    v214 = *(ptr_u *)(v212 + ((int64_t)*(int32_u *)v211 << 3));
                    v215 = *(double_u *)*(uint64_u *)v174 - v214->f0x0_f64;
                    v214->f0x18_f64 = v215 * v215 + v214->f0x18_f64;
                    *(uint32_u *)*(uint64_u *)(v116 + ((int64_t)*(int32_u *)v211 << 3)) = *(uint32_u *)*(uint64_u *)v177;
                    v216 = *(ptr_u *)(v212 + ((int64_t)*(int32_u *)v211 << 3));
                    v217 = *(double_u *)(*(uint64_u *)v174 + 8) - v216->f0x8_f64;
                    v216->f0x18_f64 = v217 * v217 + v216->f0x18_f64;
                    *(uint32_u *)(*(uint64_u *)(v116 + ((int64_t)*(int32_u *)v211 << 3)) + 4) = *(uint32_u *)(*(uint64_u *)v177 + 4);
                    v218 = *(ptr_u *)(v212 + ((int64_t)*(int32_u *)v211 << 3));
                    v219 = *(double_u *)(*(uint64_u *)v174 + 16) - v218->f0x10_f64;
                    v218->f0x18_f64 = v219 * v219 + v218->f0x18_f64;
                    *(uint32_u *)(*(uint64_u *)(v116 + ((int64_t)*(int32_u *)v211 << 3)) + 8) = *(uint32_u *)(*(uint64_u *)v177 + 8);
                    *(uint32_u *)(*(uint64_u *)(v116 + ((int64_t)*(int32_u *)v211 << 3)) + 12) = local_220;
                    local_234 = local_234 + 1;
                    v176 = local_238;
                    v133 = v133 + 1;
                    v173 = v173 + 1;
                continue_b78:
                    v175 = v175 + 1;
                } while (v175 <= v134);
                v131 = (void *)local_1f8;
                v129 = local_1f0;
            }
            v220 = local_230 + v173;
            local_230 = v220;
            local_220 = local_220 + 1;
            v221 = local_1d0 + 1;
            local_1d0 = v221;
            v131 = v131 + 8;
            local_1f8 = (uint64_t)v131;
            if (v221 >= v129) {
                v130 = v220;
                break;
            }
            v126 = (void *)local_218;
            v132 = local_234;
        }
    }
    v168 = (struct s_141799810_72 *)local_1c8;
    *(uint32_u *)(v168->f0x8_64 + 8) = 0;
    if ((int32_t)v130 >= 1) {
        v222 = local_238;
        v223 = 0xffffffffffffffff;
        v224 = v130;
        do {
            v223 = v223 + 1;
            if (*(int32_u *)*(uint64_u *)(v116 + (v223 << 3)) <= -1) {
                do {
                    v223 = v223 + 1;
                } while (*(int32_u *)*(uint64_u *)(v116 + (v223 << 3)) < 0);
            }
            if (*(int32_u *)(*(uint64_u *)(v116 + (v223 << 3)) + 4) < v222) {
                v225 = v168->f0x8_64 + 8;
                *(uint32_u *)v225 = *(uint32_u *)v225 + 1;
            }
            v224 = v224 - 1;
        } while (v224 != 0);
    }
    v226 = *(uint32_u *)(v168->f0x8_64 + 8);
    v227 = mulhi_u64(v226, 12) != 0 ? 0xffffffffffffffff : v226 * 12;
    v228 = (void *)sub_141747170();
    v229 = VCALL(v228, 0)(v228, v227 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v227 + 8, 1) /* likely */;
    local_1e8 = v229;
    if (v229 == 0) {
        local_200 = 0;
        v230 = NULL;
    } else {
        *(uint64_u *)v229 = v226;
        v230 = (void *)(v229 + 8);
        local_200 = (uint64_t)v230;
        local_248 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v230, 12, v226, sub_1402d4060);
    }
    *(uint32_u *)(v168->f0x8_64 + 8) = 0;
    v231 = local_230;
    if (v231 >= 1) {
        v232 = local_238;
        v233 = 0xffffffffffffffff;
        v234 = (uint32_t)v231;
        do {
            v233 = v233 + 1;
            if (*(int32_u *)*(uint64_u *)(v116 + (v233 << 3)) <= -1) {
                do {
                    v233 = v233 + 1;
                } while (*(int32_u *)*(uint64_u *)(v116 + (v233 << 3)) < 0);
            }
            v235 = v116 + (v233 << 3);
            v236 = *(uint32_u *)(*(uint64_u *)v235 + 4);
            if (v236 < v232) {
                v237 = v230 + (uint64_t)*(uint32_u *)(v168->f0x8_64 + 8) * 12;
                *(uint32_u *)v237 = v236;
                *(uint32_u *)(v237 + 4) = *(uint32_u *)(*(uint64_u *)v235 + 8);
                *(uint32_u *)(v237 + 8) = *(uint32_u *)(*(uint64_u *)v235 + 12);
                v238 = v168->f0x8_64 + 8;
                *(uint32_u *)v238 = *(uint32_u *)v238 + 1;
            }
            v234 = v234 - 1;
        } while (v234 != 0);
        v97 = (void *)local_1b8;
    }
    v167 = 1;
L_b104:
    v239 = (void *)local_218;
    if (*(uint64_u *)v239 != 0) {
        v240 = (void *)sub_141747170();
        VCALL(v240, 3)(v240, *(uint64_u *)v239) /* likely */;
        *(uint64_u *)v239 = 0;
    }
    v241 = (void *)sub_141747170();
    VCALL(v241, 3)(v241, v239) /* likely */;
    if (*(uint64_u *)v116 != 0) {
        v242 = (void *)sub_141747170();
        VCALL(v242, 3)(v242, *(uint64_u *)v116) /* likely */;
        *(uint64_u *)v116 = 0;
    }
    v243 = (void *)sub_141747170();
    VCALL(v243, 3)(v243, v116) /* likely */;
    v244 = local_1d8;
    if (v244 != 0) {
        v245 = (void *)sub_141747170();
        VCALL(v245, 3)(v245, v244) /* likely */;
    }
    if (*(uint64_u *)v97 != 0) {
        v246 = (void *)sub_141747170();
        VCALL(v246, 3)(v246, *(uint64_u *)v97) /* likely */;
        *(uint64_u *)v97 = 0;
    }
    v247 = (void *)sub_141747170();
    VCALL(v247, 3)(v247, v97) /* likely */;
    v248 = local_1dc;
    if (v248 >= 1) {
        v249 = (void *)local_210;
        v250 = (uint32_t)v248;
        do {
            if (*(uint64_u *)v249 != 0) {
                v251 = (void *)sub_141747170();
                VCALL(v251, 3)(v251, *(uint64_u *)v249) /* likely */;
                *(uint64_u *)v249 = 0;
            }
            v249 = v249 + 8;
            v250 = v250 - 1;
        } while (v250 != 0);
    }
    v252 = (void *)sub_141747170();
    VCALL(v252, 3)(v252, local_210) /* likely */;
    if (v167 != 0) {
        v253 = (void *)sub_141747170();
        v254 = VCALL(v253, 0)(v253, (uint64_t)*(uint32_u *)(v168->f0x8_64 + 8) * 12, 0) /* likely */;
        *(uint64_u *)(v168->f0x8_64 + 12) = v254;
        v255 = (struct s_141799810_73 *)v168->f0x8_64;
        if (v255->f0xc_64 == 0) {
            sub_14179f940(local_1b0);
            return 0;
        }
        v256 = (void *)local_200;
        if (v255->f0x8_32 != 0) {
            v257 = 0;
            do {
                v258 = (uint64_t)v257 * 12;
                v259 = v256 + v258;
                *(uint32_u *)(*(uint64_u *)(v168->f0x8_64 + 12) + v258) = *(uint32_u *)v259;
                *(uint32_u *)(*(uint64_u *)(v168->f0x8_64 + 12) + v258 + 4) = *(uint32_u *)(v259 + 4);
                *(uint32_u *)(*(uint64_u *)(v168->f0x8_64 + 12) + v258 + 8) = *(uint32_u *)(v259 + 8);
                v260 = v257 + 1;
                v257 = v260;
            } while (v257 < *(uint32_u *)(v168->f0x8_64 + 8));
        }
        if (v256 != NULL) {
            v261 = v256 - 8;
            eh_vector_destructor_iterator(v256, 12, *(uint64_u *)v261, AK__TempAlloc__DumpTempAllocsToFile);
            v262 = (void *)sub_141747170();
            VCALL(v262, 3)(v262, v261) /* likely */;
        }
        v263 = (struct s_141799810_73 *)v168->f0x8_64;
        v264 = (struct s_14178a770_0 *)v263->f0xc_64;
        sub_14179e070((void *)v263 + 8, v264, 1);
        v265 = (struct s_141799810_78 *)local_1c0;
        if (*(uint8_t *)&local_178[4] != 0) {
            sub_14179da40(local_238, v265, *(uint32_u *)(v168->f0x8_64 + 8), v264, 1);
        }
        v266 = local_1f0;
        v267 = v266 + 15;
        if (v267 <= v266) {
            v267 = 0xffffffffffffff0;
        }
        __chkstk();
        v268 = (uint64_t)local_268 - (v267 & 0xfffffffffffffff0);
        v269 = v268 + 48;
        memset(v269, 0, v266) /* likely */;
        *(uint32_u *)(v168->f0x8_64 + 20) = 0;
        if (*(uint32_u *)(v168->f0x8_64 + 8) != 0) {
            v270 = 0;
            do {
                v271 = *(uint64_u *)(v168->f0x8_64 + 12) + (uint64_t)v270 * 12;
                v272 = *(uint16_u *)(v271 + 4);
                v273 = *(uint16_u *)(v271 + 8);
                v274 = *(uint16_u *)v271 + v269;
                if (*(uint8_t *)v274 == 0) {
                    *(uint8_t *)v274 = 1;
                    v275 = v168->f0x8_64 + 20;
                    *(uint32_u *)v275 = *(uint32_u *)v275 + 1;
                }
                v276 = v272 + v269;
                if (*(uint8_t *)v276 == 0) {
                    *(uint8_t *)v276 = 1;
                    v277 = v168->f0x8_64 + 20;
                    *(uint32_u *)v277 = *(uint32_u *)v277 + 1;
                }
                v278 = v273 + v269;
                if (*(uint8_t *)v278 == 0) {
                    *(uint8_t *)v278 = 1;
                    v279 = v168->f0x8_64 + 20;
                    *(uint32_u *)v279 = *(uint32_u *)v279 + 1;
                }
                v280 = v270 + 1;
                v270 = v280;
            } while (v270 < *(uint32_u *)(v168->f0x8_64 + 8));
        }
        v281 = v266 << 2;
        v282 = v281 + 15;
        if (v282 <= v281) {
            v282 = 0xffffffffffffff0;
        }
        __chkstk();
        v283 = v268 - (v282 & 0xfffffffffffffff0) + 48;
        v284 = (void *)sub_141747170();
        v285 = VCALL(v284, 0)(v284, (uint64_t)*(uint32_u *)(v168->f0x8_64 + 20) * 12, 47) /* likely */;
        *(uint64_u *)(v168->f0x8_64 + 24) = v285;
        if ((int64_t)v266 >= 1) {
            v286 = 0;
            v287 = 0;
            v288 = 0;
            do {
                if (*(uint8_t *)(v286 + v269) != 0) {
                    *(uint32_u *)(v283 + (v286 << 2)) = v287;
                    v289 = *(uint64_u *)(v168->f0x8_64 + 24) + v288;
                    *(uint64_u *)v289 = v265->f0x0_64;
                    *(uint32_u *)(v289 + 8) = v265->f0x8_32;
                    v287 = v287 + 1;
                    v288 = v288 + 12;
                }
                v286 = v286 + 1;
                v265 = (void *)v265 + 12;
            } while (v286 < (int64_t)v266);
        }
        if (*(uint32_u *)(v168->f0x8_64 + 8) != 0) {
            v290 = 0;
            do {
                v291 = (uint64_t)v290 * 12;
                v292 = *(uint64_u *)(v168->f0x8_64 + 12) + v291;
                *(uint32_u *)v292 = *(uint32_u *)(v283 + ((uint64_t)*(uint32_u *)v292 << 2));
                v293 = *(uint64_u *)(v168->f0x8_64 + 12) + v291 + 4;
                *(uint32_u *)v293 = *(uint32_u *)(v283 + ((uint64_t)*(uint32_u *)v293 << 2));
                v294 = *(uint64_u *)(v168->f0x8_64 + 12) + v291 + 8;
                *(uint32_u *)v294 = *(uint32_u *)(v283 + ((uint64_t)*(uint32_u *)v294 << 2));
                v295 = v290 + 1;
                v290 = v295;
            } while (v290 < *(uint32_u *)(v168->f0x8_64 + 8));
        }
        v296 = (struct s_141799810_73 *)v168->f0x8_64;
        if ((uint8_t)sub_14179e1b0((void *)v296 + 8, v264, v296->f0x18_64, 1) != 0) {
            if (*(uint8_t *)&local_178[5] != 0) {
                if ((uint8_t)sub_14179cb80(v168) == 0) {
                    sub_14179f940(local_1b0);
                    return 0;
                }
            }
            v297 = (struct s_141799810_73 *)v168->f0x8_64;
            sub_141798630(v297, (void *)v297 + 40);
            v298 = sub_14179d0a0(v168);
            sub_14179f940(local_1b0);
            return v298;
        }
    } else {
        v299 = (void *)local_200;
        if (v299 != NULL) {
            v300 = v299 - 8;
            eh_vector_destructor_iterator(v299, 12, *(uint64_u *)v300, AK__TempAlloc__DumpTempAllocsToFile);
            v301 = (void *)sub_141747170();
            VCALL(v301, 3)(v301, v300) /* likely */;
        }
    }
    sub_14179f940(local_1b0);
    return 0;
}
