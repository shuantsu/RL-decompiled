/* sub_1408de450 @ 0x1408de450
 * 5677 bytes, 164 blocks, 1203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408de519 sub_14080aef0
 *   0x1408de525 sub_14080ccd0
 *   0x1408de645 sub_140324c10
 *   0x1408de6c7 sub_140324c10
 *   0x1408dea31 sub_140324820
 *   0x1408dec5d sub_1403a9c70
 *   0x1408dec6f (indirect)
 *   0x1408deddd sub_14040a3c0
 *   0x1408df215 sub_14036c3a0
 *   0x1408df248 sub_1403886e0
 *   0x1408df32c sub_14036c3a0
 *   0x1408df339 sub_1403886e0
 *   0x1408df3b9 sub_140830250
 *   0x1408df3d4 sub_140894e10
 *   0x1408df485 sub_1408166c0
 *   0x1408df577 (indirect)
 *   0x1408df5e5 sub_140735830
 *   0x1408df61a (indirect)
 *   0x1408df6af (indirect)
 *   0x1408df6de (indirect)
 *   0x1408df72f (indirect)
 *   0x1408df753 (indirect)
 *   0x1408df762 sub_14094d1d0
 *   0x1408df78b (indirect)
 *   0x1408df7fe sub_1403a9c70
 *   0x1408df810 (indirect)
 *   0x1408df83f (indirect)
 *   0x1408df8a2 (indirect)
 *   0x1408df8b7 (indirect)
 *   0x1408df931 sub_140893f50
 *   0x1408df9ac (indirect)
 *   0x1408df9bf (indirect)
 *   0x1408dfa12 sub_1403a9c70
 *   0x1408dfa24 (indirect)
 *   0x1408dfa2d __security_check_cookie
 * structure: 84 ifs, 0 switches, 3 loops, 16 gotos, 11 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4,16
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423e7980 g_1423e7980 read|addr|arg 4,8
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424fc558 g_1424fc558 read 8
 *   0x1424fc560 g_1424fc560 read 8
 *   0x1424fc568 g_1424fc568 read 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ff830 g_1424ff830 read 16
 *   (8 more)
 * interface:
 *   signature: i64@rax sub_1408de450(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408de450_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64; /* struct s_1408de450_32 * */
            uint8_t _pad_0x98[56];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            union { uint32_t f0xec_32; float f0xec_f32; };
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint8_t _pad_0x110[984];
            uint32_t f0x4e8_32;
            uint8_t _pad_0x4ec[532];
            union { uint32_t f0x700_32; float f0x700_f32; };
            union { uint32_t f0x704_32; float f0x704_f32; };
            union { uint32_t f0x708_32; float f0x708_f32; };
            uint8_t _pad_0x70c[12];
            union { uint32_t f0x718_32; float f0x718_f32; };
            union { uint32_t f0x71c_32; float f0x71c_f32; };
            union { uint32_t f0x720_32; float f0x720_f32; };
            uint8_t f0x724_8;
            uint8_t f0x725_8;
            uint8_t f0x726_8;
            uint8_t f0x727_8;
            uint32_t f0x728_32;
            uint8_t f0x72c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1792];
            uint64_t f0x700_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de450_0) == 1837, "");

struct s_1408de450_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_1408de450_33 * */
            uint8_t _pad_0x58[56];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[33];
            uint8_t f0xc9_8;
            uint8_t _pad_0xca[1];
            uint8_t f0xcb_8;
            uint8_t _pad_0xcc[20];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[16];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[168];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            uint8_t _pad_0x1b4[28];
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64;
            uint8_t _pad_0x1e0[232];
            uint32_t f0x2c8_32;
            uint32_t f0x2cc_32;
            uint8_t _pad_0x2d0[360];
            uint64_t f0x438_64; /* pointer */
            uint8_t _pad_0x440[160];
            uint64_t f0x4e0_64; /* pointer */
            uint32_t f0x4e8_32;
            uint8_t _pad_0x4ec[20];
            union { uint32_t f0x500_32; float f0x500_f32; };
            union { uint32_t f0x504_32; float f0x504_f32; };
            uint32_t f0x508_32;
            uint32_t f0x50c_32;
            uint32_t f0x510_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[156];
            uint64_t f0x9c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de450_32) == 1300, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408de450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408de450_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de450_33) == 136, "");

struct s_1408de450_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de450_34) == 16, "");

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408de450_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de450_35) == 10, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1408de450_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[664];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de450_36) == 680, "");

struct s_1408de450_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[194];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[1137];
    uint32_t f0x53c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de450_37) == 1344, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408de450_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de450_38) == 1364, "");

struct s_1408de450_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de450_39) == 932, "");

