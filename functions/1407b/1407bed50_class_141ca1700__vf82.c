/* class_141ca1700::vf82 @ 0x1407bed50
 * name: class_141ca1700::vf82 (vtable); C name class_141ca1700__vf82
 * 6471 bytes, 207 blocks, 1455 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407bedf1 sub_1405b79a0
 *   0x1407bedfd sub_1405bb570
 *   0x1407bee40 sub_14080a340
 *   0x1407bee7d atexit
 *   0x1407beeb0 sub_140324c10
 *   0x1407beecf (indirect)
 *   0x1407beef5 sub_1402d7bd0
 *   0x1407bef1f sub_140324c10
 *   0x1407bef60 (indirect)
 *   0x1407bef86 sub_1402d7bd0
 *   0x1407befb0 sub_140324c10
 *   0x1407bf02d sub_1402d7bd0
 *   0x1407bf059 sub_140324c10
 *   0x1407bf0bf sub_1402d7bd0
 *   0x1407bf0eb sub_140324c10
 *   0x1407bf15d (indirect)
 *   0x1407bf183 sub_1402d7bd0
 *   0x1407bf1ad sub_140324c10
 *   0x1407bf1f2 (indirect)
 *   0x1407bf218 sub_1402d7bd0
 *   0x1407bf242 sub_140324c10
 *   0x1407bf2ca sub_1402d7bd0
 *   0x1407bf2f6 sub_140324c10
 *   0x1407bf360 sub_1402d7bd0
 *   0x1407bf38c sub_140324c10
 *   0x1407bf483 (indirect)
 *   0x1407bf4a9 sub_1402d7bd0
 *   0x1407bf4d3 sub_140324c10
 *   0x1407bf517 (indirect)
 *   0x1407bf53d sub_1402d7bd0
 *   0x1407bf567 sub_140324c10
 *   0x1407bf5f2 sub_1402d7bd0
 *   0x1407bf61e sub_140324c10
 *   0x1407bf688 sub_1402d7bd0
 *   0x1407bf6b4 sub_140324c10
 *   0x1407bf72e sub_1407c34c0
 *   0x1407bf73d sub_1407c34c0
 *   0x1407bfb7b sqrt (import)
 *   0x1407c00ea sub_14080a340
 *   0x1407c0171 sub_14080a340
 *   0x1407c0188 sub_14080a340
 *   0x1407c01c9 atexit
 *   0x1407c01fd sub_140324c10
 *   0x1407c025e sub_140324c10
 *   0x1407c0284 memcpy (import)
 *   0x1407c02da sub_140324c10
 *   0x1407c0300 memcpy (import)
 *   0x1407c04dc sub_1407a4f90
 *   0x1407c0530 (indirect)
 *   0x1407c05ac sub_1417096b8
 *   0x1407c05d9 (indirect)
 *   0x1407c061c sub_1417096b8
 *   0x1407c063f (indirect)
 * structure: 102 ifs, 0 switches, 7 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141c99cd0 g_141c99cd0 addr|stored
 *   0x1422dc014 g_1422dc014 read 4
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424fe2c0 g_1424fe2c0 read|write|addr 8
 *   0x1424fe2c8 g_1424fe2c8 read|write 4,8
 *   0x1424fe2cc g_1424fe2cc read|write 4
 *   0x1424fe2d0 g_1424fe2d0 read|write 4
 *   0x1424fe2d8 g_1424fe2d8 read|write|arg 8
 *   0x1424fe2e0 g_1424fe2e0 read|write 4,8
 *   0x1424fe2e4 g_1424fe2e4 read|write 4
 * class: class_141ca1700 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141ca1700 vtable_141ca1700 [code]
 * interface:
 *   signature: void class_141ca1700__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407bed50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_1) == 12, "");

struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1407bed50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407bed50_33 * */
    uint8_t _pad_0x58[952];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_32) == 1041, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407bed50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407bed50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_33) == 136, "");

struct s_1407bed50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1428];
    uint32_t f0x594_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_34) == 1432, "");

struct s_1407bed50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_35) == 12, "");

struct s_1407bed50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_36) == 12, "");

struct s_1407bed50_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_37) == 12, "");

struct s_1407bed50_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_38) == 24, "");

struct s_1407bed50_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_39) == 12, "");

struct s_1407bed50_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_40) == 12, "");

struct s_1407bed50_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_41) == 12, "");

struct s_1407bed50_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_42) == 12, "");

struct s_1407bed50_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_43) == 12, "");

struct s_1407c34c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407bed50_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_44) == 1044, "");

struct s_1407bed50_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1420];
    uint32_t f0x58c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_45) == 1424, "");

struct s_1407bed50_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_46) == 1388, "");

struct s_1407bed50_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_47) == 1388, "");

struct s_1407bed50_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_48) == 16, "");

struct s_1407bed50_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64; /* pointer */
    uint8_t _pad_0x258[56];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_49) == 668, "");

struct s_1407bed50_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64; /* pointer */
    uint8_t _pad_0x258[56];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_50) == 668, "");

struct s_1407a4f90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407bed50_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407bed50_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_51) == 16, "");

struct s_1407bed50_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_52) == 16, "");

struct s_1407bed50_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407bed50_53 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_53) == 16, "");

struct s_1407bed50_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bed50_54) == 16, "");

