/* sub_14148ead0 @ 0x14148ead0
 * 4738 bytes, 353 blocks, 1185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148eb9b sub_141492310
 *   0x14148ec06 sub_14148c690
 *   0x14148ecdf (indirect)
 *   0x14148eda6 sub_141452520
 *   0x14148edbf (indirect)
 *   0x14148efcf sub_141479cd0
 *   0x14148f055 sub_141479cd0
 *   0x14148f08f sub_14148fd60
 *   0x14148f0b3 sub_141452520
 *   0x14148f0cc (indirect)
 *   0x14148f122 sub_141479cd0
 *   0x14148f41b sub_1414797e0
 *   0x14148f47b sub_141479e50
 *   0x14148f488 sub_1414923a0
 *   0x14148f49c sub_1414923a0
 *   0x14148f4b1 sub_14147a200
 *   0x14148f4c8 (indirect)
 *   0x14148f619 sub_141490ff0
 *   0x14148f838 sub_14148ead0
 *   0x14148f861 (indirect)
 *   0x14148f8c8 sub_14148ead0
 *   0x14148f8f2 (indirect)
 *   0x14148f954 sub_14147a210
 *   0x14148f96b (indirect)
 *   0x14148f994 (indirect)
 *   0x14148f9a7 (indirect)
 *   0x14148f9b9 (indirect)
 *   0x14148fa4f (indirect)
 *   0x14148fa5d sub_141477e80
 *   0x14148fa8f sub_1414790a0
 *   0x14148fac6 sub_141479700
 *   0x14148fad7 sub_14135f700
 *   0x14148faf2 sub_1413b1650
 *   0x14148fb04 (indirect)
 *   0x14148fb1a sub_1413b1650
 *   0x14148fb2c (indirect)
 *   0x14148fb3b sub_14135f700
 *   0x14148fb4c sub_14135f700
 *   0x14148fb64 sub_1413b1650
 *   0x14148fb76 (indirect)
 *   0x14148fb8c sub_1413b1650
 *   0x14148fb9e (indirect)
 *   0x14148fbad sub_14135f700
 *   0x14148fbbe sub_14135f700
 *   0x14148fbd6 sub_1413b1650
 *   0x14148fbe8 (indirect)
 *   0x14148fbfe sub_1413b1650
 *   0x14148fc10 (indirect)
 *   0x14148fc1f sub_14135f700
 *   0x14148fc30 sub_14135f700
 *   0x14148fc41 sub_14135f700
 *   0x14148fc72 sub_14135f700
 *   0x14148fc9e (indirect)
 *   0x14148fcc5 sub_1413b1650
 *   0x14148fcd7 (indirect)
 *   0x14148fced sub_1413b1650
 *   0x14148fcff (indirect)
 *   0x14148fd0b sub_14135f700
 *   0x14148fd19 sub_14135f700
 *   0x14148fd28 __security_check_cookie
 * structure: 169 ifs, 0 switches, 8 loops, 8 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14148ead0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148ead0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14148ead0_39 * */
    uint64_t f0x28_64; /* struct s_141477e80_0 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[27];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64; /* struct class_3964 * */
    uint8_t _pad_0xe0[80];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[6];
    uint8_t f0x148_8;
    uint8_t f0x149_8;
    uint8_t _pad_0x14a[1];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_0) == 332, "");

struct s_14148ead0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_32) == 16, "");

struct s_14148ead0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_33) == 16, "");

struct s_14148ead0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_34) == 70, "");

struct s_14148ead0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_35) == 38, "");

struct class_142016660; /* likely: a class, its layout is in types.h */

struct s_14148ead0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint8_t f0xb_8;
            uint8_t _pad1_0xc[8];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[5];
            uint8_t f0x1d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_36) == 42, "");

struct s_14148ead0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_37) == 32, "");

struct s_14148ead0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_38) == 32, "");

struct s_141452520_0; /* likely: accessed elsewhere (types.h) */

struct s_14148ead0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_39) == 17, "");

struct s_14148ead0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_40) == 16, "");

struct s_14148ead0_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[18];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[1];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[10];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_41) == 42, "");

struct s_14148ead0_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_42) == 24, "");

struct s_14148ead0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_43) == 8, "");

struct s_141477e80_0; /* likely: accessed elsewhere (types.h) */

struct s_14148ead0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_44) == 29, "");

struct s_14148ead0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14148ead0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_45) == 56, "");

struct s_14148ead0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_46) == 32, "");

struct s_141479bb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14148ead0_47 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_47) == 4, "");

struct s_14148ead0_48 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_48) == 4, "");

struct s_14148ead0_49 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_49) == 4, "");

struct s_14148ead0_50 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_50) == 4, "");

struct s_14148ead0_51 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_51) == 4, "");

struct s_14148ead0_52 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_52) == 4, "");

struct s_14148ead0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_53) == 16, "");

struct s_14148ead0_54 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_54) == 4, "");

struct s_14148ead0_55 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148ead0_55) == 4, "");

