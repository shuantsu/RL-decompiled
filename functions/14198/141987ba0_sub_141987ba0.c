/* sub_141987ba0 @ 0x141987ba0
 * 3911 bytes, 180 blocks, 974 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141988ad9 __security_check_cookie
 * structure: 81 ifs, 0 switches, 31 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141987ba0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i8 a9@stack+0x50)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 41 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419863c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141987ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[8];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_0) == 68, "");

struct s_141987ba0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_32) == 8, "");

struct s_141987ba0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_33) == 8, "");

struct s_141987ba0_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_34) == 8, "");

struct s_141987ba0_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_35) == 8, "");

struct s_141987ba0_36 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_36) == 8, "");

struct s_141987ba0_37 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_37) == 8, "");

struct s_141987ba0_38 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_38) == 8, "");

struct s_141987ba0_39 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_39) == 8, "");

struct s_141987ba0_40 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_40) == 8, "");

struct s_141987ba0_41 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_41) == 8, "");

struct s_141987ba0_42 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_42) == 8, "");

struct s_141987ba0_43 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_43) == 8, "");

struct s_141987ba0_44 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_44) == 8, "");

struct s_141987ba0_45 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_45) == 8, "");

struct s_141987ba0_46 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_46) == 8, "");

struct s_141987ba0_47 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_47) == 8, "");

struct s_141987ba0_48 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_48) == 8, "");

struct s_141987ba0_49 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_49) == 8, "");

struct s_141987ba0_50 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_50) == 8, "");

struct s_141987ba0_51 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_51) == 8, "");

struct s_141987ba0_52 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_52) == 8, "");

struct s_141987ba0_53 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_53) == 8, "");

struct s_141987ba0_54 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_54) == 8, "");

struct s_141987ba0_55 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_55) == 8, "");

struct s_141987ba0_56 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_56) == 8, "");

struct s_141987ba0_57 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_57) == 8, "");

struct s_141987ba0_58 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_58) == 8, "");

struct s_141987ba0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_59) == 10, "");

struct s_141987ba0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987ba0_60) == 10, "");

// 0x141987ba0 sub_141987ba0 (3911 bytes)
// likely: that there is no result (heuristic)
void sub_141987ba0(struct s_141987ba0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10)
{
    uint64_t v1, v2, v3, v13, v27, v33, v50, v76, v93, v98, v124, v128, v147, v165, v166, v168, v172,
        v173, v176, v177, v180, v181;
    void *v4, *v5, *v170, *v171, *v178, *v179, *v197, *v198, *v200, *v202, *v204, *v206, *v209, *v210;
    uint16_t v6, v7, v8, v9, v10, v11, v15, v19, v21, v22, v23, v24, v25, v28, v29, v30, v35, v36, v37,
        v39, v40, v41, v43, v44, v46, v47, v48, v52, v53, v54, v56, v57, v58, v60, v61, v62, v65, v67,
        v68, v69, v71, v72, v74, v75, v77, v79, v80, v82, v84, v85, v86, v87, v88, v90, v91, v92, v95,
        v96, v97, v100, v101, v102, v104, v105, v107, v108, v109, v110, v112, v114, v116, v118, v119,
        v120, v121, v122, v125, v127, v130, v132, v133, v134, v135, v136, v138, v139, v140, v141, v142,
        v144, v145, v146, v149, v150, v151, v153, v154, v156, v157, v158, v159, v161, v162, v164, v169,
        v175;
    uint32_t v12, v14, v16, v17, v18, v32, v34, v49, v51, v64, v66, v81, v99, v113, v115, v129, v148,
        v163, v174, v211, v212;
    struct s_141987ba0_32 *v20;
    struct s_141987ba0_33 *v26;
    struct s_141987ba0_34 *v31;
    struct s_141987ba0_35 *v38;
    struct s_141987ba0_36 *v42;
    struct s_141987ba0_37 *v45;
    struct s_141987ba0_38 *v55;
    struct s_141987ba0_39 *v59;
    struct s_141987ba0_40 *v63;
    struct s_141987ba0_41 *v70;
    struct s_141987ba0_42 *v73;
    struct s_141987ba0_43 *v78;
    struct s_141987ba0_44 *v83;
    struct s_141987ba0_45 *v89;
    struct s_141987ba0_46 *v94;
    struct s_141987ba0_47 *v103;
    struct s_141987ba0_48 *v106;
    struct s_141987ba0_49 *v111;
    struct s_141987ba0_50 *v117;
    struct s_141987ba0_51 *v123;
    struct s_141987ba0_52 *v126;
    struct s_141987ba0_53 *v131;
    struct s_141987ba0_54 *v137;
    struct s_141987ba0_55 *v143;
    struct s_141987ba0_56 *v152;
    struct s_141987ba0_57 *v155;
    struct s_141987ba0_58 *v160;
    struct s_141987ba0_59 *v167;
    float v182, v183, v184, v185, v186, v188, v189, v190, v191, v192, v193, v194, v195, v196, v199, v201,
        v203, v205, v207, v208;
    uint8_t v187;
    uint16_t local_1d8;
    uint8_t local_1d4[4];
    uint16_t local_1d0;
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;

    local_190 = a7;
    v1 = a8;
    local_1a8 = a2;
    v2 = a9;
    local_1c8 = (uint64_t)a1;
    v3 = a5;
    local_180 = v1;
    local_188 = (uint64_t)a4;
    local_198 = (uint64_t)a3;
    v4 = (void *)(v3 + v2 * 10);
    local_1a0 = v3;
    local_178 = (uint64_t)v4;
    if (v3 >= (uint64_t)v4) {
        return;
    }
    v5 = (void *)a6;
    do {
        v6 = *(uint16_u *)(v3 + 6);
        local_1d0 = v6;
        if (v6 == 0xffff) goto continue_b176;
        v7 = *(uint16_u *)(v3 + 2);
        v8 = (uint16_t)v2 - 1;
        v9 = *(uint16_u *)(v3 + 4);
        v10 = *(uint16_u *)v3;
        local_1d8 = v7;
        v11 = v9 - 1;
        v12 = (uint64_t)v10 - 1;
        v13 = v12;
        v14 = (uint32_t)v11 * 7919;
        v15 = v7 - 1;
        v16 = (uint32_t)v15 * 101;
        *(uint32_u *)local_1b0 = v14;
        *(uint32_u *)local_1c0 = v16;
        v17 = v14 + v16;
        v18 = v17 + v12;
        v19 = (uint16_t)v18 & v8;
        v20 = v5 + (uint64_t)v19 * 10;
        if (v20->f0x6_16 != 0xffff) {
            v21 = v19;
            while ((uint16_t)v12 != v20->f0x0_16 || v15 != v20->f0x2_16 || v11 != v20->f0x4_16) {
                v22 = (v21 + 1) & v8;
                v20 = v5 + (uint64_t)v22 * 10;
                if (v20->f0x6_16 == 0xffff) break;
                v21 = v22;
            }
        }
        v23 = v10 + (uint64_t)v17;
        v24 = v23 & v8;
        local_168 = v20->f0x6_16 != 0xffff ? (uint64_t)v20 : 0;
        v25 = v24;
        for (;;) {
            v26 = v5 + (uint64_t)v24 * 10;
            if (v26->f0x6_16 == 0xffff) break;
            if (v10 == v26->f0x0_16 && v15 == v26->f0x2_16 && v11 == v26->f0x4_16) break;
            v24 = (v25 + 1) & v8;
            v25 = v24;
        }
        v27 = (uint64_t)v10 + 1;
        v28 = v17 + v27;
        v29 = v28 & v8;
        local_160 = v26->f0x6_16 != 0xffff ? (uint64_t)v26 : 0;
        v30 = v29;
        for (;;) {
            v31 = v5 + (uint64_t)v29 * 10;
            if (v31->f0x6_16 == 0xffff) break;
            if ((uint16_t)v27 == v31->f0x0_16 && v15 == v31->f0x2_16 && v11 == v31->f0x4_16) break;
            v29 = (v30 + 1) & v8;
            v30 = v29;
        }
        local_158 = v31->f0x6_16 != 0xffff ? (uint64_t)v31 : 0;
        v32 = (uint32_t)v7 * 101;
        *(uint32_u *)local_1b8 = v32;
        v33 = (uint16_t)((uint16_t)v32 + *(uint16_u *)local_1b0);
        v34 = v33 + v13;
        v35 = v34;
        v36 = v34;
        for (;;) {
            v37 = v35 & v8;
            v38 = v5 + (uint64_t)v37 * 10;
            if (v38->f0x6_16 == 0xffff) break;
            v36 = v37;
            if ((uint16_t)v12 == v38->f0x0_16 && v7 == v38->f0x2_16 && v11 == v38->f0x4_16) break;
            v35 = v36 + 1;
        }
        v39 = v10 + v33;
        v40 = v39 & v8;
        local_150 = v38->f0x6_16 != 0xffff ? (uint64_t)v38 : 0;
        v41 = v40;
        for (;;) {
            v42 = v5 + (uint64_t)v40 * 10;
            if (v42->f0x6_16 == 0xffff) break;
            if (v10 == v42->f0x0_16 && v7 == v42->f0x2_16 && v11 == v42->f0x4_16) break;
            v40 = (v41 + 1) & v8;
            v41 = v40;
        }
        v43 = v33 + v27;
        v44 = v43 & v8;
        local_148 = v42->f0x6_16 != 0xffff ? (uint64_t)v42 : 0;
        v45 = v5 + (uint64_t)v44 * 10;
        if (v45->f0x6_16 != 0xffff) {
            v46 = v44;
            while ((uint16_t)v27 != v45->f0x0_16 || v7 != v45->f0x2_16 || v11 != v45->f0x4_16) {
                v47 = (v46 + 1) & v8;
                v45 = v5 + (uint64_t)v47 * 10;
                if (v45->f0x6_16 == 0xffff) break;
                v46 = v47;
            }
        }
        local_140 = v45->f0x6_16 != 0xffff ? (uint64_t)v45 : 0;
        v48 = v7 + 1;
        v49 = (uint32_t)v48 * 101;
        *(uint32_u *)local_1d4 = v49;
        v50 = (uint16_t)((uint16_t)v49 + *(uint16_u *)local_1b0);
        v51 = v50 + v13;
        v52 = v51;
        v53 = v51;
        for (;;) {
            v54 = v52 & v8;
            v55 = v5 + (uint64_t)v54 * 10;
            if (v55->f0x6_16 == 0xffff) break;
            v53 = v54;
            if ((uint16_t)v12 == v55->f0x0_16 && v48 == v55->f0x2_16 && v11 == v55->f0x4_16) break;
            v52 = v53 + 1;
        }
        v56 = v10 + v50;
        v57 = v56 & v8;
        local_138 = v55->f0x6_16 != 0xffff ? (uint64_t)v55 : 0;
        v58 = v57;
        for (;;) {
            v59 = v5 + (uint64_t)v57 * 10;
            if (v59->f0x6_16 == 0xffff) break;
            if (v10 == v59->f0x0_16 && v48 == v59->f0x2_16 && v11 == v59->f0x4_16) break;
            v57 = (v58 + 1) & v8;
            v58 = v57;
        }
        v60 = v50 + v27;
        v61 = v60 & v8;
        local_130 = v59->f0x6_16 != 0xffff ? (uint64_t)v59 : 0;
        v62 = v61;
        for (;;) {
            v63 = v5 + (uint64_t)v61 * 10;
            if (v63->f0x6_16 == 0xffff) break;
            if ((uint16_t)v27 == v63->f0x0_16 && v48 == v63->f0x2_16 && v11 == v63->f0x4_16) break;
            v61 = (v62 + 1) & v8;
            v62 = v61;
        }
        local_128 = v63->f0x6_16 != 0xffff ? (uint64_t)v63 : 0;
        v64 = (uint32_t)v9 * 7919;
        v65 = (uint16_t)v64 + *(uint16_u *)local_1c0;
        v66 = v13 + v65;
        v67 = v66;
        v68 = v66;
        for (;;) {
            v69 = v67 & v8;
            v70 = v5 + (uint64_t)v69 * 10;
            if (v70->f0x6_16 == 0xffff) break;
            v68 = v69;
            if ((uint16_t)v12 == v70->f0x0_16 && v15 == v70->f0x2_16 && v9 == v70->f0x4_16) break;
            v67 = v68 + 1;
        }
        v71 = v10 + (uint64_t)v65;
        v72 = v71 & v8;
        local_120 = v70->f0x6_16 != 0xffff ? (uint64_t)v70 : 0;
        v73 = v5 + (uint64_t)v72 * 10;
        if (v73->f0x6_16 != 0xffff) {
            v74 = v72;
            while (v10 != v73->f0x0_16 || v15 != v73->f0x2_16 || v9 != v73->f0x4_16) {
                v75 = (v74 + 1) & v8;
                v73 = v5 + (uint64_t)v75 * 10;
                if (v73->f0x6_16 == 0xffff) break;
                v74 = v75;
            }
        }
        v76 = (v65 + (uint16_t)v27) & v8;
        local_118 = v73->f0x6_16 != 0xffff ? (uint64_t)v73 : 0;
        v77 = v76;
        for (;;) {
            v78 = v5 + v76 * 10;
            if (v78->f0x6_16 == 0xffff) break;
            if ((uint16_t)v27 == v78->f0x0_16 && v15 == v78->f0x2_16 && v9 == v78->f0x4_16) break;
            v79 = (v77 + 1) & v8;
            v76 = v79;
            v77 = v79;
        }
        v80 = (uint16_t)v64 + *(uint16_u *)local_1b8;
        local_110 = v78->f0x6_16 != 0xffff ? (uint64_t)v78 : 0;
        v81 = v13 + v80;
        v82 = (uint16_t)v81 & v8;
        v83 = v5 + (uint64_t)v82 * 10;
        if (v83->f0x6_16 != 0xffff) {
            v84 = local_1d8;
            v85 = v82;
            while ((uint16_t)v12 != v83->f0x0_16 || v84 != v83->f0x2_16 || v9 != v83->f0x4_16) {
                v86 = (v85 + 1) & v8;
                v83 = v5 + (uint64_t)v86 * 10;
                if (v83->f0x6_16 == 0xffff) break;
                v85 = v86;
            }
            a1 = (struct s_141987ba0_0 *)local_1c8;
        }
        v87 = v10 + (uint64_t)v80;
        v88 = v87 & v8;
        local_108 = v83->f0x6_16 != 0xffff ? (uint64_t)v83 : 0;
        v89 = v5 + (uint64_t)v88 * 10;
        if (v89->f0x6_16 != 0xffff) {
            v90 = local_1d8;
            v91 = v88;
            while (v10 != v89->f0x0_16 || v90 != v89->f0x2_16 || v9 != v89->f0x4_16) {
                v92 = (v91 + 1) & v8;
                v89 = v5 + (uint64_t)v92 * 10;
                if (v89->f0x6_16 == 0xffff) break;
                v91 = v92;
            }
            a1 = (struct s_141987ba0_0 *)local_1c8;
        }
        v93 = (v80 + (uint16_t)v27) & v8;
        local_100 = v89->f0x6_16 != 0xffff ? (uint64_t)v89 : 0;
        v94 = v5 + v93 * 10;
        if (v94->f0x6_16 != 0xffff) {
            v95 = local_1d8;
            while ((uint16_t)v27 != v94->f0x0_16 || v95 != v94->f0x2_16 || v9 != v94->f0x4_16) {
                v96 = ((uint16_t)v93 + 1) & v8;
                v94 = v5 + (uint64_t)v96 * 10;
                if (v94->f0x6_16 == 0xffff) break;
                v93 = (v93 & 0xffffffffffff0000) | v96;
            }
            a1 = (struct s_141987ba0_0 *)local_1c8;
        }
        v97 = (uint16_t)v64 + *(uint16_u *)local_1d4;
        v98 = ((uint64_t)v64 & 0xffffffffffff0000) | v97;
        local_f8 = v94->f0x6_16 != 0xffff ? (uint64_t)v94 : 0;
        v99 = v13 + v98;
        v100 = v99;
        v101 = v99;
        for (;;) {
            v102 = v100 & v8;
            v103 = v5 + (uint64_t)v102 * 10;
            if (v103->f0x6_16 == 0xffff) break;
            v101 = v102;
            if ((uint16_t)v12 == v103->f0x0_16 && v48 == v103->f0x2_16 && v9 == v103->f0x4_16) break;
            v100 = v101 + 1;
        }
        v104 = v10 + v98;
        v105 = v104 & v8;
        local_f0 = v103->f0x6_16 != 0xffff ? (uint64_t)v103 : 0;
        v106 = v5 + (uint64_t)v105 * 10;
        if (v106->f0x6_16 != 0xffff) {
            v107 = v105;
            while (v10 != v106->f0x0_16 || v48 != v106->f0x2_16 || v9 != v106->f0x4_16) {
                v108 = (v107 + 1) & v8;
                v106 = v5 + (uint64_t)v108 * 10;
                if (v106->f0x6_16 == 0xffff) break;
                v107 = v108;
            }
        }
        v109 = (v97 + (uint16_t)v27) & v8;
        local_e8 = v106->f0x6_16 != 0xffff ? (uint64_t)v106 : 0;
        v110 = v109;
        for (;;) {
            v111 = v5 + (uint64_t)v109 * 10;
            if (v111->f0x6_16 == 0xffff) break;
            if ((uint16_t)v27 == v111->f0x0_16 && v48 == v111->f0x2_16 && v9 == v111->f0x4_16) break;
            v109 = (v110 + 1) & v8;
            v110 = v109;
        }
        v112 = v9 + 1;
        local_e0 = v111->f0x6_16 != 0xffff ? (uint64_t)v111 : 0;
        v113 = (uint32_t)v112 * 7919;
        v114 = (uint16_t)v113 + *(uint16_u *)local_1c0;
        v115 = v13 + v114;
        v116 = (uint16_t)v115 & v8;
        v117 = v5 + (uint64_t)v116 * 10;
        if (v117->f0x6_16 != 0xffff) {
            v118 = v116;
            while ((uint16_t)v12 != v117->f0x0_16 || v15 != v117->f0x2_16 || v112 != v117->f0x4_16) {
                v119 = (v118 + 1) & v8;
                v117 = v5 + (uint64_t)v119 * 10;
                if (v117->f0x6_16 == 0xffff) break;
                v118 = v119;
            }
        }
        v120 = v10 + (uint64_t)v114;
        v121 = v120 & v8;
        local_d8 = v117->f0x6_16 != 0xffff ? (uint64_t)v117 : 0;
        v122 = v121;
        for (;;) {
            v123 = v5 + (uint64_t)v121 * 10;
            if (v123->f0x6_16 == 0xffff) break;
            if (v10 == v123->f0x0_16 && v15 == v123->f0x2_16 && v112 == v123->f0x4_16) break;
            v121 = (v122 + 1) & v8;
            v122 = v121;
        }
        v124 = (v114 + (uint16_t)v27) & v8;
        local_d0 = v123->f0x6_16 != 0xffff ? (uint64_t)v123 : 0;
        v125 = v124;
        for (;;) {
            v126 = v5 + v124 * 10;
            if (v126->f0x6_16 == 0xffff) break;
            if ((uint16_t)v27 == v126->f0x0_16 && v15 == v126->f0x2_16 && v112 == v126->f0x4_16) break;
            v127 = (v125 + 1) & v8;
            v124 = v127;
            v125 = v127;
        }
        v128 = (uint16_t)((uint16_t)v113 + *(uint16_u *)local_1b8);
        local_c8 = v126->f0x6_16 != 0xffff ? (uint64_t)v126 : 0;
        v129 = v128 + v13;
        v130 = (uint16_t)v129 & v8;
        v131 = v5 + (uint64_t)v130 * 10;
        if (v131->f0x6_16 != 0xffff) {
            v132 = local_1d8;
            v133 = v130;
            while ((uint16_t)v12 != v131->f0x0_16 || v132 != v131->f0x2_16 || v112 != v131->f0x4_16) {
                v134 = (v133 + 1) & v8;
                v131 = v5 + (uint64_t)v134 * 10;
                if (v131->f0x6_16 == 0xffff) break;
                v133 = v134;
            }
            a1 = (struct s_141987ba0_0 *)local_1c8;
        }
        v135 = v10 + v128;
        v136 = v135 & v8;
        local_c0 = v131->f0x6_16 != 0xffff ? (uint64_t)v131 : 0;
        v137 = v5 + (uint64_t)v136 * 10;
        if (v137->f0x6_16 != 0xffff) {
            v138 = local_1d8;
            v139 = v136;
            while (v10 != v137->f0x0_16 || v138 != v137->f0x2_16 || v112 != v137->f0x4_16) {
                v140 = (v139 + 1) & v8;
                v137 = v5 + (uint64_t)v140 * 10;
                if (v137->f0x6_16 == 0xffff) break;
                v139 = v140;
            }
            a1 = (struct s_141987ba0_0 *)local_1c8;
        }
        v141 = v128 + v27;
        v142 = v141 & v8;
        local_b8 = v137->f0x6_16 != 0xffff ? (uint64_t)v137 : 0;
        v143 = v5 + (uint64_t)v142 * 10;
        if (v143->f0x6_16 != 0xffff) {
            v144 = local_1d8;
            v145 = v142;
            while ((uint16_t)v27 != v143->f0x0_16 || v144 != v143->f0x2_16 || v112 != v143->f0x4_16) {
                v146 = (v145 + 1) & v8;
                v143 = v5 + (uint64_t)v146 * 10;
                if (v143->f0x6_16 == 0xffff) break;
                v145 = v146;
            }
            a1 = (struct s_141987ba0_0 *)local_1c8;
        }
        v147 = ((uint64_t)v113 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v113 + *(uint16_u *)local_1d4);
        local_b0 = v143->f0x6_16 != 0xffff ? (uint64_t)v143 : 0;
        v148 = v147 + v13;
        v149 = v148;
        v150 = v148;
        for (;;) {
            v151 = v149 & v8;
            v152 = v5 + (uint64_t)v151 * 10;
            if (v152->f0x6_16 == 0xffff) break;
            v150 = v151;
            if ((uint16_t)v12 == v152->f0x0_16 && v48 == v152->f0x2_16 && v112 == v152->f0x4_16) break;
            v149 = v150 + 1;
        }
        v153 = v10 + v147;
        v154 = v153 & v8;
        local_a8 = v152->f0x6_16 != 0xffff ? (uint64_t)v152 : 0;
        v155 = v5 + (uint64_t)v154 * 10;
        if (v155->f0x6_16 != 0xffff) {
            v156 = v154;
            while (v10 != v155->f0x0_16 || v48 != v155->f0x2_16 || v112 != v155->f0x4_16) {
                v157 = (v156 + 1) & v8;
                v155 = v5 + (uint64_t)v157 * 10;
                if (v155->f0x6_16 == 0xffff) break;
                v156 = v157;
            }
        }
        v158 = v147 + v27;
        v159 = v158 & v8;
        local_a0 = v155->f0x6_16 != 0xffff ? (uint64_t)v155 : 0;
        v160 = v5 + (uint64_t)v159 * 10;
        if (v160->f0x6_16 != 0xffff) {
            v161 = v159;
            while ((uint16_t)v27 != v160->f0x0_16 || v48 != v160->f0x2_16 || v112 != v160->f0x4_16) {
                v162 = (v161 + 1) & v8;
                v160 = v5 + (uint64_t)v162 * 10;
                if (v160->f0x6_16 == 0xffff) break;
                v161 = v162;
            }
        }
        v163 = local_1a8;
        *(ptr_u *)local_1b8 = &local_168;
        v164 = v160->f0x6_16;
        *(uint64_u *)local_1c0 = 27;
        local_98 = v164 != 0xffff ? (uint64_t)v160 : 0;
        v165 = (uint64_t)&local_168;
        v166 = 27;
        do {
            v167 = *(ptr_u *)v165;
            *(ptr_u *)local_1b0 = v167;
            if (v167 == NULL) {
                v168 = v166;
                goto continue_b174;
            }
            v169 = local_1d0;
            *(uint32_u *)local_1d4 = v169;
            if (v169 == 0) {
                v168 = v166;
                goto continue_b174;
            }
            v170 = (void *)local_198;
            v171 = (void *)local_190;
            v172 = *(uint16_u *)(local_1a0 + 8);
            v173 = 0;
            v174 = v169;
            do {
                v175 = v167->f0x6_16;
                v176 = ((uint64_t)*(uint16_u *)(v171 + ((uint64_t)(uint32_t)(v172 + v173) << 1)) << 6) + (uint64_t)v170;
                if (v175 == 0) goto continue_b172;
                v177 = v167->f0x8_16;
                v178 = (void *)local_180;
                v179 = (void *)local_188;
                v180 = 0;
                do {
                    v181 = ((uint64_t)*(uint16_u *)(v178 + ((uint64_t)(uint32_t)(v177 + v180) << 1)) << 6) + (uint64_t)v179;
                    v182 = *(float_u *)v176 - *(float_u *)v181;
                    v183 = *(float_u *)(v176 + 4) - *(float_u *)(v181 + 4);
                    v184 = *(float_u *)(v176 + 8) - *(float_u *)(v181 + 8);
                    v185 = v183 * v183 + v182 * v182 + v184 * v184;
                    if (v185 >= a1->f0x1c_f32) goto continue_b170;
                    v186 = v185 * a1->f0x40_f32;
                    if (v163 != 0) {
                        if (!f32_lessgreater(v186, 0.0f)) goto continue_b170;
                        v187 = a10;
                        v188 = a1->f0x3c_f32;
                        v189 = a1->f0x20_f32;
                        v190 = f32_sqrt(v186);
                        v191 = (v189 - v190) * a1->f0x30_f32;
                        v192 = (1.0f / v190 * a1->f0x24_f32 - (v189 + v189) + v190) * a1->f0x2c_f32 * (*(float_u *)(v176 + 56) + *(float_u *)(v181 + 56));
                        v193 = v182 * v192 * v188 + (*(float_u *)(v181 + 16) - *(float_u *)(v176 + 16)) * v188 * v191;
                        v194 = v183 * v192 * v188 + (*(float_u *)(v181 + 20) - *(float_u *)(v176 + 20)) * v188 * v191;
                        v195 = v184 * v192 * v188 + (*(float_u *)(v181 + 24) - *(float_u *)(v176 + 24)) * v188 * v191;
                        v196 = 1.0f / *(float_u *)(v181 + 12);
                        v197 = (void *)(v176 + 32);
                        v198 = (void *)(v176 + 36);
                        v199 = v194 * v196 + *(float_u *)v198;
                        v200 = (void *)(v176 + 40);
                        v201 = v195 * v196 + *(float_u *)v200;
                        *(float_u *)v197 = v193 * v196 + *(float_u *)v197;
                        *(float_u *)v198 = v199;
                        *(float_u *)v200 = v201;
                        if (v187 != 0) {
                            v202 = (void *)(v181 + 36);
                            v203 = 1.0f / *(float_u *)(v176 + 12);
                            v204 = (void *)(v181 + 32);
                            v205 = *(float_u *)v204 - v193 * v203;
                            *(float_u *)v202 = *(float_u *)v202 - v194 * v203;
                            *(float_u *)v204 = v205;
                            v206 = (void *)(v181 + 40);
                            *(float_u *)v206 = *(float_u *)v206 - v195 * v203;
                        }
                    } else {
                        v207 = a1->f0x24_f32 - v186;
                        v208 = v207 * a1->f0x28_f32 * v207 * v207;
                        v209 = (void *)(v176 + 12);
                        *(float_u *)v209 = v208 + *(float_u *)v209;
                        if (a10 != (uint8_t)v163) {
                            v210 = (void *)(v181 + 12);
                            *(float_u *)v210 = v208 + *(float_u *)v210;
                        }
                    }
                continue_b170:
                    v211 = (uint32_t)v180 + 1;
                    v180 = v211;
                } while (v211 < v175);
                v174 = *(uint32_u *)local_1d4;
                v167 = *(ptr_u *)local_1b0;
            continue_b172:
                v212 = (uint32_t)v173 + 1;
                v173 = v212;
            } while (v212 < v174);
            v165 = *(uint64_u *)local_1b8;
            v168 = *(uint64_u *)local_1c0;
        continue_b174:
            v165 = v165 + 8;
            v166 = v168 - 1;
            *(uint64_u *)local_1b8 = v165;
            *(uint64_u *)local_1c0 = v166;
        } while (v168 != 1);
        v3 = local_1a0;
        v2 = a9;
        v5 = (void *)a6;
    continue_b176:
        v3 = v3 + 10;
        local_1a0 = v3;
    } while (v3 < local_178);
    return;
}