// 0x1408de450 sub_1408de450 (5677 bytes)
// likely: the result (heuristic)
uint64_t sub_1408de450(struct s_1408de450_0 *a1, uint128_t a2, void *a3, uint64_t a4)
{
    struct s_1408de450_33 *v1;
    struct s_1408de450_32 *v2, *v79, *v139, *v157, *v167, *v171, *v172, *v182, *v186, *v188, *v191, *v195,
        *v197, *v198, *v199, *v205;
    void *v3, *v4, *v12, *v22, *v39, *v40, *v41, *v47, *v54, *v60, *v85, *v123, *v151, *v176, *v184;
    struct s_1408de450_34 *v5;
    int32_t v6, v7, v8, v10, v13, v14, v23;
    uint64_t v9, v11, v21, v25, v42, v80, v100, v101, v102, v103, v104, v107, v130, v143, v159, v168,
        v169, v170, v189, v192, v193, v194, v202, v206;
    float v15, v18, v19, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v63, v70, v71, v72,
        v73, v74, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v105, v106, v109, v110, v111,
        v112, v113, v140, v141, v142;
    bool v16, v99, v136;
    uint128_t v17, v43, v44, v45, v46, v48, v49, v55, v56, v57, v58, v59, v61, v62, v64, v65, v66, v67,
        v68, v69, v75, v76, v77, v78, v81, v82, v83, v84, v86, v88, v108, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v124, v125, v126, v127, v128, v133, v152, v153, v154, v155, v156, v162,
        v163, v164, v177, v178, v179, v180, v181;
    int64_t v20, v24;
    uint8_t v28, v50, v129, v134, v158, v187, v190, v200;
    uint32_t v51, v52, v53, v131, v132, v137, v144, v148, v149, v150, v160, v161, v165, v166, v173, v174,
        v175, v201, v203, v204;
    struct s_14036c3a0_0 *v135;
    struct s_1408de450_35 *v138;
    uint16_t v145, v146, v147;
    struct s_1408de450_36 *v183;
    struct s_1408de450_37 *v185;
    struct s_1408de450_39 *v196;
    uint8_t local_228[48];
    uint8_t local_1f8[16];
    uint32_t local_1e8;
    uint8_t local_1e0[8];
    uint8_t local_1d0[16];
    uint8_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = (struct s_1408de450_33 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_228);
    *(uint64_u *)local_1e0 = a4;
    *(ptr_u *)local_f8 = a3;
    local_1e8 = a2;
    v2 = (struct s_1408de450_32 *)a1->f0x90_64;
    if (v2 == NULL) {
        v3 = *(ptr_u *)local_1e0;
    } else {
        v4 = *(ptr_u *)&g_1424fe9f8;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
            v1 = (struct s_1408de450_33 *)sub_14080ccd0();
            v4 = *(ptr_u *)&g_1424fe9f8;
            if (v4 == NULL) goto L_b17;
        }
        v1 = (struct s_1408de450_33 *)v2->f0x50_64;
        if (v1 == NULL) {
            v2 = NULL;
            v3 = *(ptr_u *)local_1e0;
            goto L_b8;
        }
        while (v1 != v4) {
            v1 = (struct s_1408de450_33 *)v1->f0x80_64;
            if (v1 == NULL) {
                v2 = NULL;
                v3 = *(ptr_u *)local_1e0;
                goto L_b8;
            }
        }
    L_b17:
        if ((v2->f0x2cc_32 & 0x400000) == 0) {
            v3 = *(ptr_u *)local_1e0;
        } else if (v2->f0x438_64 != (uint64_t)a1) {
            v3 = *(ptr_u *)local_1e0;
        } else {
            v2->f0x504_f32 = as_f32((uint32_t)a2) * v2->f0x500_f32 + v2->f0x504_f32;
            *(uint128_u *)local_1d0 = 0;
            local_1c0 = 0;
            v5 = *(ptr_u *)local_1d0;
            if ((void *)local_1d0 == &v2->f0x4e0_64) {
                v6 = *(uint32_u *)&local_1d0[8];
            } else {
                v7 = v2->f0x4e8_32;
                *(uint32_u *)&local_1d0[8] = 0;
                if (v7 < 1) {
                    if (*(uint32_u *)&local_1d0[12] == 0) {
                        v6 = 0;
                    } else {
                        *(uint32_u *)&local_1d0[12] = 0;
                        if (v5 == NULL) {
                            v6 = 0;
                        } else {
                            v5 = (struct s_1408de450_34 *)sub_140324c10(v5, 0, 8) /* likely */;
                            v6 = 0;
                        }
                    }
                } else {
                    if (*(uint32_u *)&local_1d0[12] != (uint32_t)v7) {
                        *(uint32_u *)&local_1d0[12] = v7;
                        v5 = (struct s_1408de450_34 *)sub_140324c10(v5, (uint32_t)(v7 * 68), 8) /* likely */;
                    }
                    v8 = v2->f0x4e8_32;
                    if (v8 < 1) {
                        v6 = v8;
                    } else {
                        v9 = 0;
                        v10 = 0;
                        do {
                            v11 = v2->f0x4e0_64 + v9;
                            v12 = (void *)v5 + v9;
                            *(uint128_u *)v12 = *(uint128_u *)v11;
                            *(uint128_u *)(v12 + 16) = *(uint128_u *)(v11 + 16);
                            *(uint128_u *)(v12 + 32) = *(uint128_u *)(v11 + 32);
                            *(uint128_u *)(v12 + 48) = *(uint128_u *)(v11 + 48);
                            *(uint32_u *)(v12 + 64) = *(uint32_u *)(v11 + 64);
                            v13 = v10 + 1;
                            v14 = v2->f0x4e8_32;
                            v9 = v9 + 68;
                            v10 = v13;
                        } while (v10 < v14);
                        v6 = v14;
                    }
                }
            }
            v15 = v2->f0x504_f32;
            if (v6 != 0) {
                v16 = v6 < 2;
                if (v16) {
                    v17 = v5->f0x4_64;
                    v18 = v5->f0xc_f32;
                    *(uint64_u *)local_1f8 = v17;
                    v19 = as_f32((uint32_t)v17);
                } else if (v5->f0x0_f32 >= v15) {
                    v17 = v5->f0x4_64;
                    v18 = v5->f0xc_f32;
                    *(uint64_u *)local_1f8 = v17;
                    v19 = as_f32((uint32_t)v17);
                } else {
                    v20 = v6;
                    v21 = v20 * 68 + (uint64_t)v5;
                    if (!(v15 >= *(float_u *)(v21 - 68))) {
                        if (v16) {
                            v17 = *(uint64_u *)(v21 - 64);
                            v18 = *(float_u *)(v21 - 56);
                            *(uint64_u *)local_1f8 = v17;
                            v19 = as_f32((uint32_t)v17);
                        } else {
                            v22 = (void *)v5 + 68;
                            v23 = 1;
                            v24 = 1;
                            while (!(*(float_u *)v22 > v15)) {
                                v24 = v24 + 1;
                                if (v24 >= v20) {
                                    v17 = *(uint64_u *)(v21 - 64);
                                    v18 = *(float_u *)(v21 - 56);
                                    *(uint64_u *)local_1f8 = v17;
                                    v19 = as_f32((uint32_t)v17);
                                    goto L_b50;
                                }
                                v22 = v22 + 68;
                                v23 = v23 + 1;
                            }
                            v25 = (int64_t)v23 * 68 + (uint64_t)v5;
                            v26 = *(float_u *)(v25 - 68);
                            v27 = *(float_u *)v25 - v26;
                            if (v27 > 0.0f) {
                                v28 = *(uint8_t *)(v25 - 4);
                                if (v28 != 2) {
                                    v29 = (v15 - v26) / v27;
                                    if (v28 != 0) {
                                        v30 = v29 * v29;
                                        v31 = v30 * v29;
                                        v32 = v30 * 3.0f;
                                        v33 = v31 + v31;
                                        v34 = v33 - v32 + 1.0f;
                                        v35 = v31 - (v30 + v30) + v29;
                                        v36 = v32 - v33;
                                        v37 = v31 - v30;
                                        v19 = v27 * *(float_u *)(v25 - 40) * (v35 * *(float_u *)(v25 - 16)) + v34 * *(float_u *)(v25 - 64) + v36 * *(float_u *)(v25 + 4) + v27 * *(float_u *)(v25 + 16) * (v37 * *(float_u *)(v25 + 40));
                                        v38 = v35 * *(float_u *)(v25 - 12) * (v27 * *(float_u *)(v25 - 36)) + v34 * *(float_u *)(v25 - 60) + v36 * *(float_u *)(v25 + 8) + v37 * *(float_u *)(v25 + 44) * (v27 * *(float_u *)(v25 + 20));
                                        v18 = v35 * *(float_u *)(v25 - 8) * (v27 * *(float_u *)(v25 - 32)) + v34 * *(float_u *)(v25 - 56) + v36 * *(float_u *)(v25 + 12) + v37 * *(float_u *)(v25 + 48) * (v27 * *(float_u *)(v25 + 24));
                                        a2 = local_1e8;
                                        goto L_b51;
                                    }
                                    v39 = (void *)(v25 - 60);
                                    v40 = (void *)(v25 - 56);
                                    v41 = (void *)(v25 - 64);
                                    v19 = (*(float_u *)(v25 + 4) - *(float_u *)v41) * v29 + *(float_u *)v41;
                                    v38 = (*(float_u *)(v25 + 8) - *(float_u *)v39) * v29 + *(float_u *)v39;
                                    v18 = (*(float_u *)(v25 + 12) - *(float_u *)v40) * v29 + *(float_u *)v40;
                                    a2 = local_1e8;
                                    goto L_b51;
                                }
                            }
                            v17 = *(uint64_u *)(v25 - 64);
                            v18 = *(float_u *)(v25 - 56);
                            a2 = local_1e8;
                            *(uint64_u *)local_1f8 = v17;
                            v19 = as_f32((uint32_t)v17);
                        }
                    } else {
                        v42 = *(uint64_u *)(v21 - 64);
                        v18 = *(float_u *)(v21 - 56);
                        *(uint64_u *)local_1f8 = v42;
                        v17 = v42;
                        v19 = as_f32((uint32_t)v42);
                    }
                }
            L_b50:
                v38 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 5, 5));
            } else {
                v19 = *(float_u *)&g_1423e7980;
                v38 = *(float_u *)&g_1423e7984;
                v18 = *(float_u *)&g_1423e7988;
            }
        L_b51:
            *(uint32_u *)&local_1f8[12] = 0x3f800000;
            a3 = *(ptr_u *)local_f8;
            v43 = insert128(*(uint128_u *)local_1f8, as_u32(v19), 0, 32);
            v44 = insert128(v_shuffle32x4(v43, v43, 1, 0, 6, 7), as_u32(v38), 0, 32);
            v45 = insert128(v_shuffle32x4(v44, v44, 2, 1, 4, 7), as_u32(v18), 0, 32);
            v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
            *(uint128_u *)local_1f8 = v46;
            v47 = a3 + 16;
            v48 = ((v46 ^ *(uint128_u *)v47) & *(uint128_u *)&g_1424ff840) ^ *(uint128_u *)v47;
            *(uint128_u *)v47 = v48;
            v2->f0x508_32 = v48;
            v2->f0x50c_32 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
            v2->f0x510_32 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
            v49 = *(uint128_u *)v47;
            if (!(0.0001f > as_f32((uint32_t)(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                v1 = (struct s_1408de450_33 *)1;
            } else if (!(0.0001f > as_f32((uint32_t)(v_shuffle32x4(v49, v49, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                v1 = (struct s_1408de450_33 *)1;
            } else if (0.0001f > as_f32((uint32_t)(v_shuffle32x4(v49, v49, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v1 = NULL;
            } else {
                v1 = (struct s_1408de450_33 *)1;
            }
            v3 = *(ptr_u *)local_1e0;
            *(uint32_u *)v3 = (uint32_t)(uint64_t)v1;
            if (v5 != NULL) {
                v1 = (struct s_1408de450_33 *)sub_140324820(v5) /* likely */;
            }
        }
    }
L_b8:
    if (!(as_f32((uint32_t)a2) > 0.0f) && (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0)) {
        return (uint64_t)v1;
    }
    v50 = a1->f0x726_8;
    if (v50 != a1->f0x727_8) {
        if (a1->f0x724_8 == v50) {
            a1->f0x727_8 = v50;
        } else {
            if (v50 == 2 && *(uint32_u *)v3 != 0) {
                if (a1->f0x728_32 != 1) {
                    a1->f0x728_32 = 1;
                    goto L_1408dea4f;
                }
            }
            a1->f0x724_8 = v50;
            a1->f0x728_32 = 0;
            a1->f0x727_8 = v50;
        }
    }
L_1408dea4f:
    if (*(uint32_u *)v3 == 0 || a1->f0x724_8 == 2) {
        v51 = *(uint32_u *)&g_1423e7980;
        v52 = *(uint32_u *)&g_1423e7984;
        v53 = *(uint32_u *)&g_1423e7988;
        *(uint32_u *)&local_1f8[12] = 0x3f800000;
        v54 = (void *)a1 + 1776;
        v55 = *(uint128_u *)v54;
        v56 = insert128(*(uint128_u *)local_1f8, v51, 0, 32);
        v57 = insert128(v_shuffle32x4(v56, v56, 1, 0, 6, 7), v52, 0, 32);
        v58 = insert128(v_shuffle32x4(v57, v57, 2, 1, 4, 7), v53, 0, 32);
        v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        *(uint128_u *)local_1f8 = v59;
        *(uint128_u *)v54 = ((v59 ^ v55) & *(uint128_u *)&g_1424ff840) ^ v55;
        a1->f0x700_64 = *(uint64_u *)&g_1423e7980;
        a1->f0x708_32 = *(uint32_u *)&g_1423e7988;
    } else {
        v60 = a3 + 16;
        v61 = *(uint128_u *)v60;
        v62 = v_shuffle32x4(v61, v61, 1, 1, 5, 5);
        v63 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 2, 2, 6, 6));
        v64 = insert128(v62, as_u32(as_f32((uint32_t)v62) * a1->f0xe0_f32 + as_f32((uint32_t)v61) * a1->f0xd0_f32 + v63 * a1->f0xf0_f32 + a1->f0x100_f32 * 0.0f), 0, 32);
        v65 = insert128(v_shuffle32x4(v64, v64, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v62) * a1->f0xe4_f32 + as_f32((uint32_t)v61) * a1->f0xd4_f32 + v63 * a1->f0xf4_f32 + a1->f0x104_f32 * 0.0f), 0, 32);
        v66 = insert128(v_shuffle32x4(v65, v65, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v62) * a1->f0xe8_f32 + as_f32((uint32_t)v61) * a1->f0xd8_f32 + v63 * a1->f0xf8_f32 + a1->f0x108_f32 * 0.0f), 0, 32);
        v67 = insert128(v_shuffle32x4(v66, v66, 3, 1, 6, 4), as_u32(as_f32((uint32_t)v62) * a1->f0xec_f32 + as_f32((uint32_t)v61) * a1->f0xdc_f32 + v63 * a1->f0xfc_f32 + a1->f0x10c_f32 * 0.0f), 0, 32);
        v68 = v_shuffle32x4(v67, v67, 1, 2, 7, 4);
        *(uint128_u *)local_1f8 = v68;
        v69 = ((v68 ^ v61) & *(uint128_u *)&g_1424ff840) ^ v61;
        *(uint128_u *)v60 = v69;
        v70 = a1->f0x718_f32;
        if (!f32_unordered(v70, 1.0f) && !f32_lessgreater(v70, 1.0f)) {
            v71 = a1->f0x71c_f32;
            if (!f32_unordered(v71, 1.0f) && !f32_lessgreater(v71, 1.0f)) {
                v72 = a1->f0x720_f32;
                if (!f32_unordered(v72, 1.0f) && !f32_lessgreater(v72, 1.0f)) goto L_b69;
            }
        }
        v73 = as_f32((uint32_t)v_shuffle32x4(v69, v69, 1, 1, 5, 5)) * a1->f0x71c_f32;
        v74 = as_f32((uint32_t)v_shuffle32x4(v69, v69, 2, 2, 6, 6)) * a1->f0x720_f32;
        *(uint32_u *)&local_1f8[12] = 0x3f800000;
        v75 = insert128(*(uint128_u *)local_1f8, as_u32(v70 * as_f32((uint32_t)v69)), 0, 32);
        v76 = insert128(v_shuffle32x4(v75, v75, 1, 0, 6, 7), as_u32(v73), 0, 32);
        v77 = insert128(v_shuffle32x4(v76, v76, 2, 1, 4, 7), as_u32(v74), 0, 32);
        v78 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
        *(uint128_u *)local_1f8 = v78;
        v69 = ((v78 ^ v69) & *(uint128_u *)&g_1424ff840) ^ v69;
        *(uint128_u *)v60 = v69;
    L_b69:
        v79 = (struct s_1408de450_32 *)a1->f0x90_64;
        if (v79 != NULL && (a1->f0x4e8_32 & 0x8000) != 0) {
            *(ptr_u *)local_138 = a1;
            *(uint128_u *)local_128 = *(uint128_u *)a3;
            *(uint128_u *)local_118 = v69;
            v80 = *(uint64_u *)(v79->f0x0_64 + 536);
            ((fn_t)v80)(v79, sub_1403a9c70(v79, *(uint64_u *)&g_1424fc558, 0), local_138, 0) /* likely */;
            *(uint128_u *)a3 = *(uint128_u *)local_128;
            v69 = *(uint128_u *)local_118;
            *(uint128_u *)v60 = v69;
            v3 = *(ptr_u *)local_1e0;
        }
        *(uint32_u *)&local_1f8[12] = 0x3f800000;
        v81 = insert128(*(uint128_u *)local_1f8, (uint32_t)v69, 0, 32);
        v82 = insert128(v_shuffle32x4(v81, v81, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v69, v69, 1, 1, 5, 5), 0, 32);
        v83 = insert128(v_shuffle32x4(v82, v82, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v69, v69, 2, 2, 6, 6), 0, 32);
        v84 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
        *(uint128_u *)local_1f8 = v84;
        v85 = (void *)a1 + 1776;
        *(uint128_u *)v85 = v_fadd32x4(v84 & *(uint128_u *)&g_1424ff840, *(uint128_u *)v85);
        v86 = *(uint128_u *)v60;
        v87 = 1.0f / as_f32((uint32_t)a2);
        a1->f0x700_f32 = v87 * as_f32((uint32_t)v86);
        a1->f0x704_f32 = v87 * as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 5, 5));
        a1->f0x708_f32 = v87 * as_f32((uint32_t)v_shuffle32x4(v86, v86, 2, 2, 6, 6));
    }
    if (*(uint32_u *)v3 == 0 || a1->f0x72c_8 == 0) {
        *(uint128_u *)((void *)a1 + 1760) = *(uint128_u *)&g_1422b4be0;
        v88 = *(uint128_u *)&g_1422b4be0;
    } else {
        *(uint128_u *)local_138 = *(uint128_u *)&a1->f0xd0_32;
        *(uint128_u *)local_128 = *(uint128_u *)&a1->f0xe0_32;
        *(uint128_u *)local_118 = *(uint128_u *)&a1->f0xf0_32;
        local_108 = *(uint128_u *)&a1->f0x100_32;
        sub_14040a3c0(local_138, 1e-8f);
        v89 = *(float_u *)local_138;
        v90 = *(float_u *)&local_118[8];
        v91 = *(float_u *)&local_118[4];
        v92 = *(float_u *)local_118;
        v93 = *(float_u *)&local_128[8];
        v94 = *(float_u *)&local_128[4];
        v95 = *(float_u *)local_128;
        v96 = *(float_u *)&local_138[8];
        v97 = *(float_u *)&local_138[4];
        if (!(0.0001f > as_f32(as_u32(v89) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v97) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v96) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v95) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v94) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v93) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v92) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v91) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v90) & 0x7fffffff))) {
            v98 = v94 + v89 + v90;
            if (!(v98 > 0.0f)) {
                v99 = v94 > v89;
                v100 = v90 > *(float_u *)(local_128 + (uint64_t)v99 * 20 - 16) ? 2 : (uint32_t)v99;
                v101 = v100 << 2;
                v102 = *(int32_u *)(g_141b62688 + v101);
                v103 = v102 << 2;
                v104 = *(int32_u *)(g_141b62688 + v103);
                v105 = 1.0f / f32_sqrt(*(float_u *)(local_128 + v100 * 20 - 16) - *(float_u *)(local_128 + v102 * 20 - 16) - *(float_u *)(local_128 + v104 * 20 - 16) + 1.0f);
                *(float_u *)(local_128 + v101 + 48) = 0.5f / v105;
                v106 = v105 * 0.5f;
                v107 = v104 << 2;
                local_ec = as_u32((*(float_u *)(local_128 + ((v104 + v103) << 2) - 16) - *(float_u *)(local_128 + ((v102 + v107) << 2) - 16)) * v106);
                *(float_u *)(local_128 + v103 + 48) = (*(float_u *)(local_128 + ((v100 + v103) << 2) - 16) + *(float_u *)(local_128 + ((v102 + v101) << 2) - 16)) * v106;
                *(float_u *)(local_128 + v107 + 48) = (*(float_u *)(local_128 + ((v100 + v107) << 2) - 16) + *(float_u *)(local_128 + ((v104 + v101) << 2) - 16)) * v106;
                v108 = *(uint32_u *)local_f8;
                v109 = *(float_u *)&local_f8[4];
                v110 = as_f32(local_f0);
                v111 = as_f32(local_ec);
            } else {
                v112 = 1.0f / f32_sqrt(v98 + 1.0f);
                v113 = v112 * 0.5f;
                v108 = (uint128_t)as_u32((v93 - v91) * v113);
                v109 = (v92 - v96) * v113;
                v110 = (v97 - v95) * v113;
                v111 = 0.5f / v112;
            }
        } else {
            v108 = *(uint32_u *)&g_1422b4be0;
            v109 = *(float_u *)&g_1422b4be4;
            v110 = *(float_u *)&g_1422b4be8;
            v111 = *(float_u *)&g_1422b4bec;
        }
        *(uint32_u *)local_1f8 = v108;
        *(float_u *)&local_1f8[4] = v109;
        *(float_u *)&local_1f8[8] = v110;
        *(float_u *)&local_1f8[12] = v111;
        v114 = *(uint128_u *)a3;
        v115 = *(uint128_u *)local_1f8;
        v116 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 3, 2, 5, 4), v_shuffle32x4(v115, v115, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff900), v_fmul32x4(v_shuffle32x4(v115, v115, 3, 3, 7, 7), v114)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 2, 3, 4, 5), v_shuffle32x4(v115, v115, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 1, 0, 7, 6), v_shuffle32x4(v115, v115, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff8e0));
        v117 = v108 ^ 0x80000000;
        v118 = insert128(v_shuffle32x4(v117, v117, 1, 0, 6, 7), as_u32(v109) ^ 0x80000000, 0, 32);
        v119 = insert128(v_shuffle32x4(v118, v118, 2, 1, 4, 7), as_u32(v110) ^ 0x80000000, 0, 32);
        v120 = insert128(v_shuffle32x4(v119, v119, 3, 1, 6, 4), as_u32(v111), 0, 32);
        v121 = v_shuffle32x4(v120, v120, 1, 2, 7, 4);
        *(uint128_u *)local_1f8 = v121;
        v122 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 4, 4), v_shuffle32x4(v121, v121, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff900), v_fmul32x4(v_shuffle32x4(v116, v116, 3, 3, 7, 7), v121)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_shuffle32x4(v121, v121, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_shuffle32x4(v121, v121, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff8e0));
        v123 = (void *)a1 + 1760;
        *(uint128_u *)v123 = v122;
        v124 = v_fmul32x4(v122, v122);
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 2, 3, 4, 5), v124);
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 1, 2, 7, 4), v125);
        v127 = v_fdiv32x4(*(uint128_u *)&g_1424ff830, v_fsqrt32x4(v126));
        v128 = *(uint128_u *)&g_1424ff940;
        v88 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v128, v_fmul32x4(v_fmul32x4(v126, v128), v_fmul32x4(v127, v127))), v127), v127), v122) ^ *(uint128_u *)&g_1424ff930) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff950, v126)) ^ *(uint128_u *)&g_1424ff930;
        *(uint128_u *)v123 = v88;
        a2 = local_1e8;
    }
    if (*(uint32_u *)v3 != 0) {
        v129 = a1->f0x724_8;
        if (v129 == 0) {
            if (a1->f0x725_8 != 0) {
                v130 = *(uint64_u *)&g_1423e7980;
                v131 = *(uint32_u *)&g_1423e7988;
                v132 = 0;
            } else {
                v133 = *(uint128_u *)((void *)a1 + 1776);
                v130 = v_shuffle32x4(v133, v_shuffle32x4(v133, v133, 1, 1, 5, 5), 0, 4, 1, 5);
                v131 = v_shuffle32x4(v133, v133, 2, 2, 6, 6);
                v132 = 1;
            }
        } else if (a1->f0x72c_8 == 1) {
            v130 = *(uint64_u *)&g_1423e7980;
            v131 = *(uint32_u *)&g_1423e7988;
            v132 = 0;
        } else {
            if (v129 != 2 || a1->f0x725_8 != 0) goto L_b115;
            v130 = *(uint64_u *)&g_1423e7980;
            v131 = *(uint32_u *)&g_1423e7988;
            v132 = 0;
        }
        *(uint64_u *)local_f8 = v130;
        local_f0 = v131;
        v134 = a1->f0x72c_8;
        *(uint128_u *)local_1f8 = v88;
        v135 = (struct s_14036c3a0_0 *)sub_14036c3a0(&local_1b8, local_1f8, &g_1423e7980);
        *(uint128_u *)local_138 = *(uint128_u *)v135;
        *(uint128_u *)local_128 = *(uint128_u *)((void *)v135 + 16);
        *(uint128_u *)local_118 = *(uint128_u *)((void *)v135 + 32);
        local_108 = *(uint128_u *)((void *)v135 + 48);
        v136 = v134 != 1;
        if (v136) {
            v137 = 0;
        } else {
            v138 = (struct s_1408de450_35 *)sub_1403886e0(local_138, local_1f8);
            if (v138->f0x0_16 != 0 || v138->f0x4_16 != 0 || v138->f0x8_16 != 0) {
                v137 = 1;
            } else {
                v137 = 0;
            }
        }
        v139 = (struct s_1408de450_32 *)a1->f0x90_64;
        if (v139 != NULL) {
            if (v137 == 0) {
                v140 = *(float_u *)&local_f8[4];
                v141 = *(float_u *)local_f8;
                v142 = as_f32(local_f0);
                if (!(v140 * v140 + v141 * v141 + v142 * v142 > 1e-8f)) goto L_b115;
            }
            v143 = v139->f0x9c_64;
            *(uint64_u *)local_1e0 = v143;
            if (v137 == 0) {
                v144 = v139->f0xa4_32;
            } else {
                local_148 = *(uint128_u *)((void *)a1 + 1760);
                *(uint64_u *)local_1f8 = 0;
                *(uint32_u *)&local_1f8[8] = 0;
                sub_1403886e0(sub_14036c3a0(&local_1b8, &local_148, local_1f8), local_1f8);
                v139 = (struct s_1408de450_32 *)a1->f0x90_64;
                v145 = v139->f0x9c_32 + *(uint32_u *)local_1f8;
                v146 = v139->f0xa4_32 + *(uint32_u *)&local_1f8[8];
                v147 = v139->f0xa0_32 + *(uint32_u *)&local_1f8[4];
                *(uint32_u *)local_1e0 = v145 < 0x8000 ? (uint32_t)v145 : (uint32_t)((uint64_t)v145 - 0x10000);
                *(uint32_u *)&local_1e0[4] = v147 < 0x8000 ? (uint32_t)v147 : (uint32_t)((uint64_t)v147 - 0x10000);
                v143 = *(uint64_u *)local_1e0;
                v144 = v146 < 0x8000 ? (uint32_t)v146 : (uint32_t)((uint64_t)v146 - 0x10000);
            }
            sub_140830250(v139, local_f8);
            *(uint64_u *)local_1f8 = v143;
            *(uint32_u *)&local_1f8[8] = v144;
            sub_140894e10(a1->f0x90_64, local_1f8) /* likely */;
            if (v132 != 0) {
                v148 = *(uint32_u *)&g_1423e7980;
                v149 = *(uint32_u *)&g_1423e7984;
                v150 = *(uint32_u *)&g_1423e7988;
                *(uint32_u *)&local_1f8[12] = 0x3f800000;
                v151 = (void *)a1 + 1776;
                v152 = *(uint128_u *)v151;
                v153 = insert128(*(uint128_u *)local_1f8, v148, 0, 32);
                v154 = insert128(v_shuffle32x4(v153, v153, 1, 0, 6, 7), v149, 0, 32);
                v155 = insert128(v_shuffle32x4(v154, v154, 2, 1, 4, 7), v150, 0, 32);
                v156 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
                *(uint128_u *)local_1f8 = v156;
                *(uint128_u *)v151 = ((v156 ^ v152) & *(uint128_u *)&g_1424ff840) ^ v152;
            }
            if (!v136 && v2 != NULL) {
                v157 = (struct s_1408de450_32 *)a1->f0x90_64;
                *(uint64_u *)local_1f8 = v157->f0x9c_64;
                *(uint32_u *)&local_1f8[8] = v157->f0xa4_32;
                sub_1408166c0(v2, local_1f8, 0, 0, 0xbf800000, 1);
            }
        }
    L_b115:
        v158 = a1->f0x724_8;
        if (v158 == 4) {
            if (a1->f0x725_8 != 4) {
                v159 = *(uint64_u *)&g_1423e7980;
                v160 = *(uint32_u *)&g_1423e7988;
                *(uint64_u *)local_1f8 = v159;
                v161 = v160;
                v162 = ((uint128_t)(uint32_t)(v159 >> 32) << 96) | (((uint128_t)(uint32_t)(v159 >> 32) << 64) | (((uint64_t)(uint32_t)(v159 >> 32) << 32) | (uint32_t)(v159 >> 32)));
                v163 = *(uint32_u *)local_1f8;
                v164 = v160;
                v165 = 0;
            } else {
                v163 = *(uint128_u *)((void *)a1 + 1776);
                v162 = v_shuffle32x4(v163, v163, 1, 1, 5, 5);
                v164 = v_shuffle32x4(v163, v163, 2, 2, 6, 6);
                v159 = v_shuffle32x4(v163, v162, 0, 4, 1, 5);
                v161 = v164;
                v165 = 1;
            }
        } else {
            if (v158 != 2 || a1->f0x725_8 != 4) goto L_b125;
            v159 = *(uint64_u *)&g_1423e7980;
            v166 = *(uint32_u *)&g_1423e7988;
            *(uint64_u *)local_1f8 = v159;
            v161 = v166;
            v162 = ((uint128_t)(uint32_t)(v159 >> 32) << 96) | (((uint128_t)(uint32_t)(v159 >> 32) << 64) | (((uint64_t)(uint32_t)(v159 >> 32) << 32) | (uint32_t)(v159 >> 32)));
            v163 = *(uint32_u *)local_1f8;
            v164 = v166;
            v165 = 0;
        }
        *(uint64_u *)local_f8 = v159;
        local_f0 = v161;
        v167 = (struct s_1408de450_32 *)a1->f0x90_64;
        if (v167 != NULL) {
            v168 = v167->f0xe0_64;
            if (v168 != 0) {
                if (as_f32((uint32_t)v162) * as_f32((uint32_t)v162) + as_f32((uint32_t)v163) * as_f32((uint32_t)v163) + as_f32((uint32_t)v164) * as_f32((uint32_t)v164) > 1e-8f && (v167->f0xfc_32 & 0x800) != 0) {
                    v169 = v167->f0x1d0_64;
                    v170 = v167->f0x1d8_64;
                    *(uint64_u *)local_1e0 = 0;
                    *(uint64_u *)local_1f8 = 0;
                    *(uint32_u *)&local_1f8[8] = 0x3f800000;
                    VCALL(v167, 108)(v167, 0, local_1f8, 0, 0, 0, 0, 0x3f800000) /* likely */;
                    local_1b8 = 0;
                    local_1a8 = 0;
                    local_198 = 0;
                    local_190 = 0x3f800000;
                    local_18c = 0xffffffff;
                    local_188 = 0;
                    local_178 = 0;
                    local_168 = 0;
                    local_160 = 0;
                    local_158 = 0xffffffff;
                    local_154 = 0;
                    v171 = (struct s_1408de450_32 *)a1->f0x90_64;
                    sub_140735830(*(uint64_u *)&g_1424ffc98, v171, local_f8, (void *)v171 + 156, 0, &local_1b8);
                    *(uint64_u *)local_1f8 = 0;
                    *(uint32_u *)&local_1f8[8] = 0x3f800000;
                    v172 = (struct s_1408de450_32 *)a1->f0x90_64;
                    VCALL(v172, 108)(v172, v168, local_1f8, 0, v169, v170, 0, 0x3f800000) /* likely */;
                    if (v165 != 0) {
                        v173 = *(uint32_u *)&g_1423e7980;
                        v174 = *(uint32_u *)&g_1423e7984;
                        v175 = *(uint32_u *)&g_1423e7988;
                        *(uint32_u *)&local_1f8[12] = 0x3f800000;
                        v176 = (void *)a1 + 1776;
                        v177 = *(uint128_u *)v176;
                        v178 = insert128(*(uint128_u *)local_1f8, v173, 0, 32);
                        v179 = insert128(v_shuffle32x4(v178, v178, 1, 0, 6, 7), v174, 0, 32);
                        v180 = insert128(v_shuffle32x4(v179, v179, 2, 1, 4, 7), v175, 0, 32);
                        v181 = v_shuffle32x4(v180, v180, 1, 2, 4, 7);
                        *(uint128_u *)local_1f8 = v181;
                        *(uint128_u *)v176 = ((v181 ^ v177) & *(uint128_u *)&g_1424ff840) ^ v177;
                    }
                }
            }
        }
    }
