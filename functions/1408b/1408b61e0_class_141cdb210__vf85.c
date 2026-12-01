/* class_141cdb210::vf85 @ 0x1408b61e0
 * name: class_141cdb210::vf85 (vtable); C name class_141cdb210__vf85
 * 6542 bytes, 118 blocks, 1543 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b62bc sub_140324c10
 *   0x1408b62ce sub_14037bae0
 *   0x1408b62e9 sub_1402d7bd0
 *   0x1408b6305 sub_140324c10
 *   0x1408b632a sub_1402d7bd0
 *   0x1408b636c sub_140390380
 *   0x1408b63a1 sub_1402d5420
 *   0x1408b6491 sqrt (import)
 *   0x1408b6554 sqrt (import)
 *   0x1408b6609 sqrt (import)
 *   0x1408b66be sqrt (import)
 *   0x1408b67b7 sqrt (import)
 *   0x1408b685d sqrt (import)
 *   0x1408b688a sub_1408d6e20
 *   0x1408b6b73 sqrt (import)
 *   0x1408b6fff sub_1408bc490
 *   0x1408b7037 sinf (import)
 *   0x1408b7090 cosf (import)
 *   0x1408b75ca acosf (import)
 *   0x1408b7602 sqrt (import)
 *   0x1408b7650 sub_140372d00
 *   0x1408b76ba sinf (import)
 *   0x1408b76d0 cosf (import)
 *   0x1408b7b06 sub_140324820
 *   0x1408b7b16 __security_check_cookie
 * structure: 52 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 15 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff6e0 g_1424ff6e0 read 16
 *   0x1424ff6f0 g_1424ff6f0 read 16
 *   0x1424ff700 g_1424ff700 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 *   0x1424ff750 g_1424ff750 read 16
 * class: class_141cdb210 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdb210 vtable_141cdb210 [code]
 * interface:
 *   signature: void class_141cdb210__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408b61e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b61e0_3) == 8, "");

struct s_1408b61e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408b61e0_33 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[8];
    uint64_t f0x338_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b61e0_2) == 832, "");

struct class_141cdb210; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x104_32, f0x108_32, f0x10c_8, f0x110_64, f0x118_32, f0x11c_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_32, f0x134_8, f0x138_64, f0x140_32, f0x144_32, … (17 in all) */

struct s_1408b61e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b61e0_32) == 12, "");

struct s_1408b61e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b61e0_33) == 208, "");

struct s_1408b61e0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b61e0_34) == 8, "");