// 0x14148ead0 sub_14148ead0 (4738 bytes)
// likely: the result (heuristic)
uint64_t sub_14148ead0(struct s_14148ead0_0 *a1)
{
    uint64_t v1, v9, v15, v17, v18, v25, v26, v33, v65, v72, v108, v140, v146, v152, v216, v217;
    float v2, v3, v4, v5, v46, v51, v85, v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v99, v100,
        v101, v102, v103, v104, v105, v106, v109, v110, v111, v112, v113, v115, v117, v118, v119, v120,
        v121, v124, v125, v130, v132, v134, v135, v136, v137, v138, v139, v144, v145, v156, v161, v170,
        v176;
    void *v6, *v19, *v184, *v192, *v195, *v200, *v203, *v208, *v211, *v218, *v219, *v221, *v224, *v227;
    int64_t v7, v12;
    uint8_t v8, v11, v31, v81, v83, v171;
    struct s_14148ead0_32 *v10;
    uint32_t v13, v22, v29, v30, v34, v37, v38, v39, v40, v42, v43, v44, v45, v49, v56, v57, v58, v60,
        v61, v62, v63, v64, v67, v68, v69, v71, v74, v77, v79, v80, v84, v91, v107, v126, v127, v128,
        v131, v133, v142, v143, v149, v150, v151, v154, v155, v159, v166, v168, v169, v174, v175, v177,
        v178, v186, v191, v194, v199, v202, v207, v210, v223, v226;
    struct s_14148ead0_33 *v14;
    struct s_14148ead0_34 *v16;
    struct s_14148ead0_35 *v20;
    bool v21, v28, v32, v41, v59, v97, v98, v148;
    uint16_t v23, v70;
    struct class_142016660 *v24, *v36, *v78, *v167, *v173, *v182, *v183;
    struct s_14148ead0_36 *v27;
    int32_t v35, v50, v54, v55, v75, v82, v123, v160, v164, v165;
    uint128_t v47, v52, v114, v116, v122, v157, v162;
    double v48, v53, v158, v163;
    struct s_14148ead0_37 *v66;
    struct s_14148ead0_38 *v73;
    struct s_141452520_0 *v76;
    struct s_14148ead0_39 *v129, *v179, *v180, *v181;
    struct s_14148ead0_40 *v141;
    struct s_14148ead0_41 *v147;
    struct s_14148ead0_42 *v153;
    struct s_14148ead0_43 *v172;
    struct s_14148ead0_44 *v185;
    struct s_14148ead0_45 *v187;
    struct s_141479bb0_0 *v188;
    struct s_14135f700_0 *v189;
    struct s_14148ead0_47 *v190;
    struct s_14148ead0_48 *v193;
    struct s_14135f700_0 *v196;
    struct s_14135f700_0 *v197;
    struct s_14148ead0_49 *v198;
    struct s_14148ead0_50 *v201;
    struct s_14135f700_0 *v204;
    struct s_14135f700_0 *v205;
    struct s_14148ead0_51 *v206;
    struct s_14148ead0_52 *v209;
    struct s_14135f700_0 *v212;
    struct s_14135f700_0 *v213;
    struct s_14135f700_0 *v214;
    struct s_14148ead0_53 *v215;
    struct s_14135f700_0 *v220;
    struct s_14148ead0_54 *v222;
    struct s_14148ead0_55 *v225;
    struct s_14135f700_0 *v228;
    struct s_14135f700_0 *v229;
    uint8_t local_c78[32];
    uint8_t local_c58;
    uint8_t local_c54[4];
    uint32_t local_c50;
    uint64_t local_c48;
    uint64_t local_c40;
    uint64_t local_c38;
    uint64_t local_c30;
    uint64_t local_c28;
    uint8_t local_c20[8];
    uint8_t local_c18;
    uint32_t local_c10;
    uint32_t local_c0c;
    uint32_t local_c08;
    uint64_t local_c00;
    uint64_t local_bf8;
    uint64_t local_bf0;
    uint64_t local_be8;
    uint64_t local_bc0;
    uint64_t local_ba0;
    uint64_t local_b58;
    uint64_t local_b18;
    uint64_t local_ab8;
    uint64_t local_a90;
    uint64_t local_a80;
    uint64_t local_a60;
    uint64_t local_a18;
    uint64_t local_9d8;
    uint64_t local_970;
    uint64_t local_950;
    uint64_t local_908;
    uint64_t local_8c8;
    uint64_t local_860;
    uint64_t local_840;
    uint64_t local_7f8;
    uint64_t local_7b8;
    uint64_t local_520;
    uint64_t local_4f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c4;
    uint8_t local_c3;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_c78;
    v2 = a1->f0xb4_f32;
    v3 = a1->f0xbc_f32;
    v4 = a1->f0xb0_f32 + 40.0f;
    v5 = a1->f0xb8_f32 + -40.0f;
    local_bf0 = (uint64_t)a1;
    a1->f0x80_f32 = v4;
    a1->f0x88_f32 = v5;
    a1->f0x84_f32 = v2 + 40.0f;
    a1->f0x8c_f32 = v3 + -40.0f;
    v6 = (void *)a1->f0x10_64;
    if (v6 == NULL) {
        return v1;
    }
    v7 = sub_141492310(a1);
    v8 = a1->f0x148_8 & 0x30;
    local_c08 = v7;
    local_c0c = a1->f0xcc_32;
    if (v8 != 0) {
        a1->f0x14b_8 = a1->f0x14b_8 | 2;
    }
    v9 = a1->f0x130_64;
    local_bf8 = (uint64_t)&a1->f0x50_64;
    local_c30 = (uint64_t)&a1->f0x50_64;
    v10 = v6 + 24;
    v11 = (a1->f0x94_8 >> 2) & 1;
    local_c48 = 0;
    local_c28 = 0;
    *(uint64_u *)local_c20 = 0;
    local_c18 = v11;
    local_c40 = (uint64_t)v10;
    sub_14148c690(&local_be8, a1, v9);
    local_c50 = 0;
    *(uint32_u *)local_c54 = 0;
    v12 = 0;
    v13 = 0;
    for (;;) {
        v14 = (struct s_14148ead0_33 *)local_c30;
        v15 = *(uint32_u *)local_c20;
        for (;;) {
            if (v10 != NULL && v12 >= 0) {
                if (v12 < (int32_t)v10->f0x8_32) {
                    v16 = *(ptr_u *)(v10->f0x0_64 + (v12 << 3));
                    local_c38 = (uint64_t)v16;
                    if (v14 != NULL) {
                        v17 = v14->f0x8_64;
                        v18 = (uint32_t)v15;
                        if (v18 < v17 && (int32_t)v15 >= 0) {
                            v19 = (void *)v14->f0x0_64;
                            v20 = *(ptr_u *)(v19 + (v18 << 3));
                            if ((a1->f0x14b_8 & 2) == 0) {
                                v21 = (uint8_t)(v20->f0x0_32 >> 31) == 0;
                                if (v21) {
                                    v22 = v20->f0x1c_32;
                                } else {
                                    v22 = v20->f0x4_32;
                                }
                                if (v16->f0x40_32 == v22) {
                                    if (v21) {
                                        v23 = v20->f0x24_16;
                                    } else {
                                        v23 = v20->f0x18_16;
                                    }
                                    if (v16->f0x44_16 == v23) {
                                        v24 = (struct class_142016660 *)a1->f0xd8_64;
                                        v25 = v16->f0x38_64;
                                        if (v24 != NULL) {
                                            v25 = v24->vt->vf4(v24, v25, v25, v16) /* likely */;
                                            v14 = (struct s_14148ead0_33 *)local_c30;
                                            v15 = *(uint32_u *)local_c20;
                                            v16 = (struct s_14148ead0_34 *)local_c38;
                                            v13 = *(uint32_u *)local_c54;
                                        }
                                        while (v14 != NULL) {
                                            v26 = (uint32_t)v15;
                                            if (v26 >= v14->f0x8_64 || (int32_t)v15 < 0) break;
                                            v27 = *(ptr_u *)(v14->f0x0_64 + (v26 << 3));
                                            v28 = (uint8_t)(v27->f0x0_32 >> 31) == 0;
                                            if (v28) {
                                                v29 = v27->f0x1c_32;
                                            } else {
                                                v29 = v27->f0x4_32;
                                            }
                                            if (v16->f0x40_32 != v29) break;
                                            if (v28) {
                                                v27->f0x8_32 = v25;
                                            } else {
                                                v27->f0x8_32 = v27->f0x8_32 & 0xff000000;
                                                v27->f0x8_32 = v27->f0x8_32 | ((uint32_t)v25 & 0xffffff);
                                            }
                                            v30 = v27->f0xc_32;
                                            v31 = v27->f0x0_32 >> 31;
                                            local_c10 = v27->f0x10_32;
                                            v32 = v31 == 0;
                                            if (v32) {
                                                v33 = v27->f0x20_32;
                                            } else {
                                                v33 = v27->f0xb_8;
                                            }
                                            v34 = local_e0;
                                            local_c00 = v25 + v33;
                                            v27->f0x10_32 = v34;
                                            if (v32) {
                                                v35 = v27->f0x14_32;
                                            } else {
                                                v35 = v27->f0x14_16;
                                            }
                                            local_c50 = v35 < (int32_t)local_c50 ? local_c50 : (uint32_t)v35;
                                            if (sub_141452520(v16) == 0) {
                                                v36 = (struct class_142016660 *)a1->f0xd8_64;
                                                if (v36 != NULL) {
                                                    if ((uint8_t)v36->vt->vf2(v36, __noarg, __noarg, v16) /* likely */ == 0) goto L_b42;
                                                }
                                                v13 = *(uint32_u *)local_c54;
                                                goto L_b46;
                                            }
                                        L_b42:
                                            if ((uint8_t)(v27->f0x0_32 >> 31) == 0) {
                                                v37 = v27->f0x18_32;
                                                v38 = local_e0 + v37;
                                                *(uint32_u *)local_c54 = v38;
                                                v13 = v38;
                                            } else {
                                                v39 = v27->f0x16_16;
                                                v40 = local_e0 + v39;
                                                *(uint32_u *)local_c54 = v40;
                                                v13 = v40;
                                            }
                                        L_b46:
                                            v41 = (uint8_t)(v27->f0x0_32 >> 31) == 0;
                                            if (v41) {
                                                v42 = v27->f0x18_32;
                                            } else {
                                                v42 = v27->f0x16_16;
                                            }
                                            if (v41) {
                                                v43 = (int16_t)v27->f0x28_16;
                                            } else {
                                                v43 = (int8_t)v27->f0x1d_8;
                                            }
                                            local_e0 = local_e0 + (v43 + v42);
                                            if ((a1->f0x149_8 & 1) != 0) {
                                                v44 = v27->f0x0_32;
                                                v45 = (v44 >> 28) & 3;
                                                if (v45 == 1) {
                                                    v46 = a1->f0x88_f32 - a1->f0x80_f32;
                                                    v47 = v_fconvert32to64x2((uint64_t)as_u32(v46));
                                                    if (!(v46 > 0.0f)) {
                                                        v48 = as_f64((uint64_t)v47) - 0.5;
                                                    } else {
                                                        v48 = as_f64((uint64_t)v47) + 0.5;
                                                    }
                                                    if ((uint8_t)(v44 >> 31) == 0) {
                                                        v49 = v27->f0x14_32;
                                                    } else {
                                                        v49 = v27->f0x14_16;
                                                    }
                                                    v50 = f64_to_i32_trunc(v48) - v49;
                                                    v27->f0xc_32 = v50 < 0 ? 0 : v50;
                                                    local_c4 = 1;
                                                } else if (v45 == 2) {
                                                    v51 = (a1->f0x88_f32 - a1->f0x80_f32) * 0.5f;
                                                    v52 = v_fconvert32to64x2((uint64_t)as_u32(v51));
                                                    if (!(v51 > 0.0f)) {
                                                        v53 = as_f64((uint64_t)v52) - 0.5;
                                                    } else {
                                                        v53 = as_f64((uint64_t)v52) + 0.5;
                                                    }
                                                    if ((uint8_t)(v44 >> 31) == 0) {
                                                        v54 = v27->f0x14_32;
                                                    } else {
                                                        v54 = v27->f0x14_16;
                                                    }
                                                    v55 = f64_to_i32_trunc(v53) - ((v54 - (v54 >> 31)) >> 1);
                                                    v27->f0xc_32 = v55 < 0 ? 0 : v55;
                                                    local_c4 = 1;
                                                }
                                            }
                                            if (v30 != v27->f0xc_32 || local_c10 != v27->f0x10_32) {
                                                a1->f0x94_8 = a1->f0x94_8 | 1;
                                            }
                                            v14 = (struct s_14148ead0_33 *)local_c30;
                                            v56 = *(uint32_u *)local_c20;
                                            v25 = local_c00;
                                            v16 = (struct s_14148ead0_34 *)local_c38;
                                            if (v56 >= v14->f0x8_64) {
                                                v15 = v56;
                                            } else {
                                                v57 = v56 + 1;
                                                *(uint32_u *)local_c20 = v57;
                                                v15 = v57;
                                            }
                                        }
                                        v12 = local_c48;
                                        v10 = (struct s_14148ead0_32 *)local_c40;
                                        goto L_b76;
                                    }
                                }
                            }
                            v58 = v20->f0x8_32;
                            v59 = (uint8_t)(v20->f0x0_32 >> 31) == 0;
                            if (v59) {
                                v60 = v58;
                                v61 = 0xffffffff;
                            } else {
                                v62 = v58 & 0xffffff;
                                v60 = v62 == 0xffffff ? 0xffffffff : v62;
                                v61 = 0xffffffff;
                            }
                            if (v60 == v61) {
                                if (v59) {
                                    v63 = v20->f0x1c_32;
                                } else {
                                    v63 = v20->f0x4_32;
                                }
                                v64 = 0;
                                for (;;) {
                                    v65 = (uint32_t)v18;
                                    if (v65 >= v17 || (int32_t)v18 < 0) break;
                                    v66 = *(ptr_u *)(v19 + (v65 << 3));
                                    if ((uint8_t)(v66->f0x0_32 >> 31) == 0) {
                                        v67 = v66->f0x1c_32;
                                    } else {
                                        v67 = v66->f0x4_32;
                                    }
                                    if (v67 != v63) break;
                                    v18 = (uint32_t)v18 + 1;
                                    v64 = v64 + 1;
                                }
                                v12 = local_c48;
                                v10 = (struct s_14148ead0_32 *)local_c40;
                                if (v64 != 0) break;
                                v13 = *(uint32_u *)local_c54;
                                continue;
                            }
                            v68 = v16->f0x40_32;
                            if (v59) {
                                v69 = v20->f0x1c_32;
                            } else {
                                v69 = v20->f0x4_32;
                            }
                            if (v68 == v69) {
                                if (v59) {
                                    v70 = v20->f0x24_16;
                                } else {
                                    v70 = v20->f0x18_16;
                                }
                                if (v16->f0x44_16 != v70) {
                                    v71 = 0;
                                    for (;;) {
                                        v72 = (uint32_t)v18;
                                        if (v72 >= v17 || (int32_t)v18 < 0) break;
                                        v73 = *(ptr_u *)(v19 + (v72 << 3));
                                        if ((uint8_t)(v73->f0x0_32 >> 31) == 0) {
                                            v74 = v73->f0x1c_32;
                                        } else {
                                            v74 = v73->f0x4_32;
                                        }
                                        if (v74 != v68) break;
                                        v18 = (uint32_t)v18 + 1;
                                        v71 = v71 + 1;
                                    }
                                    sub_141479cd0(v14, v15, v71);
                                    a1->f0x94_8 = a1->f0x94_8 | 1;
                                    v16 = (struct s_14148ead0_34 *)local_c38;
                                }
                            }
                            v10 = (struct s_14148ead0_32 *)local_c40;
                        }
                        v12 = local_c48;
                    }
                    local_4f0 = (uint64_t)&local_c30;
                    local_dc = local_e0;
                    sub_14148fd60(&local_be8, v16);
                    v75 = local_d0;
                    a1->f0x94_8 = a1->f0x94_8 | 1;
                    v76 = (struct s_141452520_0 *)local_c38;
                    local_c50 = v75 < (int32_t)local_c50 ? local_c50 : (uint32_t)v75;
                    if (sub_141452520(v76) != 0) {
                        v77 = local_cc + local_dc;
                        v15 = *(uint32_u *)local_c20;
                        v14 = (struct s_14148ead0_33 *)local_c30;
                        *(uint32_u *)local_c54 = v77;
                        v13 = v77;
                    } else {
                        v78 = (struct class_142016660 *)a1->f0xd8_64;
                        if (v78 == NULL) {
                            v14 = (struct s_14148ead0_33 *)local_c30;
                            v15 = *(uint32_u *)local_c20;
                            v13 = *(uint32_u *)local_c54;
                        } else if ((uint8_t)v78->vt->vf2(v78) /* likely */ != 0) {
                            v14 = (struct s_14148ead0_33 *)local_c30;
                            v15 = *(uint32_u *)local_c20;
                            v13 = *(uint32_u *)local_c54;
                        } else {
                            v79 = local_cc + local_dc;
                            v15 = *(uint32_u *)local_c20;
                            v14 = (struct s_14148ead0_33 *)local_c30;
                            *(uint32_u *)local_c54 = v79;
                            v13 = v79;
                        }
                    }
                L_b76:
                    if (v12 >= (int64_t)v10->f0x8_64) continue;
                    v12 = v12 + 1;
                    local_c48 = v12;
                    continue;
                }
            }
            if (v14 != NULL) {
                if ((uint32_t)v15 < v14->f0x8_64 && (int32_t)v15 >= 0) {
                    sub_141479cd0(v14, v15, (uint32_t)a1->f0x58_64 - (uint32_t)v15);
                    a1->f0x94_8 = a1->f0x94_8 | 1;
                    v13 = *(uint32_u *)local_c54;
                }
            }
            v80 = a1->f0x148_8;
            a1->f0x140_16 = a1->f0x140_16 + 1;
            a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
            v81 = a1->f0x149_8;
            v82 = local_c50;
            v83 = local_c3;
            v84 = (v80 >> 2) & 3;
            a1->f0xc0_32 = v82;
            a1->f0xc4_32 = v13;
            local_c58 = 0;
            if ((v81 & 3) != 0 || v83 != 0) {
                v85 = a1->f0xb0_f32;
                v86 = a1->f0xb4_f32;
                v87 = a1->f0xb8_f32;
                v88 = a1->f0xbc_f32;
                if ((v81 & 1) == 0) {
                    v89 = v85;
                    v90 = v87;
                } else {
                    v91 = v80 & 3;
                    v92 = (float)(int64_t)(uint64_t)(uint32_t)v82 + 80.0f;
                    if (v91 == 1) {
                        v89 = v87 - v92;
                    } else if (v91 != 2) {
                        v89 = v85;
                    } else {
                        v89 = v85 + ((v87 - v85) * 0.5f - v92 * 0.5f);
                    }
                    v90 = v89 + v92;
                }
                if ((v81 & 2) != 0 || v83 != 0) {
                    v93 = (float)(int64_t)(uint64_t)v13 + 80.0f;
                    if (v84 != 0) {
                        if (v84 != 3) {
                            if (v84 != 2) {
                                v94 = v86;
                                local_c58 = 1;
                                v95 = v94 + v93;
                            } else {
                                v94 = v88 - v93;
                                local_c58 = 1;
                                v95 = v94 + v93;
                            }
                        } else {
                            v94 = v86 + ((v88 - v86) * 0.5f - v93 * 0.5f);
                            local_c58 = 1;
                            v95 = v94 + v93;
                        }
                    } else if (v83 != 0) {
                        v94 = v86 + ((v88 - v86) * 0.5f - v93 * 0.5f);
                        local_c58 = 1;
                        v95 = v94 + v93;
                    } else {
                        v94 = v86;
                        local_c58 = 1;
                        v95 = v94 + v93;
                    }
                } else {
                    v94 = v86;
                    v95 = v88;
                }
                v96 = a1->f0xb0_f32;
                v97 = f32_unordered(v89, v96);
                if (!v97) {
                    if (f32_lessgreater(v89, v96)) {
                        v98 = !f32_lessgreater(v89, v96);
                    } else {
                        v99 = a1->f0xb8_f32;
                        if (!f32_unordered(v90, v99) && !f32_lessgreater(v90, v99)) {
                            v100 = a1->f0xb4_f32;
                            if (!f32_unordered(v94, v100) && !f32_lessgreater(v94, v100)) {
                                v101 = a1->f0xbc_f32;
                                if (!f32_unordered(v95, v101) && !f32_lessgreater(v95, v101)) goto L_b159;
                            }
                        }
                        v102 = a1->f0xb0_f32;
                        v97 = f32_unordered(v89, v102);
                        v98 = !f32_lessgreater(v89, v102);
                    }
                    if (!v97 && v98) {
                        v103 = a1->f0xb8_f32;
                        if (!f32_unordered(v90, v103) && !f32_lessgreater(v90, v103)) {
                            v104 = a1->f0xb4_f32;
                            if (!f32_unordered(v94, v104) && !f32_lessgreater(v94, v104)) {
                                v105 = a1->f0xbc_f32;
                                if (!f32_unordered(v95, v105) && !f32_lessgreater(v95, v105)) goto L_b159;
                            }
                        }
                    }
                }
                a1->f0xbc_f32 = v95;
                a1->f0xb8_f32 = v90;
                a1->f0xb0_f32 = v89;
                a1->f0xb4_f32 = v94;
                v106 = a1->f0xbc_f32 + -40.0f;
                a1->f0x80_f32 = v89 + 40.0f;
                a1->f0x88_f32 = v90 + -40.0f;
                a1->f0x84_f32 = v94 + 40.0f;
                a1->f0x8c_f32 = v106;
            }
        L_b159:
            v107 = ((uint32_t)a1->f0x148_8 >> 4) & 3;
            if (v107 == 0) {
                v108 = v84;
            } else {
                v109 = a1->f0xb0_f32 + 40.0f;
                v110 = a1->f0xb4_f32 + 40.0f;
                v111 = a1->f0xb8_f32 + -40.0f;
                v112 = a1->f0xbc_f32 + -40.0f;
                if ((a1->f0x149_8 & 4) != 0) {
                    v108 = v84;
                } else {
                    v108 = v84 == 0 ? 3 : v84;
                }
                if (v107 != 1) {
                    if (v107 != 2) goto L_b181;
                    if (v82 < 20) {
                        v113 = 3.4028235e38f;
                    } else {
                        v113 = (v111 - v109) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v82));
                    }
                    if ((int32_t)v13 < 20) {
                        v114 = 0x7f7fffff;
                    } else {
                        v114 = (uint128_t)as_u32((v112 - v110) / as_f32((uint32_t)v_sitof32x4((uint128_t)v13)));
                    }
                    v115 = f32_min_x86(as_f32((uint32_t)v114), v113);
                    v116 = insert128(v114, as_u32(v115), 0, 32);
                    if (!f32_unordered(v115, 3.4028235e38f) && !f32_lessgreater(v115, 3.4028235e38f)) goto L_b181;
                } else {
                    v117 = v111 - v109;
                    v118 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v82));
                    if (!(v118 > v117)) {
                        v119 = 1.0f;
                    } else {
                        v119 = v117 / v118;
                    }
                    v120 = v112 - v110;
                    v121 = as_f32((uint32_t)v_sitof32x4((uint128_t)v13));
                    if (!(v121 > v120)) {
                        v122 = 0x3f800000;
                    } else {
                        v122 = (uint128_t)as_u32(v120 / v121);
                    }
                    v116 = insert128(v122, as_u32(f32_min_x86(as_f32((uint32_t)v122), v119)), 0, 32);
                }
                if (f32_unordered(as_f32((uint32_t)v116), 1.0f) || f32_lessgreater(as_f32((uint32_t)v116), 1.0f)) {
                    v123 = (uint32_t)sub_1414797e0((void *)a1 + 80);
                    if (v123 >= 1) {
                        v124 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v123));
                        if (120.0f > v124 * as_f32((uint32_t)v116)) {
                            v116 = insert128(0x42f00000, as_u32(120.0f / v124), 0, 32);
                        }
                    }
                    v125 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)local_c54)) * as_f32((uint32_t)v116);
                    a1->f0xc0_32 = f32_to_i64_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v82)) * as_f32((uint32_t)v116));
                    a1->f0xc4_32 = f32_to_i64_trunc(v125);
                    sub_141479e50((void *)a1 + 80, v116);
                }
            }
        L_b181:
            *(uint8_t *)local_c54 = 0;
            v126 = (uint32_t)sub_1414923a0(a1) /* likely */;
            if (a1->f0x70_32 <= v126) {
                *(uint32_u *)local_c54 = v126 != local_c0c ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_c54;
            } else {
                v127 = (uint32_t)sub_1414923a0(a1) /* likely */;
                v128 = v126 > v127 ? v127 : v126;
                if (a1->f0x70_32 != v128) {
                    sub_14147a200((void *)a1 + 80, v128);
                    v129 = (struct s_14148ead0_39 *)a1->f0x20_64;
                    if (v129 != NULL) {
                        VCALL(v129, 3)(v129, a1, v128) /* likely */;
                    }
                }
            }
            if (local_c58 == 0) {
                if ((uint32_t)v108 != 0 && (a1->f0x149_8 & 2) == 0) {
                    v130 = a1->f0xbc_f32 + -40.0f;
                    v131 = a1->f0x80_32;
                    v132 = a1->f0x84_f32;
                    v133 = a1->f0x88_32;
                    v134 = a1->f0x8c_f32;
                    v135 = a1->f0xb4_f32 + 40.0f;
                    v136 = a1->f0xb0_f32 + 40.0f;
                    v137 = (float)(int64_t)(uint64_t)a1->f0xc4_32;
                    v138 = v130 - v135;
                    v139 = a1->f0xb8_f32 + -40.0f;
                    if (!(v138 > v137)) {
                        if ((uint32_t)(v108 - 2) <= 1) {
                            v140 = sub_141490ff0(a1) /* likely */;
                            v141 = (struct s_14148ead0_40 *)local_bf8;
                            v142 = v140;
                            v143 = 0;
                            for (v144 = 0.0f; v141 != NULL; v142 = v142 - 1, v143 = v143 + 1, v144 = v145) {
                                v146 = v142;
                                if (v146 >= v141->f0x8_64 || (int32_t)v142 < 0) break;
                                v147 = *(ptr_u *)(v141->f0x0_64 + (v146 << 3));
                                v148 = (uint8_t)(v147->f0x0_32 >> 31) == 0;
                                if (v148) {
                                    v149 = v147->f0x18_32;
                                } else {
                                    v149 = v147->f0x16_16;
                                }
                                if (v143 != 0) {
                                    if (v148) {
                                        v150 = (int16_t)v147->f0x28_16;
                                    } else {
                                        v150 = (int8_t)v147->f0x1d_8;
                                    }
                                    v149 = v149 + v150;
                                }
                                v145 = as_f32((uint32_t)v_sitof32x4((uint128_t)v149)) + v144;
                                if (!(v138 >= v145)) break;
                            }
                            a1 = (struct s_14148ead0_0 *)local_bf0;
                            if ((uint32_t)v108 != 2) {
                                v135 = v138 * 0.5f - v144 * 0.5f + v135;
                            } else {
                                v135 = v130 - v144;
                            }
                        }
                        a1->f0x8c_f32 = v130;
                        a1->f0x80_f32 = v136;
                        a1->f0x84_f32 = v135;
                        a1->f0x88_f32 = v139;
                    } else {
                        if ((uint32_t)v108 == 1) {
                            v131 = as_u32(v136);
                            v132 = v135;
                            v133 = as_u32(v139);
                            v134 = v130;
                        } else if ((uint32_t)v108 == 2) {
                            v132 = v130 - v137;
                        } else if ((uint32_t)v108 == 3) {
                            v132 = v138 * 0.5f - v137 * 0.5f + v135;
                        }
                        a1->f0x80_32 = v131;
                        a1->f0x84_f32 = v132;
                        a1->f0x88_32 = v133;
                        a1->f0x8c_f32 = v134;
                    }
                }
            }
            if (local_c4 != 0) {
                v151 = 0;
                while ((uint64_t)a1 != 0xffffffffffffffb0) {
                    v152 = v151;
                    if (v152 >= a1->f0x58_64 || (int32_t)v151 < 0) break;
                    v153 = *(ptr_u *)(a1->f0x50_64 + (v152 << 3));
                    v154 = v153->f0x0_32;
                    v155 = (v154 >> 28) & 3;
                    if (v155 == 1) {
                        v156 = a1->f0x88_f32 - a1->f0x80_f32;
                        v157 = v_fconvert32to64x2((uint64_t)as_u32(v156));
                        if (!(v156 > 0.0f)) {
                            v158 = as_f64((uint64_t)v157) - 0.5;
                        } else {
                            v158 = as_f64((uint64_t)v157) + 0.5;
                        }
                        if ((uint8_t)(v154 >> 31) == 0) {
                            v159 = v153->f0x14_32;
                        } else {
                            v159 = v153->f0x14_16;
                        }
                        v160 = f64_to_i32_trunc(v158) - v159;
                        v153->f0xc_32 = v160 < 0 ? 0 : v160;
                    } else if (v155 == 2) {
                        v161 = (a1->f0x88_f32 - a1->f0x80_f32) * 0.5f;
                        v162 = v_fconvert32to64x2((uint64_t)as_u32(v161));
                        if (!(v161 > 0.0f)) {
                            v163 = as_f64((uint64_t)v162) - 0.5;
                        } else {
                            v163 = as_f64((uint64_t)v162) + 0.5;
                        }
                        if ((uint8_t)(v154 >> 31) == 0) {
                            v164 = v153->f0x14_32;
                        } else {
                            v164 = v153->f0x14_16;
                        }
                        v165 = f64_to_i32_trunc(v163) - ((v164 - (v164 >> 31)) >> 1);
                        v153->f0xc_32 = v165 < 0 ? 0 : v165;
                    }
                    if (v152 < a1->f0x58_64) {
                        v151 = v151 + 1;
                    }
                }
            }
            if ((a1->f0x14b_8 & 3) != 0) {
                sub_14148ead0(a1) /* likely */;
                a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
            }
            if ((a1->f0x149_8 & 8) != 0) {
                v166 = 0;
            } else {
                v167 = (struct class_142016660 *)a1->f0xd8_64;
                if (v167 == NULL) {
                    v168 = 0;
                } else if ((uint8_t)v167->vt->vf2(v167) /* likely */ == 0) {
                    v168 = 1200;
                } else {
                    v168 = 0;
                }
                v169 = a1->f0xc0_32;
                if (v169 == 0) {
                    v170 = 0.0f;
                } else {
                    v170 = (float)(int64_t)(uint64_t)v169;
                }
                v166 = f32_to_i64_trunc(f32_max_x86(0.0f, v170 - (a1->f0x88_f32 - a1->f0x80_f32) + as_f32((uint32_t)v_sitof32x4((uint128_t)v168))));
            }
            if (a1->f0x90_32 <= v166) {
                v171 = v166 != local_c08 ? 1 : (uint32_t)*(uint8_t *)local_c54;
                v172 = (void *)a1 + 80;
            } else {
                if ((a1->f0x14b_8 & 3) != 0) {
                    sub_14148ead0(a1) /* likely */;
                    a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
                }
                if ((a1->f0x149_8 & 8) == 0) {
                    v173 = (struct class_142016660 *)a1->f0xd8_64;
                    if (v173 == NULL) {
                        v174 = 0;
                    } else if ((uint8_t)v173->vt->vf2(v173) /* likely */ == 0) {
                        v174 = 1200;
                    } else {
                        v174 = 0;
                    }
                    v175 = a1->f0xc0_32;
                    if (v175 == 0) {
                        v176 = 0.0f;
                    } else {
                        v176 = (float)(int64_t)(uint64_t)v175;
                    }
                    v177 = f32_to_i64_trunc(f32_max_x86(0.0f, v176 - (a1->f0x88_f32 - a1->f0x80_f32) + as_f32((uint32_t)v_sitof32x4((uint128_t)v174))));
                } else {
                    v177 = 0;
                }
                v178 = v166 <= v177 ? v166 : v177;
                if (a1->f0x90_32 != v178) {
                    sub_14147a210((void *)a1 + 80, v178);
                    v179 = (struct s_14148ead0_39 *)a1->f0x20_64;
                    if (v179 != NULL) {
                        VCALL(v179, 2)(v179, a1, v178) /* likely */;
                    }
                }
                v171 = *(uint32_u *)local_c54;
                v172 = (void *)a1 + 80;
            }
            v180 = (struct s_14148ead0_39 *)a1->f0x20_64;
            if (v180 != NULL) {
                if (v171 != 0 && (v180->f0x10_8 & 4) != 0) {
                    VCALL(v180, 4)(v180, a1) /* likely */;
                }
                v181 = (struct s_14148ead0_39 *)a1->f0x20_64;
                if ((v181->f0x10_8 & 8) != 0) {
                    VCALL(v181, 5)(v181, a1) /* likely */;
                }
            }
            v182 = (struct class_142016660 *)a1->f0xd8_64;
            if (v182 != NULL) {
                if ((uint8_t)v182->vt->vf2(v182) /* likely */ == 0) {
                    a1->f0x94_8 = a1->f0x94_8 & 0xdf;
                    goto L_b281;
                }
            }
            if (!(a1->f0xb8_f32 - a1->f0xb0_f32 >= (float)(int64_t)(uint64_t)a1->f0xc0_32)) {
                a1->f0x94_8 = a1->f0x94_8 & 0xdf;
            } else if (!(a1->f0xbc_f32 - a1->f0xb4_f32 >= (float)(int64_t)(uint64_t)a1->f0xc4_32)) {
                a1->f0x94_8 = a1->f0x94_8 & 0xdf;
            } else if (a1->f0x90_32 != 0) {
                a1->f0x94_8 = a1->f0x94_8 & 0xdf;
            } else {
                a1->f0x94_8 = a1->f0x94_8 | 0x20;
            }
        L_b281:
            if (a1->f0x28_64 != 0) {
                v183 = (struct class_142016660 *)a1->f0xd8_64;
                if (v183 == NULL) {
                    v184 = NULL;
                } else {
                    v184 = (void *)v183->vt->vf7(v183) /* likely */;
                }
                sub_141477e80(a1->f0x28_64, v184);
            }
            a1->f0x14b_8 = a1->f0x14b_8 & 0xdf;
            if (a1->f0x58_64 != 0) {
                v185 = *(ptr_u *)v172->f0x0_64;
                if ((uint8_t)(v185->f0x0_32 >> 31) == 0) {
                    v186 = v185->f0x4_32;
                } else {
                    v186 = v185->f0x1c_8;
                }
                if (v186 != 0) {
                    v187 = (struct s_14148ead0_45 *)sub_1414790a0(v172);
                    if (v187 != NULL && ((uint8_t)(*(uint32_u *)(v187->f0x30_64 + 28) >> 15) & 1) != 0) {
                        a1->f0x14b_8 = a1->f0x14b_8 | 0x20;
                    }
                }
            }
            v188 = (struct s_141479bb0_0 *)local_e8;
            if (v188 != NULL) {
                sub_141479700(local_be8 + 160, v188);
            }
            v189 = (struct s_14135f700_0 *)local_520;
            if (v189 != NULL) {
                sub_14135f700(v189);
            }
            v190 = (struct s_14148ead0_47 *)local_7b8;
            if (v190 != NULL) {
                v191 = v190->f0x0_32;
                v190->f0x0_32 = v191 - 1;
                if (v191 == 1) {
                    sub_1413b1650(v190);
                    v192 = *(ptr_u *)&g_14251f348;
                    VCALL(v192, 12)(v192, v190) /* likely */;
                }
            }
            v193 = (struct s_14148ead0_48 *)local_7f8;
            if (v193 != NULL) {
                v194 = v193->f0x0_32;
                v193->f0x0_32 = v194 - 1;
                if (v194 == 1) {
                    sub_1413b1650(v193);
                    v195 = *(ptr_u *)&g_14251f348;
                    VCALL(v195, 12)(v195, v193) /* likely */;
                }
            }
            v196 = (struct s_14135f700_0 *)local_840;
            if (v196 != NULL) {
                sub_14135f700(v196);
            }
            v197 = (struct s_14135f700_0 *)local_860;
            if (v197 != NULL) {
                sub_14135f700(v197);
            }
            v198 = (struct s_14148ead0_49 *)local_8c8;
            if (v198 != NULL) {
                v199 = v198->f0x0_32;
                v198->f0x0_32 = v199 - 1;
                if (v199 == 1) {
                    sub_1413b1650(v198);
                    v200 = *(ptr_u *)&g_14251f348;
                    VCALL(v200, 12)(v200, v198) /* likely */;
                }
            }
            v201 = (struct s_14148ead0_50 *)local_908;
            if (v201 != NULL) {
                v202 = v201->f0x0_32;
                v201->f0x0_32 = v202 - 1;
                if (v202 == 1) {
                    sub_1413b1650(v201);
                    v203 = *(ptr_u *)&g_14251f348;
                    VCALL(v203, 12)(v203, v201) /* likely */;
                }
            }
            v204 = (struct s_14135f700_0 *)local_950;
            if (v204 != NULL) {
                sub_14135f700(v204);
            }
            v205 = (struct s_14135f700_0 *)local_970;
            if (v205 != NULL) {
                sub_14135f700(v205);
            }
            v206 = (struct s_14148ead0_51 *)local_9d8;
            if (v206 != NULL) {
                v207 = v206->f0x0_32;
                v206->f0x0_32 = v207 - 1;
                if (v207 == 1) {
                    sub_1413b1650(v206);
                    v208 = *(ptr_u *)&g_14251f348;
                    VCALL(v208, 12)(v208, v206) /* likely */;
                }
            }
            v209 = (struct s_14148ead0_52 *)local_a18;
            if (v209 != NULL) {
                v210 = v209->f0x0_32;
                v209->f0x0_32 = v210 - 1;
                if (v210 == 1) {
                    sub_1413b1650(v209);
                    v211 = *(ptr_u *)&g_14251f348;
                    VCALL(v211, 12)(v211, v209) /* likely */;
                }
            }
            v212 = (struct s_14135f700_0 *)local_a60;
            if (v212 != NULL) {
                sub_14135f700(v212);
            }
            v213 = (struct s_14135f700_0 *)local_a80;
            if (v213 != NULL) {
                sub_14135f700(v213);
            }
            v214 = (struct s_14135f700_0 *)local_a90;
            if (v214 != NULL) {
                sub_14135f700(v214);
            }
            v215 = (struct s_14148ead0_53 *)local_ab8;
            if (v215 != NULL) {
                v216 = 0;
                v217 = v215->f0x8_64 + 1;
                do {
                    v218 = (void *)v215 + v216;
                    v219 = v218 + 16;
                    if (*(uint64_u *)v219 == -2) goto continue_b336;
                    v220 = *(ptr_u *)(v218 + 32);
                    if (v220 != NULL) {
                        sub_14135f700(v220);
                    }
                    *(uint64_u *)v219 = 0xfffffffffffffffe;
                    v215 = (struct s_14148ead0_53 *)local_ab8;
                continue_b336:
                    v216 = v216 + 24;
                    v217 = v217 - 1;
                } while (v217 != 0);
                v221 = *(ptr_u *)&g_14251f348;
                VCALL(v221, 12)(v221, v215) /* likely */;
                local_ab8 = 0;
            }
            v222 = (struct s_14148ead0_54 *)local_b18;
            if (v222 != NULL) {
                v223 = v222->f0x0_32;
                v222->f0x0_32 = v223 - 1;
                if (v223 == 1) {
                    sub_1413b1650(v222);
                    v224 = *(ptr_u *)&g_14251f348;
                    VCALL(v224, 12)(v224, v222) /* likely */;
                }
            }
            v225 = (struct s_14148ead0_55 *)local_b58;
            if (v225 == NULL) {
                v1 = 0xffffffff;
            } else {
                v226 = v225->f0x0_32;
                v225->f0x0_32 = v226 - 1;
                if (v226 != 1) {
                    v1 = 0xffffffff;
                } else {
                    sub_1413b1650(v225);
                    v227 = *(ptr_u *)&g_14251f348;
                    v1 = VCALL(v227, 12)(v227, v225) /* likely */;
                }
            }
            v228 = (struct s_14135f700_0 *)local_ba0;
            if (v228 != NULL) {
                v1 = sub_14135f700(v228);
            }
            v229 = (struct s_14135f700_0 *)local_bc0;
            if (v229 == NULL) {
                return v1;
            }
            v1 = sub_14135f700(v229);
            return v1;
        }
        sub_141479cd0(v14, v15, v64);
        a1->f0x94_8 = a1->f0x94_8 | 1;
        v13 = *(uint32_u *)local_c54;
    }
}
