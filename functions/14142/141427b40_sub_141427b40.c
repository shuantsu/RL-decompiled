/* sub_141427b40 @ 0x141427b40
 * 3441 bytes, 84 blocks, 907 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141427c2f sub_1414288c0
 *   0x141427c51 sub_1414288c0
 *   0x141427c74 sub_1414288c0
 *   0x141427d42 sub_14142b430
 *   0x141427de2 sub_141428a20
 *   0x141427e0b sub_141428a20
 *   0x141427e2c sub_1414288c0
 *   0x141427e4d sub_1414288c0
 *   0x141427ea5 sub_141421970
 *   0x141427f21 sub_141421970
 *   0x141427f84 sub_14141daf0
 *   0x141428081 sub_14142b2c0
 *   0x1414280d6 sub_1414288c0
 *   0x1414280ef sub_1414288c0
 *   0x14142810d sub_1414288c0
 *   0x14142812f sub_1414288c0
 *   0x14142818a sub_141421970
 *   0x1414281ec sub_141421970
 *   0x14142838a sub_14142b430
 *   0x14142839c sub_14142b430
 *   0x1414283ad sub_14142b430
 *   0x141428476 sub_14142b430
 *   0x1414285ff sub_141428a20
 *   0x14142863e sub_141428a20
 *   0x141428678 sub_141428a20
 *   0x1414286af sub_1414288c0
 *   0x1414286d1 sub_1414288c0
 *   0x1414286f4 sub_1414288c0
 *   0x141428724 sub_141421970
 *   0x141428798 sub_141428a20
 *   0x1414287b4 sub_1414288c0
 *   0x141428806 sub_141428a20
 *   0x14142883a sub_141421970
 * structure: 43 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141427b40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141427b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[656];
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[16];
    uint64_t f0x2e8_64; /* pointer */
    uint8_t _pad_0x2f0[72];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[56];
    uint64_t f0x378_64; /* pointer */
    uint8_t _pad_0x380[8];
    uint64_t f0x388_64; /* pointer */
    uint8_t _pad_0x390[272];
    uint64_t f0x4a0_64;
    uint8_t _pad_0x4a8[16];
    uint64_t f0x4b8_64; /* pointer */
    uint8_t _pad_0x4c0[88];
    uint64_t f0x518_64;
    uint8_t _pad_0x520[16];
    uint64_t f0x530_64; /* pointer */
    uint8_t _pad_0x538[8];
    uint64_t f0x540_64;
    uint8_t _pad_0x548[16];
    uint64_t f0x558_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_0) == 1376, "");

struct s_141427b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_32) == 8, "");

struct s_141427b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_33) == 8, "");

struct s_141427b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_34) == 8, "");

struct s_141427b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_35) == 8, "");

struct s_141427b40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_36) == 8, "");

struct s_141427b40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_37) == 8, "");

struct s_141427b40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_38) == 8, "");

struct s_141427b40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_39) == 8, "");

struct s_141427b40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_40) == 8, "");

struct s_141427b40_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141427b40_43 * */
    uint64_t f0x8_64; /* struct s_141427b40_42 * */
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_41) == 18, "");

struct s_141427b40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_42) == 8, "");

struct s_141427b40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_43) == 8, "");

struct s_141427b40_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_44) == 8, "");

struct s_141427b40_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_45) == 8, "");

struct s_141427b40_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_46) == 8, "");

struct s_141427b40_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_47) == 8, "");

struct s_141427b40_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_48) == 18, "");

struct s_141427b40_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_49) == 16, "");

