/* sub_140149830 @ 0x140149830
 * 6006 bytes, 189 blocks, 1237 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14014afd0, unwind sub_14014b0d0, unwind sub_14014b1d0, unwind sub_14014b200, unwind sub_14014b230, unwind sub_14014b330, unwind sub_14014b430, unwind sub_14014b460 (+27)
 * calls:
 *   0x14014986f (indirect)
 *   0x140149899 sub_14014e8d0
 *   0x1401498e1 sub_1400ef510
 *   0x140149919 sub_14038f5c0
 *   0x14014993c sub_140143b90
 *   0x140149968 class_141fff7e0::class_141fff7e0 (2)
 *   0x140149978 class_141fff7e0::class_141fff7e0 (2)
 *   0x1401499fb (indirect)
 *   0x140149a16 (indirect)
 *   0x140149a38 class_141fff7e0::class_141fff7e0 (2)
 *   0x140149a4b class_141fff7e0::class_141fff7e0 (2)
 *   0x140149b41 free (import)
 *   0x140149c11 free (import)
 *   0x140149c2c sub_140149830
 *   0x140149d11 free (import)
 *   0x140149df1 free (import)
 *   0x140149e4b class_141fff7e0::class_141fff7e0 (2)
 *   0x140149e5f class_141fff7e0::class_141fff7e0 (2)
 *   0x140149e96 (indirect)
 *   0x140149eb8 (indirect)
 *   0x140149ed6 class_141fff7e0::class_141fff7e0 (2)
 *   0x140149ee9 class_141fff7e0::class_141fff7e0 (2)
 *   0x140149fba free (import)
 *   0x14014a07a free (import)
 *   0x14014a090 sub_1400a1ae0
 *   0x14014a0a4 sub_1400a1ae0
 *   0x14014a18a free (import)
 *   0x14014a24a free (import)
 *   0x14014a257 sub_14038f5c0
 *   0x14014a281 memset (import)
 *   0x14014a2c0 sub_14038f5c0
 *   0x14014a2e7 sub_14038f5c0
 *   0x14014a306 memset (import)
 *   0x14014a351 sub_14038f5c0
 *   0x14014a386 sub_14038f5c0
 *   0x14014a3c1 memset (import)
 *   0x14014a40f (indirect)
 *   0x14014a421 sub_1400ecca0
 *   0x14014a43c class_141fff7e0::class_141fff7e0 (2)
 *   0x14014a44f class_141fff7e0::class_141fff7e0 (2)
 *   0x14014a479 sub_1400efaa0
 *   0x14014a53a free (import)
 *   0x14014a5fa free (import)
 *   0x14014a60c sub_1400ecf30
 *   0x14014a628 sub_1400ee6b0
 *   0x14014a6e2 sub_1401505f0
 *   0x14014a712 sub_140150180
 *   0x14014a757 sub_1400c40a0
 *   0x14014a7ae sub_1400c40a0
 *   0x14014a813 sub_140f7a8d0
 *   0x14014a8b4 sub_1400ecf30
 *   0x14014a8ed sub_14014f010
 *   0x14014a910 sub_14014f1f0
 *   0x14014a95a sub_1400a1aa0
 *   0x14014a988 (indirect)
 *   0x14014a99c sub_1400a1ae0
 *   0x14014a9be (indirect)
 *   0x14014a9d5 sub_1400a1ae0
 *   0x14014a9fa (indirect)
 *   0x14014aa0a sub_1400a1ae0
 *   0x14014aa34 (indirect)
 *   0x14014aa48 sub_1400a1ae0
 *   0x14014aa89 sub_1400f33e0
 *   0x14014aa95 sub_14014ff20
 *   0x14014aaa1 sub_140150050
 *   0x14014aaad sub_14014ff20
 *   0x14014aacc sub_1400ef250
 *   0x14014ab07 sub_1417096b8
 *   0x14014ab3c class_141fff7e0::class_141fff7e0 (18)
 *   0x14014ab86 sub_1417096b8
 *   0x14014aba4 sub_14014f560
 *   0x14014abf8 sub_140150b40
 *   0x14014ac43 sub_1400a1aa0
 *   0x14014ac79 sub_1400a1ae0
 *   0x14014acb6 (indirect)
 *   0x14014acca sub_1400a1ae0
 *   0x14014ace8 sub_1400a1ae0
 *   0x14014ad08 class_141fff7e0::class_141fff7e0 (5)
 *   0x14014ad23 sub_1400a1ae0
 *   0x14014add8 free (import)
 *   0x14014adfe sub_1400edd80
 *   0x14014ae1d sub_1400a1ae0
 *   0x14014ae31 sub_1400a1ae0
 *   0x14014aefe free (import)
 *   0x14014afb3 free (import)
 *   0x14014afbd _invalid_parameter_noinfo_noreturn (import)
 *   0x14014afc5 _invalid_parameter_noinfo_noreturn (import)
 * structure: 108 ifs, 0 switches, 35 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 addr|stored
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: void sub_140149830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140143b90_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_140149830_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140149830_2) == 105, "");

struct s_140149830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140149830_0) == 24, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_140149830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140149830_32) == 24, "");

struct s_140149830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140149830_33) == 24, "");

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140149830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140149830_34) == 24, "");

struct s_140149830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140149830_35) == 24, "");

struct s_140149830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140149830_36) == 24, "");

struct s_140149830_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140149830_37) == 24, "");

struct s_1400f4720_0; /* likely: accessed elsewhere (types.h) */

