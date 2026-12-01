/* sub_1403ee7d0 @ 0x1403ee7d0
 * 4838 bytes, 218 blocks, 1116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ee865 sub_1403e43f0
 *   0x1403ee8ac sub_1403c4d50
 *   0x1403ee8d6 sub_140396550
 *   0x1403ee8eb sub_140324820
 *   0x1403ee92a sub_140324c10
 *   0x1403ee954 sub_1402d7bd0
 *   0x1403ee97c sub_140324c10
 *   0x1403ee9b3 sub_140324c10
 *   0x1403eea2a sub_1403c4d50
 *   0x1403eea5a sub_140396550
 *   0x1403eea70 sub_140324820
 *   0x1403eeaa2 sub_1403774d0
 *   0x1403eeb6e sub_1402d7bd0
 *   0x1403eeb91 sub_140324c10
 *   0x1403eebde sub_1402d7bd0
 *   0x1403eec01 sub_140324c10
 *   0x1403eec5c sub_140409f10
 *   0x1403eecb0 sub_1402d7bd0
 *   0x1403eecd3 sub_140324c10
 *   0x1403eed76 sub_1402d7bd0
 *   0x1403eed99 sub_140324c10
 *   0x1403eedb7 memcpy (import)
 *   0x1403eee00 sub_1402d7bd0
 *   0x1403eee23 sub_140324c10
 *   0x1403eee80 sub_1402d7bd0
 *   0x1403eeea3 sub_140324c10
 *   0x1403ef00f sub_1402d7bd0
 *   0x1403ef032 sub_140324c10
 *   0x1403ef066 sub_1403c4d50
 *   0x1403ef09b sub_140396550
 *   0x1403ef0b0 sub_140324820
 *   0x1403ef48c sub_1402d7bd0
 *   0x1403ef4af sub_140324c10
 *   0x1403ef4fb sub_1402d7bd0
 *   0x1403ef51e sub_140324c10
 *   0x1403ef57f sub_140409c40
 *   0x1403ef5d0 sub_1402d7bd0
 *   0x1403ef5f3 sub_140324c10
 *   0x1403ef68f sub_1402d7bd0
 *   0x1403ef6b2 sub_140324c10
 *   0x1403ef6d0 memcpy (import)
 *   0x1403ef720 sub_1402d7bd0
 *   0x1403ef743 sub_140324c10
 *   0x1403ef7b0 sub_1402d7bd0
 *   0x1403ef7d3 sub_140324c10
 *   0x1403ef90e sub_1402d7bd0
 *   0x1403ef931 sub_140324c10
 *   0x1403ef964 sub_1403c4d50
 *   0x1403ef99b sub_140396550
 *   0x1403ef9b2 sub_140324820
 *   0x1403ef9cd sub_1403e43f0
 *   0x1403efa05 sub_140324c10
 *   0x1403efa3c sub_140324c10
 *   0x1403efa51 sub_1403f5890
 * tail calls:
 *   sub_1403f5890
 * structure: 108 ifs, 0 switches, 13 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 22 loads from read-only memory folded
 * strings:
 *   0x141b7e760 u"Unknown or unsupported translation compression format (%i)"
 *   0x141b7e7e0 u"Unknown or unsupported rotation compression format (%i)"
 *   0x141b7e850 u"When compressing %s: no key-reduced data"
 *   0x141b7e8b0 u"When compressing %s track %i: no translation keys"
 *   0x141b7e920 u"When compressing %s track %i: no translation keys"
 *   0x141b7e990 u"When compressing %s track %i: no rotation keys"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 * interface:
 *   signature: void sub_1403ee7d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ee7d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1403ee7d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[152];
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[96];
            uint8_t f0x100_8;
            uint8_t f0x101_8;
            uint8_t _pad_0x102[6];
            uint64_t f0x108_64; /* pointer */
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint64_t f0x118_64; /* pointer */
            uint32_t f0x120_32;
            uint32_t f0x124_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint16_t f0x100_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee7d0_0) == 296, "");

struct s_1403ee7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee7d0_32) == 12, "");

struct s_1403ee7d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee7d0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ee7d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee7d0_34) == 12, "");

struct s_1403ee7d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee7d0_35) == 12, "");

struct s_1403ee7d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee7d0_36) == 12, "");

struct s_1403ee7d0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee7d0_37) == 16, "");

struct s_1403ee7d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee7d0_38) == 12, "");