// 0x1408b61e0 class_141cdb210__vf85 (6542 bytes)
// likely: that there is no result (heuristic)
void class_141cdb210__vf85(struct class_141cdb210 *this, uint32_t a2, struct s_1408b61e0_2 *a3, struct s_1408b61e0_3 *a4)
{
    int32_t v1, v2, v4, v7, v9, v10, v12, v35, v48, v60, v140, v223, v297, v324, v325, v326, v327;
    uint64_t v3, v5, v6, v8, v11, v17, v18, v20, v21, v22, v23, v37, v38, v44, v45, v49, v50, v56, v57,
        v58, v61, v62, v68, v69, v70, v72, v73, v74, v82, v83, v138, v142, v163, v164, v165, v189, v193,
        v213, v214, v215, v224, v226, v229, v231, v243, v257, v259, v275, v280, v288, v296, v298, v300,
        v316, v328;
    float v13, v15, v25, v27, v40, v41, v52, v53, v64, v65, v78, v79, v84, v85, v86, v87, v88, v119, v120,
        v121, v122, v123, v124, v125, v128, v129, v130, v133, v134, v155, v156, v157, v158, v159, v160,
        v161, v162, v168, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v187, v188, v261, v262, v263, v266, v268, v269, v271, v272;
    int64_t v14;
    struct s_1408b61e0_32 *v16;
    void *v19, *v30, *v31, *v32, *v33, *v34, *v46, *v47, *v59, *v71, *v139, *v141, *v191, *v194, *v225,
        *v230, *v232, *v256, *v258, *v270, *v308, *v317;
    uint128_t v24, v26, v39, v51, v63, v75, v76, v77, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v131, v132, v135, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v166, v167, v169, v184, v185, v186, v190, v192, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v216, v217, v218, v219, v220, v221,
        v222, v227, v228, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v244, v245, v246,
        v247, v248, v249, v250, v251, v252, v253, v254, v255, v260, v264, v265, v267, v273, v274, v276,
        v277, v278, v279, v281, v282, v283, v284, v285, v286, v287, v289, v290, v291, v292, v293, v294,
        v295, v299, v301, v302, v303, v304, v305, v306, v307, v309, v310, v311, v312, v313, v314, v315,
        v318, v319, v320, v321, v322, v323;
    double v28, v29, v42, v43, v54, v55, v66, v67, v80, v81, v126, v127;
    struct s_1408b61e0_34 *v36;
    uint32_t v105, v106, v107, v136, v137;
    uint32_t local_258;
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint32_t local_240;
    uint8_t local_238[8];
    uint32_t local_230;
    uint8_t local_228[8];
    uint8_t local_218[16];
    uint8_t local_208[8];
    uint32_t local_200;
    uint64_t local_1f8;
    uint8_t local_1e8[16];
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_118;
    uint128_t local_108;

    local_258 = a2;
    *(ptr_u *)local_228 = this;
    local_1f8 = 0;
    local_1d0 = 0;
    *(uint64_u *)local_1c8 = 0;
    local_1d8 = 0;
    local_1c0 = 0;
    *(uint64_u *)local_1b8 = 0;
    v1 = a2;
    if (this->f0x140_32 != this->f0x124_32) {
        v2 = this->f0x144_32;
        this->f0x140_32 = 0;
        if (v2 <= -1) {
            this->f0x144_32 = 0;
            v3 = this->f0x138_64;
            if (v3 != 0) {
                this->f0x138_64 = sub_140324c10(v3, 0, 8) /* likely */;
            }
        }
        sub_14037bae0((void *)this + 312, this->f0x124_32);
    }
    v4 = this->f0x124_32;
    *(uint32_u *)local_1c8 = v4;
    if (v4 >= 1) {
        v5 = sub_1402d7bd0((uint32_t)v4, 0, 4);
        *(uint32_u *)&local_1c8[4] = v5;
        if ((int32_t)v5 >= 1) {
            v6 = sub_140324c10(0, (uint32_t)(v5 << 2), 8) /* likely */;
            local_1f8 = v6;
            local_1d0 = v6;
        }
    }
    v7 = this->f0x124_32;
    *(uint32_u *)local_1b8 = v7;
    if (v7 < 1) {
        v8 = 0;
    } else {
        v9 = (uint32_t)sub_1402d7bd0((uint32_t)v7, 0, 32);
        *(uint32_u *)&local_1b8[4] = v9;
        if (v9 < 1) {
            v8 = 0;
        } else {
            v10 = v9 << 5;
            v8 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
            local_1d8 = v8;
            *(uint64_u *)local_250 = v10;
            v11 = v10 + v8;
            if (v11 > *(uint64_u *)&g_1423b0d38) {
                sub_140390380(&g_1423b0d20, (uint32_t)(v10 + 16));
                v8 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                local_1d8 = v8;
                v11 = *(uint64_u *)local_250 + v8;
            }
            *(uint64_u *)&g_1423b0d30 = v11;
            local_1c0 = v8;
        }
    }
    sub_1402d5420(a4, this->f0x124_32);
    v12 = this->f0x124_32 - 1;
    if (v12 < 0) {
        v13 = 0.0f;
    } else {
        if (v12 < 3) {
            v14 = v12;
            v15 = 0.0f;
        } else {
            v16 = (struct s_1408b61e0_32 *)(local_1f8 - 8 + ((int64_t)v12 << 2));
            *(ptr_u *)local_250 = v16;
            *(uint64_u *)local_238 = 0xfffffffffffffff0 - v8;
            *(uint64_u *)local_248 = 0xffffffffffffffd0 - v8;
            *(uint64_u *)local_208 = 48 - v8;
            v17 = (uint64_t)((int64_t)v12 + 1) >> 2;
            *(uint64_u *)local_218 = v12 + (-v17 << 2);
            v18 = *(uint64_u *)local_248;
            v19 = (void *)(((int64_t)v12 << 5) - 48 + v8);
            v13 = 0.0f;
            v20 = v17;
            do {
                v16->f0x8_32 = v1;
                v21 = v1;
                v22 = v21 << 5;
                v23 = a3->f0x338_64 + v22;
                *(uint128_u *)(v19 + 48) = *(uint128_u *)v23;
                v24 = *(uint128_u *)(v23 + 16);
                *(uint128_u *)(v19 + 64) = v24;
                v25 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 5, 5));
                v26 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
                v27 = as_f32((uint32_t)v26) * as_f32((uint32_t)v26);
                v28 = (double)(v25 * v25 + as_f32((uint32_t)v24) * as_f32((uint32_t)v24) + v27);
                if (0.0 > v28) {
                    v29 = as_f64((uint64_t)sqrt(v16, v17, insert128(v26, as_u32(v27), 0, 32)) /* likely */);
                } else {
                    v29 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v28)));
                }
                v30 = (void *)a3->f0x328_64;
                v31 = v19 + *(uint64_u *)local_208;
                *(ptr_u *)local_248 = v31;
                v32 = v30 + v22;
                v33 = v31 + a4->f0x0_64;
                *(uint128_u *)v33 = *(uint128_u *)v32;
                *(uint128_u *)(v33 + 16) = *(uint128_u *)(v32 + 16);
                v34 = *(ptr_u *)(a3->f0x280_64 + 200);
                v35 = *(uint32_u *)(v34 + v21 * 80 + 64);
                v36 = *(ptr_u *)local_250;
                v36->f0x4_32 = v35;
                *(uint64_u *)local_1e8 = v35;
                v37 = (int64_t)v35 << 5;
                v38 = a3->f0x338_64 + v37;
                *(uint128_u *)(v19 + 16) = *(uint128_u *)v38;
                v39 = *(uint128_u *)(v38 + 16);
                *(uint128_u *)(v19 + 32) = v39;
                v40 = as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 5, 5));
                v41 = as_f32((uint32_t)v_shuffle32x4(v39, v39, 2, 2, 6, 6));
                v42 = (double)(v40 * v40 + as_f32((uint32_t)v39) * as_f32((uint32_t)v39) + v41 * v41);
                if (0.0 > v42) {
                    v43 = as_f64((uint64_t)sqrt(v34, (int64_t)v35, v31) /* likely */);
                    v31 = *(ptr_u *)local_248;
                    v44 = *(uint64_u *)local_1e8;
                } else {
                    v43 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v42)));
                    v44 = v35;
                }
                v45 = a3->f0x328_64 + v37;
                v46 = v31 + a4->f0x0_64;
                *(uint128_u *)(v46 - 32) = *(uint128_u *)v45;
                *(uint128_u *)(v46 - 16) = *(uint128_u *)(v45 + 16);
                v47 = *(ptr_u *)(a3->f0x280_64 + 200);
                v48 = *(uint32_u *)(v47 + v44 * 80 + 64);
                v36->f0x0_32 = v48;
                *(uint64_u *)local_248 = v48;
                v49 = (int64_t)v48 << 5;
                v50 = a3->f0x338_64 + v49;
                *(uint128_u *)(v19 - 16) = *(uint128_u *)v50;
                v51 = *(uint128_u *)(v50 + 16);
                *(uint128_u *)v19 = v51;
                v52 = as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 5, 5));
                v53 = as_f32((uint32_t)v_shuffle32x4(v51, v51, 2, 2, 6, 6));
                v54 = (double)(v52 * v52 + as_f32((uint32_t)v51) * as_f32((uint32_t)v51) + v53 * v53);
                if (0.0 > v54) {
                    v55 = as_f64((uint64_t)sqrt(v47, v44 * 10, (int64_t)v48) /* likely */);
                    v56 = *(uint64_u *)local_248;
                } else {
                    v55 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v54)));
                    v56 = v48;
                }
                v57 = a3->f0x328_64 + v49;
                v58 = *(uint64_u *)local_238 + (uint64_t)v19 + a4->f0x0_64;
                *(uint128_u *)v58 = *(uint128_u *)v57;
                *(uint128_u *)(v58 + 16) = *(uint128_u *)(v57 + 16);
                v59 = *(ptr_u *)(a3->f0x280_64 + 200);
                v60 = *(uint32_u *)(v59 + v56 * 80 + 64);
                *(uint32_u *)((void *)v36 - 4) = v60;
                v61 = (int64_t)v60 << 5;
                v62 = a3->f0x338_64 + v61;
                *(uint128_u *)(v19 - 48) = *(uint128_u *)v62;
                v63 = *(uint128_u *)(v62 + 16);
                *(uint128_u *)(v19 - 32) = v63;
                v64 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 5, 5));
                v65 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 2, 2, 6, 6));
                v66 = (double)(v64 * v64 + as_f32((uint32_t)v63) * as_f32((uint32_t)v63) + v65 * v65);
                if (0.0 > v66) {
                    v67 = as_f64((uint64_t)sqrt(v59, v56 * 10, v56) /* likely */);
                } else {
                    v67 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v66)));
                }
                v13 = (float)v67 + ((float)v55 + (v13 + (float)v29 + (float)v43));
                v68 = a3->f0x328_64 + v61;
                v69 = v18 + (uint64_t)v19 + a4->f0x0_64;
                *(uint128_u *)v69 = *(uint128_u *)v68;
                *(uint128_u *)(v69 + 16) = *(uint128_u *)(v68 + 16);
                v1 = *(uint32_u *)(*(uint64_u *)(a3->f0x280_64 + 200) + (int64_t)v60 * 80 + 64);
                v16 = (struct s_1408b61e0_32 *)(*(uint64_u *)local_250 - 16);
                *(ptr_u *)local_250 = v16;
                v19 = v19 - 128;
                v17 = (int64_t)v60 * 10;
                v20 = v20 - 1;
            } while (v20 != 0);
            v14 = *(uint64_u *)local_218;
            if (v14 < 0) {
                this = *(ptr_u *)local_228;
                goto L_b36;
            }
            v15 = v13;
        }
        v70 = local_1d8;
        v71 = (void *)((v14 << 5) + v70);
        do {
            *(uint32_u *)(local_1f8 + (v14 << 2)) = v1;
            v72 = v1;
            v73 = v72 << 5;
            v74 = a3->f0x338_64 + v73;
            *(uint128_u *)v71 = *(uint128_u *)v74;
            v75 = *(uint128_u *)(v74 + 16);
            *(uint128_u *)(v71 + 16) = v75;
            v76 = v_shuffle32x4(v75, v75, 1, 1, 5, 5);
            v77 = v_shuffle32x4(v75, v75, 2, 2, 6, 6);
            v78 = as_f32((uint32_t)v77) * as_f32((uint32_t)v77);
            v79 = as_f32((uint32_t)v76) * as_f32((uint32_t)v76) + as_f32((uint32_t)v75) * as_f32((uint32_t)v75) + v78;
            v80 = (double)v79;
            if (0.0 > v80) {
                v81 = as_f64((uint64_t)sqrt(v80, insert128(v76, as_u32(v79), 0, 32), insert128(v77, as_u32(v78), 0, 32)) /* likely */);
            } else {
                v81 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v80)));
            }
            v13 = v15 + (float)v81;
            v82 = a3->f0x328_64 + v73;
            v83 = (uint64_t)v71 - v70 + a4->f0x0_64;
            *(uint128_u *)v83 = *(uint128_u *)v82;
            *(uint128_u *)(v83 + 16) = *(uint128_u *)(v82 + 16);
            v14 = v14 - 1;
            v1 = *(uint32_u *)(*(uint64_u *)(a3->f0x280_64 + 200) + v72 * 80 + 64);
            v71 = v71 - 32;
            v15 = v13;
        } while (v14 > -1);
        this = *(ptr_u *)local_228;
    }