L_b125:
    if (a1->f0x724_8 == 3 && *(uint32_u *)&g_1423c1728 != 0) {
        v182 = (struct s_1408de450_32 *)a1->f0x90_64;
        if (v182 != NULL) {
            v183 = (struct s_1408de450_36 *)VCALL(v182, 182)(v182) /* likely */;
            if (*(uint8_t *)(a1->f0x90_64 + 203) != 1) {
                if (v183 == NULL) goto L_b140;
            } else {
                if (v183 == NULL) goto L_b142;
                if ((uint32_t)VCALL(v183, 240)(v183) /* likely */ == 0) goto L_b142;
            }
            v184 = (void *)v183->f0x2a0_64;
            if (v184 != NULL) {
                v185 = (struct s_1408de450_37 *)VCALL(v184, 179)(v184) /* likely */;
                if (v185 != NULL && v185->f0xca_8 == 2) {
                    if ((uint32_t)VCALL(v185, 211)(v185) /* likely */ == 0) {
                        v185->f0x53c_32 = *(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1360);
                    }
                }
            }
        L_b140:
            a1->f0x4e8_32 = a1->f0x4e8_32 | 0x10000;
            v186 = (struct s_1408de450_32 *)a1->f0x90_64;
            VCALL(v186, 121)(v186, a2) /* likely */;
            a1->f0x4e8_32 = a1->f0x4e8_32 & 0xfffeffff;
            v1 = (struct s_1408de450_33 *)a1->f0x90_64;
            if (v1 == NULL || (*(uint8_t *)((void *)v1 + 248) & 0x10) != 0) {
                return (uint64_t)v1;
            }
        }
    }