// 0x1403ee7d0 sub_1403ee7d0 (4838 bytes)
// likely: that there is no result (heuristic)
void sub_1403ee7d0(struct s_1403ee7d0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v14, v17, v57, v61, v75, v77, v81, v89, v103, v105, v191, v210, v224, v226, v230, v238,
        v246;
    int32_t v2, v6, v8, v9, v18, v34, v35, v36, v37, v41, v42, v43, v44, v49, v50, v51, v52, v62, v64,
        v65, v66, v67, v69, v70, v74, v78, v79, v82, v84, v85, v86, v87, v90, v92, v93, v94, v95, v100,
        v117, v118, v119, v120, v123, v192, v193, v194, v195, v200, v201, v202, v203, v208, v209, v211,
        v213, v214, v215, v216, v218, v219, v223, v227, v228, v231, v233, v234, v235, v236, v239, v241,
        v242, v243, v244, v247;
    struct s_1403ee7d0_33 *v3;
    uint64_t v4, v5, v7, v10, v11, v12, v15, v20, v21, v22, v32, v33, v38, v40, v45, v47, v48, v53, v55,
        v56, v58, v59, v60, v63, v68, v71, v76, v80, v83, v88, v91, v96, v98, v102, v104, v121, v122,
        v137, v176, v196, v198, v199, v204, v206, v207, v212, v217, v220, v225, v229, v232, v237, v240,
        v245, v248, v249, v250;
    int64_t v13, v73, v133, v222;
    void *v16, *v46, *v54, *v97, *v99, *v134, *v138, *v175, *v197, *v205;
    struct s_1403ee7d0_34 *v19;
    float v23, v24, v25, v26, v27, v28, v72, v110, v111, v112, v113, v114, v115, v116, v124, v125, v126,
        v129, v132, v135, v136, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v169,
        v170, v171, v172, v173, v174, v180, v181, v182, v183, v184, v185, v186, v188, v190, v221;
    uint128_t v29, v30, v107, v108, v109, v127, v128, v130, v131, v166, v167, v168, v177, v178, v179,
        v187, v189;
    struct s_1403ee7d0_36 *v31;
    struct s_1403ee7d0_35 *v39;
    struct s_1403ee7d0_38 *v101;
    struct s_1403ee7d0_37 *v106;
    uint32_t local_1a8;
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint8_t local_190[8];
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[8];
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = a2;
    if (((uint32_t)a2 & 0xfffffffc) != 0 || (uint32_t)a2 == 2) {
        sub_1403e43f0(0, u"Unknown or unsupported translation compression format (%i)", (uint32_t)a2) /* likely */;
        v1 = 1;
        a2 = shadow_1;
    } else {
        v1 = 0;
    }
    if (a3 > 6) {
        sub_1403e43f0(0, u"Unknown or unsupported rotation compression format (%i)", a3) /* likely */;
    } else if (v1 == 0) {
        a1->f0x101_8 = a3;
        a1->f0x100_8 = a2;
        v2 = *(uint32_u *)(a5 + 8);
        if (v2 == 0) {
            v3 = (struct s_1403ee7d0_33 *)sub_1403c4d50((void *)a1 + 96, &local_178);
            if (v3->f0x8_32 == (uint32_t)v2) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = v3->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"When compressing %s: no key-reduced data", v4) /* likely */;
            local_170 = 0;
            v5 = local_178;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
        }
        v6 = v2 << 2;
        a1->f0x110_32 = 0;
        if (a1->f0x114_32 != (uint32_t)v6) {
            a1->f0x114_32 = v6;
            v7 = a1->f0x108_64;
            if (v7 != 0 || v6 >= 1) {
                a1->f0x108_64 = sub_140324c10(v7, (uint32_t)(v2 << 4), 8) /* likely */;
            }
        }
        v8 = a1->f0x110_32 + v6;
        a1->f0x110_32 = v8;
        v9 = a1->f0x114_32;
        if (v8 > v9) {
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 4);
            a1->f0x114_32 = v10;
            v11 = a1->f0x108_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                a1->f0x108_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
            }
        }
        a1->f0x120_32 = 0;
        if (a1->f0x124_32 != 0) {
            a1->f0x124_32 = 0;
            v12 = a1->f0x118_64;
            if (v12 != 0) {
                a1->f0x118_64 = sub_140324c10(v12, 0, 8) /* likely */;
            }
        }
        shadow_0 = 0;
        local_118 = v2;
        if (v2 >= 1) {
            local_140 = 0;
            v13 = 0;
            v14 = 0;
            do {
                v15 = v13 << 5;
                local_180 = v15;
                v16 = (void *)(*(uint64_u *)a4 + v15);
                v17 = a1->f0x120_32;
                v18 = *(uint32_u *)(v16 + 8);
                if (v18 == 0) {
                    v19 = (struct s_1403ee7d0_34 *)sub_1403c4d50((void *)a1 + 96, &local_138);
                    if (v19->f0x8_32 == (uint32_t)v18) {
                        v20 = (uint64_t)&g_141a682c0;
                    } else {
                        v20 = v19->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"When compressing %s track %i: no translation keys", v20, v14) /* likely */;
                    local_130 = 0;
                    v21 = local_138;
                    if (v21 != 0) {
                        sub_140324820(v21) /* likely */;
                        local_138 = 0;
                    }
                }
                v22 = v13 << 4;
                local_148 = v22;
                *(uint32_u *)(v22 + a1->f0x108_64) = v17;
                *(uint32_u *)(v22 + a1->f0x108_64 + 4) = v18;
                sub_1403774d0(&local_110, v16);
                v23 = as_f32(local_110);
                *(float_u *)local_168 = v23;
                v24 = as_f32(local_10c);
                *(float_u *)&local_168[4] = v24;
                v25 = as_f32(local_108);
                local_160 = as_u32(v25);
                v26 = as_f32(local_104) - v23;
                *(float_u *)local_1a0 = v26;
                v27 = as_f32(local_100) - v24;
                *(float_u *)&local_1a0[4] = v27;
                v28 = as_f32(local_fc) - v25;
                local_198 = as_u32(v28);
                if (f32_unordered(v26, 0.0f) || f32_lessgreater(v26, 0.0f)) {
                    v29 = (uint128_t)as_u32(v26);
                } else {
                    *(uint32_u *)local_1a0 = 0x3f800000;
                    v29 = 0x3f800000;
                }
                if (f32_unordered(v27, 0.0f) || f32_lessgreater(v27, 0.0f)) {
                    v30 = (uint128_t)as_u32(v27);
                } else {
                    *(uint32_u *)&local_1a0[4] = 0x3f800000;
                    v30 = 0x3f800000;
                }
                if (!f32_unordered(v28, 0.0f) && !f32_lessgreater(v28, 0.0f)) {
                    local_198 = 0x3f800000;
                    v28 = 1.0f;
                }
                if (v18 < 2) {
                    if (v18 != 1) {
                        v31 = (struct s_1403ee7d0_36 *)sub_1403c4d50((void *)a1 + 96, &local_128);
                        if (v31->f0x8_32 == 0) {
                            v32 = (uint64_t)&g_141a682c0;
                        } else {
                            v32 = v31->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"When compressing %s track %i: no translation keys", v32, shadow_0) /* likely */;
                        local_120 = 0;
                        v33 = local_128;
                        if (v33 != 0) {
                            sub_140324820(v33) /* likely */;
                            local_128 = 0;
                        }
                    } else {
                        v34 = a1->f0x120_32;
                        v35 = v34 + 12;
                        a1->f0x120_32 = v35;
                        v36 = a1->f0x124_32;
                        if (v35 > v36) {
                            v37 = (uint32_t)sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 1);
                            a1->f0x124_32 = v37;
                            v38 = a1->f0x118_64;
                            if (v38 != 0 || v37 >= 1) {
                                a1->f0x118_64 = sub_140324c10(v38, (uint32_t)v37, 8) /* likely */;
                            }
                        }
                        v39 = *(ptr_u *)v16;
                        v40 = v34 + a1->f0x118_64;
                        *(uint64_u *)v40 = v39->f0x0_64;
                        *(uint32_u *)(v40 + 8) = v39->f0x8_32;
                    }
                } else {
                    if (shadow_1 == 3) {
                        v41 = a1->f0x120_32;
                        v42 = v41 + 12;
                        a1->f0x120_32 = v42;
                        v43 = a1->f0x124_32;
                        if (v42 > v43) {
                            v44 = (uint32_t)sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 1);
                            a1->f0x124_32 = v44;
                            v45 = a1->f0x118_64;
                            if (v45 != 0 || v44 >= 1) {
                                a1->f0x118_64 = sub_140324c10(v45, (uint32_t)v44, 8) /* likely */;
                            }
                        }
                        v46 = (void *)a1->f0x118_64;
                        v47 = ((uint64_t)as_u32(v24) << 32) | as_u32(v23);
                        *(uint64_u *)local_168 = v47;
                        v48 = v41 + (uint64_t)v46;
                        *(uint64_u *)v48 = v47;
                        *(float_u *)(v48 + 8) = v25;
                        v49 = a1->f0x120_32;
                        v50 = v49 + 12;
                        a1->f0x120_32 = v50;
                        v51 = a1->f0x124_32;
                        if (v50 > v51) {
                            v52 = (uint32_t)sub_1402d7bd0((uint32_t)v50, (uint32_t)v51, 1);
                            a1->f0x124_32 = v52;
                            v53 = a1->f0x118_64;
                            if (v53 != 0 || v52 >= 1) {
                                a1->f0x118_64 = sub_140324c10(v53, (uint32_t)v52, 8) /* likely */;
                            }
                        }
                        v54 = (void *)a1->f0x118_64;
                        v55 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
                        *(uint64_u *)local_1a0 = v55;
                        v56 = v49 + (uint64_t)v54;
                        *(uint64_u *)v56 = v55;
                        *(float_u *)(v56 + 8) = v28;
                    }
                    v57 = shadow_1;
                    v58 = 0;
                    v59 = (uint32_t)v18;
                    for (;;) {
                        sub_140409f10(a1, v57, *(uint64_u *)v16 + v58, local_168, local_1a0);
                        v60 = v59 - 1;
                        if (v59 != 1) {
                            v58 = v58 + 12;
                            v59 = v60;
                        } else {
                            break;
                        }
                    }
                    if (a6 == (uint32_t)v60) {
                        v15 = local_180;
                    } else {
                        v61 = a1->f0x120_32;
                        v62 = ((v61 + 3) & 0xfffffffc) - v61;
                        if (v62 >= 1) {
                            v63 = (uint32_t)v62;
                            do {
                                v64 = a1->f0x120_32;
                                v65 = v64 + 1;
                                a1->f0x120_32 = v65;
                                v66 = a1->f0x124_32;
                                if (v65 <= v66) goto continue_b59;
                                v67 = (uint32_t)sub_1402d7bd0((uint32_t)v65, (uint32_t)v66, 1);
                                a1->f0x124_32 = v67;
                                v68 = a1->f0x118_64;
                                if (v68 != 0 || v67 >= 1) {
                                    a1->f0x118_64 = sub_140324c10(v68, (uint32_t)v67, 8) /* likely */;
                                }
                            continue_b59:
                                *(uint8_t *)(v64 + a1->f0x118_64) = 85;
                                v63 = v63 - 1;
                            } while (v63 != 0);
                        }
                        v69 = a1->f0x9c_32;
                        v70 = v69 - 1;
                        v71 = (uint64_t)(v69 > 255) + 1;
                        v72 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v69)) / a1->f0x98_f32;
                        if (v18 >= 1) {
                            v73 = 0;
                            do {
                                v74 = f32_to_i32_trunc(v72 * *(float_u *)(*(uint64_u *)(v16 + 16) + (v73 << 2)));
                                if (v74 > -1) {
                                    v75 = v74 < v70 ? v74 : v70;
                                } else {
                                    v75 = 0;
                                }
                                local_1a8 = v75;
                                v76 = (int32_t)a1->f0x120_32;
                                v77 = v71 + v76;
                                a1->f0x120_32 = v77;
                                v78 = a1->f0x124_32;
                                if ((int32_t)v77 <= v78) goto continue_b69;
                                v79 = (uint32_t)sub_1402d7bd0(v77, (uint32_t)v78, 1);
                                a1->f0x124_32 = v79;
                                v80 = a1->f0x118_64;
                                if (v80 != 0 || v79 >= 1) {
                                    a1->f0x118_64 = sub_140324c10(v80, (uint32_t)v79, 8) /* likely */;
                                }
                            continue_b69:
                                memcpy(v76 + a1->f0x118_64, &local_1a8, v71) /* likely */;
                                v73 = v73 + 1;
                            } while (v73 < v18);
                        }
                        v81 = a1->f0x120_32;
                        v82 = ((v81 + 3) & 0xfffffffc) - v81;
                        if (v82 >= 1) {
                            v83 = (uint32_t)v82;
                            do {
                                v84 = a1->f0x120_32;
                                v85 = v84 + 1;
                                a1->f0x120_32 = v85;
                                v86 = a1->f0x124_32;
                                if (v85 <= v86) goto continue_b76;
                                v87 = (uint32_t)sub_1402d7bd0((uint32_t)v85, (uint32_t)v86, 1);
                                a1->f0x124_32 = v87;
                                v88 = a1->f0x118_64;
                                if (v88 != 0 || v87 >= 1) {
                                    a1->f0x118_64 = sub_140324c10(v88, (uint32_t)v87, 8) /* likely */;
                                }
                            continue_b76:
                                *(uint8_t *)(v84 + a1->f0x118_64) = 0;
                                v83 = v83 - 1;
                            } while (v83 != 0);
                        }
                        v15 = local_180;
                        v22 = local_148;
                    }
                }
                v89 = a1->f0x120_32;
                v90 = ((v89 + 3) & 0xfffffffc) - v89;
                if (v90 >= 1) {
                    v91 = (uint32_t)v90;
                    do {
                        v92 = a1->f0x120_32;
                        v93 = v92 + 1;
                        a1->f0x120_32 = v93;
                        v94 = a1->f0x124_32;
                        if (v93 <= v94) goto continue_b84;
                        v95 = (uint32_t)sub_1402d7bd0((uint32_t)v93, (uint32_t)v94, 1);
                        a1->f0x124_32 = v95;
                        v96 = a1->f0x118_64;
                        if (v96 != 0 || v95 >= 1) {
                            a1->f0x118_64 = sub_140324c10(v96, (uint32_t)v95, 8) /* likely */;
                        }
                    continue_b84:
                        *(uint8_t *)(v92 + a1->f0x118_64) = 85;
                        v91 = v91 - 1;
                    } while (v91 != 0);
                }
                v97 = *(ptr_u *)a5;
                v98 = v15 + (uint64_t)v97;
                v99 = (void *)(v98 + 8);
                v100 = *(uint32_u *)v99;
                *(uint32_u *)(v22 + a1->f0x108_64 + 8) = a1->f0x120_32;
                *(uint32_u *)(v22 + a1->f0x108_64 + 12) = v100;
                if (v100 < 2) {
                    if (v100 != 1) {
                        v101 = (struct s_1403ee7d0_38 *)sub_1403c4d50((void *)a1 + 96, &local_178);
                        if (v101->f0x8_32 == 0) {
                            v102 = (uint64_t)&g_141a682c0;
                        } else {
                            v102 = v101->f0x0_64;
                        }
                        v103 = shadow_0;
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"When compressing %s track %i: no rotation keys", v102, v103) /* likely */;
                        local_170 = 0;
                        v104 = local_178;
                        if (v104 != 0) {
                            sub_140324820(v104) /* likely */;
                            local_178 = 0;
                        }
                        v105 = v103;
                    } else {
                        v106 = *(ptr_u *)v98;
                        v107 = v106->f0x0_32;
                        v108 = v106->f0x4_32;
                        v109 = v106->f0x8_32;
                        v110 = v106->f0xc_f32;
                        if (!(0.0f > v110)) {
                            v111 = v110;
                        } else {
                            v108 = v108 ^ 0x80000000;
                            v107 = v107 ^ 0x80000000;
                            v109 = v109 ^ 0x80000000;
                            v111 = as_f32((uint32_t)((uint128_t)as_u32(v110) ^ 0x80000000));
                        }
                        v112 = as_f32((uint32_t)v108) * as_f32((uint32_t)v108) + as_f32((uint32_t)v107) * as_f32((uint32_t)v107) + as_f32((uint32_t)v109) * as_f32((uint32_t)v109) + v111 * v111;
                        if (!(v112 > 1e-8f)) {
                            v113 = *(float_u *)&g_1422b4be0;
                            v114 = *(float_u *)&g_1422b4be4;
                            v115 = *(float_u *)&g_1422b4be8;
                        } else {
                            v116 = 1.0f / f32_sqrt(v112);
                            v113 = as_f32((uint32_t)v107) * v116;
                            v114 = as_f32((uint32_t)v108) * v116;
                            v115 = as_f32((uint32_t)v109) * v116;
                        }
                        v117 = a1->f0x120_32;
                        v118 = v117 + 12;
                        a1->f0x120_32 = v118;
                        v119 = a1->f0x124_32;
                        if (v118 > v119) {
                            v120 = (uint32_t)sub_1402d7bd0((uint32_t)v118, (uint32_t)v119, 1);
                            a1->f0x124_32 = v120;
                            v121 = a1->f0x118_64;
                            if (v121 != 0 || v120 >= 1) {
                                a1->f0x118_64 = sub_140324c10(v121, (uint32_t)v120, 8) /* likely */;
                            }
                        }
                        v122 = v117 + a1->f0x118_64;
                        *(float_u *)v122 = v113;
                        *(float_u *)(v122 + 4) = v114;
                        *(float_u *)(v122 + 8) = v115;
                        v105 = shadow_0;
                    }
                } else {
                    v123 = *(uint32_u *)v99;
                    v124 = *(float_u *)&g_1422b4be8;
                    v125 = *(float_u *)&g_1422b4be4;
                    v126 = *(float_u *)&g_1422b4be0;
                    if (v123 < 4) {
                        if (v123 < 1) {
                            v127 = 0x3f800000;
                            v128 = 0x3f800000;
                            v129 = 1.0f;
                            v130 = 0xbf800000;
                            v131 = 0xbf800000;
                            v132 = -1.0f;
                            goto L_b132;
                        }
                        v133 = 0;
                        v134 = *(ptr_u *)v98;
                        v127 = 0x3f800000;
                        v130 = 0xbf800000;
                        v128 = 0x3f800000;
                        v131 = 0xbf800000;
                        v135 = 1.0f;
                        v136 = -1.0f;
                    } else {
                        v134 = *(ptr_u *)v98;
                        v137 = ((uint64_t)((int64_t)v123 - 4) >> 2) + 1;
                        v133 = v137 << 2;
                        v138 = v134 + 24;
                        v127 = 0x3f800000;
                        v130 = 0xbf800000;
                        v128 = 0x3f800000;
                        v131 = 0xbf800000;
                        v135 = 1.0f;
                        v136 = -1.0f;
                        do {
                            v139 = *(float_u *)(v138 - 24);
                            v140 = *(float_u *)(v138 - 20);
                            v141 = *(float_u *)(v138 - 16);
                            v142 = *(float_u *)(v138 - 12);
                            if (0.0f > v142) {
                                v140 = as_f32(as_u32(v140) ^ 0x80000000);
                                v139 = as_f32(as_u32(v139) ^ 0x80000000);
                                v141 = as_f32(as_u32(v141) ^ 0x80000000);
                                v142 = as_f32(as_u32(v142) ^ 0x80000000);
                            }
                            v143 = v140 * v140 + v139 * v139 + v141 * v141 + v142 * v142;
                            if (!(v143 > 1e-8f)) {
                                v144 = v126;
                                v145 = v125;
                                v146 = v124;
                            } else {
                                v147 = 1.0f / f32_sqrt(v143);
                                v144 = v139 * v147;
                                v145 = v140 * v147;
                                v146 = v141 * v147;
                            }
                            v148 = *(float_u *)(v138 - 8);
                            v149 = *(float_u *)(v138 - 4);
                            v150 = *(float_u *)v138;
                            v151 = *(float_u *)(v138 + 4);
                            if (0.0f > v151) {
                                v149 = as_f32(as_u32(v149) ^ 0x80000000);
                                v148 = as_f32(as_u32(v148) ^ 0x80000000);
                                v150 = as_f32(as_u32(v150) ^ 0x80000000);
                                v151 = as_f32(as_u32(v151) ^ 0x80000000);
                            }
                            v152 = v149 * v149 + v148 * v148 + v150 * v150 + v151 * v151;
                            if (!(v152 > 1e-8f)) {
                                v153 = v126;
                                v154 = v125;
                                v155 = v124;
                            } else {
                                v156 = 1.0f / f32_sqrt(v152);
                                v153 = v148 * v156;
                                v154 = v149 * v156;
                                v155 = v150 * v156;
                            }
                            v157 = *(float_u *)(v138 + 8);
                            v158 = *(float_u *)(v138 + 12);
                            v159 = *(float_u *)(v138 + 16);
                            v160 = *(float_u *)(v138 + 20);
                            if (0.0f > v160) {
                                v158 = as_f32(as_u32(v158) ^ 0x80000000);
                                v157 = as_f32(as_u32(v157) ^ 0x80000000);
                                v159 = as_f32(as_u32(v159) ^ 0x80000000);
                                v160 = as_f32(as_u32(v160) ^ 0x80000000);
                            }
                            v161 = v158 * v158 + v157 * v157 + v159 * v159 + v160 * v160;
                            if (!(v161 > 1e-8f)) {
                                v162 = v126;
                                v163 = v125;
                                v164 = v124;
                            } else {
                                v165 = 1.0f / f32_sqrt(v161);
                                v162 = v157 * v165;
                                v163 = v158 * v165;
                                v164 = v159 * v165;
                            }
                            v166 = *(uint32_u *)(v138 + 24);
                            v167 = *(uint32_u *)(v138 + 28);
                            v168 = *(uint32_u *)(v138 + 32);
                            v169 = *(float_u *)(v138 + 36);
                            if (0.0f > v169) {
                                v167 = v167 ^ 0x80000000;
                                v166 = v166 ^ 0x80000000;
                                v168 = v168 ^ 0x80000000;
                                v169 = as_f32(as_u32(v169) ^ 0x80000000);
                            }
                            v170 = as_f32((uint32_t)v167) * as_f32((uint32_t)v167) + as_f32((uint32_t)v166) * as_f32((uint32_t)v166) + as_f32((uint32_t)v168) * as_f32((uint32_t)v168) + v169 * v169;
                            if (!(v170 > 1e-8f)) {
                                v171 = v126;
                                v172 = v125;
                                v173 = v124;
                            } else {
                                v174 = 1.0f / f32_sqrt(v170);
                                v171 = as_f32((uint32_t)v166) * v174;
                                v172 = as_f32((uint32_t)v167) * v174;
                                v173 = as_f32((uint32_t)v168) * v174;
                            }
                            v127 = insert128(v127, as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(as_f32((uint32_t)v127), v144), v153), v162), v171)), 0, 32);
                            v130 = insert128(v130, as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v130), v144), v153), v162), v171)), 0, 32);
                            v128 = insert128(v128, as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(as_f32((uint32_t)v128), v145), v154), v163), v172)), 0, 32);
                            v131 = insert128(v131, as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v131), v145), v154), v163), v172)), 0, 32);
                            v129 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v135, v146), v155), v164), v173);
                            v135 = v129;
                            v132 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v136, v146), v155), v164), v173);
                            v136 = v132;
                            v138 = v138 + 64;
                            v137 = v137 - 1;
                        } while (v137 != 0);
                        if (v133 >= v123) goto L_b132;
                    }
                    v175 = v134 + (v133 << 4);
                    v176 = v123 - v133;
                    do {
                        v177 = *(uint32_u *)v175;
                        v178 = *(uint32_u *)(v175 + 4);
                        v179 = *(uint32_u *)(v175 + 8);
                        v180 = *(float_u *)(v175 + 12);
                        if (0.0f > v180) {
                            v178 = v178 ^ 0x80000000;
                            v177 = v177 ^ 0x80000000;
                            v179 = v179 ^ 0x80000000;
                            v180 = as_f32(as_u32(v180) ^ 0x80000000);
                        }
                        v181 = as_f32((uint32_t)v178) * as_f32((uint32_t)v178) + as_f32((uint32_t)v177) * as_f32((uint32_t)v177) + as_f32((uint32_t)v179) * as_f32((uint32_t)v179) + v180 * v180;
                        if (!(v181 > 1e-8f)) {
                            v182 = v126;
                            v183 = v125;
                            v184 = v124;
                        } else {
                            v185 = 1.0f / f32_sqrt(v181);
                            v182 = as_f32((uint32_t)v177) * v185;
                            v183 = as_f32((uint32_t)v178) * v185;
                            v184 = as_f32((uint32_t)v179) * v185;
                        }
                        v127 = insert128(v127, as_u32(f32_min_x86(as_f32((uint32_t)v127), v182)), 0, 32);
                        v130 = insert128(v130, as_u32(f32_max_x86(as_f32((uint32_t)v130), v182)), 0, 32);
                        v128 = insert128(v128, as_u32(f32_min_x86(as_f32((uint32_t)v128), v183)), 0, 32);
                        v131 = insert128(v131, as_u32(f32_max_x86(as_f32((uint32_t)v131), v183)), 0, 32);
                        v129 = f32_min_x86(v135, v184);
                        v132 = f32_max_x86(v136, v184);
                        v175 = v175 + 16;
                        v135 = v129;
                        v136 = v132;
                        v176 = v176 - 1;
                    } while (v176 != 0);
                L_b132:
                    *(uint32_u *)local_158 = v127;
                    *(uint32_u *)&local_158[4] = v128;
                    local_150 = as_u32(v129);
                    v186 = as_f32((uint32_t)v130) - as_f32((uint32_t)v127);
                    v187 = insert128(v130, as_u32(v186), 0, 32);
                    *(float_u *)local_190 = v186;
                    v188 = as_f32((uint32_t)v131) - as_f32((uint32_t)v128);
                    v189 = insert128(v131, as_u32(v188), 0, 32);
                    *(float_u *)&local_190[4] = v188;
                    v190 = v132 - v129;
                    local_188 = as_u32(v190);
                    if (!f32_unordered(v186, 0.0f) && !f32_lessgreater(v186, 0.0f)) {
                        *(uint32_u *)local_190 = 0x3f800000;
                        v187 = 0x3f800000;
                    }
                    if (!f32_unordered(v188, 0.0f) && !f32_lessgreater(v188, 0.0f)) {
                        *(uint32_u *)&local_190[4] = 0x3f800000;
                        v189 = 0x3f800000;
                    }
                    if (!f32_unordered(v190, 0.0f) && !f32_lessgreater(v190, 0.0f)) {
                        local_188 = 0x3f800000;
                        v190 = 1.0f;
                    }
                    v191 = shadow_2;
                    if (v191 == 3) {
                        v192 = a1->f0x120_32;
                        v193 = v192 + 12;
                        a1->f0x120_32 = v193;
                        v194 = a1->f0x124_32;
                        if (v193 > v194) {
                            v195 = (uint32_t)sub_1402d7bd0((uint32_t)v193, (uint32_t)v194, 1);
                            a1->f0x124_32 = v195;
                            v196 = a1->f0x118_64;
                            if (v196 != 0 || v195 >= 1) {
                                a1->f0x118_64 = sub_140324c10(v196, (uint32_t)v195, 8) /* likely */;
                            }
                        }
                        v197 = (void *)a1->f0x118_64;
                        v198 = v_shuffle32x4(v127, v128, 0, 4, 1, 5);
                        *(uint64_u *)local_158 = v198;
                        v199 = v192 + (uint64_t)v197;
                        *(uint64_u *)v199 = v198;
                        *(float_u *)(v199 + 8) = v129;
                        v200 = a1->f0x120_32;
                        v201 = v200 + 12;
                        a1->f0x120_32 = v201;
                        v202 = a1->f0x124_32;
                        if (v201 > v202) {
                            v203 = (uint32_t)sub_1402d7bd0((uint32_t)v201, (uint32_t)v202, 1);
                            a1->f0x124_32 = v203;
                            v204 = a1->f0x118_64;
                            if (v204 != 0 || v203 >= 1) {
                                a1->f0x118_64 = sub_140324c10(v204, (uint32_t)v203, 8) /* likely */;
                            }
                        }
                        v205 = (void *)a1->f0x118_64;
                        v206 = v_shuffle32x4(v187, v189, 0, 4, 1, 5);
                        *(uint64_u *)local_190 = v206;
                        v207 = v200 + (uint64_t)v205;
                        *(uint64_u *)v207 = v206;
                        *(float_u *)(v207 + 8) = v190;
                    }
                    if (*(int32_u *)v99 >= 1) {
                        v208 = 0;
                        do {
                            sub_140409c40(a1, v191, ((int64_t)v208 << 4) + *(uint64_u *)v98, local_158, local_190);
                            v209 = v208 + 1;
                            v208 = v209;
                        } while (v208 < *(int32_u *)v99);
                    }
                    if (a6 != 0) {
                        v210 = a1->f0x120_32;
                        v211 = ((v210 + 3) & 0xfffffffc) - v210;
                        if (v211 >= 1) {
                            v212 = (uint32_t)v211;
                            do {
                                v213 = a1->f0x120_32;
                                v214 = v213 + 1;
                                a1->f0x120_32 = v214;
                                v215 = a1->f0x124_32;
                                if (v214 <= v215) goto continue_b161;
                                v216 = (uint32_t)sub_1402d7bd0((uint32_t)v214, (uint32_t)v215, 1);
                                a1->f0x124_32 = v216;
                                v217 = a1->f0x118_64;
                                if (v217 != 0 || v216 >= 1) {
                                    a1->f0x118_64 = sub_140324c10(v217, (uint32_t)v216, 8) /* likely */;
                                }
                            continue_b161:
                                *(uint8_t *)(v213 + a1->f0x118_64) = 85;
                                v212 = v212 - 1;
                            } while (v212 != 0);
                        }
                        v218 = a1->f0x9c_32;
                        v219 = v218 - 1;
                        v220 = (uint64_t)(v218 > 255) + 1;
                        v221 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v218)) / a1->f0x98_f32;
                        if (v100 >= 1) {
                            v222 = 0;
                            do {
                                v223 = f32_to_i32_trunc(v221 * *(float_u *)(*(uint64_u *)(v97 + local_180 + 16) + (v222 << 2)));
                                if (v223 > -1) {
                                    v224 = v223 < v219 ? v223 : v219;
                                } else {
                                    v224 = 0;
                                }
                                local_1a8 = v224;
                                v225 = (int32_t)a1->f0x120_32;
                                v226 = v220 + v225;
                                a1->f0x120_32 = v226;
                                v227 = a1->f0x124_32;
                                if ((int32_t)v226 <= v227) goto continue_b170;
                                v228 = (uint32_t)sub_1402d7bd0(v226, (uint32_t)v227, 1);
                                a1->f0x124_32 = v228;
                                v229 = a1->f0x118_64;
                                if (v229 != 0 || v228 >= 1) {
                                    a1->f0x118_64 = sub_140324c10(v229, (uint32_t)v228, 8) /* likely */;
                                }
                            continue_b170:
                                memcpy(v225 + a1->f0x118_64, &local_1a8, v220) /* likely */;
                                v222 = v222 + 1;
                            } while (v222 < v100);
                        }
                        v230 = a1->f0x120_32;
                        v231 = ((v230 + 3) & 0xfffffffc) - v230;
                        if (v231 >= 1) {
                            v232 = (uint32_t)v231;
                            do {
                                v233 = a1->f0x120_32;
                                v234 = v233 + 1;
                                a1->f0x120_32 = v234;
                                v235 = a1->f0x124_32;
                                if (v234 <= v235) goto continue_b177;
                                v236 = (uint32_t)sub_1402d7bd0((uint32_t)v234, (uint32_t)v235, 1);
                                a1->f0x124_32 = v236;
                                v237 = a1->f0x118_64;
                                if (v237 != 0 || v236 >= 1) {
                                    a1->f0x118_64 = sub_140324c10(v237, (uint32_t)v236, 8) /* likely */;
                                }
                            continue_b177:
                                *(uint8_t *)(v233 + a1->f0x118_64) = 0;
                                v232 = v232 - 1;
                            } while (v232 != 0);
                        }
                    }
                    v105 = shadow_0;
                }
                v238 = a1->f0x120_32;
                v239 = ((v238 + 3) & 0xfffffffc) - v238;
                if (v239 < 1) goto continue_b187;
                v240 = (uint32_t)v239;
                do {
                    v241 = a1->f0x120_32;
                    v242 = v241 + 1;
                    a1->f0x120_32 = v242;
                    v243 = a1->f0x124_32;
                    if (v242 <= v243) goto continue_b186;
                    v244 = (uint32_t)sub_1402d7bd0((uint32_t)v242, (uint32_t)v243, 1);
                    a1->f0x124_32 = v244;
                    v245 = a1->f0x118_64;
                    if (v245 != 0 || v244 >= 1) {
                        a1->f0x118_64 = sub_140324c10(v245, (uint32_t)v244, 8) /* likely */;
                    }
                continue_b186:
                    *(uint8_t *)(v241 + a1->f0x118_64) = 85;
                    v240 = v240 - 1;
                } while (v240 != 0);
            continue_b187:
                v246 = v105 + 1;
                shadow_0 = v246;
                v13 = local_140 + 1;
                local_140 = v13;
                a4 = (void *)shadow_3;
                v14 = v246;
            } while (v13 < (int64_t)local_118);
        }
        v247 = a1->f0x120_32;
        if (a1->f0x124_32 == (uint32_t)v247) {
            sub_1403f5890((void *)a1 + 200, 0);
            sub_1403f5890((void *)a1 + 216, 0); return;
        }
        a1->f0x124_32 = v247;
        v248 = a1->f0x118_64;
        if (v248 != 0) {
            v249 = (uint32_t)v247;
            goto L_b216;
        }
        if (v247 < 1) {
            sub_1403f5890((void *)a1 + 200, 0);
            sub_1403f5890((void *)a1 + 216, 0); return;
        }
        v249 = (uint32_t)v247;
        goto L_b216;
    }
    a1->f0x100_16 = 0;
    a1->f0x110_32 = 0;
    if (a1->f0x114_32 != 0) {
        a1->f0x114_32 = 0;
        v250 = a1->f0x108_64;
        if (v250 != 0) {
            a1->f0x108_64 = sub_140324c10(v250, 0, 8) /* likely */;
        }
    }
    a1->f0x120_32 = 0;
    if (a1->f0x124_32 == 0) {
        sub_1403f5890((void *)a1 + 200, 0);
        sub_1403f5890((void *)a1 + 216, 0); return;
    }
    a1->f0x124_32 = 0;
    v248 = a1->f0x118_64;
    if (v248 == 0) {
        sub_1403f5890((void *)a1 + 200, 0);
        sub_1403f5890((void *)a1 + 216, 0); return;
    }
    v249 = 0;
L_b216:
    a1->f0x118_64 = sub_140324c10(v248, v249, 8) /* likely */;
    sub_1403f5890((void *)a1 + 200, 0);
    sub_1403f5890((void *)a1 + 216, 0); return;
}