L_b36:
    v84 = this->f0x120_f32;
    v85 = this->f0x118_f32;
    v86 = this->f0x11c_f32;
    v87 = v84 * v84;
    v88 = v86 * v86 + v85 * v85 + v87;
    v89 = v_fconvert32to64x2((uint64_t)as_u32(v88));
    if (0.0 > as_f64((uint64_t)v89)) {
        v90 = sqrt(v89, v88, v87) /* likely */;
    } else {
        v90 = v_fsqrt64x2(v89);
    }
    sub_1408d6e20(a3, &local_118, local_258, this->f0x10c_8, this->f0x110_64);
    v91 = local_108;
    v92 = v_shuffle32x4(v91, v91, 3, 3, 7, 7);
    v93 = v_fcmp_olt32x4(0, v92 & *(uint128_u *)&g_1424ff750);
    v94 = *(uint128_u *)&g_1424ff740;
    v95 = *(uint128_u *)&g_1424ff730;
    v96 = *(uint128_u *)&g_1424ff720;
    v97 = *(uint128_u *)&g_1424ff710;
    v98 = *(uint128_u *)&g_1424ff6d0;
    if ((((uint8_t)((int128_t)v93 < 0) << 3) | (((uint8_t)((v93 >> 95) & 1) << 2) | (((uint8_t)((v93 >> 63) & 1) << 1) | ((v93 >> 31) & 1)))) == 0) {
        v99 = *(uint128_u *)&g_1424fa1f0;
        v100 = *(uint128_u *)&g_1424fa200;
    } else {
        v101 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v92);
        v102 = local_118;
        v99 = v_fmul32x4(v102, v94);
        v103 = v_fmul32x4(v91 & v98, v101);
        v104 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 3, 3, 7, 7), v103), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 4, 4), v_shuffle32x4(v103, v103, 3, 2, 5, 4)), v95)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_shuffle32x4(v103, v103, 2, 3, 4, 5)), v96)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_shuffle32x4(v103, v103, 1, 0, 7, 6)), v97));
        v100 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 3, 3, 7, 7), v102), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v102, v102, 3, 2, 5, 4), v_shuffle32x4(v104, v104, 0, 0, 4, 4)), v95)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v102, v102, 2, 3, 4, 5), v_shuffle32x4(v104, v104, 1, 1, 5, 5)), v96)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v102, v102, 1, 0, 7, 6), v_shuffle32x4(v104, v104, 2, 2, 6, 6)), v97))) ^ v101) & v98) ^ v101;
    }
    v105 = this->f0x100_32;
    v106 = this->f0x104_32;
    v107 = this->f0x108_32;
    *(uint32_u *)&local_218[12] = 0x3f800000;
    v108 = v_fmul32x4(v99, v94);
    v109 = insert128(*(uint128_u *)local_218, v105, 0, 32);
    v110 = insert128(v_shuffle32x4(v109, v109, 1, 0, 6, 7), v106, 0, 32);
    v111 = insert128(v_shuffle32x4(v110, v110, 2, 1, 4, 7), v107, 0, 32);
    v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
    *(uint128_u *)local_218 = v112;
    v113 = v_fmul32x4(v_shuffle32x4(v100, v100, 3, 3, 7, 7), v112 & v98);
    v114 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 3, 3, 7, 7), v113), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 4, 4), v_shuffle32x4(v113, v113, 3, 2, 5, 4)), v95)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_shuffle32x4(v113, v113, 2, 3, 4, 5)), v96)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_shuffle32x4(v113, v113, 1, 0, 7, 6)), v97));
    v115 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 3, 3, 7, 7), v108), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 4, 4), v_shuffle32x4(v108, v108, 3, 2, 5, 4)), v95)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_shuffle32x4(v108, v108, 2, 3, 4, 5)), v96)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_shuffle32x4(v108, v108, 1, 0, 7, 6)), v97)), v100);
    local_168 = v115;
    v116 = v_shuffle32x4(v115, v115, 1, 1, 5, 5);
    local_178 = v116;
    v117 = v_shuffle32x4(v115, v115, 2, 2, 6, 6);
    *(uint128_u *)local_158 = v117;
    v118 = *(uint128_u *)(a4->f0x0_64 + 16);
    v119 = as_f32((uint32_t)v_shuffle32x4(v118, v118, 2, 2, 6, 6));
    v120 = as_f32((uint32_t)v117) - v119;
    v121 = as_f32((uint32_t)v_shuffle32x4(v118, v118, 1, 1, 5, 5));
    v122 = as_f32((uint32_t)v116) - v121;
    v123 = as_f32((uint32_t)v115) - as_f32((uint32_t)v118);
    v124 = v120 * v120;
    v125 = v123 * v123 + v122 * v122 + v124;
    v126 = (double)v125;
    if (0.0 > v126) {
        v127 = as_f64((uint64_t)sqrt(v126, insert128(v117, as_u32(v124), 0, 32), insert128(v115, as_u32(v125), 0, 32)) /* likely */);
    } else {
        v127 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v126)));
    }
    v128 = (float)v127;
    v129 = this->f0x130_f32;
    if (!(v129 > v128)) {
        v130 = 1.0f / v128;
        v131 = insert128(0x3f800000, as_u32(v130 * v123), 0, 32);
        v132 = insert128(0x3f800000, as_u32(v130 * v122), 0, 32);
        v133 = v130 * v120;
    } else {
        v128 = v129;
        v131 = 0x3f800000;
        v132 = 0;
        v133 = 0.0f;
    }
    v134 = v13 + (float)as_f64((uint64_t)v90) - v129;
    if (!(v128 > v134)) {
        v135 = local_178;
    } else {
        v115 = insert128(v131, as_u32(as_f32((uint32_t)v131) * v134 + as_f32((uint32_t)v118)), 0, 32);
        local_168 = v115;
        v135 = insert128(v132, as_u32(as_f32((uint32_t)v132) * v134 + v121), 0, 32);
        local_178 = v135;
        *(float_u *)local_158 = v133 * v134 + v119;
    }
    v136 = this->f0x124_32 - 1;
    v137 = v136 * this->f0x128_32;
    local_258 = v137;
    this->f0x12c_32 = 0;
    v138 = (this->f0x134_8 & 1) == 0 ? v136 : 1;
    *(uint32_u *)&local_198[12] = 0x3f800000;
    v139 = (void *)local_1f8;
    v140 = v137;
    do {
        v141 = (void *)a4->f0x0_64;
        v142 = ((int64_t)(int32_t)this->f0x124_32 << 5) + (uint64_t)v141;
        v143 = *(uint128_u *)(v142 - 32);
        v144 = *(uint128_u *)(v142 - 16);
        v145 = v_fmul32x4(v143, *(uint128_u *)&g_1424ff740);
        v146 = v_shuffle32x4(v144, v144, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff6d0;
        v147 = insert128(*(uint128_u *)local_198, this->f0x118_32, 0, 32);
        v148 = insert128(v_shuffle32x4(v147, v147, 1, 0, 6, 7), this->f0x11c_32, 0, 32);
        v149 = insert128(v_shuffle32x4(v148, v148, 2, 1, 4, 7), this->f0x120_32, 0, 32);
        v150 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
        *(uint128_u *)local_198 = v150;
        v151 = v_fmul32x4(v146, v150);
        v152 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v143, v143, 3, 3, 7, 7), v151), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 4, 4), v_shuffle32x4(v151, v151, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_shuffle32x4(v151, v151, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_shuffle32x4(v151, v151, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
        v153 = v_fmul32x4(v150, v144);
        v154 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 4, 4), v_shuffle32x4(v145, v145, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v152, v152, 3, 3, 7, 7), v145)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_shuffle32x4(v145, v145, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_shuffle32x4(v145, v145, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710)), v144) ^ v153) & *(uint128_u *)&g_1424ff6d0) ^ v153;
        v155 = as_f32((uint32_t)v_shuffle32x4(v154, v154, 2, 2, 6, 6));
        v156 = as_f32((uint32_t)*(uint128_u *)local_158);
        v157 = v156 - v155;
        v158 = as_f32((uint32_t)v_shuffle32x4(v154, v154, 1, 1, 5, 5));
        v159 = as_f32((uint32_t)v135) - v158;
        v160 = as_f32((uint32_t)v115) - as_f32((uint32_t)v154);
        v161 = v160 * v160 + v159 * v159 + v157 * v157;
        *(float_u *)local_250 = v161;
        if (!(v161 > v129)) {
            v162 = v161;
        } else {
            v163 = (int32_t)v138;
            v164 = v163 - 1;
            *(uint64_u *)local_218 = v164;
            v165 = v163 << 5;
            v166 = *(uint128_u *)(v141 + v165 - 16);
            local_1a8 = v166;
            v167 = v_shuffle32x4(v166, v166, 2, 2, 6, 6);
            local_148 = v167;
            v168 = v155 - as_f32((uint32_t)v167);
            v169 = v_shuffle32x4(v166, v166, 1, 1, 5, 5);
            *(uint128_u *)local_1e8 = v169;
            v170 = v158 - as_f32((uint32_t)v169);
            v171 = as_f32((uint32_t)v154) - as_f32((uint32_t)v166);
            v172 = v156 - as_f32((uint32_t)v167);
            v173 = as_f32((uint32_t)v135) - as_f32((uint32_t)v169);
            v174 = as_f32((uint32_t)v115) - as_f32((uint32_t)v166);
            v175 = v171 * v171 + v170 * v170 + v168 * v168;
            if (f32_unordered(v175, 1.0f) || f32_lessgreater(v175, 1.0f)) {
                if (!(1e-8f > v175)) {
                    v176 = 1.0f / f32_sqrt(v175);
                    v170 = v176 * v170;
                    *(float_u *)&local_248[4] = v170;
                    v168 = v176 * v168;
                    local_240 = as_u32(v168);
                    v171 = v171 * v176;
                    v177 = 1e-8f;
                    *(float_u *)local_248 = v171;
                } else {
                    *(uint32_u *)local_248 = 0;
                    *(uint32_u *)&local_248[4] = 0;
                    local_240 = 0;
                    v177 = 1e-8f;
                    v171 = 0.0f;
                    v170 = 0.0f;
                    v168 = 0.0f;
                }
            } else {
                *(float_u *)&local_248[4] = v170;
                local_240 = as_u32(v168);
                v177 = 1e-8f;
                *(float_u *)local_248 = v171;
            }
            v178 = v174 * v174 + v173 * v173 + v172 * v172;
            if (f32_unordered(v178, 1.0f) || f32_lessgreater(v178, 1.0f)) {
                if (!(v177 > v178)) {
                    v179 = 1.0f / f32_sqrt(v178);
                    v174 = v179 * v174;
                    *(float_u *)local_208 = v174;
                    v180 = v179 * v173;
                    *(float_u *)&local_208[4] = v180;
                    v172 = v179 * v172;
                    local_200 = as_u32(v172);
                    v181 = v180;
                } else {
                    *(uint32_u *)local_208 = 0;
                    *(uint32_u *)&local_208[4] = 0;
                    local_200 = 0;
                    v174 = 0.0f;
                    v181 = 0.0f;
                    v172 = 0.0f;
                }
            } else {
                *(float_u *)local_208 = v174;
                *(float_u *)&local_208[4] = v173;
                local_200 = as_u32(v172);
                v181 = v173;
            }
            if (!f32_unordered(v171, 0.0f) && !f32_lessgreater(v171, 0.0f) && !f32_unordered(v170, 0.0f) && !f32_lessgreater(v170, 0.0f)) {
                if (!f32_unordered(v168, 0.0f) && !f32_lessgreater(v168, 0.0f)) {
                    v140 = local_258;
                    v162 = *(float_u *)local_250;
                    goto L_b109;
                }
            }
            if (!f32_unordered(v174, 0.0f) && !f32_lessgreater(v174, 0.0f)) {
                if (!f32_unordered(v181, 0.0f) && !f32_lessgreater(v181, 0.0f)) {
                    if (!f32_unordered(v172, 0.0f) && !f32_lessgreater(v172, 0.0f)) {
                        v140 = local_258;
                        v162 = *(float_u *)local_250;
                        goto L_b109;
                    }
                }
            }
            if ((this->f0x134_8 & 2) != 0) {
                if (!(1.0f > v181 * v170 + v174 * v171 + v172 * v168)) {
                    v140 = local_258;
                    v162 = *(float_u *)local_250;
                    goto L_b109;
                }
            }
            sub_1408bc490(local_248, local_208, local_238, local_228);
            v182 = this->f0x148_f32;
            v183 = *(float_u *)local_228;
            if (!(v182 > 0.0f) || !(v183 > v182)) {
                v184 = (uint128_t)as_u32(v183);
            } else {
                *(float_u *)local_228 = v182;
                v184 = (uint128_t)as_u32(v182);
            }
            v185 = sinf(insert128(v184, as_u32(as_f32((uint32_t)v184) * 0.5f), 0, 32)) /* likely */;
            v186 = insert128(v185, as_u32(as_f32((uint32_t)v185) * *(float_u *)local_238), 0, 32);
            v187 = as_f32((uint32_t)v185) * *(float_u *)&local_238[4];
            v188 = as_f32((uint32_t)v185) * as_f32(local_230);
            v189 = v165 + a4->f0x0_64 - 16;
            v190 = ((*(uint128_u *)v189 ^ u128(0x3f80000000000000, 0x0)) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)v189;
            *(uint128_u *)v189 = v190;
            v191 = (void *)a4->f0x0_64;
            v192 = cosf(v165, __noarg, v190) /* likely */;
            v193 = v165 + (uint64_t)v191;
            v194 = (void *)(v193 - 32);
            v195 = *(uint128_u *)v194;
            v196 = *(uint128_u *)(v193 - 16);
            v197 = insert128(v_shuffle32x4(v186, v186, 1, 0, 6, 7), as_u32(v187), 0, 32);
            v198 = insert128(v_shuffle32x4(v197, v197, 2, 1, 4, 7), as_u32(v188), 0, 32);
            v199 = insert128(v_shuffle32x4(v198, v198, 3, 1, 6, 4), (uint32_t)v192, 0, 32);
            v200 = v_shuffle32x4(v199, v199, 1, 2, 7, 4);
            v201 = v_fmul32x4(v200, *(uint128_u *)&g_1424ff740);
            v202 = v_shuffle32x4(v200, v200, 3, 3, 7, 7);
            v203 = v_shuffle32x4(v200, v200, 0, 0, 4, 4);
            v204 = v_shuffle32x4(v200, v200, 1, 1, 5, 5);
            v205 = v_shuffle32x4(v200, v200, 2, 2, 6, 6);
            v206 = v_fmul32x4(*(uint128_u *)&g_1424ff6d0 & u128(0x3f8000003f800000, 0x3f8000003f800000), v196);
            v207 = *(uint128_u *)&g_1424ff730;
            v208 = *(uint128_u *)&g_1424ff720;
            v209 = *(uint128_u *)&g_1424ff710;
            v210 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v206, v206, 3, 2, 5, 4), v203), v207), v_fmul32x4(v206, v202)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v206, v206, 2, 3, 4, 5), v204), v208)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v206, v206, 1, 0, 7, 6), v205), v209));
            v211 = v_fmul32x4(v196, u128(0x3f80000000000000, 0x0));
            v212 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v210, v210, 0, 0, 4, 4), v_shuffle32x4(v201, v201, 3, 2, 5, 4)), v207), v_fmul32x4(v_shuffle32x4(v210, v210, 3, 3, 7, 7), v201)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v210, v210, 1, 1, 5, 5), v_shuffle32x4(v201, v201, 2, 3, 4, 5)), v208)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v210, v210, 2, 2, 6, 6), v_shuffle32x4(v201, v201, 1, 0, 7, 6)), v209)), u128(0x3f80000000000000, 0x0)) ^ v211) & *(uint128_u *)&g_1424ff6d0) ^ v211;
            v213 = *(uint64_u *)local_218 << 5;
            v214 = v213 + (uint64_t)v191;
            *(uint128_u *)v214 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v195, v195, 3, 2, 5, 4), v203), v207), v_fmul32x4(*(uint128_u *)v194, v202)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v195, v195, 2, 3, 4, 5), v204), v208)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v195, v195, 1, 0, 7, 6), v205), v209));
            *(uint128_u *)(v214 + 16) = v212;
            *(uint32_u *)&local_188[12] = 0x3f800000;
            v215 = v213 + a4->f0x0_64 + 16;
            v216 = *(uint128_u *)v215;
            v217 = insert128(*(uint128_u *)local_188, (uint32_t)local_1a8, 0, 32);
            v218 = insert128(v_shuffle32x4(v217, v217, 1, 0, 6, 7), (uint32_t)*(uint128_u *)local_1e8, 0, 32);
            v219 = insert128(v_shuffle32x4(v218, v218, 2, 1, 4, 7), (uint32_t)local_148, 0, 32);
            v220 = v_shuffle32x4(v219, v219, 1, 2, 4, 7);
            *(uint128_u *)local_188 = v220;
            *(uint128_u *)v215 = ((v216 ^ v220) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)v215;
            v221 = *(uint128_u *)&g_1424fa200;
            v222 = *(uint128_u *)&g_1424fa1f0;
            if ((int32_t)v138 < 2) {
                v223 = *(uint32_u *)(*(uint64_u *)(a3->f0x280_64 + 200) + (int64_t)*(int32_u *)(v139 + (v163 << 2) - 4) * 80 + 64);
                if (v223 != 0) {
                    v224 = v223;
                    v225 = (void *)a3->f0x328_64;
                    v226 = (v224 << 5) + (uint64_t)v225;
                    v227 = *(uint128_u *)v226;
                    v228 = *(uint128_u *)(v226 + 16);
                } else {
                    v227 = v222;
                    v228 = v221;
                }
            } else {
                v229 = v163 - 2;
                v230 = (void *)a4->f0x0_64;
                v231 = (v229 << 5) + (uint64_t)v230;
                v227 = *(uint128_u *)v231;
                v228 = *(uint128_u *)(v231 + 16);
            }
            local_1a8 = v227;
            *(uint128_u *)local_1e8 = v228;
            v232 = (void *)a4->f0x0_64;
            v233 = v_shuffle32x4(v228, v228, 3, 3, 7, 7);
            v234 = v_fcmp_olt32x4(0, v233 & *(uint128_u *)&g_1424ff750);
            v235 = *(uint128_u *)&g_1424ff740;
            v236 = *(uint128_u *)&g_1424ff730;
            v237 = *(uint128_u *)&g_1424ff720;
            v238 = *(uint128_u *)&g_1424ff710;
            v239 = *(uint128_u *)&g_1424ff6d0;
            if ((((uint8_t)((int128_t)v234 < 0) << 3) | (((uint8_t)((v234 >> 95) & 1) << 2) | (((uint8_t)((v234 >> 63) & 1) << 1) | ((v234 >> 31) & 1)))) != 0) {
                v240 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v233);
                v222 = v_fmul32x4(v227, v235);
                v241 = v_fmul32x4(v228 & v239, v240);
                v242 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v222, v222, 3, 3, 7, 7), v241), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v222, v222, 0, 0, 4, 4), v_shuffle32x4(v241, v241, 3, 2, 5, 4)), v236)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v222, v222, 1, 1, 5, 5), v_shuffle32x4(v241, v241, 2, 3, 4, 5)), v237)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v222, v222, 2, 2, 6, 6), v_shuffle32x4(v241, v241, 1, 0, 7, 6)), v238));
                v235 = *(uint128_u *)&g_1424ff740;
                v221 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v242, v242, 0, 0, 4, 4), v_shuffle32x4(v227, v227, 3, 2, 5, 4)), v236), v_fmul32x4(v_shuffle32x4(v242, v242, 3, 3, 7, 7), v227)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_shuffle32x4(v227, v227, 2, 3, 4, 5)), v237)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_shuffle32x4(v227, v227, 1, 0, 7, 6)), v238))) ^ v240) & v239) ^ v240;
            }
            v243 = v165 + (uint64_t)v232;
            v244 = *(uint128_u *)(v243 - 32);
            v245 = *(uint128_u *)(v243 - 16);
            v246 = v_fmul32x4(v222, v235);
            v247 = v_shuffle32x4(v222, v222, 3, 3, 7, 7);
            v248 = v_shuffle32x4(v222, v222, 0, 0, 4, 4);
            v249 = v_shuffle32x4(v222, v222, 1, 1, 5, 5);
            v250 = v_shuffle32x4(v222, v222, 2, 2, 6, 6);
            v251 = v_fmul32x4(v_shuffle32x4(v221, v221, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff6d0, v245);
            v252 = *(uint128_u *)&g_1424ff720;
            v253 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v251, v251, 3, 2, 5, 4), v248), v236), v_fmul32x4(v251, v247)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v251, v251, 2, 3, 4, 5), v249), v252)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v251, v251, 1, 0, 7, 6), v250), *(uint128_u *)&g_1424ff710));
            v254 = v_fmul32x4(v245, v221);
            v255 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v253, v253, 0, 0, 4, 4), v_shuffle32x4(v246, v246, 3, 2, 5, 4)), v236), v_fmul32x4(v246, v_shuffle32x4(v253, v253, 3, 3, 7, 7))), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_shuffle32x4(v246, v246, 2, 3, 4, 5)), v252)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_shuffle32x4(v246, v246, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710)), v221) ^ v254) & *(uint128_u *)&g_1424ff6d0) ^ v254;
            v256 = (void *)local_1d8;
            v257 = v213 + (uint64_t)v256;
            *(uint128_u *)v257 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v244, v247), v_fmul32x4(v_fmul32x4(v248, v_shuffle32x4(v244, v244, 3, 2, 5, 4)), v236)), v_fmul32x4(v_fmul32x4(v249, v_shuffle32x4(v244, v244, 2, 3, 4, 5)), v252)), v_fmul32x4(v_fmul32x4(v250, v_shuffle32x4(v244, v244, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
            *(uint128_u *)(v257 + 16) = v255;
            v258 = (void *)this->f0x138_64;
            v259 = v163 << 2;
            if (*(float_u *)(v258 + v259 - 4) > 0.0f) {
                *(uint64_u *)local_218 = v164;
                v260 = *(uint128_u *)(v256 + v165 - 32);
                v261 = as_f32((uint32_t)v_shuffle32x4(v260, v260, 3, 3, 7, 7));
                v262 = as_f32((uint32_t)acosf(v258, v232, v213, v255) /* likely */);
                v263 = v262 + v262;
                *(float_u *)local_228 = v263;
                v264 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v261 * v261, 0.0f)), 0, 32));
                if (0.0 > as_f64((uint64_t)v264)) {
                    v265 = sqrt(v264, 0.0) /* likely */;
                } else {
                    v265 = v_fsqrt64x2(v264);
                }
                v266 = (float)as_f64((uint64_t)v265);
                if (v266 >= 0.0001f) {
                    *(float_u *)local_238 = as_f32((uint32_t)v260) / v266;
                    *(float_u *)&local_238[4] = as_f32((uint32_t)v_shuffle32x4(v260, v260, 1, 1, 5, 5)) / v266;
                    local_230 = as_u32(as_f32((uint32_t)v_shuffle32x4(v260, v260, 2, 2, 6, 6)) / v266);
                    if ((uint32_t)sub_140372d00(local_238, 1e-8f) != 0) {
                        v267 = *(uint32_u *)local_238;
                        v268 = *(float_u *)&local_238[4];
                        v269 = as_f32(local_230);
                        goto L_b101;
                    }
                }
                *(uint32_u *)local_238 = 0x3f800000;
                *(uint32_u *)&local_238[4] = 0;
                local_230 = 0;
                v267 = 0x3f800000;
                v268 = 0.0f;
                v269 = 0.0f;
            L_b101:
                v270 = (void *)this->f0x138_64;
                v271 = *(float_u *)(v270 + v259 - 4);
                if (v263 > v271) {
                    *(float_u *)local_228 = v271;
                    v272 = as_f32((uint32_t)sinf(v270) /* likely */);
                    v273 = insert128(v267, as_u32(as_f32((uint32_t)v267) * v272), 0, 32);
                    v274 = cosf(v271 * 0.5f) /* likely */;
                    v275 = *(uint64_u *)local_218 << 5;
                    v276 = insert128(v_shuffle32x4(v273, v273, 1, 0, 6, 7), as_u32(v268 * v272), 0, 32);
                    v277 = insert128(v_shuffle32x4(v276, v276, 2, 1, 4, 7), as_u32(v269 * v272), 0, 32);
                    v278 = insert128(v_shuffle32x4(v277, v277, 3, 1, 6, 4), (uint32_t)v274, 0, 32);
                    v279 = v_shuffle32x4(v278, v278, 1, 2, 7, 4);
                    *(uint128_u *)local_218 = v279;
                    *(uint128_u *)(v256 + v275) = v279;
                    v280 = v164 << 5;
                    v281 = v_fmul32x4(v227, *(uint128_u *)&g_1424ff740);
                    v282 = local_1a8;
                    v283 = v_shuffle32x4(v227, v282, 3, 3, 7, 7);
                    v284 = v_shuffle32x4(v282, v282, 0, 0, 4, 4);
                    v285 = v_shuffle32x4(v282, v282, 1, 1, 5, 5);
                    v286 = v_shuffle32x4(v282, v282, 2, 2, 6, 6);
                    v287 = *(uint128_u *)local_1e8;
                    v288 = v280 + (uint64_t)v256 + 16;
                    v289 = v_fmul32x4(v_shuffle32x4(v287, v287, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff6d0, *(uint128_u *)v288);
                    v290 = *(uint128_u *)&g_1424ff730;
                    v291 = *(uint128_u *)&g_1424ff720;
                    v292 = *(uint128_u *)&g_1424ff710;
                    v293 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v289, v283), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v289, v289, 3, 2, 5, 4), v284), v290)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v289, v289, 2, 3, 4, 5), v285), v291)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v289, v289, 1, 0, 7, 6), v286), v292));
                    v294 = v_fmul32x4(*(uint128_u *)local_1e8, *(uint128_u *)v288);
                    v295 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v281, v_shuffle32x4(v293, v293, 3, 3, 7, 7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v293, v293, 0, 0, 4, 4), v_shuffle32x4(v281, v281, 3, 2, 5, 4)), v290)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v293, v293, 1, 1, 5, 5), v_shuffle32x4(v281, v281, 2, 3, 4, 5)), v291)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v293, v293, 2, 2, 6, 6), v_shuffle32x4(v281, v281, 1, 0, 7, 6)), v292)), *(uint128_u *)local_1e8) ^ v294) & *(uint128_u *)&g_1424ff6d0) ^ v294;
                    v296 = v280 + a4->f0x0_64;
                    *(uint128_u *)v296 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v279, v283), v_fmul32x4(v_fmul32x4(v284, v_shuffle32x4(v279, v279, 3, 2, 5, 4)), v290)), v_fmul32x4(v_fmul32x4(v285, v_shuffle32x4(v279, v279, 2, 3, 4, 5)), v291)), v_fmul32x4(v_fmul32x4(v286, v_shuffle32x4(v279, v279, 1, 0, 7, 6)), v292));
                    *(uint128_u *)(v296 + 16) = v295;
                }
            }
            if ((int32_t)v138 >= (int32_t)this->f0x124_32) {
                v135 = local_178;
                v115 = local_168;
                v140 = local_258;
                v162 = *(float_u *)local_250;
            } else {
                v297 = v138;
                do {
                    v298 = v165 + (uint64_t)v256;
                    v299 = *(uint128_u *)v298;
                    v300 = v165 + a4->f0x0_64;
                    v301 = *(uint128_u *)(v300 - 32);
                    v302 = *(uint128_u *)(v300 - 16);
                    v303 = v_fmul32x4(v301, *(uint128_u *)&g_1424ff740);
                    v304 = v_shuffle32x4(v301, v301, 3, 3, 7, 7);
                    v305 = v_shuffle32x4(v301, v301, 0, 0, 4, 4);
                    v306 = v_shuffle32x4(v301, v301, 1, 1, 5, 5);
                    v307 = v_shuffle32x4(v301, v301, 2, 2, 6, 6);
                    v308 = (void *)(v298 + 16);
                    v309 = v_fmul32x4(v_shuffle32x4(v302, v302, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff6d0, *(uint128_u *)v308);
                    v310 = *(uint128_u *)&g_1424ff730;
                    v311 = *(uint128_u *)&g_1424ff720;
                    v312 = *(uint128_u *)&g_1424ff710;
                    v313 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v309, v304), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v309, v309, 3, 2, 5, 4), v305), v310)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v309, v309, 2, 3, 4, 5), v306), v311)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v309, v309, 1, 0, 7, 6), v307), v312));
                    v314 = v_fmul32x4(v302, *(uint128_u *)v308);
                    v315 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v313, v313, 3, 3, 7, 7), v303), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v313, v313, 0, 0, 4, 4), v_shuffle32x4(v303, v303, 3, 2, 5, 4)), v310)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v313, v313, 1, 1, 5, 5), v_shuffle32x4(v303, v303, 2, 3, 4, 5)), v311)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v313, v313, 2, 2, 6, 6), v_shuffle32x4(v303, v303, 1, 0, 7, 6)), v312)), v302) ^ v314) & *(uint128_u *)&g_1424ff6d0) ^ v314;
                    *(uint128_u *)v300 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v305, v_shuffle32x4(v299, v299, 3, 2, 5, 4)), v310), v_fmul32x4(*(uint128_u *)v298, v304)), v_fmul32x4(v_fmul32x4(v306, v_shuffle32x4(v299, v299, 2, 3, 4, 5)), v311)), v_fmul32x4(v_fmul32x4(v307, v_shuffle32x4(v299, v299, 1, 0, 7, 6)), v312));
                    *(uint128_u *)(v300 + 16) = v315;
                    v316 = v165 + a4->f0x0_64;
                    v317 = (void *)(v316 + 16);
                    v318 = *(uint128_u *)v317;
                    *(uint128_u *)v317 = v_shuffle32x4(v318, insert128(*(uint128_u *)&g_1424ff6c0, (uint64_t)(v318 >> 64), 0, 64), 0, 1, 4, 7);
                    v319 = *(uint128_u *)v316;
                    v320 = v_fmul32x4(v319, v319);
                    v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 2, 3, 4, 5), v320);
                    v322 = v_fadd32x4(v_shuffle32x4(v321, v321, 1, 2, 7, 4), v321);
                    v323 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v_fsqrt32x4(v322));
                    *(uint128_u *)v316 = ((v_fmul32x4(v_fadd32x4(v323, v_fmul32x4(v_fsub32x4(*(uint128_u *)&g_1424ff6f0, v_fmul32x4(v_fmul32x4(v323, v323), v_fmul32x4(v322, *(uint128_u *)&g_1424ff6f0))), v323)), v319) ^ *(uint128_u *)&g_1424ff6e0) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff700, v322)) ^ *(uint128_u *)&g_1424ff6e0;
                    v324 = v297 + 1;
                    v165 = v165 + 32;
                    v297 = v324;
                } while (v297 < (int32_t)this->f0x124_32);
                v135 = local_178;
                v115 = local_168;
                v140 = local_258;
                v162 = *(float_u *)local_250;
            }
        }
    L_b109:
        if ((this->f0x134_8 & 1) == 0) {
            v325 = (uint32_t)v138 - 1;
            if (v325 > 0) {
                v138 = (uint32_t)v325;
            } else {
                v138 = this->f0x124_32 - 1;
            }
        } else {
            v326 = v138 + 1;
            v138 = (uint32_t)(v326 < (int32_t)this->f0x124_32 ? v326 : 1);
        }
        v327 = this->f0x12c_32;
        this->f0x12c_32 = v327 + 1;
        if (v327 >= v140) break;
        v129 = this->f0x130_f32;
    } while (v162 > v129);
    v328 = local_1f8;
    if (v328 != 0) {
        sub_140324820(v328) /* likely */;
    }
    return;
}