// 0x1407bed50 class_141ca1700__vf82 (6471 bytes)
// likely: that there is no result (heuristic)
void class_141ca1700__vf82(struct class_141ca1700 *this, struct s_1407bed50_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_1407bed50_32 *v1;
    void *v2, *v7, *v12, *v14, *v15, *v20, *v22, *v30, *v38, *v42, *v47, *v49, *v54, *v56, *v58, *v59,
        *v62, *v67, *v68, *v69, *v72, *v77, *v78, *v79, *v80, *v86, *v91, *v93, *v98, *v100, *v101, *v102,
        *v105, *v110, *v111, *v112, *v115, *v120, *v121, *v123, *v125, *v265, *v269, *v279, *v281, *v288,
        *v290, *v293;
    struct s_1407bed50_33 *v3;
    uint32_t v4, v25, v33, v61, v71, v104, v114, v260, v268, v278, v282, v287, v291;
    int32_t v5, v9, v10, v11, v17, v18, v19, v26, v27, v28, v29, v34, v35, v36, v37, v44, v45, v46, v51,
        v52, v53, v63, v64, v65, v66, v73, v74, v75, v76, v88, v89, v90, v95, v96, v97, v106, v107, v108,
        v109, v116, v117, v118, v119, v261, v262, v263, v266, v267, v270, v271, v276, v280, v285, v289,
        v296, v299;
    uint64_t v6, v13, v21, v24, v32, v40, v41, v48, v55, v57, v60, v70, v81, v82, v92, v99, v103, v113,
        v128, v272, v273, v274, v277, v283, v286;
    struct s_1407bed50_35 *v8;
    struct s_1407bed50_36 *v16;
    struct s_1407bed50_37 *v23;
    struct s_1407bed50_38 *v31;
    struct s_1407bed50_39 *v39;
    struct s_1407bed50_40 *v43;
    struct s_1407bed50_41 *v50;
    uint128_t v83, v152, v185, v186, v187;
    float v84, v85, v126, v127, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259;
    struct s_1407bed50_42 *v87;
    struct s_1407bed50_43 *v94;
    struct s_1407c34c0_0 *v122;
    struct s_1407c34c0_0 *v124;
    bool v221;
    struct s_1407bed50_48 *v264;
    struct s_1407bed50_49 *v275;
    struct s_1407bed50_50 *v284;
    struct s_1407a4f90_0 *v292;
    struct s_1407bed50_53 *v294;
    struct s_1407bed50_54 *v295;
    struct s_1407bed50_51 *v297;
    struct s_1407bed50_52 *v298;
    uint32_t local_278;
    uint32_t local_274;
    uint8_t local_270[8];
    uint32_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint8_t local_240[8];
    uint32_t local_238;
    uint8_t local_230[8];
    uint32_t local_228;
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[8];
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1d0[16];
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_188[8];
    uint8_t local_178[8];
    uint8_t local_168[8];
    uint128_t local_158;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_13c;
    uint32_t local_134;
    uint16_t local_130;
    uint16_t local_12e;
    uint16_t local_12c;
    uint16_t local_12a;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[12];
    uint8_t local_fc[12];
    uint8_t local_f0[12];
    uint8_t local_e4[12];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    if (a2->f0x8_32 == 0) {
        return;
    }
    v1 = (struct s_1407bed50_32 *)this->f0x40_64;
    local_1b0 = (uint64_t)v1;
    if (v1 == NULL) {
        local_1b0 = 0;
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)&g_1424f7d70;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
            sub_1405bb570();
            v2 = *(ptr_u *)&g_1424f7d70;
            if (v2 == NULL) goto L_b8;
        }
        v3 = (struct s_1407bed50_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            local_1b0 = 0;
            v1 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_1407bed50_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    local_1b0 = 0;
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b8:
    if (!(as_f32(a9) > -1.0f)) {
        a9 = *(uint32_u *)(sub_14080a340() + 1428);
    }
    v4 = *(uint32_u *)&g_1424fe2d0;
    if (((uint8_t)v4 & 1) == 0) {
        *(uint32_u *)&g_1424fe2d0 = v4 | 1;
        *(uint64_u *)&g_1424fe2c0 = 0;
        *(uint64_u *)&g_1424fe2c8 = 0;
        atexit(sub_141a112d0);
    }
    v5 = *(uint32_u *)&g_1424fe2cc;
    *(uint32_u *)&g_1424fe2c8 = 0;
    if (v5 <= -1 && v5 != 0) {
        *(uint32_u *)&g_1424fe2cc = 0;
        v6 = *(uint64_u *)&g_1424fe2c0;
        if (v6 != 0) {
            *(uint64_u *)&g_1424fe2c0 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = (void *)a2->f0x0_64;
    v8 = (struct s_1407bed50_35 *)VCALL(v7, 11)(v7, local_188, 0, 1) /* likely */;
    v9 = *(uint32_u *)&g_1424fe2c8;
    v10 = v9 + 1;
    *(uint32_u *)&g_1424fe2c8 = v10;
    v11 = *(uint32_u *)&g_1424fe2cc;
    if (v10 <= v11) {
        v12 = *(ptr_u *)&g_1424fe2c0;
    } else {
        v13 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 12);
        *(uint32_u *)&g_1424fe2cc = v13;
        v12 = *(ptr_u *)&g_1424fe2c0;
        if (v12 != NULL || (int32_t)v13 >= 1) {
            v12 = (void *)sub_140324c10(v12, (uint32_t)(v13 * 3) << 2, 8) /* likely */;
            *(ptr_u *)&g_1424fe2c0 = v12;
        }
    }
    v14 = v12 + (int64_t)v9 * 12;
    *(uint64_u *)v14 = v8->f0x0_64;
    *(uint32_u *)(v14 + 8) = v8->f0x8_32;
    v15 = (void *)a2->f0x0_64;
    v16 = (struct s_1407bed50_36 *)VCALL(v15, 11)(v15, local_188, 1, 1) /* likely */;
    v17 = *(uint32_u *)&g_1424fe2c8;
    v18 = v17 + 1;
    *(uint32_u *)&g_1424fe2c8 = v18;
    v19 = *(uint32_u *)&g_1424fe2cc;
    if (v18 <= v19) {
        v20 = *(ptr_u *)&g_1424fe2c0;
    } else {
        v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 12);
        *(uint32_u *)&g_1424fe2cc = v21;
        v20 = *(ptr_u *)&g_1424fe2c0;
        if (v20 != NULL || (int32_t)v21 >= 1) {
            v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 * 3) << 2, 8) /* likely */;
            *(ptr_u *)&g_1424fe2c0 = v20;
        }
    }
    v22 = v20 + (int64_t)v17 * 12;
    *(uint64_u *)v22 = v16->f0x0_64;
    *(uint32_u *)(v22 + 8) = v16->f0x8_32;
    v23 = *(ptr_u *)&g_1424fe2c0;
    if ((v1->f0x410_8 & 1) != 0) {
        v24 = v23->f0x0_64;
        v25 = v23->f0x8_32;
    } else {
        v24 = ((uint64_t)v23->f0x4_32 << 32) | v23->f0x0_32;
        v25 = 0;
    }
    v26 = *(uint32_u *)&g_1424fe2c8;
    v27 = v26 + 1;
    *(uint32_u *)&g_1424fe2c8 = v27;
    v28 = *(uint32_u *)&g_1424fe2cc;
    if (v27 > v28) {
        v29 = (uint32_t)sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 12);
        *(uint32_u *)&g_1424fe2cc = v29;
        v23 = *(ptr_u *)&g_1424fe2c0;
        if (v23 != NULL || v29 >= 1) {
            v23 = (struct s_1407bed50_37 *)sub_140324c10(v23, (uint32_t)(v29 * 12), 8) /* likely */;
            *(ptr_u *)&g_1424fe2c0 = v23;
        }
    }
    v30 = (void *)v23 + (int64_t)v26 * 12;
    *(uint64_u *)v30 = v24;
    *(uint32_u *)(v30 + 8) = v25;
    v31 = *(ptr_u *)&g_1424fe2c0;
    if ((v1->f0x410_8 & 1) != 0) {
        v32 = v31->f0xc_64;
        v33 = v31->f0x14_32;
    } else {
        v32 = ((uint64_t)v31->f0x10_32 << 32) | v31->f0xc_32;
        v33 = 0;
    }
    v34 = *(uint32_u *)&g_1424fe2c8;
    v35 = v34 + 1;
    *(uint32_u *)&g_1424fe2c8 = v35;
    v36 = *(uint32_u *)&g_1424fe2cc;
    if (v35 > v36) {
        v37 = (uint32_t)sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 12);
        *(uint32_u *)&g_1424fe2cc = v37;
        v31 = *(ptr_u *)&g_1424fe2c0;
        if (v31 != NULL || v37 >= 1) {
            v31 = (struct s_1407bed50_38 *)sub_140324c10(v31, (uint32_t)(v37 * 12), 8) /* likely */;
            *(ptr_u *)&g_1424fe2c0 = v31;
        }
    }
    v38 = (void *)v31 + (int64_t)v34 * 12;
    *(uint64_u *)v38 = v32;
    *(uint32_u *)(v38 + 8) = v33;
    local_200 = 0;
    v39 = (struct s_1407bed50_39 *)shadow_1;
    if ((int32_t)v39->f0x8_32 < 1) {
        return;
    }
    local_1e0 = 0;
    v40 = 0;
    v41 = 0;
    for (;;) {
        v42 = (void *)(v40 * 136 + v39->f0x0_64);
        if (*(int32_u *)&g_1424fe2c8 <= (int32_t)(v41 << 2)) {
            v43 = (struct s_1407bed50_40 *)VCALL(v42, 11)(v42, local_108, 0, 1) /* likely */;
            v44 = *(uint32_u *)&g_1424fe2c8;
            v45 = v44 + 1;
            *(uint32_u *)&g_1424fe2c8 = v45;
            v46 = *(uint32_u *)&g_1424fe2cc;
            if (v45 <= v46) {
                v47 = *(ptr_u *)&g_1424fe2c0;
            } else {
                v48 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 12);
                *(uint32_u *)&g_1424fe2cc = v48;
                v47 = *(ptr_u *)&g_1424fe2c0;
                if (v47 != NULL || (int32_t)v48 >= 1) {
                    v47 = (void *)sub_140324c10(v47, (uint32_t)(v48 * 3) << 2, 8) /* likely */;
                    *(ptr_u *)&g_1424fe2c0 = v47;
                }
            }
            v49 = v47 + (int64_t)v44 * 12;
            *(uint64_u *)v49 = v43->f0x0_64;
            *(uint32_u *)(v49 + 8) = v43->f0x8_32;
            v50 = (struct s_1407bed50_41 *)VCALL(v42, 11)(v42, local_fc, 1, 1) /* likely */;
            v51 = *(uint32_u *)&g_1424fe2c8;
            v52 = v51 + 1;
            *(uint32_u *)&g_1424fe2c8 = v52;
            v53 = *(uint32_u *)&g_1424fe2cc;
            if (v52 <= v53) {
                v54 = *(ptr_u *)&g_1424fe2c0;
            } else {
                v55 = sub_1402d7bd0((uint32_t)v52, (uint32_t)v53, 12);
                *(uint32_u *)&g_1424fe2cc = v55;
                v54 = *(ptr_u *)&g_1424fe2c0;
                if (v54 != NULL || (int32_t)v55 >= 1) {
                    v54 = (void *)sub_140324c10(v54, (uint32_t)(v55 * 3) << 2, 8) /* likely */;
                    *(ptr_u *)&g_1424fe2c0 = v54;
                }
            }
            v56 = v54 + (int64_t)v51 * 12;
            *(uint64_u *)v56 = v50->f0x0_64;
            *(uint32_u *)(v56 + 8) = v50->f0x8_32;
            v57 = local_1e0;
            v58 = *(ptr_u *)&g_1424fe2c0;
            if ((v1->f0x410_8 & 1) != 0) {
                v59 = v58 + v57 * 48;
                v60 = *(uint64_u *)v59;
                v61 = *(uint32_u *)(v59 + 8);
            } else {
                v62 = v58 + v57 * 48;
                v60 = ((uint64_t)*(uint32_u *)(v62 + 4) << 32) | *(uint32_u *)v62;
                v61 = 0;
            }
            v63 = *(uint32_u *)&g_1424fe2c8;
            v64 = v63 + 1;
            *(uint32_u *)&g_1424fe2c8 = v64;
            v65 = *(uint32_u *)&g_1424fe2cc;
            if (v64 > v65) {
                v66 = (uint32_t)sub_1402d7bd0((uint32_t)v64, (uint32_t)v65, 12);
                *(uint32_u *)&g_1424fe2cc = v66;
                v58 = *(ptr_u *)&g_1424fe2c0;
                if (v58 != NULL || v66 >= 1) {
                    v58 = (void *)sub_140324c10(v58, (uint32_t)(v66 * 12), 8) /* likely */;
                    *(ptr_u *)&g_1424fe2c0 = v58;
                }
            }
            v67 = v58 + (int64_t)v63 * 12;
            *(uint64_u *)v67 = v60;
            *(uint32_u *)(v67 + 8) = v61;
            v68 = *(ptr_u *)&g_1424fe2c0;
            if ((v1->f0x410_8 & 1) != 0) {
                v69 = v68 + v57 * 48;
                v70 = *(uint64_u *)(v69 + 12);
                v71 = *(uint32_u *)(v69 + 20);
            } else {
                v72 = v68 + v57 * 48;
                v70 = ((uint64_t)*(uint32_u *)(v72 + 16) << 32) | *(uint32_u *)(v72 + 12);
                v71 = 0;
            }
            v73 = *(uint32_u *)&g_1424fe2c8;
            v74 = v73 + 1;
            *(uint32_u *)&g_1424fe2c8 = v74;
            v75 = *(uint32_u *)&g_1424fe2cc;
            if (v74 > v75) {
                v76 = (uint32_t)sub_1402d7bd0((uint32_t)v74, (uint32_t)v75, 12);
                *(uint32_u *)&g_1424fe2cc = v76;
                v68 = *(ptr_u *)&g_1424fe2c0;
                if (v68 != NULL || v76 >= 1) {
                    v68 = (void *)sub_140324c10(v68, (uint32_t)(v76 * 12), 8) /* likely */;
                    *(ptr_u *)&g_1424fe2c0 = v68;
                }
            }
            v77 = v68 + (int64_t)v73 * 12;
            *(uint64_u *)v77 = v70;
            *(uint32_u *)(v77 + 8) = v71;
            v40 = local_1e0;
            v39 = (struct s_1407bed50_39 *)shadow_1;
            v41 = local_200;
        }
        v78 = v42 + 8;
        if (*(uint64_u *)v78 == (uint64_t)this) {
            v79 = *(ptr_u *)&g_1424fe2c0;
            v80 = v79 + v40 * 48;
            *(uint64_u *)local_1a8 = *(uint64_u *)v80;
            local_1a0 = *(uint32_u *)(v80 + 8);
            *(uint64_u *)local_198 = *(uint64_u *)(v80 + 12);
            local_190 = *(uint32_u *)(v80 + 20);
            *(uint64_u *)local_270 = *(uint64_u *)(v80 + 24);
            local_268 = *(uint32_u *)(v80 + 32);
            *(uint64_u *)local_1f8 = *(uint64_u *)(v80 + 36);
            local_1f0 = *(uint32_u *)(v80 + 44);
            local_1d8 = (uint64_t)&g_141c99cd0;
            *(uint128_u *)local_1d0 = 0;
            local_1c0 = 0;
            local_1e8 = 0;
            if ((int32_t)v39->f0x8_32 >= 1) {
                v81 = 0;
                v82 = 0;
                v83 = local_268;
                v84 = *(float_u *)&local_270[4];
                v85 = *(float_u *)local_270;
                do {
                    v86 = (void *)(v81 * 136 + v39->f0x0_64);
                    if (*(int32_u *)&g_1424fe2c8 <= (int32_t)(v82 << 2)) {
                        v87 = (struct s_1407bed50_42 *)VCALL(v86, 11)(v86, local_f0, 0, 1) /* likely */;
                        v88 = *(uint32_u *)&g_1424fe2c8;
                        v89 = v88 + 1;
                        *(uint32_u *)&g_1424fe2c8 = v89;
                        v90 = *(uint32_u *)&g_1424fe2cc;
                        if (v89 <= v90) {
                            v91 = *(ptr_u *)&g_1424fe2c0;
                        } else {
                            v92 = sub_1402d7bd0((uint32_t)v89, (uint32_t)v90, 12);
                            *(uint32_u *)&g_1424fe2cc = v92;
                            v91 = *(ptr_u *)&g_1424fe2c0;
                            if (v91 != NULL || (int32_t)v92 >= 1) {
                                v91 = (void *)sub_140324c10(v91, (uint32_t)(v92 * 3) << 2, 8) /* likely */;
                                *(ptr_u *)&g_1424fe2c0 = v91;
                            }
                        }
                        v93 = v91 + (int64_t)v88 * 12;
                        *(uint64_u *)v93 = v87->f0x0_64;
                        *(uint32_u *)(v93 + 8) = v87->f0x8_32;
                        v94 = (struct s_1407bed50_43 *)VCALL(v86, 11)(v86, local_e4, 1, 1) /* likely */;
                        v95 = *(uint32_u *)&g_1424fe2c8;
                        v96 = v95 + 1;
                        *(uint32_u *)&g_1424fe2c8 = v96;
                        v97 = *(uint32_u *)&g_1424fe2cc;
                        if (v96 <= v97) {
                            v98 = *(ptr_u *)&g_1424fe2c0;
                        } else {
                            v99 = sub_1402d7bd0((uint32_t)v96, (uint32_t)v97, 12);
                            *(uint32_u *)&g_1424fe2cc = v99;
                            v98 = *(ptr_u *)&g_1424fe2c0;
                            if (v98 != NULL || (int32_t)v99 >= 1) {
                                v98 = (void *)sub_140324c10(v98, (uint32_t)(v99 * 3) << 2, 8) /* likely */;
                                *(ptr_u *)&g_1424fe2c0 = v98;
                            }
                        }
                        v100 = v98 + (int64_t)v95 * 12;
                        *(uint64_u *)v100 = v94->f0x0_64;
                        *(uint32_u *)(v100 + 8) = v94->f0x8_32;
                        v101 = *(ptr_u *)&g_1424fe2c0;
                        if ((v1->f0x410_8 & 1) != 0) {
                            v102 = v101 + v81 * 48;
                            v103 = *(uint64_u *)v102;
                            v104 = *(uint32_u *)(v102 + 8);
                        } else {
                            v105 = v101 + v81 * 48;
                            v103 = ((uint64_t)*(uint32_u *)(v105 + 4) << 32) | *(uint32_u *)v105;
                            v104 = 0;
                        }
                        v106 = *(uint32_u *)&g_1424fe2c8;
                        v107 = v106 + 1;
                        *(uint32_u *)&g_1424fe2c8 = v107;
                        v108 = *(uint32_u *)&g_1424fe2cc;
                        if (v107 > v108) {
                            v109 = (uint32_t)sub_1402d7bd0((uint32_t)v107, (uint32_t)v108, 12);
                            *(uint32_u *)&g_1424fe2cc = v109;
                            v101 = *(ptr_u *)&g_1424fe2c0;
                            if (v101 != NULL || v109 >= 1) {
                                v101 = (void *)sub_140324c10(v101, (uint32_t)(v109 * 12), 8) /* likely */;
                                *(ptr_u *)&g_1424fe2c0 = v101;
                            }
                        }
                        v110 = v101 + (int64_t)v106 * 12;
                        *(uint64_u *)v110 = v103;
                        *(uint32_u *)(v110 + 8) = v104;
                        v111 = *(ptr_u *)&g_1424fe2c0;
                        if ((v1->f0x410_8 & 1) != 0) {
                            v112 = v111 + v81 * 48;
                            v113 = *(uint64_u *)(v112 + 12);
                            v114 = *(uint32_u *)(v112 + 20);
                        } else {
                            v115 = v111 + v81 * 48;
                            v113 = ((uint64_t)*(uint32_u *)(v115 + 16) << 32) | *(uint32_u *)(v115 + 12);
                            v114 = 0;
                        }
                        v116 = *(uint32_u *)&g_1424fe2c8;
                        v117 = v116 + 1;
                        *(uint32_u *)&g_1424fe2c8 = v117;
                        v118 = *(uint32_u *)&g_1424fe2cc;
                        if (v117 > v118) {
                            v119 = (uint32_t)sub_1402d7bd0((uint32_t)v117, (uint32_t)v118, 12);
                            *(uint32_u *)&g_1424fe2cc = v119;
                            v111 = *(ptr_u *)&g_1424fe2c0;
                            if (v111 != NULL || v119 >= 1) {
                                v111 = (void *)sub_140324c10(v111, (uint32_t)(v119 * 12), 8) /* likely */;
                                *(ptr_u *)&g_1424fe2c0 = v111;
                            }
                        }
                        v120 = v111 + (int64_t)v116 * 12;
                        *(uint64_u *)v120 = v113;
                        *(uint32_u *)(v120 + 8) = v114;
                        v40 = local_1e0;
                        v79 = *(ptr_u *)&g_1424fe2c0;
                        v84 = *(float_u *)&local_270[4];
                        v39 = (struct s_1407bed50_39 *)shadow_1;
                    }
                    if ((shadow_3 != 0 && *(uint64_u *)(v86 + 8) == *(uint64_u *)v78) || v81 == v40) goto continue_b192;
                    v121 = v86 + 24;
                    v122 = *(ptr_u *)*(uint64_u *)v121;
                    v123 = v42 + 24;
                    v124 = *(ptr_u *)*(uint64_u *)v123;
                    if ((void *)v122 == v124) {
                        v39 = (struct s_1407bed50_39 *)shadow_1;
                    } else {
                        if (a7 == 0) {
                            if ((uint32_t)sub_1407c34c0(v122, v124) != 0) {
                                if ((uint32_t)sub_1407c34c0(v124, v122) != 0) {
                                    v79 = *(ptr_u *)&g_1424fe2c0;
                                    v39 = (struct s_1407bed50_39 *)shadow_1;
                                    goto continue_b192;
                                }
                            }
                            v79 = *(ptr_u *)&g_1424fe2c0;
                        }
                        v125 = v79 + v81 * 48;
                        *(uint64_u *)local_168 = *(uint64_u *)v125;
                        v126 = *(float_u *)(v125 + 8);
                        *(uint64_u *)local_178 = *(uint64_u *)(v125 + 12);
                        v127 = *(float_u *)(v125 + 20);
                        v128 = *(uint64_u *)(v125 + 24);
                        *(uint64_u *)local_218 = *(uint64_u *)(v125 + 36);
                        v129 = *(float_u *)(v125 + 44);
                        v130 = as_f32(local_1f0) - as_f32((uint32_t)v83);
                        v131 = *(float_u *)&local_1f8[4] - v84;
                        local_24c = as_u32(v131);
                        v132 = *(float_u *)local_1f8 - v85;
                        local_260 = as_u32(v132);
                        v133 = *(float_u *)(v125 + 32);
                        v134 = v133 - as_f32((uint32_t)v83);
                        *(uint64_u *)local_188 = v128;
                        v135 = as_f32((uint32_t)(v128 >> 32)) - v84;
                        v136 = *(float_u *)local_188;
                        v137 = v136 - v85;
                        v138 = v137 * v132 + v135 * v131 + v134 * v130;
                        v139 = v132 * v132;
                        v140 = v131 * v131;
                        if (!(0.0f >= v138)) {
                            v141 = v130 * v130 + (v139 + v140);
                            if (!(v138 >= v141)) {
                                v142 = v138 / v141;
                                local_208 = as_u32(v142);
                                v143 = as_f32(local_268);
                                v144 = v142 * v130 + v143;
                                v145 = v142 * v131 + *(float_u *)&local_270[4];
                                local_254 = as_u32(v145);
                                v146 = *(float_u *)local_270;
                                v147 = v142 * v132 + v146;
                                local_220 = as_u32(v147);
                                v148 = v133 - v144;
                                v149 = as_f32((uint32_t)(v128 >> 32)) - v145;
                                v150 = v136 - v147;
                                *(float_u *)local_230 = v147;
                                *(float_u *)&local_230[4] = v145;
                                v83 = (uint128_t)as_u32(v144);
                                v151 = *(float_u *)&local_270[4];
                                v152 = (uint128_t)as_u32(v147);
                                v153 = v150 * v150 + v149 * v149 + v148 * v148;
                                local_228 = v83;
                            } else {
                                local_208 = 0x3f800000;
                                v154 = *(float_u *)local_1f8;
                                local_220 = as_u32(v154);
                                *(float_u *)local_230 = v154;
                                v145 = *(float_u *)&local_1f8[4];
                                local_254 = as_u32(v145);
                                *(float_u *)&local_230[4] = v145;
                                v155 = as_f32(local_1f0);
                                local_228 = as_u32(v155);
                                v156 = v133 - v155;
                                v157 = as_f32((uint32_t)(v128 >> 32)) - v145;
                                v158 = v136 - v154;
                                v143 = as_f32(local_268);
                                v151 = *(float_u *)&local_270[4];
                                v146 = *(float_u *)local_270;
                                v83 = (uint128_t)as_u32(v155);
                                v152 = (uint128_t)as_u32(v154);
                                v153 = v158 * v158 + v157 * v157 + v156 * v156;
                            }
                        } else {
                            local_208 = 0;
                            v146 = *(float_u *)local_270;
                            local_220 = as_u32(v146);
                            *(float_u *)local_230 = v146;
                            v151 = *(float_u *)&local_270[4];
                            local_254 = as_u32(v151);
                            *(float_u *)&local_230[4] = v151;
                            v143 = as_f32(local_268);
                            v145 = v151;
                            v152 = (uint128_t)as_u32(v146);
                            v153 = v135 * v135 + v137 * v137 + v134 * v134;
                            local_228 = v83;
                        }
                        v159 = v129 - v143;
                        v160 = *(float_u *)&local_218[4] - v151;
                        local_248 = as_u32(v160);
                        v161 = *(float_u *)local_218 - v146;
                        v162 = v161 * as_f32(local_260) + v160 * as_f32(local_24c) + v159 * v130;
                        if (!(0.0f >= v162)) {
                            v163 = v140 + v139 + v130 * v130;
                            v164 = *(float_u *)local_218;
                            if (v162 >= v163) {
                                local_204 = 0x3f800000;
                                v165 = *(float_u *)local_1f8;
                                *(float_u *)local_240 = v165;
                                v166 = *(float_u *)&local_1f8[4];
                                local_278 = as_u32(v166);
                                *(float_u *)&local_240[4] = v166;
                                v167 = as_f32(local_1f0);
                                local_238 = as_u32(v167);
                                v168 = v129 - v167;
                                v169 = *(float_u *)&local_218[4] - v166;
                                v170 = v164 - v165;
                                v171 = v167;
                                v172 = v165;
                                v173 = v170 * v170 + v169 * v169 + v168 * v168;
                                goto L_b117;
                            }
                            v174 = v162 / v163;
                            local_204 = as_u32(v174);
                            v175 = v174 * v130 + as_f32(local_268);
                            v166 = v174 * as_f32(local_24c) + *(float_u *)&local_270[4];
                            v176 = v174 * as_f32(local_260) + *(float_u *)local_270;
                            v177 = v129 - v175;
                            v178 = *(float_u *)&local_218[4] - v166;
                            v179 = v164 - v176;
                            v171 = v175;
                            v172 = v176;
                            v173 = v179 * v179 + v178 * v178 + v177 * v177;
                        } else {
                            local_204 = 0;
                            v180 = as_f32(local_248);
                            v171 = as_f32(local_268);
                            v166 = *(float_u *)&local_270[4];
                            v172 = *(float_u *)local_270;
                            v173 = v161 * v161 + v180 * v180 + v159 * v159;
                        }
                        local_238 = as_u32(v171);
                        *(float_u *)&local_240[4] = v166;
                        *(float_u *)local_240 = v172;
                        local_278 = as_u32(v166);
                    L_b117:
                        v181 = as_f32((uint32_t)v83) - v171;
                        v182 = v145 - v166;
                        v183 = as_f32((uint32_t)v152) - v172;
                        v184 = v181 * v181;
                        v185 = insert128(v152, as_u32(v183 * v183 + v182 * v182 + v184), 0, 32);
                        v186 = v_fconvert32to64x2((uint64_t)v185);
                        if (0.0 > as_f64((uint64_t)v186)) {
                            v187 = sqrt(v186, v185, insert128(v83, as_u32(v184), 0, 32)) /* likely */;
                            v166 = as_f32(local_278);
                        } else {
                            v187 = v_fsqrt64x2(v186);
                        }
                        if (as_f32(a9) > (float)as_f64((uint64_t)v187)) {
                            v39 = (struct s_1407bed50_39 *)shadow_1;
                        } else {
                            v188 = v129 - v133;
                            local_274 = as_u32(v188);
                            v189 = *(float_u *)&local_218[4] - as_f32((uint32_t)(v128 >> 32));
                            local_24c = as_u32(v189);
                            v190 = *(float_u *)local_218 - v136;
                            local_260 = as_u32(v190);
                            local_248 = as_u32(as_f32((uint32_t)v83) - v133);
                            v191 = v145 - as_f32((uint32_t)(v128 >> 32));
                            local_21c = as_u32(v191);
                            v192 = as_f32((uint32_t)v152) - v136;
                            v193 = as_f32(local_248);
                            local_258 = as_u32(v192 * v190 + v191 * v189 + v193 * v188);
                            v194 = as_f32(local_260);
                            local_25c = as_u32(v194 * v194);
                            v195 = v189 * v189;
                            local_278 = as_u32(v195);
                            v196 = as_f32(local_25c);
                            if (!(0.0f >= as_f32(local_258))) {
                                v197 = v188 * v188 + (v196 + v195);
                                v198 = as_f32(local_258);
                                if (!(v198 >= v197)) {
                                    v199 = v198 / v197;
                                    local_258 = as_u32(v199);
                                    v200 = v188 * v199 + v133;
                                    local_158 = (uint128_t)as_u32(v200);
                                    v201 = as_f32(local_24c) * v199 + as_f32((uint32_t)(v128 >> 32));
                                    v202 = as_f32(local_260) * v199 + v136;
                                    v203 = as_f32(local_254) - v201;
                                    v204 = as_f32((uint32_t)v152) - v202;
                                    v205 = as_f32((uint32_t)v83) - v200;
                                    v188 = as_f32(local_274);
                                    v206 = as_f32((uint32_t)local_158);
                                } else {
                                    local_258 = 0x3f800000;
                                    v202 = *(float_u *)local_218;
                                    v201 = *(float_u *)&local_218[4];
                                    v203 = as_f32(local_220) - v202;
                                    v204 = as_f32(local_254) - v201;
                                    v205 = as_f32((uint32_t)v83) - v129;
                                    v206 = v129;
                                }
                                local_25c = local_25c;
                                local_278 = local_278;
                                local_250 = as_u32(v202);
                                v207 = v204 * v204 + v203 * v203 + v205 * v205;
                            } else {
                                local_258 = 0;
                                local_250 = as_u32(v136);
                                v208 = as_f32(local_21c);
                                v207 = v192 * v192 + v208 * v208 + v193 * v193;
                                v201 = as_f32((uint32_t)(v128 >> 32));
                                v206 = v133;
                            }
                            local_1b8 = as_u32(v188 * v188);
                            local_248 = as_u32(v171 - v133);
                            local_21c = as_u32(v166 - as_f32((uint32_t)(v128 >> 32)));
                            v209 = v172 - v136;
                            local_274 = as_u32(as_f32(local_260) * v209 + as_f32(local_24c) * as_f32(local_21c));
                            v210 = as_f32(local_274) + v188 * as_f32(local_248);
                            if (!(0.0f >= v210)) {
                                v211 = as_f32(local_278) + as_f32(local_25c) + as_f32(local_1b8);
                                if (!(v210 >= v211)) {
                                    v212 = v210 / v211;
                                    local_274 = as_u32(v212);
                                    v129 = v188 * v212 + v133;
                                    v213 = as_f32(local_24c) * v212 + as_f32((uint32_t)(v128 >> 32));
                                    v136 = as_f32(local_260) * v212 + v136;
                                    v214 = v166 - v213;
                                    v215 = v171 - v129;
                                } else {
                                    local_274 = 0x3f800000;
                                    v213 = *(float_u *)&local_218[4];
                                    v136 = *(float_u *)local_218;
                                    v214 = v166 - v213;
                                    v215 = v171 - v129;
                                }
                                v216 = v172 - v136;
                                v217 = v216 * v216 + v214 * v214 + v215 * v215;
                                v133 = v129;
                            } else {
                                local_274 = 0;
                                v218 = as_f32(local_21c);
                                v219 = as_f32(local_248);
                                v217 = v209 * v209 + v218 * v218 + v219 * v219;
                                v213 = as_f32((uint32_t)(v128 >> 32));
                            }
                            v220 = *(float_u *)&g_1422dc014;
                            if (!(v153 > v220) || !(v173 > v220) || !(v207 > v220) || !(v217 > v220)) {
                                v221 = (*(uint32_u *)(local_1b0 + 1040) & 1) != 0;
                                if (v221) {
                                    v222 = v171;
                                    v223 = v172;
                                } else {
                                    v224 = as_f32(local_1a0);
                                    v225 = as_f32(local_190) - v224;
                                    v226 = *(float_u *)&local_1a8[4];
                                    v227 = *(float_u *)&local_198[4] - v226;
                                    v228 = *(float_u *)local_1a8;
                                    v229 = *(float_u *)local_198 - v228;
                                    v230 = v127 - v126;
                                    v231 = *(float_u *)&local_168[4];
                                    v232 = *(float_u *)&local_178[4] - v231;
                                    v233 = *(float_u *)local_168;
                                    v234 = *(float_u *)local_178 - v233;
                                    v235 = as_f32(local_208);
                                    v236 = v235 * v229 + v228;
                                    local_220 = as_u32(v236);
                                    *(float_u *)local_230 = v236;
                                    v237 = v235 * v227 + v226;
                                    local_254 = as_u32(v237);
                                    *(float_u *)&local_230[4] = v237;
                                    v238 = v235 * v225 + v224;
                                    local_228 = as_u32(v238);
                                    v239 = as_f32(local_204);
                                    v223 = v239 * v229 + v228;
                                    *(float_u *)local_240 = v223;
                                    v240 = v239 * v227 + v226;
                                    local_278 = as_u32(v240);
                                    *(float_u *)&local_240[4] = v240;
                                    v222 = v239 * v225 + v224;
                                    local_238 = as_u32(v222);
                                    v241 = as_f32(local_258);
                                    local_250 = as_u32(v241 * v234 + v233);
                                    local_158 = (uint128_t)as_u32(v241 * v230 + v126);
                                    v242 = as_f32(local_274);
                                    v83 = (uint128_t)as_u32(v238);
                                    v166 = as_f32(local_278);
                                    v201 = v241 * v232 + v231;
                                    v206 = as_f32((uint32_t)local_158);
                                    v213 = v242 * v232 + v231;
                                    v136 = v242 * v234 + v233;
                                    v133 = v242 * v230 + v126;
                                }
                                v243 = as_f32((uint32_t)v83) - v222;
                                v244 = as_f32(local_254);
                                v245 = v244 - v166;
                                v246 = as_f32(local_220);
                                v247 = v246 - v223;
                                v248 = as_f32(a9);
                                if (v248 * v248 > v247 * v247 + v245 * v245 + v243 * v243) {
                                    v39 = (struct s_1407bed50_39 *)shadow_1;
                                } else {
                                    v249 = v201 - v244;
                                    v250 = as_f32(local_250) - v246;
                                    local_250 = as_u32(v250);
                                    v251 = v213 - v166;
                                    v252 = v136 - v223;
                                    if (v221) {
                                        v253 = v206 - as_f32((uint32_t)v83);
                                        v254 = v133 - v222;
                                    } else {
                                        v253 = 0.0f;
                                        v254 = 0.0f;
                                    }
                                    v255 = as_f32(a8);
                                    if (!(0.0f > v255)) {
                                        v256 = v255;
                                        v257 = v250;
                                        v258 = as_f32((uint32_t)v83);
                                    } else {
                                        v256 = *(float_u *)(sub_14080a340() + 1420);
                                        v257 = as_f32(local_250);
                                        v258 = as_f32(local_228);
                                        v222 = as_f32(local_238);
                                        v79 = *(ptr_u *)&g_1424fe2c0;
                                    }
                                    v259 = v256 * v256;
                                    if (v249 * v249 + v257 * v257 + v253 * v253 > v259) {
                                        v39 = (struct s_1407bed50_39 *)shadow_1;
                                    } else if (v251 * v251 + v252 * v252 + v254 * v254 > v259) {
                                        v39 = (struct s_1407bed50_39 *)shadow_1;
                                    } else if (!(*(float_u *)(sub_14080a340() + 1384) > as_f32(as_u32(v206 - v258) & 0x7fffffff))) {
                                        v79 = *(ptr_u *)&g_1424fe2c0;
                                        v39 = (struct s_1407bed50_39 *)shadow_1;
                                    } else if (!(*(float_u *)(sub_14080a340() + 1384) > as_f32(as_u32(v133 - v222) & 0x7fffffff))) {
                                        v79 = *(ptr_u *)&g_1424fe2c0;
                                        v39 = (struct s_1407bed50_39 *)shadow_1;
                                    } else {
                                        v260 = *(uint32_u *)&g_1424fe2d0;
                                        if (((uint8_t)v260 & 2) == 0) {
                                            *(uint32_u *)&g_1424fe2d0 = v260 | 2;
                                            *(uint64_u *)&g_1424fe2d8 = 0;
                                            *(uint64_u *)&g_1424fe2e0 = 0;
                                            atexit(sub_141a10200);
                                        }
                                        v261 = *(uint32_u *)&g_1424fe2e4;
                                        *(uint32_u *)&g_1424fe2e0 = 0;
                                        if (v261 > 1) {
                                            v262 = 0;
                                            v263 = v261;
                                            v264 = *(ptr_u *)&g_1424fe2d8;
                                        } else {
                                            *(uint32_u *)&g_1424fe2e4 = 2;
                                            v264 = (struct s_1407bed50_48 *)sub_140324c10(*(uint64_u *)&g_1424fe2d8, 16, 8) /* likely */;
                                            *(ptr_u *)&g_1424fe2d8 = v264;
                                            v262 = *(uint32_u *)&g_1424fe2e0;
                                            v263 = *(uint32_u *)&g_1424fe2e4;
                                        }
                                        if ((void *)v42 != &g_1424fe2c0) {
                                            v265 = v42 + 32;
                                            v266 = *(uint32_u *)v265;
                                            if (v266 >= 1) {
                                                v267 = v266 + v262;
                                                if (v267 > v263) {
                                                    *(uint32_u *)&g_1424fe2e4 = v267;
                                                    if (v264 != NULL || v267 >= 1) {
                                                        v264 = (struct s_1407bed50_48 *)sub_140324c10(v264, (uint32_t)(v267 << 3), 8) /* likely */;
                                                        *(ptr_u *)&g_1424fe2d8 = v264;
                                                        v262 = *(uint32_u *)&g_1424fe2e0;
                                                    }
                                                }
                                                memcpy((void *)v264 + ((int64_t)v262 << 3), *(uint64_u *)v123, (int64_t)*(int32_u *)v265 << 3, v264) /* likely */;
                                                v268 = *(uint32_u *)&g_1424fe2e0 + *(uint32_u *)v265;
                                                *(uint32_u *)&g_1424fe2e0 = v268;
                                                v262 = v268;
                                                v263 = *(uint32_u *)&g_1424fe2e4;
                                                v264 = *(ptr_u *)&g_1424fe2d8;
                                            }
                                        }
                                        if ((void *)v86 != &g_1424fe2c0) {
                                            v269 = v86 + 32;
                                            v270 = *(uint32_u *)v269;
                                            if (v270 >= 1) {
                                                v271 = v270 + v262;
                                                if (v271 > v263) {
                                                    *(uint32_u *)&g_1424fe2e4 = v271;
                                                    if (v264 != NULL || v271 >= 1) {
                                                        v264 = (struct s_1407bed50_48 *)sub_140324c10(v264, (uint32_t)(v271 << 3), 8) /* likely */;
                                                        *(ptr_u *)&g_1424fe2d8 = v264;
                                                        v262 = *(uint32_u *)&g_1424fe2e0;
                                                    }
                                                }
                                                memcpy((void *)v264 + ((int64_t)v262 << 3), *(uint64_u *)v121, (int64_t)*(int32_u *)v269 << 3, v264) /* likely */;
                                                *(uint32_u *)&g_1424fe2e0 = *(uint32_u *)&g_1424fe2e0 + *(uint32_u *)v269;
                                                v264 = *(ptr_u *)&g_1424fe2d8;
                                            }
                                        }
                                        if (a6 == 0) {
                                            v272 = 0;
                                            v273 = 0;
                                        } else {
                                            v274 = v264->f0x0_64;
                                            v275 = *(ptr_u *)v274;
                                            v276 = v275->f0x298_32;
                                            if (v276 == 0) {
                                                v273 = 0;
                                            } else {
                                                v277 = v275->f0x290_64;
                                                v278 = *(uint32_u *)(((v277 == 0 ? (uint64_t)v275 + 648 : 0) | v277) + ((((int64_t)v276 - 1) & (int32_t)v274) << 2));
                                                if (v278 == -1) {
                                                    v273 = 0;
                                                } else {
                                                    v279 = (void *)v275->f0x250_64;
                                                    v280 = v278;
                                                    for (;;) {
                                                        v281 = v279 + (int64_t)v280 * 24;
                                                        if (*(uint64_u *)v281 == v274) break;
                                                        v282 = *(uint32_u *)(v281 + 16);
                                                        if (v282 == -1) {
                                                            v273 = 0;
                                                            goto L_b176;
                                                        }
                                                        v280 = v282;
                                                    }
                                                    if (v281 == NULL) {
                                                        v273 = 0;
                                                    } else {
                                                        v273 = *(uint64_u *)(v281 + 8);
                                                    }
                                                }
                                            }
                                        L_b176:
                                            v283 = v264->f0x8_64;
                                            v284 = *(ptr_u *)v283;
                                            v285 = v284->f0x298_32;
                                            if (v285 == 0) {
                                                v272 = 0;
                                            } else {
                                                v286 = v284->f0x290_64;
                                                v287 = *(uint32_u *)(((v286 == 0 ? (uint64_t)v284 + 648 : 0) | v286) + ((((int64_t)v285 - 1) & (int32_t)v283) << 2));
                                                if (v287 == -1) {
                                                    v272 = 0;
                                                } else {
                                                    v288 = (void *)v284->f0x250_64;
                                                    v289 = v287;
                                                    for (;;) {
                                                        v290 = v288 + (int64_t)v289 * 24;
                                                        if (*(uint64_u *)v290 == v283) break;
                                                        v291 = *(uint32_u *)(v290 + 16);
                                                        if (v291 == -1) {
                                                            v272 = 0;
                                                            goto L_b182;
                                                        }
                                                        v289 = v291;
                                                    }
                                                    if (v290 == NULL) {
                                                        v272 = 0;
                                                    } else {
                                                        v272 = *(uint64_u *)(v290 + 8);
                                                    }
                                                }
                                            }
                                        }
                                    L_b182:
                                        if (5.0f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)local_230 - *(float_u *)local_240) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                            if (5.0f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_230[4] - *(float_u *)&local_240[4]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                if (5.0f > as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_228) - as_f32(local_238)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                    v79 = *(ptr_u *)&g_1424fe2c0;
                                                    v39 = (struct s_1407bed50_39 *)shadow_1;
                                                    goto continue_b192;
                                                }
                                            }
                                        }
                                        v292 = (struct s_1407a4f90_0 *)a7;
                                        if (v292 == NULL) {
                                            v293 = (void *)shadow_0;
                                            if ((uint32_t)VCALL(v293, 83)(v293, local_230, local_240, &g_1424fe2d8, a5, v273, v272, v42, v86, 0) /* likely */ == 0) {
                                                local_1d8 = (uint64_t)&g_141c99cd0;
                                                v294 = *(ptr_u *)local_1d0;
                                                if (v294 == NULL) {
                                                    v295 = (struct s_1407bed50_54 *)&g_141c99cd0;
                                                } else {
                                                    do {
                                                        v294 = (struct s_1407bed50_53 *)v294->f0x8_64;
                                                        sub_14038f780();
                                                        *(ptr_u *)local_1d0 = v294;
                                                    } while (v294 != NULL);
                                                    v295 = (struct s_1407bed50_54 *)local_1d8;
                                                }
                                                *(uint64_u *)&local_1d0[8] = 0;
                                                *(uint64_u *)local_1d0 = 0;
                                                ((fn_t)v295->f0x8_64)(&local_1d8, 0, v295) /* likely */;
                                                return;
                                            }
                                            v79 = *(ptr_u *)&g_1424fe2c0;
                                            v39 = (struct s_1407bed50_39 *)shadow_1;
                                        } else {
                                            local_148 = *(uint64_u *)local_230;
                                            local_140 = local_228;
                                            local_13c = *(uint64_u *)local_240;
                                            local_134 = local_238;
                                            local_130 = *(uint16_u *)(v42 + 20);
                                            local_12e = *(uint16_u *)(v42 + 22);
                                            local_12c = *(uint16_u *)(v86 + 20);
                                            local_12a = *(uint16_u *)(v86 + 22);
                                            local_128 = v264->f0x0_64;
                                            local_120 = v264->f0x8_64;
                                            local_118 = (uint64_t)v42;
                                            local_110 = (uint64_t)v86;
                                            sub_1407a4f90(v292, &local_148);
                                            v79 = *(ptr_u *)&g_1424fe2c0;
                                            v39 = (struct s_1407bed50_39 *)shadow_1;
                                        }
                                    }
                                }
                            } else {
                                v39 = (struct s_1407bed50_39 *)shadow_1;
                            }
                        }
                    }
                continue_b192:
                    v296 = local_1e8 + 1;
                    local_1e8 = v296;
                    v1 = (struct s_1407bed50_32 *)local_1b0;
                    v40 = local_1e0;
                    v81 = v81 + 1;
                    v82 = (uint32_t)v296;
                    v83 = local_268;
                    v84 = *(float_u *)&local_270[4];
                    v85 = *(float_u *)local_270;
                } while (v296 < (int32_t)v39->f0x8_32);
                this = (struct class_141ca1700 *)shadow_0;
            }
            local_1d8 = (uint64_t)&g_141c99cd0;
            v297 = *(ptr_u *)local_1d0;
            if (v297 == NULL) {
                v298 = (struct s_1407bed50_52 *)&g_141c99cd0;
            } else {
                do {
                    v297 = (struct s_1407bed50_51 *)v297->f0x8_64;
                    sub_14038f780();
                    *(ptr_u *)local_1d0 = v297;
                } while (v297 != NULL);
                v298 = (struct s_1407bed50_52 *)local_1d8;
                v39 = (struct s_1407bed50_39 *)shadow_1;
            }
            *(uint64_u *)&local_1d0[8] = 0;
            *(uint64_u *)local_1d0 = 0;
            ((fn_t)v298->f0x8_64)(&local_1d8, 0, v298) /* likely */;
            v41 = local_200;
        }
        v299 = (uint32_t)v41 + 1;
        local_200 = v299;
        v40 = v40 + 1;
        local_1e0 = v40;
        if (v299 >= (int32_t)v39->f0x8_32) break;
        v41 = (uint32_t)v299;
    }
    return;
}