L_b142:
    v187 = a1->f0x725_8;
    if (a1->f0x724_8 == v187) {
        if (v2 == NULL) {
            v1 = (struct s_1408de450_33 *)(uint64_t)v187;
            goto L_b160;
        }
    } else {
        if ((a1->f0x4e8_32 & 0x4000) != 0) {
            v188 = (struct s_1408de450_32 *)a1->f0x90_64;
            if (v188 != NULL) {
                *(ptr_u *)local_f8 = a1;
                v189 = *(uint64_u *)(v188->f0x0_64 + 536);
                ((fn_t)v189)(v188, sub_1403a9c70(v188, *(uint64_u *)&g_1424fc560, 0), local_f8, 0) /* likely */;
            }
        }
        v190 = a1->f0x724_8;
        a1->f0x725_8 = v190;
        if (v2 == NULL) {
            v1 = (struct s_1408de450_33 *)(uint64_t)v190;
            goto L_b160;
        }
        if ((v2->f0x2cc_32 & 0x800) != 0) {
            if ((uint32_t)VCALL(v2, 240)(v2) /* likely */ == 0) {
                v191 = (struct s_1408de450_32 *)a1->f0x90_64;
                if (v191->f0xcb_8 != 1) {
                    v192 = v191->f0xe0_64;
                    v193 = v191->f0x1d0_64;
                    v194 = v191->f0x1d8_64;
                    if (VCALL(v191, 182)(v191) /* likely */ == 0) {
                        *(uint64_u *)local_1f8 = 0;
                        *(uint32_u *)&local_1f8[8] = 0x3f800000;
                    } else {
                        v195 = (struct s_1408de450_32 *)a1->f0x90_64;
                        v196 = (struct s_1408de450_39 *)VCALL(v195, 182)(v195) /* likely */;
                        *(uint64_u *)local_1f8 = v196->f0x398_64;
                        *(uint32_u *)&local_1f8[8] = v196->f0x3a0_32;
                    }
                    v197 = (struct s_1408de450_32 *)a1->f0x90_64;
                    *(float_u *)local_f8 = v197->f0x90_f32 + 0.0f;
                    *(float_u *)&local_f8[4] = v197->f0x94_f32 + 0.0f;
                    local_f0 = as_u32(v197->f0x98_f32 + 0.1f);
                    sub_140893f50(v197, local_f8);
                    v198 = (struct s_1408de450_32 *)a1->f0x90_64;
                    v198->f0x1a8_f32 = v198->f0x1a8_f32 + 0.0f;
                    v198->f0x1ac_f32 = v198->f0x1ac_f32 + 0.0f;
                    v198->f0x1b0_f32 = v198->f0x1b0_f32 + 0.1f;
                    *(uint64_u *)local_f8 = *(uint64_u *)local_1f8;
                    local_f0 = *(uint32_u *)&local_1f8[8];
                    v199 = (struct s_1408de450_32 *)a1->f0x90_64;
                    VCALL(v199, 108)(v199, v192, local_f8, 0, v193, v194) /* likely */;
                } else {
                    v200 = v2->f0xc9_8;
                    if (v200 == 2 || v200 == 1) {
                        v201 = 0x40000;
                    } else {
                        v201 = 0;
                    }
                    v2->f0x2c8_32 = v2->f0x2c8_32 & 0xfffbffff;
                    v2->f0x2c8_32 = v2->f0x2c8_32 | v201;
                }
            }
        }
    }
    v202 = VCALL(v2, 240)(v2) /* likely */;
    v203 = v2->f0x2cc_32;
    v204 = ((((uint32_t)v202 << 11) ^ v203) & 0x800) ^ v203;
    v2->f0x2cc_32 = v204;
    v1 = (struct s_1408de450_33 *)(uint64_t)v204;
L_b160:
    if ((a1->f0x4e8_32 & 0x2000) != 0) {
        v205 = (struct s_1408de450_32 *)a1->f0x90_64;
        if (v205 != NULL) {
            *(ptr_u *)local_f8 = a1;
            v206 = *(uint64_u *)(v205->f0x0_64 + 536);
            v1 = (struct s_1408de450_33 *)((fn_t)v206)(v205, sub_1403a9c70(v205, *(uint64_u *)&g_1424fc568, 0), local_f8, 0) /* likely */;
        }
    }
    return (uint64_t)v1;
}