struct s_141427b40_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141427b40_51 * */
    uint64_t f0x8_64; /* struct s_141427b40_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_50) == 16, "");

struct s_141427b40_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_51) == 8, "");

struct s_141427b40_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_52) == 8, "");

struct s_141427b40_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_53) == 12, "");

struct s_141427b40_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427b40_54) == 12, "");

// 0x141427b40 sub_141427b40 (3441 bytes)
// likely: the result (heuristic)
uint64_t sub_141427b40(struct s_141427b40_0 *a1)
{
    uint64_t v1, v2, v5, v13, v14, v16, v18, v22, v24, v29, v30, v31, v35, v37, v39, v44, v46, v47, v50,
        v52, v53, v55, v57, v58, v59, v60, v61, v62, v63, v67, v70, v71, v72, v75, v77, v79, v80, v82,
        v83, v88, v90, v91, v96, v98, v100, v102, v103, v105, v106, v108, v109, v111, v112, v114, v122,
        v124, v125, v127, v129, v130, v132, v138, v141, v146, v148, v152, v156, v158, v159, v160, v166,
        v169, v172, v174, v175, v181, v186, v188, v191, v192, v194, v195, v199;
    uint32_t v3, v4, v8, v10, v11, v12, v19, v23, v27, v28, v32, v33, v34, v40, v41, v42, v43, v64, v65,
        v81, v84, v86, v89, v93, v95, v115, v116, v117, v119, v120, v121, v126, v131, v134, v135, v136,
        v137, v139, v143, v144, v149, v150, v151, v153, v154, v155, v161, v164, v165, v168, v171, v176,
        v177, v178, v179, v180, v184, v185, v187, v189, v190, v200;
    void *v6, *v9, *v15, *v17, *v48, *v49, *v51, *v56, *v66, *v73, *v94, *v97, *v99, *v104, *v107, *v110,
        *v113, *v118, *v140, *v142, *v145, *v147, *v157, *v162, *v163, *v173, *v182, *v183, *v193, *v197,
        *v198;
    bool v7, v78;
    struct s_141427b40_39 *v20;
    struct s_141427b40_40 *v21;
    struct s_141427b40_41 *v25, *v26;
    struct s_141427b40_42 *v36;
    struct s_141427b40_43 *v38;
    struct s_141427b40_44 *v45;
    struct s_141427b40_46 *v54;
    struct s_141427b40_48 *v68;
    int64_t v69, v74;
    struct s_141427b40_49 *v76;
    struct s_141427b40_50 *v85;
    struct s_141427b40_52 *v87;
    struct s_141427b40_54 *v92;
    uint128_t v101, v196;
    uint16_t v123, v128, v133, v167, v170;
    uint32_t local_98;
    uint8_t local_90[16];
    uint8_t local_70[8];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = __undef64();
    if (a1->f0x2d0_64 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = ((uint64_t)((uint32_t)v2 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v2 >> 4 << 3));
            v6 = (void *)(v5 + 12);
            v7 = *(uint32_u *)v6 == 0;
            if (v7) goto continue_b7;
            v8 = *(uint32_u *)(v5 + 16);
            v9 = (void *)(v5 + 20);
            v10 = *(uint32_u *)v9 == *(uint32_u *)(*(uint64_u *)(a1->f0x378_64 + ((uint64_t)v8 >> 4 << 3)) + (uint64_t)(v8 & 0xf) * 28 + 4) ? (uint32_t)10 : 2;
            if (v7) goto continue_b7;
            v11 = 0;
            do {
                v12 = *(uint32_u *)(v5 + 8) + v11;
                v13 = *(uint64_u *)(*(uint64_u *)(a1->f0x388_64 + ((uint64_t)v8 << 5) + 24) + ((uint64_t)v12 >> 4 << 3)) + (uint64_t)(v12 & 0xf) * 24;
                v14 = sub_1414288c0(a1, v8, *(uint32_u *)(*(uint64_u *)v13 + 4), *(uint32_u *)v9, v10);
                *(uint32_u *)(*(uint64_u *)v13 + 4) = v14;
                v15 = (void *)(v13 + 8);
                v16 = sub_1414288c0(a1, v8, *(uint32_u *)(*(uint64_u *)v15 + 4), *(uint32_u *)v9, v10);
                *(uint32_u *)(*(uint64_u *)v15 + 4) = v16;
                v17 = (void *)(v13 + 16);
                v18 = sub_1414288c0(a1, v8, *(uint32_u *)(*(uint64_u *)v17 + 4), *(uint32_u *)v9, v10);
                v19 = v11 + 1;
                *(uint32_u *)(*(uint64_u *)v17 + 4) = v18;
                v20 = *(ptr_u *)v15;
                *(uint32_u *)v13 = *(uint32_u *)(*(uint64_u *)v13 + 4) & 0xfffffff;
                v21 = *(ptr_u *)v17;
                *(uint32_u *)(v13 + 4) = v20->f0x4_32 & 0xfffffff;
                *(uint32_u *)v15 = v21->f0x4_32 & 0xfffffff;
                v11 = v19;
            } while (v11 < *(uint32_u *)v6);
            v3 = v4;
        continue_b7:
            v4 = v3 + 1;
            v2 = v4;
            v3 = v4;
        } while (v3 < a1->f0x2d0_64);
    }
    if (a1->f0x518_64 != 0) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(uint64_u *)(a1->f0x530_64 + (v22 >> 4 << 3)) + ((uint64_t)((uint32_t)v22 & 0xf) << 4);
            v25 = *(ptr_u *)v24;
            v26 = *(ptr_u *)(v24 + 8);
            v27 = (uint32_t)v25->f0x10_16 & 0x7fff;
            v28 = (uint32_t)v26->f0x10_16 & 0x7fff;
            v29 = sub_14142b430(a1, v27, v28);
            v30 = (uint32_t)v29;
            v31 = (uint64_t)((uint32_t)v29 & 0xf) * 28 + *(uint64_u *)(a1->f0x378_64 + (v30 >> 4 << 3));
            v32 = *(uint32_u *)(v31 + 4);
            if (v32 == 0 || v27 == v32) {
                v33 = v27;
                v34 = v28;
            } else {
                v33 = v28;
                v34 = v27;
                v35 = (uint64_t)v26;
                v26 = v25;
                v25 = (struct s_141427b40_41 *)v35;
            }
            v36 = (struct s_141427b40_42 *)v25->f0x8_64;
            v37 = v26->f0x0_64;
            v38 = (struct s_141427b40_43 *)v25->f0x0_64;
            *(uint64_u *)shadow_2 = v26->f0x8_64;
            v39 = v33;
            v40 = v38->f0x4_32;
            v41 = (*(uint32_u *)(v31 + 16) ^ *(uint32_u *)(v31 + 12)) & 0x8000;
            *(uint64_u *)shadow_3 = v37;
            v42 = v41 != 0 ? v34 : v33;
            v43 = v41 == 0 ? (uint32_t)10 : 42;
            v38->f0x4_32 = (uint32_t)sub_141428a20(a1, (uint32_t)v29, v40, v39, v42, v43, 0);
            v44 = sub_141428a20(a1, (uint32_t)v29, v36->f0x4_32, v39, v42, v43, 0);
            v45 = *(ptr_u *)shadow_3;
            v46 = v34;
            v36->f0x4_32 = v44;
            v45->f0x4_32 = (uint32_t)sub_1414288c0(a1, (uint32_t)v29, v45->f0x4_32, v46, 2);
            v47 = *(uint64_u *)shadow_2 + 4;
            *(uint32_u *)v47 = (uint32_t)sub_1414288c0(a1, (uint32_t)v29, *(uint32_u *)v47, v46, 2);
            v48 = (void *)a1 + 896;
            v49 = (void *)a1->f0x388_64;
            *(uint32_u *)local_90 = v38->f0x4_32 & 0xfffffff;
            v50 = v30 << 5;
            v51 = v49 + v50;
            *(uint32_u *)&local_90[4] = v36->f0x4_32 & 0xfffffff;
            *(uint32_u *)&local_90[8] = v45->f0x4_32 & 0xfffffff;
            v52 = *(uint64_u *)v51 >> 4;
            if (v52 >= *(uint64_u *)(v51 + 8)) {
                sub_141421970(v48, v51, v52);
            }
            v53 = *(uint64_u *)(*(uint64_u *)(v51 + 24) + (v52 << 3)) + (uint64_t)(*(uint32_u *)v51 & 0xf) * 24;
            *(uint128_u *)v53 = *(uint128_u *)local_90;
            *(uint64_u *)(v53 + 16) = v1;
            v54 = *(ptr_u *)shadow_3;
            v55 = a1->f0x388_64 + v50;
            *(uint64_u *)v55 = *(uint64_u *)v55 + 1;
            v56 = (void *)(a1->f0x388_64 + v50);
            v57 = *(uint64_u *)v56;
            *(uint32_u *)local_90 = *(uint32_u *)(*(uint64_u *)shadow_2 + 4) & 0xfffffff;
            v58 = v57 >> 4;
            *(uint32_u *)&local_90[4] = v54->f0x4_32 & 0xfffffff;
            *(uint32_u *)&local_90[8] = v36->f0x4_32 & 0xfffffff;
            if (v58 >= *(uint64_u *)(v56 + 8)) {
                sub_141421970(v48, v56, v58);
            }
            v59 = *(uint64_u *)(*(uint64_u *)(v56 + 24) + (v58 << 3)) + (uint64_t)(*(uint32_u *)v56 & 0xf) * 24;
            *(uint128_u *)v59 = *(uint128_u *)local_90;
            *(uint64_u *)(v59 + 16) = v1;
            v23 = v23 + 1;
            v60 = a1->f0x388_64 + v50;
            *(uint64_u *)v60 = *(uint64_u *)v60 + 1;
            v22 = v23;
        } while (v23 < a1->f0x518_64);
    }
    v61 = sub_14141daf0((void *)a1 + 1176, 0, a1->f0x4a0_64, sub_1414225e0);
    v62 = a1->f0x4a0_64;
    if (v62 != 0) {
        v63 = 0;
        v64 = 0;
        v65 = 0;
        do {
            v66 = (void *)a1->f0x4b8_64;
            v61 = v63 >> 4;
            v67 = ((uint64_t)((uint32_t)v63 & 0xf) << 4) + *(uint64_u *)(v66 + (v61 << 3));
            *(uint64_u *)shadow_2 = v67;
            if ((*(uint32_u *)(v67 + 8) & 0x40000000) != 0) goto continue_b37;
            v68 = *(ptr_u *)v67;
            v69 = a1->f0x4a0_64;
            v70 = v68->f0x8_64;
            v71 = v68->f0x0_64;
            if (v69 < 1) {
                v72 = 0;
            } else {
                v73 = (void *)a1->f0x4b8_64;
                v72 = 0;
                do {
                    v74 = v69 >> 1;
                    v75 = v74 + v72;
                    v76 = *(ptr_u *)(((uint64_t)((uint32_t)v75 & 0xf) << 4) + *(uint64_u *)(v73 + (v75 >> 4 << 3)));
                    v77 = v76->f0x0_64;
                    if (v77 != v70) {
                        v78 = v77 < v70;
                    } else {
                        v78 = v76->f0x8_64 < v71;
                    }
                    if (v78) {
                        v61 = -1 - v74;
                        v69 = v69 + v61;
                        v72 = v75 + 1;
                    } else {
                        v69 = v74;
                        v61 = ((uint64_t)v76 & 0xffffffffffffff00) | (uint8_t)v78;
                    }
                } while (v69 > 0);
                v64 = v65;
            }
            v79 = (uint32_t)v72;
            if (v79 >= v62) goto continue_b37;
            v80 = ((uint64_t)((uint32_t)v72 & 0xf) << 4) + *(uint64_u *)(v66 + (v79 >> 4 << 3));
            *(uint64_u *)shadow_3 = v80;
            v61 = *(uint64_u *)v80;
            if (*(uint64_u *)v61 != v70) goto continue_b37;
            v81 = (uint32_t)v68->f0x10_16 & 0x7fff;
            v82 = sub_14142b2c0(a1, v81);
            v83 = (uint32_t)v82;
            v84 = v81 == *(uint32_u *)(*(uint64_u *)(a1->f0x378_64 + (v83 >> 4 << 3)) + (uint64_t)((uint32_t)v82 & 0xf) * 28 + 4) ? (uint32_t)8 : 0;
            v85 = *(ptr_u *)v67;
            v86 = v84 | 2;
            v87 = (struct s_141427b40_52 *)v85->f0x8_64;
            v88 = sub_1414288c0(a1, (uint32_t)v82, *(uint32_u *)(v85->f0x0_64 + 4), v81, v86);
            v89 = (uint32_t)sub_1414288c0(a1, (uint32_t)v82, v87->f0x4_32, v81, v86);
            v90 = *(uint64_u *)shadow_2 + 8;
            v91 = sub_1414288c0(a1, (uint32_t)v82, *(uint32_u *)v90, v81, v84);
            v92 = *(ptr_u *)shadow_3;
            *(uint32_u *)v90 = (uint32_t)v91 | 0x40000000;
            v93 = (uint32_t)sub_1414288c0(a1, (uint32_t)v82, v92->f0x8_32, v81, v84) | 0x40000000;
            *(uint32_u *)local_90 = v88;
            v92->f0x8_32 = v93;
            v94 = (void *)a1 + 896;
            v95 = *(uint32_u *)v90 & 0xfffffff;
            v96 = v83 << 5;
            v97 = (void *)(a1->f0x388_64 + v96);
            *(uint32_u *)shadow_2 = v95;
            *(uint32_u *)&local_90[4] = v89;
            *(uint32_u *)&local_90[8] = v95;
            v98 = *(uint64_u *)v97 >> 4;
            if (v98 >= *(uint64_u *)(v97 + 8)) {
                sub_141421970(v94, v97, v98);
            }
            v99 = *(ptr_u *)(v97 + 24);
            v100 = *(uint32_u *)v97 & 0xf;
            v101 = *(uint128_u *)local_90;
            *(uint32_u *)local_90 = v93 & 0xfffffff;
            v102 = *(uint64_u *)(v99 + (v98 << 3)) + v100 * 24;
            *(uint128_u *)v102 = v101;
            *(uint64_u *)(v102 + 16) = v1;
            v103 = v96 + a1->f0x388_64;
            *(uint64_u *)v103 = *(uint64_u *)v103 + 1;
            v104 = (void *)(a1->f0x388_64 + v96);
            *(uint32_u *)&local_90[4] = *(uint32_u *)shadow_2;
            *(uint32_u *)&local_90[8] = v89;
            v105 = *(uint64_u *)v104 >> 4;
            if (v105 >= *(uint64_u *)(v104 + 8)) {
                sub_141421970(v94, v104, v105);
            }
            v106 = *(uint64_u *)(*(uint64_u *)(v104 + 24) + (v105 << 3)) + (uint64_t)(*(uint32_u *)v104 & 0xf) * 24;
            *(uint128_u *)v106 = *(uint128_u *)local_90;
            *(uint64_u *)(v106 + 16) = v1;
            v61 = a1->f0x388_64;
            v107 = (void *)(v61 + v96);
            *(uint64_u *)v107 = *(uint64_u *)v107 + 1;
            v64 = v65;
        continue_b37:
            v62 = a1->f0x4a0_64;
            v65 = v64 + 1;
            v63 = v65;
            v64 = v65;
        } while (v64 < v62);
    }
    v108 = a1->f0x540_64;
    if (v108 == 0) {
        return v61;
    }
    v109 = 0;
    do {
        v110 = (void *)a1->f0x558_64;
        v111 = (uint32_t)v109;
        *(uint64_u *)local_70 = v111;
        v112 = v111 >> 4 << 3;
        v113 = v110 + v112;
        v114 = (uint64_t)((uint32_t)v109 & 0xf) << 3;
        v115 = *(uint32_u *)(*(uint64_u *)v113 + v114);
        v116 = v111;
        for (;;) {
            v117 = v116 + 1;
            if (v117 >= v108 || v115 != *(uint32_u *)(*(uint64_u *)(v110 + ((uint64_t)v117 >> 4 << 3)) + ((uint64_t)(v117 & 0xf) << 3))) {
                break;
            } else {
                v116 = v117;
            }
        }
        if ((uint32_t)(v109 + 3) == v117) {
            v118 = (void *)a1->f0x338_64;
            v119 = v109 + 1;
            v120 = v109 + 2;
            v121 = *(uint32_u *)(*(uint64_u *)v113 + v114 + 4);
            v122 = *(uint64_u *)(v118 + ((uint64_t)v121 >> 4 << 3)) + (uint64_t)(v121 & 0xf) * 20;
            v123 = *(uint16_u *)(v122 + 12);
            *(uint32_u *)shadow_2 = v123;
            v124 = (uint64_t)v119 >> 4 << 3;
            v125 = (uint64_t)(v119 & 0xf) << 3;
            v126 = *(uint32_u *)(*(uint64_u *)(v110 + v124) + v125 + 4);
            v127 = *(uint64_u *)(v118 + ((uint64_t)v126 >> 4 << 3)) + (uint64_t)(v126 & 0xf) * 20;
            v128 = *(uint16_u *)(v127 + 12);
            v129 = (uint64_t)v120 >> 4 << 3;
            v130 = (uint64_t)(v120 & 0xf) << 3;
            v131 = *(uint32_u *)(*(uint64_u *)(v110 + v129) + v130 + 4);
            v132 = *(uint64_u *)(v118 + ((uint64_t)v131 >> 4 << 3)) + (uint64_t)(v131 & 0xf) * 20;
            v133 = *(uint16_u *)(v132 + 12);
            v134 = *(uint16_u *)(v132 + 16);
            *(uint32_u *)shadow_3 = *(uint16_u *)(v122 + 16);
            v135 = *(uint16_u *)(v127 + 16);
            v136 = (uint32_t)sub_14142b430(a1, v123, v128);
            local_98 = v136;
            v137 = (uint32_t)sub_14142b430(a1, v128, v133);
            v138 = sub_14142b430(a1, v133, v123);
            if (v136 == v137) {
                v139 = v136;
            } else if (v136 == (uint32_t)v138) {
                v139 = v136;
            } else {
                if (v137 != (uint32_t)v138) goto L_b47;
                v139 = v137;
            }
            if (v139 != -1) {
                v140 = (void *)a1->f0x558_64;
                v141 = v139;
                *(uint32_u *)&local_90[8] = 0xffffffff;
                v142 = *(ptr_u *)(v140 + v112);
                *(uint64_u *)local_90 = 0xffffffffffffffff;
                v143 = *(uint32_u *)(v142 + v114 + 4);
                *(uint32_u *)local_70 = *(uint32_u *)(*(uint64_u *)(v140 + v124) + v125 + 4);
                v144 = *(uint32_u *)(*(uint64_u *)(v140 + v129) + v130 + 4);
                v145 = (void *)a1->f0x378_64;
                local_98 = v144;
                v146 = *(uint64_u *)(v145 + (v141 >> 4 << 3)) + (uint64_t)(v139 & 0xf) * 28;
                if (((*(uint32_u *)(v146 + 16) ^ *(uint32_u *)(v146 + 12)) >> 15) & 1) {
                    v147 = (void *)a1->f0x38_64;
                    v148 = *(uint32_u *)shadow_2;
                    v149 = shl32(1, (uint8_t)((uint32_t)v123 & 0x1f)) & *(uint32_u *)(v147 + (v148 >> 5 << 2));
                    v150 = shl32(1, (uint8_t)((uint32_t)v128 & 0x1f)) & *(uint32_u *)(v147 + ((uint64_t)v128 >> 5 << 2));
                    v151 = shl32(1, (uint8_t)((uint32_t)v133 & 0x1f)) & *(uint32_u *)(v147 + ((uint64_t)v133 >> 5 << 2));
                    if (v149 != 0) {
                        v152 = sub_141428a20(a1, v139, v143, v148, v150 != 0 ? (uint32_t)v133 : (uint32_t)v128, *(uint32_u *)shadow_3 | 0x20, 0);
                        v148 = *(uint32_u *)shadow_2;
                        *(uint32_u *)local_90 = v152;
                    }
                    if (v150 != 0) {
                        *(uint32_u *)&local_90[4] = (uint32_t)sub_141428a20(a1, v139, *(uint32_u *)local_70, v128, v151 != 0 ? (uint32_t)v148 : (uint32_t)v133, v135 | 0x20, 0);
                    }
                    if (v151 == 0) {
                        v153 = *(uint32_u *)&local_90[8];
                    } else {
                        v154 = (uint32_t)sub_141428a20(a1, v139, v144, v133, v149 != 0 ? (uint32_t)v128 : *(uint32_u *)shadow_2, v134 | 0x20, 0);
                        *(uint32_u *)&local_90[8] = v154;
                        v153 = v154;
                    }
                    if (*(uint32_u *)local_90 != -1) goto L_b66;
                    v155 = *(uint32_u *)shadow_2;
                } else {
                    v155 = v123;
                    v153 = 0xffffffff;
                }
                *(uint32_u *)local_90 = (uint32_t)sub_1414288c0(a1, v139, v143, v155, *(uint32_u *)shadow_3);
            L_b66:
                if (*(uint32_u *)&local_90[4] == -1) {
                    *(uint32_u *)&local_90[4] = (uint32_t)sub_1414288c0(a1, v139, *(uint32_u *)local_70, v128, v135);
                }
                if (v153 == -1) {
                    *(uint32_u *)&local_90[8] = (uint32_t)sub_1414288c0(a1, v139, v144, v133, v134);
                }
                v156 = v141 << 5;
                v157 = (void *)(a1->f0x388_64 + v156);
                v158 = *(uint64_u *)v157 >> 4;
                if (v158 >= *(uint64_u *)(v157 + 8)) {
                    sub_141421970((void *)a1 + 896, v157, v158);
                }
                v159 = *(uint64_u *)(*(uint64_u *)(v157 + 24) + (v158 << 3)) + (uint64_t)(*(uint32_u *)v157 & 0xf) * 24;
                *(uint128_u *)v159 = *(uint128_u *)local_90;
                *(uint64_u *)(v159 + 16) = v1;
                v160 = v156 + a1->f0x388_64;
                *(uint64_u *)v160 = *(uint64_u *)v160 + 1;
                goto continue_b82;
            }
        }
    L_b47:
        if ((uint32_t)v109 >= v117) goto continue_b82;
        v161 = v116;
        do {
            v162 = (void *)a1->f0x558_64;
            v163 = (void *)a1->f0x338_64;
            v164 = *(uint32_u *)(*(uint64_u *)(v162 + ((uint64_t)v161 >> 4 << 3)) + ((uint64_t)(v161 & 0xf) << 3) + 4);
            v165 = *(uint32_u *)(*(uint64_u *)(v162 + (v111 >> 4 << 3)) + ((uint64_t)((uint32_t)v111 & 0xf) << 3) + 4);
            *(uint32_u *)shadow_2 = v165;
            v166 = *(uint64_u *)(v163 + ((uint64_t)v164 >> 4 << 3)) + (uint64_t)(v164 & 0xf) * 20;
            v167 = *(uint16_u *)(v166 + 12);
            v168 = (uint32_t)*(uint16_u *)(v166 + 16) & 2;
            *(uint32_u *)shadow_3 = v168;
            v169 = *(uint64_u *)(v163 + ((uint64_t)v165 >> 4 << 3)) + (uint64_t)(v165 & 0xf) * 20;
            v170 = *(uint16_u *)(v169 + 12);
            v171 = (uint32_t)*(uint16_u *)(v169 + 16) & 2;
            v172 = sub_14142b430(a1, v167, v170);
            v173 = (void *)a1->f0x378_64;
            v174 = (uint32_t)v172;
            local_98 = v172;
            v175 = (uint64_t)((uint32_t)v172 & 0xf) * 28 + *(uint64_u *)(v173 + (v174 >> 4 << 3));
            v176 = *(uint32_u *)(v175 + 4);
            if (v176 == 0 || v167 == v176) {
                v177 = v167;
                v178 = v170;
                v179 = v164;
                v168 = v171;
            } else {
                v179 = *(uint32_u *)shadow_2;
                *(uint32_u *)shadow_2 = v164;
                *(uint32_u *)shadow_3 = v171;
                v177 = v170;
                v178 = v167;
            }
            v180 = *(uint32_u *)shadow_3;
            v181 = v177;
            v182 = (void *)(v175 + 16);
            v183 = (void *)(v175 + 12);
            if (((*(uint32_u *)v182 ^ *(uint32_u *)v183) >> 15) & 1) {
                v184 = v180 | 0x28;
                v185 = v178;
            } else {
                v184 = v180 | 8;
                v185 = v181;
            }
            v186 = sub_141428a20(a1, (uint32_t)v172, v179, v181, v185, v184, 0);
            v187 = *(uint32_u *)shadow_2;
            v188 = v178;
            *(uint32_u *)local_90 = v186;
            *(uint32_u *)&local_90[4] = (uint32_t)sub_1414288c0(a1, (uint32_t)v172, v187, v188, v168);
            v189 = (uint32_t)((v168 & *(uint32_u *)shadow_3) != 0) + 1;
            if (((*(uint32_u *)v182 | *(uint32_u *)v183) >> 15) & 1) {
                v190 = 36;
                v188 = v185;
            } else {
                v190 = 16;
            }
            v191 = sub_141428a20(a1, (uint32_t)v172, v115, v181, (uint32_t)v188, v190 | v189, 1);
            v192 = v174 << 5;
            v193 = (void *)(a1->f0x388_64 + v192);
            *(uint32_u *)&local_90[8] = v191;
            v194 = *(uint64_u *)v193 >> 4;
            if (v194 >= *(uint64_u *)(v193 + 8)) {
                sub_141421970((void *)a1 + 896, v193, v194);
            }
            v195 = *(uint32_u *)v193 & 0xf;
            v196 = *(uint128_u *)local_90;
            v111 = *(uint64_u *)local_70 + 1;
            v197 = *(ptr_u *)(*(uint64_u *)(v193 + 24) + (v194 << 3));
            *(uint64_u *)local_70 = v111;
            v198 = v197 + v195 * 24;
            *(uint128_u *)v198 = v196;
            *(uint64_u *)(v198 + 16) = v1;
            v199 = v192 + a1->f0x388_64;
            *(uint64_u *)v199 = *(uint64_u *)v199 + 1;
            v200 = (uint32_t)v109 + 1;
            v161 = v109;
            v109 = v200;
        } while (v200 < v117);
    continue_b82:
        v108 = a1->f0x540_64;
        v109 = v117;
    } while (v117 < v108);
    return v117;
}