// 0x140149830 sub_140149830 (6006 bytes)
// likely: that there is no result (heuristic)
void sub_140149830(struct s_140149830_0 *a1, void *a2, struct s_140149830_2 *a3, struct s_14009f190_1 *a4, uint32_t a5)
{
    uint32_t v1, v9, v46, v93, v111, v112, v113, v115, v129, v140, v143, v147, v148, v149, v151, v152,
        v153, v172, v206;
    void *v2, *v4, *v8, *v10, *v15, *v19, *v20, *v25, *v29, *v30, *v35, *v39, *v40, *v45, *v47, *v49,
        *v50, *v55, *v56, *v62, *v63, *v69, *v70, *v76, *v77, *v82, *v85, *v87, *v89, *v90, *v92, *v94,
        *v100, *v101, *v107, *v108, *v119, *v123, *v125, *v126, *v127, *v128, *v130, *v131, *v132, *v133,
        *v136, *v139, *v146, *v157, *v160, *v162, *v165, *v177, *v181, *v182, *v187, *v188, *v195, *v196,
        *v202, *v203, *v210, *v211, *v213, *v215;
    uint8_t v3, v114, v144;
    uint64_t v5, v6, v7, v11, v12, v13, v14, v16, v17, v18, v21, v22, v23, v24, v26, v27, v28, v31, v32,
        v33, v34, v36, v37, v38, v41, v42, v43, v44, v48, v52, v53, v54, v57, v58, v59, v60, v61, v64,
        v65, v66, v67, v68, v71, v72, v73, v74, v75, v78, v79, v80, v83, v84, v86, v88, v91, v95, v97,
        v98, v99, v102, v103, v104, v105, v106, v109, v110, v116, v117, v118, v120, v124, v134, v135,
        v137, v138, v141, v142, v145, v150, v154, v155, v156, v158, v163, v166, v168, v169, v170, v171,
        v173, v174, v175, v176, v178, v179, v180, v184, v185, v186, v189, v190, v191, v192, v193, v194,
        v197, v198, v199, v200, v201, v204, v205, v208, v209, v214;
    struct s_14009f190_1 *v51;
    bool v81;
    struct class_141fff7e0 *v96;
    struct class_141fff7e0 *v121;
    struct class_141fff7e0 *v122;
    struct s_1400a1ae0_1 *v159;
    struct s_1400a1ae0_1 *v161;
    struct s_1400a1ae0_1 *v164;
    struct s_1400a1ae0_1 *v167;
    struct s_1400a1ae0_1 *v183;
    struct class_141fff7e0 *v207;
    struct class_141fff7e0 *v212;
    uint8_t local_3a0[8];
    uint8_t local_398[8];
    uint64_t local_390;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint8_t local_198[16];
    uint64_t local_188;
    uint8_t local_178[16];
    uint64_t local_168;
    uint8_t local_158[16];
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_fc[4];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a5;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint8_t)VCALL(v2, 24)(v2) /* likely */;
    local_140 = (uint64_t)a2;
    if (v3 == 0) {
        sub_140143b90(local_3a0, a1, 1);
        v4 = (void *)local_390;
        if (a3->f0x68_8 == 0) {
            VCALL(v4, 25)(v4, local_f8, (void *)a3 + 56) /* likely */;
            VCALL(v4, 25)(v4, local_138, (void *)a3 + 8) /* likely */;
            *(ptr_u *)local_b8 = (void *)&g_142002818;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_b0, local_138);
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_80, local_f8);
            *(uint8_t *)&local_58[8] = 0;
            *(ptr_u *)local_138 = (void *)&g_141fff7e0;
            v5 = local_128;
            v6 = local_120;
            v7 = v5 < v6 ? v5 : v6;
            v8 = (void *)local_118;
            v9 = a5;
            if (v7 != 0) {
                v10 = v8 + (v7 << 3);
                v11 = v7 & 7;
                if (v11 == 0) {
                    v12 = v7;
                } else {
                    v13 = 0;
                    do {
                        v10 = v10 - 8;
                        *(uint64_u *)v10 = 0;
                        v13 = v13 + 1;
                    } while (v11 != v13);
                    v12 = v7 - v13;
                    a2 = (void *)local_140;
                }
                if (v7 - 1 >= 7) {
                    v14 = 0;
                    do {
                        v15 = v10 + (v14 << 3);
                        *(uint64_u *)(v15 - 8) = 0;
                        *(uint64_u *)(v15 - 16) = 0;
                        *(uint64_u *)(v15 - 24) = 0;
                        *(uint64_u *)(v15 - 32) = 0;
                        *(uint64_u *)(v15 - 40) = 0;
                        *(uint64_u *)(v15 - 48) = 0;
                        *(uint64_u *)(v15 - 56) = 0;
                        *(uint64_u *)(v15 - 64) = 0;
                        v14 = v14 - 8;
                    } while (-v12 != v14);
                }
            }
            free(v8) /* likely */;
            *(ptr_u *)local_f8 = (void *)&g_141fff7e0;
            v16 = local_e8;
            v17 = local_e0;
            v18 = v16 < v17 ? v16 : v17;
            v19 = (void *)local_d8;
            if (v18 != 0) {
                v20 = v19 + (v18 << 3);
                v21 = v18 & 7;
                if (v21 == 0) {
                    v22 = v18;
                } else {
                    v23 = 0;
                    do {
                        v20 = v20 - 8;
                        *(uint64_u *)v20 = 0;
                        v23 = v23 + 1;
                    } while (v21 != v23);
                    v22 = v18 - v23;
                    a2 = (void *)local_140;
                }
                if (v18 - 1 >= 7) {
                    v24 = 0;
                    do {
                        v25 = v20 + (v24 << 3);
                        *(uint64_u *)(v25 - 8) = 0;
                        *(uint64_u *)(v25 - 16) = 0;
                        *(uint64_u *)(v25 - 24) = 0;
                        *(uint64_u *)(v25 - 32) = 0;
                        *(uint64_u *)(v25 - 40) = 0;
                        *(uint64_u *)(v25 - 48) = 0;
                        *(uint64_u *)(v25 - 56) = 0;
                        *(uint64_u *)(v25 - 64) = 0;
                        v24 = v24 - 8;
                    } while (-v22 != v24);
                }
            }
            free(v19) /* likely */;
        } else {
            *(ptr_u *)local_b8 = (void *)&g_142002818;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_b0, (void *)a3 + 8);
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_80, (void *)a3 + 56);
            *(uint8_t *)&local_58[8] = a3->f0x68_8;
            v9 = a5;
        }
        sub_140149830(local_3a0, a2, local_b8, a4, v9) /* likely */;
        *(ptr_u *)local_b8 = (void *)&g_142002818;
        local_80 = (uint64_t)&g_141fff7e0;
        v26 = local_70;
        v27 = local_68;
        v28 = v26 < v27 ? v26 : v27;
        v29 = (void *)local_60;
        if (v28 != 0) {
            v30 = v29 + (v28 << 3);
            v31 = v28 & 7;
            if (v31 == 0) {
                v32 = v28;
            } else {
                v33 = 0;
                do {
                    v30 = v30 - 8;
                    *(uint64_u *)v30 = 0;
                    v33 = v33 + 1;
                } while (v31 != v33);
                v32 = v28 - v33;
            }
            if (v28 - 1 >= 7) {
                v34 = 0;
                do {
                    v35 = v30 + (v34 << 3);
                    *(uint64_u *)(v35 - 8) = 0;
                    *(uint64_u *)(v35 - 16) = 0;
                    *(uint64_u *)(v35 - 24) = 0;
                    *(uint64_u *)(v35 - 32) = 0;
                    *(uint64_u *)(v35 - 40) = 0;
                    *(uint64_u *)(v35 - 48) = 0;
                    *(uint64_u *)(v35 - 56) = 0;
                    *(uint64_u *)(v35 - 64) = 0;
                    v34 = v34 - 8;
                } while (-v32 != v34);
            }
        }
        free(v29) /* likely */;
        local_b0 = (uint64_t)&g_141fff7e0;
        v36 = local_a0;
        v37 = local_98;
        v38 = v36 < v37 ? v36 : v37;
        v39 = (void *)local_90;
        if (v38 != 0) {
            v40 = v39 + (v38 << 3);
            v41 = v38 & 7;
            if (v41 == 0) {
                v42 = v38;
            } else {
                v43 = 0;
                do {
                    v40 = v40 - 8;
                    *(uint64_u *)v40 = 0;
                    v43 = v43 + 1;
                } while (v41 != v43);
                v42 = v38 - v43;
            }
            if (v38 - 1 >= 7) {
                v44 = 0;
                do {
                    v45 = v40 + (v44 << 3);
                    *(uint64_u *)(v45 - 8) = 0;
                    *(uint64_u *)(v45 - 16) = 0;
                    *(uint64_u *)(v45 - 24) = 0;
                    *(uint64_u *)(v45 - 32) = 0;
                    *(uint64_u *)(v45 - 40) = 0;
                    *(uint64_u *)(v45 - 48) = 0;
                    *(uint64_u *)(v45 - 56) = 0;
                    *(uint64_u *)(v45 - 64) = 0;
                    v44 = v44 - 8;
                } while (-v42 != v44);
            }
        }
        free(v39) /* likely */;
        v46 = 0;
        for (;;) {
            v47 = (void *)local_140;
            if (v46 >= v9) break;
            v48 = (uint64_t)v46 * 112;
            v49 = v47 + v48;
            v50 = v49 + 104;
            if (*(uint8_t *)v50 == 0) {
                VCALL(v4, 26)(v4, local_f8, v49 + 56) /* likely */;
                v51 = v49 + 8;
                VCALL(v4, 26)(v4, local_138, v51) /* likely */;
                *(ptr_u *)local_b8 = (void *)&g_142002818;
                class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_b0, local_138);
                class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_80, local_f8);
                *(uint8_t *)&local_58[8] = 0;
                *(ptr_u *)local_138 = (void *)&g_141fff7e0;
                v52 = local_128;
                v53 = local_120;
                v54 = v52 < v53 ? v52 : v53;
                v55 = (void *)local_118;
                if (v54 != 0) {
                    v56 = v55 + (v54 << 3);
                    v57 = v54 & 7;
                    v58 = v54;
                    while (v57 != 0) {
                        v58 = v58 - 1;
                        v56 = v56 - 8;
                        *(uint64_u *)v56 = 0;
                        v57 = v57 - 1;
                    }
                    if (v54 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v56 - 8) = 0;
                            *(uint64_u *)(v56 - 16) = 0;
                            *(uint64_u *)(v56 - 24) = 0;
                            *(uint64_u *)(v56 - 32) = 0;
                            *(uint64_u *)(v56 - 40) = 0;
                            *(uint64_u *)(v56 - 48) = 0;
                            *(uint64_u *)(v56 - 56) = 0;
                            v56 = v56 - 64;
                            *(uint64_u *)v56 = 0;
                            v58 = v58 - 8;
                        } while (v58 != 0);
                    }
                }
                free(v55) /* likely */;
                *(ptr_u *)local_f8 = (void *)&g_141fff7e0;
                v59 = local_e8;
                v60 = local_e0;
                v61 = v59 < v60 ? v59 : v60;
                v62 = (void *)local_d8;
                if (v61 != 0) {
                    v63 = v62 + (v61 << 3);
                    v64 = v61 & 7;
                    v65 = v61;
                    while (v64 != 0) {
                        v65 = v65 - 1;
                        v63 = v63 - 8;
                        *(uint64_u *)v63 = 0;
                        v64 = v64 - 1;
                    }
                    if (v61 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v63 - 8) = 0;
                            *(uint64_u *)(v63 - 16) = 0;
                            *(uint64_u *)(v63 - 24) = 0;
                            *(uint64_u *)(v63 - 32) = 0;
                            *(uint64_u *)(v63 - 40) = 0;
                            *(uint64_u *)(v63 - 48) = 0;
                            *(uint64_u *)(v63 - 56) = 0;
                            v63 = v63 - 64;
                            *(uint64_u *)v63 = 0;
                            v65 = v65 - 8;
                        } while (v65 != 0);
                    }
                }
                free(v62) /* likely */;
                v47 = (void *)local_140;
            } else {
                *(ptr_u *)local_b8 = (void *)&g_142002818;
                v51 = v49 + 8;
                class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_b0, v51);
                class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_80, v49 + 56);
                *(uint8_t *)&local_58[8] = *(uint8_t *)v50;
            }
            sub_1400a1ae0(v51, &local_b0);
            sub_1400a1ae0(v47 + v48 + 56, &local_80);
            *(uint8_t *)v50 = *(uint8_t *)&local_58[8];
            *(ptr_u *)local_b8 = (void *)&g_142002818;
            local_80 = (uint64_t)&g_141fff7e0;
            v66 = local_70;
            v67 = local_68;
            v68 = v66 < v67 ? v66 : v67;
            v69 = (void *)local_60;
            v9 = a5;
            if (v68 != 0) {
                v70 = v69 + (v68 << 3);
                v71 = v68 & 7;
                v72 = v68;
                while (v71 != 0) {
                    v72 = v72 - 1;
                    v70 = v70 - 8;
                    *(uint64_u *)v70 = 0;
                    v71 = v71 - 1;
                }
                if (v68 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v70 - 8) = 0;
                        *(uint64_u *)(v70 - 16) = 0;
                        *(uint64_u *)(v70 - 24) = 0;
                        *(uint64_u *)(v70 - 32) = 0;
                        *(uint64_u *)(v70 - 40) = 0;
                        *(uint64_u *)(v70 - 48) = 0;
                        *(uint64_u *)(v70 - 56) = 0;
                        v70 = v70 - 64;
                        *(uint64_u *)v70 = 0;
                        v72 = v72 - 8;
                    } while (v72 != 0);
                }
            }
            free(v69) /* likely */;
            local_b0 = (uint64_t)&g_141fff7e0;
            v73 = local_a0;
            v74 = local_98;
            v75 = v73 < v74 ? v73 : v74;
            v76 = (void *)local_90;
            if (v75 == 0) goto continue_b73;
            v77 = v76 + (v75 << 3);
            v78 = v75 & 7;
            v79 = v75;
            while (v78 != 0) {
                v79 = v79 - 1;
                v77 = v77 - 8;
                *(uint64_u *)v77 = 0;
                v78 = v78 - 1;
            }
            if (v75 - 1 < 7) goto continue_b73;
            do {
                *(uint64_u *)(v77 - 8) = 0;
                *(uint64_u *)(v77 - 16) = 0;
                *(uint64_u *)(v77 - 24) = 0;
                *(uint64_u *)(v77 - 32) = 0;
                *(uint64_u *)(v77 - 40) = 0;
                *(uint64_u *)(v77 - 48) = 0;
                *(uint64_u *)(v77 - 56) = 0;
                v77 = v77 - 64;
                *(uint64_u *)v77 = 0;
                v79 = v79 - 8;
            } while (v79 != 0);
        continue_b73:
            free(v76) /* likely */;
            v46 = v46 + 1;
        }
        sub_1400ee6b0(local_3a0);
    } else {
        sub_14014e8d0(local_3a0, a1->f0x10_64, (void *)a1 + 24, (void *)a1 + 72, a3);
        *(uint128_u *)local_f8 = 0;
        local_e8 = 0;
        *(uint128_u *)local_138 = 0;
        local_128 = 0;
        local_c8 = (uint64_t)a1;
        if (v1 == 0) {
            *(uint128_u *)local_1b8 = 0;
            local_1a8 = 0;
            local_1d0 = (uint64_t)local_158;
            *(uint128_u *)local_158 = 0;
            local_148 = 0;
            local_1c8 = (uint64_t)local_178;
            *(uint128_u *)local_178 = 0;
            local_168 = 0;
        } else {
            sub_1400ef510(local_138, v1);
            *(uint128_u *)local_1b8 = 0;
            local_1a8 = 0;
            v80 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            v81 = v80 < 4096;
            if (v81) {
                v82 = (void *)sub_14038f5c0(v80) /* likely */;
            } else {
                v83 = sub_14038f5c0(v80 + 39) /* likely */;
                v82 = (void *)((v83 + 39) & 0xffffffffffffffe0);
                *(uint64_u *)(v82 - 8) = v83;
            }
            *(ptr_u *)local_1b8 = v82;
            v84 = (uint64_t)v1 * 24;
            v85 = v82 + v84;
            local_1a8 = (uint64_t)v85;
            memset(v82, 0, v80) /* likely */;
            *(ptr_u *)&local_1b8[8] = v85;
            *(uint128_u *)local_158 = 0;
            local_148 = 0;
            v86 = (uint64_t)v1 << 5;
            if (v1 < 128) {
                local_1e0 = (uint64_t)local_158;
                v87 = (void *)sub_14038f5c0(v86) /* likely */;
            } else {
                local_1e0 = (uint64_t)local_158;
                v88 = sub_14038f5c0(v86 + 39) /* likely */;
                v87 = (void *)((v88 + 39) & 0xffffffffffffffe0);
                *(uint64_u *)(v87 - 8) = v88;
            }
            *(ptr_u *)local_158 = v87;
            v89 = v87 + v86;
            local_148 = (uint64_t)v89;
            memset(v87, 0, v86) /* likely */;
            *(ptr_u *)&local_158[8] = v89;
            *(uint128_u *)local_178 = 0;
            local_168 = 0;
            if (v81) {
                local_1d8 = (uint64_t)local_178;
                local_1c0 = (uint64_t)local_158;
                v90 = (void *)sub_14038f5c0(v80) /* likely */;
            } else {
                local_1d8 = (uint64_t)local_178;
                local_1c0 = (uint64_t)local_158;
                v91 = sub_14038f5c0(v80 + 39) /* likely */;
                v90 = (void *)((v91 + 39) & 0xffffffffffffffe0);
                *(uint64_u *)(v90 - 8) = v91;
            }
            local_1c8 = (uint64_t)local_178;
            local_1d0 = (uint64_t)local_158;
            *(ptr_u *)local_178 = v90;
            v92 = v90 + v84;
            local_168 = (uint64_t)v92;
            memset(v90, 0, v80) /* likely */;
            *(ptr_u *)&local_178[8] = v92;
        }
        if (v1 != 0) {
            v93 = 0;
            do {
                v94 = (void *)local_c8;
                v95 = VCALL(v94, 5)(v94) /* likely */;
                sub_1400ecca0(local_b8, a4, (uint8_t)v95, 5);
                v96 = *(ptr_u *)&local_138[8];
                if ((uint64_t)v96 == local_128) {
                    sub_1400efaa0(local_138, v96, local_b8);
                } else {
                    class_141fff7e0__ctor_2(v96, local_b8);
                    local_c0 = (uint64_t)v96;
                    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)v96 + 48), &local_88);
                    *(uint128_u *)(local_c0 + 96) = *(uint128_u *)local_58;
                    *(uint64_u *)&local_138[8] = *(uint64_u *)&local_138[8] + 112;
                }
                local_88 = (uint64_t)&g_141fff7e0;
                v97 = local_78;
                v98 = local_70;
                v99 = v97 < v98 ? v97 : v98;
                v100 = (void *)local_68;
                if (v99 != 0) {
                    v101 = v100 + (v99 << 3);
                    v102 = v99 & 7;
                    v103 = v99;
                    while (v102 != 0) {
                        v103 = v103 - 1;
                        v101 = v101 - 8;
                        *(uint64_u *)v101 = 0;
                        v102 = v102 - 1;
                    }
                    if (v99 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v101 - 8) = 0;
                            *(uint64_u *)(v101 - 16) = 0;
                            *(uint64_u *)(v101 - 24) = 0;
                            *(uint64_u *)(v101 - 32) = 0;
                            *(uint64_u *)(v101 - 40) = 0;
                            *(uint64_u *)(v101 - 48) = 0;
                            *(uint64_u *)(v101 - 56) = 0;
                            v101 = v101 - 64;
                            *(uint64_u *)v101 = 0;
                            v103 = v103 - 8;
                        } while (v103 != 0);
                    }
                }
                free(v100) /* likely */;
                *(ptr_u *)local_b8 = (void *)&g_141fff7e0;
                v104 = local_a8;
                v105 = local_a0;
                v106 = v104 < v105 ? v104 : v105;
                v107 = (void *)local_98;
                if (v106 == 0) goto continue_b101;
                v108 = v107 + (v106 << 3);
                v109 = v106 & 7;
                v110 = v106;
                while (v109 != 0) {
                    v110 = v110 - 1;
                    v108 = v108 - 8;
                    *(uint64_u *)v108 = 0;
                    v109 = v109 - 1;
                }
                if (v106 - 1 < 7) goto continue_b101;
                do {
                    *(uint64_u *)(v108 - 8) = 0;
                    *(uint64_u *)(v108 - 16) = 0;
                    *(uint64_u *)(v108 - 24) = 0;
                    *(uint64_u *)(v108 - 32) = 0;
                    *(uint64_u *)(v108 - 40) = 0;
                    *(uint64_u *)(v108 - 48) = 0;
                    *(uint64_u *)(v108 - 56) = 0;
                    v108 = v108 - 64;
                    *(uint64_u *)v108 = 0;
                    v110 = v110 - 8;
                } while (v110 != 0);
            continue_b101:
                free(v107) /* likely */;
                sub_1400ecf30((uint64_t)v93 * 112 + *(uint64_u *)local_138);
                a4 = (void *)a4 + 48;
                v111 = v93 + 1;
                v112 = a5;
                v93 = v111;
            } while (v93 < v112);
            v113 = v112;
        } else {
            v113 = v1;
        }
        local_c0 = 0;
        v114 = 1;
        while ((v114 & 1) != 0) {
            *(uint32_u *)local_fc = 0;
            if (v113 != 0) {
                v115 = 0;
                v114 = 0;
                do {
                    v116 = v115;
                    v117 = *(uint64_u *)local_138;
                    v118 = v116 * 112;
                    v119 = (void *)(v117 + v118);
                    if (*(uint8_t *)(v119 + 111) == 0) {
                        v120 = local_c0;
                        if ((uint32_t)v120 == *(uint32_u *)(v119 + 100)) {
                            if ((*(uint8_t *)local_fc & 1) == 0) {
                                v121 = *(ptr_u *)&local_f8[8];
                                if ((uint64_t)v121 == local_e8) {
                                    *(uint32_u *)local_fc = (v120 & 0xffffffffffffff00) | 1;
                                    sub_140150180(local_f8, v121, local_398);
                                } else {
                                    v122 = (struct class_141fff7e0 *)sub_1401505f0(v121, local_398);
                                    *(uint64_u *)&local_f8[8] = *(uint64_u *)&local_f8[8] + 144;
                                    *(uint32_u *)local_fc = ((uint64_t)v122 & 0xffffffffffffff00) | 1;
                                }
                            }
                            v123 = (void *)(*(uint64_u *)local_138 + v118 + 104);
                            v124 = v116 * 24;
                            v125 = (void *)(*(uint64_u *)local_178 + v124);
                            v126 = v125 + 8;
                            v127 = *(ptr_u *)v126;
                            if ((uint64_t)v127 == *(uint64_u *)(v125 + 16)) {
                                sub_1400c40a0(v125, v127, v123);
                            } else {
                                *(uint32_u *)v127 = *(uint32_u *)v123;
                                *(ptr_u *)v126 = v127 + 4;
                            }
                            v128 = *(ptr_u *)local_1b8;
                            v129 = (uint32_t)((*(uint64_u *)&local_f8[8] - *(uint64_u *)local_f8) >> 4) * 0x38e38e39 - 1;
                            *(uint32_u *)local_b8 = v129;
                            v130 = v128 + v124;
                            v131 = v130 + 8;
                            v132 = *(ptr_u *)v131;
                            if ((uint64_t)v132 == *(uint64_u *)(v130 + 16)) {
                                sub_1400c40a0(v130, v132, local_b8);
                            } else {
                                *(uint32_u *)v132 = v129;
                                *(ptr_u *)v131 = v132 + 4;
                            }
                            v133 = (void *)(*(uint64_u *)local_158 + (v116 << 5));
                            v134 = *(uint64_u *)(v133 + 24);
                            v135 = v134 >> 5;
                            v136 = *(ptr_u *)local_138;
                            *(uint64_u *)local_b8 = (((int64_t)v134 > -1 ? v135 : v135 + 0x3800000000000000) << 2) + *(uint64_u *)v133;
                            local_b0 = (uint32_t)v134 & 0x1f;
                            v137 = sub_140f7a8d0(v133, local_b8, 1);
                            v138 = v137 >> 5;
                            v139 = (void *)((((int64_t)v137 > -1 ? v138 : v138 + 0x3800000000000000) << 2) + *(uint64_u *)v133);
                            v140 = (uint32_t)v137 & 0x1f;
                            v141 = (uint64_t)v140 + 1;
                            v142 = v141 >> 5;
                            v143 = (uint32_t)v141 & 0x1f;
                            v144 = *(uint8_t *)(v136 + v118 + 109);
                            if (v140 != v143 || v142 != 0) {
                                v145 = v140;
                                v146 = v139;
                                for (;;) {
                                    v147 = (uint32_t)1 << ((uint8_t)v145 & 0x1f);
                                    if (v144 == 0) {
                                        v148 = ~v147 & *(uint32_u *)v146;
                                    } else {
                                        v148 = v147 | *(uint32_u *)v146;
                                    }
                                    *(uint32_u *)v146 = v148;
                                    if (v145 > 30) {
                                        v146 = v146 + 4;
                                        if (v143 != 0) {
                                            v145 = 0;
                                            continue;
                                        }
                                        v145 = 0;
                                    } else {
                                        v145 = v145 + 1;
                                        if (v145 != v143) continue;
                                    }
                                    if ((uint64_t)v146 == (uint64_t)v139 + (v142 << 2)) break;
                                }
                            }
                            sub_1400ecf30(*(uint64_u *)local_138 + v118, /*out rax*/ &v117);
                        }
                    }
                    if (v114 != 0) {
                        v149 = (v117 & 0xffffffffffffff00) | 1;
                    } else {
                        v150 = *(uint64_u *)local_138;
                        v149 = (v150 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v150 + v118 + 111) == 0);
                    }
                    v151 = v115 + 1;
                    v114 = v149;
                    v152 = a5;
                    v115 = v151;
                } while (v115 < v152);
                v113 = v152;
            } else {
                v114 = 0;
            }
            if (v114 != 0) {
                sub_14014f010(local_3a0);
                local_c0 = (uint32_t)local_c0 + 1;
                v113 = a5;
            }
        }
        sub_14014f1f0(*(uint64_u *)(local_c8 + 16), *(uint64_u *)local_f8, *(uint64_u *)&local_f8[8]);
        v153 = 0;
        for (;;) {
            v154 = v153;
            v155 = *(uint64_u *)local_f8;
            if ((uint64_t)(((int64_t)(*(uint64_u *)&local_f8[8] - v155) >> 4) * -8198552921648689607) <= v154) break;
            v156 = v154 * 144;
            if ((uint8_t)sub_1400a1aa0(v155 + v156 + 96) == 0) {
                v157 = *(ptr_u *)(local_c8 + 16);
                v158 = *(uint64_u *)local_f8 + v156;
                v159 = (struct s_1400a1ae0_1 *)VCALL(v157, 15)(v157, v158 + 48, v158 + 96) /* likely */;
                sub_1400a1ae0(*(uint64_u *)local_f8 + v156 + 48, v159);
                v160 = *(ptr_u *)(local_c8 + 16);
                v161 = (struct s_1400a1ae0_1 *)VCALL(v160, 17)(v160, *(uint64_u *)local_f8 + v156 + 96) /* likely */;
                sub_1400a1ae0(*(uint64_u *)local_f8 + v156 + 96, v161);
                v162 = *(ptr_u *)(local_c8 + 16);
                v163 = *(uint64_u *)local_f8 + v156;
                v164 = (struct s_1400a1ae0_1 *)VCALL(v162, 15)(v162, v163, v163 + 96) /* likely */;
                sub_1400a1ae0(*(uint64_u *)local_f8 + v156, v164);
                v165 = *(ptr_u *)(local_c8 + 16);
                v166 = *(uint64_u *)local_f8 + v156;
                v167 = (struct s_1400a1ae0_1 *)VCALL(v165, 15)(v165, v166 + 48, v166 + 96) /* likely */;
                sub_1400a1ae0(*(uint64_u *)local_f8 + v156 + 48, v167);
            }
            v153 = v153 + 1;
        }
        *(uint128_u *)local_198 = 0;
        local_188 = 0;
        if (a5 != 0) {
            v168 = 0;
            do {
                local_c0 = v168;
                v169 = (uint32_t)v168;
                v170 = v169 * 24;
                v171 = *(uint64_u *)local_1b8 + v170;
                sub_140150b40(local_198, (int64_t)(*(uint64_u *)(v171 + 8) - *(uint64_u *)v171) >> 2, local_b8) /* likely */;
                v172 = 0;
                for (;;) {
                    v173 = v172;
                    v174 = *(uint64_u *)local_1b8 + v170;
                    v175 = *(uint64_u *)v174;
                    if ((uint64_t)((int64_t)(*(uint64_u *)(v174 + 8) - v175) >> 2) <= v173) break;
                    v176 = v173 << 2;
                    v177 = (void *)(*(uint64_u *)local_f8 + (uint64_t)*(uint32_u *)(v175 + v176) * 144);
                    v178 = sub_1400a1aa0(v177 + 96);
                    v179 = v173 * 160;
                    v180 = *(uint64_u *)local_198 + v179;
                    v181 = (void *)(v180 + 104);
                    if ((uint8_t)v178 == 0) {
                        *(uint8_t *)v181 = 0;
                        sub_1400a1ae0(v180 + 8, v177);
                        if ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_158 + (v169 << 5)) + (v173 >> 5 << 2)) >> (v172 & 0x1f)) & 1) {
                            v182 = *(ptr_u *)(local_c8 + 16);
                            v183 = (struct s_1400a1ae0_1 *)VCALL(v182, 4)(v182, v177 + 48) /* likely */;
                            sub_1400a1ae0(*(uint64_u *)local_198 + v179 + 56, v183);
                        } else {
                            sub_1400a1ae0(*(uint64_u *)local_198 + v179 + 56, v177 + 48);
                        }
                    } else {
                        *(uint8_t *)v181 = 1;
                    }
                    class_141fff7e0__ctor_5((struct class_141fff7e0 *)local_b8, 0, 0, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_178 + v170) + v176));
                    sub_1400a1ae0(*(uint64_u *)local_198 + v179 + 112, local_b8);
                    *(ptr_u *)local_b8 = (void *)&g_141fff7e0;
                    v184 = local_a8;
                    v185 = local_a0;
                    v186 = v184 < v185 ? v184 : v185;
                    v187 = (void *)local_98;
                    if (v186 == 0) goto continue_b169;
                    v188 = v187 + (v186 << 3);
                    v189 = v186 & 7;
                    v190 = v186;
                    while (v189 != 0) {
                        v190 = v190 - 1;
                        v188 = v188 - 8;
                        *(uint64_u *)v188 = 0;
                        v189 = v189 - 1;
                    }
                    if (v186 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v188 - 8) = 0;
                            *(uint64_u *)(v188 - 16) = 0;
                            *(uint64_u *)(v188 - 24) = 0;
                            *(uint64_u *)(v188 - 32) = 0;
                            *(uint64_u *)(v188 - 40) = 0;
                            *(uint64_u *)(v188 - 48) = 0;
                            *(uint64_u *)(v188 - 56) = 0;
                            v188 = v188 - 64;
                            *(uint64_u *)v188 = 0;
                            v190 = v190 - 8;
                        } while (v190 != 0);
                    }
                continue_b169:
                    free(v187) /* likely */;
                    v172 = v172 + 1;
                }
                sub_1400edd80(local_b8, local_c8, *(uint64_u *)local_198, *(uint64_u *)&local_198[8]);
                v191 = local_140 + v169 * 112;
                sub_1400a1ae0(v191 + 8, &local_b0);
                sub_1400a1ae0(v191 + 56, &local_80);
                *(uint8_t *)(v191 + 104) = *(uint8_t *)&local_58[8];
                *(ptr_u *)local_b8 = (void *)&g_142002818;
                local_80 = (uint64_t)&g_141fff7e0;
                v192 = local_70;
                v193 = local_68;
                v194 = v192 < v193 ? v192 : v193;
                v195 = (void *)local_60;
                if (v194 != 0) {
                    v196 = v195 + (v194 << 3);
                    v197 = v194 & 7;
                    v198 = v194;
                    while (v197 != 0) {
                        v198 = v198 - 1;
                        v196 = v196 - 8;
                        *(uint64_u *)v196 = 0;
                        v197 = v197 - 1;
                    }
                    if (v194 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v196 - 8) = 0;
                            *(uint64_u *)(v196 - 16) = 0;
                            *(uint64_u *)(v196 - 24) = 0;
                            *(uint64_u *)(v196 - 32) = 0;
                            *(uint64_u *)(v196 - 40) = 0;
                            *(uint64_u *)(v196 - 48) = 0;
                            *(uint64_u *)(v196 - 56) = 0;
                            v196 = v196 - 64;
                            *(uint64_u *)v196 = 0;
                            v198 = v198 - 8;
                        } while (v198 != 0);
                    }
                }
                free(v195) /* likely */;
                local_b0 = (uint64_t)&g_141fff7e0;
                v199 = local_a0;
                v200 = local_98;
                v201 = v199 < v200 ? v199 : v200;
                v202 = (void *)local_90;
                if (v201 == 0) goto continue_b180;
                v203 = v202 + (v201 << 3);
                v204 = v201 & 7;
                v205 = v201;
                while (v204 != 0) {
                    v205 = v205 - 1;
                    v203 = v203 - 8;
                    *(uint64_u *)v203 = 0;
                    v204 = v204 - 1;
                }
                if (v201 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v203 - 8) = 0;
                        *(uint64_u *)(v203 - 16) = 0;
                        *(uint64_u *)(v203 - 24) = 0;
                        *(uint64_u *)(v203 - 32) = 0;
                        *(uint64_u *)(v203 - 40) = 0;
                        *(uint64_u *)(v203 - 48) = 0;
                        *(uint64_u *)(v203 - 56) = 0;
                        v203 = v203 - 64;
                        *(uint64_u *)v203 = 0;
                        v205 = v205 - 8;
                    } while (v205 != 0);
                }
            continue_b180:
                free(v202) /* likely */;
                v206 = (uint32_t)local_c0 + 1;
                v168 = v206;
            } while (v206 < a5);
        }
        sub_1400f33e0(local_198);
        sub_14014ff20(local_178);
        sub_140150050(local_158);
        sub_14014ff20(local_1b8);
        v207 = *(ptr_u *)local_138;
        if (v207 != NULL) {
            sub_1400ef250(local_138, v207, *(uint64_u *)&local_138[8]);
            v208 = *(uint64_u *)local_138;
            v209 = local_128 - v208;
            if (v209 >= 4096) {
                v210 = (void *)(v208 - 8);
                v211 = v210 - *(uint64_u *)v210;
                if ((uint64_t)v211 > 31) {
                    _invalid_parameter_noinfo_noreturn(v211, v209) /* likely */;
                    __trap("ud");
                }
            }
            sub_14038f780();
            *(uint128_u *)local_138 = 0;
            local_128 = 0;
            v207 = (struct class_141fff7e0 *)__clobbered_rdx;
        }
        v212 = *(ptr_u *)local_f8;
        if (v212 == NULL) {
            sub_14014f560(local_3a0, v207, __noarg, __noarg) /* likely */;
            return;
        }
        v213 = *(ptr_u *)&local_f8[8];
        if (v212 != v213) {
            do {
                class_141fff7e0__ctor_18(v212, v207, __noarg, __noarg) /* likely */;
                v212 = (void *)v212 + 144;
                v207 = (struct class_141fff7e0 *)__clobbered_rdx;
            } while (v212 != v213);
            v212 = *(ptr_u *)local_f8;
        }
        v214 = local_e8 - (uint64_t)v212;
        if (v214 >= 4096) {
            v215 = (void *)v212 - 8;
            if ((uint64_t)v215 - *(uint64_u *)v215 > 31) {
                _invalid_parameter_noinfo_noreturn(__noarg, v214) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_f8 = 0;
        local_e8 = 0;
        v207 = (struct class_141fff7e0 *)__clobbered_rdx;
        sub_14014f560(local_3a0, v207, __noarg, __noarg) /* likely */;
    }
    return;
}
