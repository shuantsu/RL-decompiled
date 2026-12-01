/* class_141cdc3f0::vf85 @ 0x1408b2450
 * name: class_141cdc3f0::vf85 (vtable); C name class_141cdc3f0__vf85
 * 7164 bytes, 67 blocks, 1644 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b2533 sub_1408d6e20
 *   0x1408b2768 sub_14036c500
 *   0x1408b2a42 sub_14036c500
 *   0x1408b2aeb sub_140372870
 *   0x1408b2dcc sub_14047d910
 *   0x1408b2e00 sub_14040a3c0
 *   0x1408b2e39 sub_140372870
 *   0x1408b2e7f sub_140372870
 *   0x1408b2eb7 sub_140372870
 *   0x1408b3adc sub_1408d6e20
 *   0x1408b3fe2 sub_1402d7bd0
 *   0x1408b4002 sub_140324c10
 *   0x1408b4029 __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4,16
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff6e0 g_1424ff6e0 read 16
 *   0x1424ff6f0 g_1424ff6f0 read 16
 *   0x1424ff700 g_1424ff700 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   (4 more)
 * class: class_141cdc3f0 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdc3f0 vtable_141cdc3f0 [code]
 *   slot 85 of 0x141ee3700 vtable_141ee3700 [code]
 *   slot 85 of 0x141ee39f8 vtable_141ee39f8 [code]
 *   slot 85 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 * interface:
 *   signature: void class_141cdc3f0__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408b2450_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2450_3) == 16, "");

struct class_141cdc3f0; /* likely: a class, its layout is in types.h; fields used here: f0x100_8, f0x100_32, f0x104_32, f0x108_32, f0x10c_32, f0x110_8, f0x111_8, f0x114_64, f0x128_64 */

struct s_1408b2450_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14047d910_0 * */
    uint8_t _pad_0x98[656];
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2450_2) == 816, "");

struct s_1408b2450_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2450_32) == 44, "");

struct s_1408b2450_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2450_33) == 44, "");

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

// 0x1408b2450 class_141cdc3f0__vf85 (7164 bytes)
// likely: that there is no result (heuristic)
void class_141cdc3f0__vf85(struct class_141cdc3f0 *this, int32_t a2, struct s_1408b2450_2 *a3, struct s_1408b2450_3 *a4)
{
    uint32_t v1, v29, v51, v77, v78, v122, v123, v248, v249, v250, v268, v269, v270;
    int64_t v2;
    uint64_t v3, v37, v38, v39, v40, v41, v42, v87, v88, v89, v90, v91, v92, v124, v133, v134, v135, v136,
        v137, v138, v286, v287;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v79, v97, v98, v99, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v119, v120, v121, v127, v141, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v242, v243, v244, v245,
        v246, v247, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264,
        v265, v266, v267, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281;
    uint8_t v6, v241;
    struct s_1408b2450_32 *v30;
    float v31, v32, v33, v34, v35, v43, v44, v45, v46, v47, v48, v49, v50, v73, v74, v75, v80, v81, v82,
        v83, v84, v85, v93, v94, v95, v96, v125, v126, v128, v129, v130, v131, v139, v140, v142, v143,
        v144, v145, v146;
    bool v36, v86, v132;
    struct s_1408b2450_33 *v72;
    void *v76;
    struct s_14047d910_0 *v100;
    struct s_14047d910_1 *v118;
    int32_t v282, v283, v284, v285;
    uint8_t local_2c8[48];
    uint8_t local_298[16];
    uint128_t local_288;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint128_t local_248;
    uint32_t local_238;
    uint8_t local_228[16];
    uint128_t local_218;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];

    v1 = this->f0x100_32;
    v2 = a2;
    v3 = (v2 << 5) + a3->f0x328_64;
    v4 = *(uint128_u *)v3;
    v5 = *(uint128_u *)(v3 + 16);
    local_198 = v4;
    local_238 = a2;
    if (((uint8_t)v1 & 2) == 0) {
        v6 = v1;
    } else {
        sub_1408d6e20(a3, local_148, v2, this->f0x111_8, this->f0x128_64);
        v7 = *(uint128_u *)local_148;
        v8 = local_138;
        v9 = *(uint128_u *)&g_1424ff6c0;
        v10 = *(uint128_u *)&g_1424ff6f0;
        v11 = *(uint128_u *)&g_1424ff6d0;
        v12 = *(uint128_u *)&g_1424fa200;
        v13 = *(uint128_u *)&g_1424ff720;
        v14 = *(uint128_u *)&g_1424ff710;
        v15 = v_shuffle32x4(v8, insert128(v9, (uint64_t)(v8 >> 64), 0, 64), 0, 1, 4, 7);
        v16 = v_fmul32x4(v7, v7);
        v17 = ((v15 ^ u128(0x3f80000000000000, 0x0)) & v11) ^ v15;
        v18 = *(uint128_u *)&g_1424ff730;
        local_1a8 = v17;
        v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 3, 4, 5), v16);
        local_138 = v17;
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 1, 2, 7, 4), v19);
        v21 = v_fdiv32x4(v9, v_fsqrt32x4(v20));
        v22 = v_shuffle32x4(v17, v17, 3, 3, 7, 7);
        v23 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v10, v_fmul32x4(v_fmul32x4(v20, *(uint128_u *)&g_1424ff6f0), v_fmul32x4(v21, v21))), v21), v21), v7) ^ *(uint128_u *)&g_1424ff6e0) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff700, v20)) ^ *(uint128_u *)&g_1424ff6e0;
        v24 = v_fcmp_olt32x4(0, v22 & *(uint128_u *)&g_1424ff750);
        v25 = *(uint128_u *)&g_1424fa1f0;
        *(uint128_u *)local_148 = v23;
        if ((((uint8_t)((int128_t)v24 < 0) << 3) | (((uint8_t)((v24 >> 95) & 1) << 2) | (((uint8_t)((v24 >> 63) & 1) << 1) | ((v24 >> 31) & 1)))) == 0) {
            local_1c8 = v25;
        } else {
            v26 = v_fdiv32x4(v9, v22);
            v25 = v_fmul32x4(v23, *(uint128_u *)&g_1424ff740);
            v27 = v_fmul32x4(v17 & v11, v26);
            local_1c8 = v25;
            v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_shuffle32x4(v25, v25, 0, 0, 4, 4)), v18), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v27)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 2, 3, 4, 5), v_shuffle32x4(v25, v25, 1, 1, 5, 5)), v13)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 0, 7, 6), v_shuffle32x4(v25, v25, 2, 2, 6, 6)), v14));
            v12 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v_shuffle32x4(v23, v23, 3, 2, 5, 4)), v18), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v23, v23, 2, 3, 4, 5)), v13)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v23, v23, 1, 0, 7, 6)), v14))) ^ v26) & v11) ^ v26;
        }
        v29 = *(uint32_u *)&g_1423e7984;
        *(uint32_u *)local_228 = *(uint32_u *)&g_1423e7980;
        *(uint32_u *)&local_228[8] = *(uint32_u *)&g_1423e7988;
        *(uint32_u *)&local_228[4] = v29;
        local_1b8 = v12;
        *(uint32_u *)&local_228[12] = 0x3f800000;
        v30 = (struct s_1408b2450_32 *)sub_14036c500(local_278, (void *)this + 284);
        v31 = v30->f0x0_f32;
        v32 = v30->f0x4_f32;
        if (!(0.0001f > as_f32(as_u32(v31) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v32) & 0x7fffffff)) || !(0.0001f > as_f32(v30->f0x8_32 & 0x7fffffff)) || !(0.0001f > as_f32(v30->f0x10_32 & 0x7fffffff)) || !(0.0001f > as_f32(v30->f0x14_32 & 0x7fffffff)) || !(0.0001f > as_f32(v30->f0x18_32 & 0x7fffffff)) || !(0.0001f > as_f32(v30->f0x20_32 & 0x7fffffff)) || !(0.0001f > as_f32(v30->f0x24_32 & 0x7fffffff)) || !(0.0001f > as_f32(v30->f0x28_32 & 0x7fffffff))) {
            v33 = v30->f0x14_f32;
            v34 = v30->f0x28_f32;
            v35 = v33 + v31 + v34;
            if (!(v35 > 0.0f)) {
                v36 = v33 > v31;
                v37 = v34 > *(float_u *)((void *)v30 + (uint64_t)v36 * 20) ? 2 : (uint32_t)v36;
                v38 = v37 << 2;
                v39 = *(int32_u *)(g_141b62688 + v38);
                v40 = v39 << 2;
                v41 = *(int32_u *)(g_141b62688 + v40);
                v42 = v41 << 2;
                v43 = 1.0f / f32_sqrt(*(float_u *)((void *)v30 + v37 * 20) - *(float_u *)((void *)v30 + v39 * 20) - *(float_u *)((void *)v30 + v41 * 20) + 1.0f);
                v44 = v43 * 0.5f;
                *(float_u *)((void *)&local_1c8 + v38 + 192) = 0.5f / v43;
                *(float_u *)&local_108[12] = (*(float_u *)((void *)v30 + ((v41 + v40) << 2)) - *(float_u *)((void *)v30 + ((v39 + v42) << 2))) * v44;
                *(float_u *)((void *)&local_1c8 + v40 + 192) = (*(float_u *)((void *)v30 + ((v37 + v40) << 2)) + *(float_u *)((void *)v30 + ((v39 + v38) << 2))) * v44;
                *(float_u *)((void *)&local_1c8 + v42 + 192) = (*(float_u *)((void *)v30 + ((v41 + v38) << 2)) + *(float_u *)((void *)v30 + ((v37 + v42) << 2))) * v44;
                v45 = *(float_u *)&local_108[8];
                v46 = *(float_u *)local_108;
                v47 = *(float_u *)&local_108[4];
                v48 = *(float_u *)&local_108[12];
            } else {
                v49 = 1.0f / f32_sqrt(v35 + 1.0f);
                v50 = v49 * 0.5f;
                v45 = (v32 - v30->f0x10_f32) * v50;
                v46 = (v30->f0x18_f32 - v30->f0x24_f32) * v50;
                v47 = (v30->f0x20_f32 - v30->f0x8_f32) * v50;
                v48 = 0.5f / v49;
            }
        } else {
            v45 = *(float_u *)&g_1422b4be8;
            v46 = *(float_u *)&g_1422b4be0;
            v47 = *(float_u *)&g_1422b4be4;
            v48 = *(float_u *)&g_1422b4bec;
        }
        v51 = this->f0x100_32;
        *(float_u *)&local_128[8] = v45;
        v52 = *(uint128_u *)local_228;
        local_288 = v52;
        *(float_u *)local_128 = v46;
        *(float_u *)&local_128[4] = v47;
        *(float_u *)&local_128[12] = v48;
        if (((uint8_t)v51 & 8) == 0) {
            v53 = *(uint128_u *)&g_1424ff730;
            v54 = *(uint128_u *)&g_1424ff720;
            v55 = *(uint128_u *)&g_1424ff710;
            v56 = v_fmul32x4(v25, *(uint128_u *)&g_1424ff740);
            v57 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
            v58 = v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7) & v11, v52);
            v59 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
            v60 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
            v61 = v_shuffle32x4(v25, v25, 0, 0, 4, 4);
            v62 = *(uint128_u *)local_128;
            v63 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 3, 2, 5, 4), v61), v53), v_fmul32x4(v58, v59)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 2, 3, 4, 5), v60), v54)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 1, 0, 7, 6), v57), v55));
            v64 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_shuffle32x4(v63, v63, 0, 0, 4, 4)), v53), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v56));
            v65 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 2, 3, 4, 5), v_shuffle32x4(v63, v63, 1, 1, 5, 5)), v54);
            v66 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_shuffle32x4(v63, v63, 2, 2, 6, 6)), v55);
            v67 = v_fmul32x4(*(uint128_u *)local_228, v12);
            v4 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 3, 2, 5, 4), v61), v53), v_fmul32x4(v59, v62)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 2, 3, 4, 5), v60), v54)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 1, 0, 7, 6), v57), v55));
        } else {
            if (((uint8_t)v51 & 0x10) == 0 || this->f0x111_8 != 0) {
                v68 = *(uint128_u *)local_128;
                v69 = *(uint128_u *)&g_1424ff730;
                v70 = *(uint128_u *)&g_1424ff710;
                v71 = *(uint128_u *)&g_1424ff720;
            } else {
                *(uint32_u *)local_298 = *(uint32_u *)&g_1423e7980;
                *(uint32_u *)&local_298[4] = *(uint32_u *)&g_1423e7984;
                *(uint32_u *)&local_298[8] = *(uint32_u *)&g_1423e7988;
                *(uint32_u *)&local_298[12] = 0x3f800000;
                v72 = (struct s_1408b2450_33 *)sub_14036c500(local_278, (void *)a3 + 556);
                v73 = v72->f0x0_f32;
                v74 = v72->f0x4_f32;
                v75 = v72->f0x8_f32;
                if (!(0.0001f > as_f32(as_u32(v73) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v74) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v75) & 0x7fffffff))) {
                    v76 = (void *)v72 + 16;
                } else if (!(0.0001f > as_f32(v72->f0x10_32 & 0x7fffffff)) || !(0.0001f > as_f32(v72->f0x14_32 & 0x7fffffff)) || !(0.0001f > as_f32(v72->f0x18_32 & 0x7fffffff))) {
                    v76 = (void *)v72 + 16;
                } else {
                    v77 = v72->f0x24_32;
                    *(uint32_u *)local_108 = v72->f0x20_32;
                    v78 = v72->f0x28_32;
                    *(uint32_u *)&local_108[4] = v77;
                    *(uint32_u *)&local_108[8] = v78;
                    if ((uint32_t)sub_140372870(local_108, 0.0001f) != 0) {
                        v79 = *(uint32_u *)&g_1422b4be0;
                        v80 = *(float_u *)&g_1422b4be4;
                        v81 = *(float_u *)&g_1422b4be8;
                        v82 = *(float_u *)&g_1422b4bec;
                        goto L_b32;
                    }
                    v76 = (void *)v72 + 16;
                }
                v83 = v72->f0x14_f32;
                v84 = v72->f0x28_f32;
                v85 = v83 + v73 + v84;
                if (!(v85 > 0.0f)) {
                    v86 = v83 > v73;
                    v87 = v84 > *(float_u *)((void *)v72 + (uint64_t)v86 * 20) ? 2 : (uint32_t)v86;
                    v88 = v87 << 2;
                    v89 = *(int32_u *)(g_141b62688 + v88);
                    v90 = v89 << 2;
                    v91 = *(int32_u *)(g_141b62688 + v90);
                    v92 = v91 << 2;
                    v93 = 1.0f / f32_sqrt(*(float_u *)((void *)v72 + v87 * 20) - *(float_u *)((void *)v72 + v89 * 20) - *(float_u *)((void *)v72 + v91 * 20) + 1.0f);
                    v94 = v93 * 0.5f;
                    *(float_u *)((void *)&local_1c8 + v88 + 192) = 0.5f / v93;
                    *(float_u *)&local_108[12] = (*(float_u *)((void *)v72 + ((v91 + v90) << 2)) - *(float_u *)((void *)v72 + ((v89 + v92) << 2))) * v94;
                    *(float_u *)((void *)&local_1c8 + v90 + 192) = (*(float_u *)((void *)v72 + ((v87 + v90) << 2)) + *(float_u *)((void *)v72 + ((v89 + v88) << 2))) * v94;
                    *(float_u *)((void *)&local_1c8 + v92 + 192) = (*(float_u *)((void *)v72 + ((v87 + v92) << 2)) + *(float_u *)((void *)v72 + ((v91 + v88) << 2))) * v94;
                    v79 = *(uint32_u *)local_108;
                    v80 = *(float_u *)&local_108[4];
                    v81 = *(float_u *)&local_108[8];
                    v82 = *(float_u *)&local_108[12];
                } else {
                    v95 = 1.0f / f32_sqrt(v85 + 1.0f);
                    v96 = v95 * 0.5f;
                    v79 = (uint128_t)as_u32((v72->f0x18_f32 - v72->f0x24_f32) * v96);
                    v80 = (v72->f0x20_f32 - v75) * v96;
                    v81 = (v74 - *(float_u *)v76) * v96;
                    v82 = 0.5f / v95;
                }
            L_b32:
                v97 = *(uint128_u *)local_298;
                v98 = *(uint128_u *)&g_1424ff6c0;
                v99 = *(uint128_u *)&g_1424ff730;
                v100 = (struct s_14047d910_0 *)a3->f0x90_64;
                v101 = insert128(v_shuffle32x4(v79, v79, 1, 0, 6, 7), as_u32(v80), 0, 32);
                v102 = insert128(v_shuffle32x4(v101, v101, 2, 1, 4, 7), as_u32(v81), 0, 32);
                v103 = insert128(v_shuffle32x4(v102, v102, 3, 1, 6, 4), as_u32(v82), 0, 32);
                v104 = v_shuffle32x4(v103, v103, 1, 2, 7, 4);
                local_218 = v104;
                v105 = v_fdiv32x4(v98, v_shuffle32x4(v97, v97, 3, 3, 7, 7));
                v106 = v_fmul32x4(v104, *(uint128_u *)&g_1424ff740);
                v107 = v_fmul32x4(v97 & v11, v105);
                local_288 = v106;
                v108 = v_shuffle32x4(v106, v106, 0, 0, 4, 4);
                v109 = v_shuffle32x4(v106, v106, 3, 3, 7, 7);
                v110 = v_shuffle32x4(v106, v106, 1, 1, 5, 5);
                v111 = v_shuffle32x4(v106, v106, 2, 2, 6, 6);
                *(uint128_u *)local_298 = v108;
                v112 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v107, v107, 1, 0, 7, 6), v111), *(uint128_u *)&g_1424ff710);
                local_1e8 = v110;
                v113 = *(uint128_u *)&g_1424ff720;
                local_1f8 = v109;
                local_1d8 = v111;
                v114 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v107, v107, 3, 2, 5, 4), v108), v99), v_fmul32x4(v107, v109)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v107, v107, 2, 3, 4, 5), v110), v113)), v112);
                local_218 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 3, 2, 5, 4), v_shuffle32x4(v114, v114, 0, 0, 4, 4)), v99), v_fmul32x4(v_shuffle32x4(v114, v114, 3, 3, 7, 7), v104)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 2, 3, 4, 5), v_shuffle32x4(v114, v114, 1, 1, 5, 5)), v113)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 1, 0, 7, 6), v_shuffle32x4(v114, v114, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710))) ^ v105) & v11) ^ v105;
                if (v100 == NULL) {
                    v115 = *(uint128_u *)&g_1424ff6c0;
                    v116 = *(uint128_u *)&g_1424fa200;
                    v117 = *(uint128_u *)&g_1424fa1f0;
                } else {
                    v118 = (struct s_14047d910_1 *)sub_14047d910(v100, local_188);
                    v119 = *(uint128_u *)v118;
                    *(uint128_u *)local_268 = *(uint128_u *)((void *)v118 + 16);
                    v120 = *(uint128_u *)((void *)v118 + 48);
                    *(uint128_u *)local_278 = v119;
                    v121 = *(uint128_u *)((void *)v118 + 32);
                    local_248 = v120;
                    *(uint128_u *)local_258 = v121;
                    sub_14040a3c0(local_278, 1e-8f);
                    v122 = *(uint32_u *)&local_278[8];
                    *(uint32_u *)local_108 = *(uint32_u *)local_278;
                    v123 = *(uint32_u *)&local_278[4];
                    *(uint32_u *)&local_108[8] = v122;
                    *(uint32_u *)&local_108[4] = v123;
                    v124 = sub_140372870(local_108, 0.0001f);
                    v125 = *(float_u *)local_258;
                    v126 = *(float_u *)&local_268[8];
                    if ((uint32_t)v124 != 0) {
                        *(uint32_u *)local_108 = *(uint32_u *)local_268;
                        *(uint32_u *)&local_108[4] = *(uint32_u *)&local_268[4];
                        *(float_u *)&local_108[8] = v126;
                        if ((uint32_t)sub_140372870(local_108, 0.0001f) != 0) {
                            *(uint32_u *)&local_108[4] = *(uint32_u *)&local_258[4];
                            *(uint32_u *)&local_108[8] = *(uint32_u *)&local_258[8];
                            *(float_u *)local_108 = v125;
                            if ((uint32_t)sub_140372870(local_108, 0.0001f) != 0) {
                                v127 = *(uint128_u *)&g_1422b4be0;
                                *(uint128_u *)local_108 = v127;
                                v115 = *(uint128_u *)&g_1424ff6c0;
                                v116 = ((local_248 ^ v115) & v11) ^ v115;
                                v117 = *(uint128_u *)local_108;
                                goto L_b43;
                            }
                        }
                    }
                    v128 = *(float_u *)&local_268[4];
                    v129 = *(float_u *)local_278;
                    v130 = *(float_u *)&local_258[8];
                    v131 = v128 + v129 + v130;
                    if (!(v131 > 0.0f)) {
                        v132 = v128 > v129;
                        v133 = v130 > *(float_u *)(local_2c8 + (uint64_t)v132 * 20 + 80) ? 2 : (uint32_t)v132;
                        v134 = v133 << 2;
                        v135 = *(int32_u *)(g_141b62688 + v134);
                        v136 = v135 << 2;
                        v137 = *(int32_u *)(g_141b62688 + v136);
                        v138 = v137 << 2;
                        v139 = 1.0f / f32_sqrt(*(float_u *)(local_2c8 + v133 * 20 + 80) - *(float_u *)(local_2c8 + v135 * 20 + 80) - *(float_u *)(local_2c8 + v137 * 20 + 80) + 1.0f);
                        v140 = v139 * 0.5f;
                        *(float_u *)((void *)&local_1c8 + v134 + 128) = 0.5f / v139;
                        *(float_u *)&local_148[12] = (*(float_u *)(local_2c8 + ((v137 + v136) << 2) + 80) - *(float_u *)(local_2c8 + ((v135 + v138) << 2) + 80)) * v140;
                        *(float_u *)((void *)&local_1c8 + v136 + 128) = (*(float_u *)(local_2c8 + ((v133 + v136) << 2) + 80) + *(float_u *)(local_2c8 + ((v135 + v134) << 2) + 80)) * v140;
                        *(float_u *)((void *)&local_1c8 + v138 + 128) = (*(float_u *)(local_2c8 + ((v133 + v138) << 2) + 80) + *(float_u *)(local_2c8 + ((v137 + v134) << 2) + 80)) * v140;
                        v141 = *(uint128_u *)local_148;
                        *(uint128_u *)local_108 = v141;
                    } else {
                        v142 = v126 - *(float_u *)&local_258[4];
                        v143 = v125 - *(float_u *)&local_278[8];
                        v144 = 1.0f / f32_sqrt(v131 + 1.0f);
                        v145 = v144 * 0.5f;
                        *(float_u *)&local_108[12] = 0.5f / v144;
                        v146 = (*(float_u *)&local_278[4] - *(float_u *)local_268) * v145;
                        *(float_u *)local_108 = v142 * v145;
                        *(float_u *)&local_108[4] = v143 * v145;
                        *(float_u *)&local_108[8] = v146;
                    }
                    v115 = *(uint128_u *)&g_1424ff6c0;
                    v116 = ((local_248 ^ v115) & v11) ^ v115;
                    v117 = *(uint128_u *)local_108;
                }
            L_b43:
                v147 = *(uint128_u *)&g_1424ff6f0;
                v148 = v_shuffle32x4(v116, insert128(v115, (uint64_t)(v116 >> 64), 0, 64), 0, 1, 4, 7);
                v149 = v_fmul32x4(v117, v117);
                v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 2, 3, 4, 5), v149);
                v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 1, 2, 7, 4), v150);
                v152 = v_fdiv32x4(v115, v_fsqrt32x4(v151));
                v153 = *(uint128_u *)&g_1424ff6d0;
                v154 = ((v148 ^ u128(0x3f80000000000000, 0x0)) & v153) ^ v148;
                v155 = *(uint128_u *)&g_1424ff710;
                v156 = v_shuffle32x4(v154, v154, 3, 3, 7, 7);
                v157 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v147, v_fmul32x4(v_fmul32x4(v151, v147), v_fmul32x4(v152, v152))), v152), v152), v117) ^ *(uint128_u *)&g_1424ff6e0) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff700, v151)) ^ *(uint128_u *)&g_1424ff6e0;
                *(uint128_u *)local_148 = v157;
                v158 = v_fdiv32x4(v115, v156);
                v159 = v_fmul32x4(v157, *(uint128_u *)&g_1424ff740);
                v160 = v_fmul32x4(v154 & v153, v158);
                v161 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v160, v160, 3, 2, 5, 4), v_shuffle32x4(v159, v159, 0, 0, 4, 4)), v99), v_fmul32x4(v_shuffle32x4(v159, v159, 3, 3, 7, 7), v160)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v160, v160, 2, 3, 4, 5), v_shuffle32x4(v159, v159, 1, 1, 5, 5)), v113)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v160, v160, 1, 0, 7, 6), v_shuffle32x4(v159, v159, 2, 2, 6, 6)), v155));
                local_288 = v_fmul32x4(local_288, *(uint128_u *)&g_1424ff740);
                v162 = v_shuffle32x4(v159, v159, 2, 3, 4, 5);
                v163 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 4, 4), v_shuffle32x4(v157, v157, 3, 2, 5, 4)), v99), v_fmul32x4(v_shuffle32x4(v161, v161, 3, 3, 7, 7), v157)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_shuffle32x4(v157, v157, 2, 3, 4, 5)), v113)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v161, v161, 2, 2, 6, 6), v_shuffle32x4(v157, v157, 1, 0, 7, 6)), v155))) ^ v158) & v153) ^ v158;
                v164 = local_218;
                v165 = v_fmul32x4(v_shuffle32x4(v164, v164, 3, 3, 7, 7) & v153, v163);
                v166 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v165, v165, 3, 2, 5, 4), *(uint128_u *)local_298), v99), v_fmul32x4(local_1f8, v165)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v165, v165, 2, 3, 4, 5), local_1e8), v113)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v165, v165, 1, 0, 7, 6), local_1d8), v155));
                v167 = v_fmul32x4(v164, v163);
                v168 = v_shuffle32x4(v159, v159, 3, 2, 5, 4);
                v169 = v_shuffle32x4(v159, v159, 1, 0, 7, 6);
                v170 = local_288;
                *(uint128_u *)local_298 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(*(uint128_u *)local_298, v168), v99), v_fmul32x4(local_1f8, v159)), v_fmul32x4(v_fmul32x4(local_1e8, v162), v113)), v_fmul32x4(v_fmul32x4(local_1d8, v169), v155));
                v171 = local_288;
                v172 = local_288;
                v173 = *(uint128_u *)local_148;
                v174 = v_shuffle32x4(v173, v173, 1, 1, 5, 5);
                v175 = v_shuffle32x4(v173, v173, 2, 2, 6, 6);
                v176 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v166, v166, 0, 0, 4, 4), v_shuffle32x4(v170, v170, 3, 2, 5, 4)), v99), v_fmul32x4(v_shuffle32x4(v166, v166, 3, 3, 7, 7), v170)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v166, v166, 1, 1, 5, 5), v_shuffle32x4(v171, v171, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v166, v166, 2, 2, 6, 6), v_shuffle32x4(v172, v172, 1, 0, 7, 6)), v155)), local_218) ^ v167) & v153) ^ v167;
                v177 = v_fmul32x4(v156 & v153, v176);
                v178 = v_shuffle32x4(v173, v173, 3, 3, 7, 7);
                v179 = v_shuffle32x4(v173, v173, 0, 0, 4, 4);
                *(uint128_u *)local_148 = v179;
                v180 = v_fmul32x4(v176, v154);
                v181 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v177, v177, 3, 2, 5, 4), v179), v99), v_fmul32x4(v178, v177)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v177, v177, 2, 3, 4, 5), v174), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v177, v177, 1, 0, 7, 6), v175), *(uint128_u *)&g_1424ff710));
                v182 = *(uint128_u *)local_298;
                v183 = *(uint128_u *)local_298;
                v184 = *(uint128_u *)local_228;
                v185 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v182, v182, 3, 2, 5, 4), *(uint128_u *)local_148), v99), v_fmul32x4(v178, v183)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v183, v183, 2, 3, 4, 5), v174), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v183, v183, 1, 0, 7, 6), v175), *(uint128_u *)&g_1424ff710));
                v70 = *(uint128_u *)&g_1424ff710;
                v11 = *(uint128_u *)&g_1424ff6d0;
                v186 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v181, v181, 0, 0, 4, 4), v168), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v181, v181, 3, 3, 7, 7), v159)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v181, v181, 1, 1, 5, 5), v162), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v181, v181, 2, 2, 6, 6), v169), v70)), v154) ^ v180) & v11) ^ v180;
                v187 = v_fmul32x4(v185, *(uint128_u *)&g_1424ff740);
                v69 = *(uint128_u *)&g_1424ff730;
                v188 = v_fmul32x4(v_shuffle32x4(v186, v186, 3, 3, 7, 7) & v11, v184);
                v189 = v_shuffle32x4(v185, v185, 3, 3, 7, 7);
                v190 = v_fmul32x4(v184, v186);
                v191 = v_shuffle32x4(v185, v185, 2, 2, 6, 6);
                v192 = v_shuffle32x4(v185, v185, 1, 1, 5, 5);
                v193 = v_shuffle32x4(v185, v185, 0, 0, 4, 4);
                v194 = *(uint128_u *)local_128;
                v195 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v188, v188, 3, 2, 5, 4), v193), v69), v_fmul32x4(v189, v188)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v188, v188, 2, 3, 4, 5), v192), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v188, v188, 1, 0, 7, 6), v191), v70));
                v71 = *(uint128_u *)&g_1424ff720;
                *(uint128_u *)local_298 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v194, v194, 3, 2, 5, 4), v193), v69), v_fmul32x4(v189, v194)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v194, v194, 2, 3, 4, 5), v192), v71)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v194, v194, 1, 0, 7, 6), v191), v70));
                v17 = local_1a8;
                v68 = *(uint128_u *)local_298;
                v52 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v195, v195, 0, 0, 4, 4), v_shuffle32x4(v187, v187, 3, 2, 5, 4)), v69), v_fmul32x4(v_shuffle32x4(v195, v195, 3, 3, 7, 7), v187)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v195, v195, 1, 1, 5, 5), v_shuffle32x4(v187, v187, 2, 3, 4, 5)), v71)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v195, v195, 2, 2, 6, 6), v_shuffle32x4(v187, v187, 1, 0, 7, 6)), v70)), v186) ^ v190) & v11) ^ v190;
                local_288 = v52;
            }
            v196 = v_shuffle32x4(v68, v68, 2, 2, 6, 6);
            v197 = v_fmul32x4(v68, *(uint128_u *)&g_1424ff740);
            v198 = v_shuffle32x4(v68, v68, 1, 1, 5, 5);
            v199 = v_shuffle32x4(v68, v68, 3, 3, 7, 7);
            v200 = v_shuffle32x4(v68, v68, 0, 0, 4, 4);
            v201 = v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7) & v11, v17);
            *(uint128_u *)local_298 = v200;
            v202 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v201, v201, 3, 2, 5, 4), v200), v69), v_fmul32x4(v199, v201)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v201, v201, 2, 3, 4, 5), v198), v71)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v201, v201, 1, 0, 7, 6), v196), v70));
            v203 = v_fmul32x4(local_288, v17);
            v204 = local_1b8;
            v205 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 3, 2, 5, 4), *(uint128_u *)local_298), v69), v_fmul32x4(v199, v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 2, 3, 4, 5), v198), v71)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 7, 6), v196), v70));
            v206 = *(uint128_u *)&g_1424ff730;
            v207 = local_1c8;
            v208 = v_fmul32x4(v207, *(uint128_u *)&g_1424ff740);
            v209 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 4, 4), v_shuffle32x4(v197, v197, 3, 2, 5, 4)), v206), v_fmul32x4(v_shuffle32x4(v202, v202, 3, 3, 7, 7), v197)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_shuffle32x4(v197, v197, 2, 3, 4, 5)), v71)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_shuffle32x4(v197, v197, 1, 0, 7, 6)), v70)), local_288) ^ v203) & v11) ^ v203;
            v210 = v_fmul32x4(v_shuffle32x4(v204, v204, 3, 3, 7, 7) & v11, v209);
            v211 = v_shuffle32x4(v207, v207, 2, 2, 6, 6);
            v212 = v_shuffle32x4(v207, v207, 1, 1, 5, 5);
            v213 = v_shuffle32x4(v207, v207, 3, 3, 7, 7);
            v214 = v_shuffle32x4(v207, v207, 0, 0, 4, 4);
            v215 = *(uint128_u *)&g_1424ff720;
            v216 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v210, v210, 3, 2, 5, 4), v214), v206), v_fmul32x4(v213, v210)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v210, v210, 2, 3, 4, 5), v212), v71)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v210, v210, 1, 0, 7, 6), v211), *(uint128_u *)&g_1424ff710));
            v217 = v_fmul32x4(v209, v204);
            v218 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v205, v205, 3, 2, 5, 4), v214), v206), v_fmul32x4(v213, v205)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v205, v205, 2, 3, 4, 5), v212), v215)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v205, v205, 1, 0, 7, 6), v211), *(uint128_u *)&g_1424ff710));
            v219 = v_shuffle32x4(v218, v218, 2, 2, 6, 6);
            v220 = v_shuffle32x4(v218, v218, 1, 1, 5, 5);
            v221 = v_shuffle32x4(v218, v218, 3, 3, 7, 7);
            v222 = v_fmul32x4(v218, *(uint128_u *)&g_1424ff740);
            v223 = v_shuffle32x4(v218, v218, 0, 0, 4, 4);
            v12 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v216, v216, 0, 0, 4, 4), v_shuffle32x4(v208, v208, 3, 2, 5, 4)), v206), v_fmul32x4(v_shuffle32x4(v216, v216, 3, 3, 7, 7), v208)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v216, v216, 1, 1, 5, 5), v_shuffle32x4(v208, v208, 2, 3, 4, 5)), v215)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v216, v216, 2, 2, 6, 6), v_shuffle32x4(v208, v208, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710)), v204) ^ v217) & v11) ^ v217;
            v224 = v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7) & v11, v5);
            v225 = local_198;
            v226 = *(uint128_u *)&g_1424ff710;
            v227 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v224, v224, 3, 2, 5, 4), v223), v206), v_fmul32x4(v221, v224)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v224, v224, 2, 3, 4, 5), v220), v215)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v224, v224, 1, 0, 7, 6), v219), v226));
            v64 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v222, v222, 3, 2, 5, 4), v_shuffle32x4(v227, v227, 0, 0, 4, 4)), v206), v_fmul32x4(v_shuffle32x4(v227, v227, 3, 3, 7, 7), v222));
            v65 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v222, v222, 2, 3, 4, 5), v_shuffle32x4(v227, v227, 1, 1, 5, 5)), v215);
            v66 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v222, v222, 1, 0, 7, 6), v_shuffle32x4(v227, v227, 2, 2, 6, 6)), v226);
            v67 = v_fmul32x4(v12, v5);
            v4 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v225, v225, 3, 2, 5, 4), v223), v206), v_fmul32x4(v221, v225)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v225, v225, 2, 3, 4, 5), v220), v215)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v225, v225, 1, 0, 7, 6), v219), v226));
        }
        v2 = local_238;
        *(uint32_u *)&local_298[12] = 0x3f800000;
        v228 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v64, v65), v66), v12) ^ v67) & v11) ^ v67;
        v229 = insert128(*(uint128_u *)local_298, (uint32_t)v5, 0, 32);
        v230 = insert128(v_shuffle32x4(v229, v229, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v5, v5, 1, 1, 5, 5), 0, 32);
        v231 = insert128(v_shuffle32x4(v230, v230, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v5, v5, 2, 2, 6, 6), 0, 32);
        v232 = v_shuffle32x4(v231, v231, 1, 2, 4, 7);
        *(uint128_u *)local_298 = v232;
        v6 = v51;
        v5 = ((v232 ^ v228) & v11) ^ v228;
    }
    if ((v6 & 1) != 0) {
        sub_1408d6e20(a3, local_128, v2, this->f0x110_8, this->f0x114_64);
        v233 = local_118;
        v234 = *(uint128_u *)&g_1424ff6d0;
        v235 = *(uint128_u *)&g_1424ff740;
        v236 = *(uint128_u *)&g_1424ff730;
        v237 = *(uint128_u *)&g_1424ff720;
        v238 = *(uint128_u *)&g_1424ff710;
        v239 = v_shuffle32x4(v233, v233, 3, 3, 7, 7);
        v240 = v_fcmp_olt32x4(0, v239 & *(uint128_u *)&g_1424ff750);
        v241 = ((uint8_t)((int128_t)v240 < 0) << 3) | (((uint8_t)((v240 >> 95) & 1) << 2) | (((uint8_t)((v240 >> 63) & 1) << 1) | ((v240 >> 31) & 1)));
        if ((this->f0x100_8 & 4) == 0) {
            if (v241 == 0) {
                v242 = *(uint128_u *)&g_1424fa200;
                v243 = *(uint128_u *)&g_1424fa1f0;
            } else {
                v244 = *(uint128_u *)local_128;
                v245 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v239);
                v243 = v_fmul32x4(v244, v235);
                v246 = v_fmul32x4(v233 & v234, v245);
                v247 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v246, v246, 3, 2, 5, 4), v_shuffle32x4(v243, v243, 0, 0, 4, 4)), v236), v_fmul32x4(v_shuffle32x4(v243, v243, 3, 3, 7, 7), v246)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v246, v246, 2, 3, 4, 5), v_shuffle32x4(v243, v243, 1, 1, 5, 5)), v237)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v246, v246, 1, 0, 7, 6), v_shuffle32x4(v243, v243, 2, 2, 6, 6)), v238));
                v242 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v244, v244, 3, 2, 5, 4), v_shuffle32x4(v247, v247, 0, 0, 4, 4)), v236), v_fmul32x4(v_shuffle32x4(v247, v247, 3, 3, 7, 7), v244)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v244, v244, 2, 3, 4, 5), v_shuffle32x4(v247, v247, 1, 1, 5, 5)), v237)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v244, v244, 1, 0, 7, 6), v_shuffle32x4(v247, v247, 2, 2, 6, 6)), v238))) ^ v245) & v234) ^ v245;
            }
            v248 = this->f0x104_32;
            v249 = this->f0x108_32;
            v250 = this->f0x10c_32;
            v251 = v_fmul32x4(v243, v235);
            *(uint32_u *)&local_298[12] = 0x3f800000;
            v252 = insert128(*(uint128_u *)local_298, v248, 0, 32);
            v253 = insert128(v_shuffle32x4(v252, v252, 1, 0, 6, 7), v249, 0, 32);
            v254 = insert128(v_shuffle32x4(v253, v253, 2, 1, 4, 7), v250, 0, 32);
            v255 = v_shuffle32x4(v254, v254, 1, 2, 4, 7);
            *(uint128_u *)local_298 = v255;
            v256 = v_fmul32x4(v_shuffle32x4(v242, v242, 3, 3, 7, 7), v255 & v234);
            *(uint32_u *)&local_298[12] = 0x3f800000;
            v257 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v256, v256, 3, 2, 5, 4), v_shuffle32x4(v243, v243, 0, 0, 4, 4)), v236), v_fmul32x4(v_shuffle32x4(v243, v243, 3, 3, 7, 7), v256)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v256, v256, 2, 3, 4, 5), v_shuffle32x4(v243, v243, 1, 1, 5, 5)), v237)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v256, v256, 1, 0, 7, 6), v_shuffle32x4(v243, v243, 2, 2, 6, 6)), v238));
            v258 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v257, v257, 0, 0, 4, 4), v_shuffle32x4(v251, v251, 3, 2, 5, 4)), v236), v_fmul32x4(v_shuffle32x4(v257, v257, 3, 3, 7, 7), v251)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v257, v257, 1, 1, 5, 5), v_shuffle32x4(v251, v251, 2, 3, 4, 5)), v237)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v257, v257, 2, 2, 6, 6), v_shuffle32x4(v251, v251, 1, 0, 7, 6)), v238)), v242);
            v259 = insert128(*(uint128_u *)local_298, (uint32_t)v258, 0, 32);
            v260 = insert128(v_shuffle32x4(v259, v259, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v258, v258, 1, 1, 5, 5), 0, 32);
            v261 = insert128(v_shuffle32x4(v260, v260, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v258, v258, 2, 2, 6, 6), 0, 32);
            v5 = v5 ^ ((v_shuffle32x4(v261, v261, 1, 2, 4, 7) ^ v5) & v234);
        } else {
            if (v241 == 0) {
                v262 = *(uint128_u *)&g_1424fa1f0;
                v263 = *(uint128_u *)&g_1424fa200;
            } else {
                v264 = *(uint128_u *)local_128;
                v265 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v239);
                v262 = v_fmul32x4(v264, v235);
                v266 = v_fmul32x4(v233 & v234, v265);
                v267 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v266, v266, 3, 2, 5, 4), v_shuffle32x4(v262, v262, 0, 0, 4, 4)), v236), v_fmul32x4(v_shuffle32x4(v262, v262, 3, 3, 7, 7), v266)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v266, v266, 2, 3, 4, 5), v_shuffle32x4(v262, v262, 1, 1, 5, 5)), v237)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v266, v266, 1, 0, 7, 6), v_shuffle32x4(v262, v262, 2, 2, 6, 6)), v238));
                v263 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v264, v264, 3, 2, 5, 4), v_shuffle32x4(v267, v267, 0, 0, 4, 4)), v236), v_fmul32x4(v_shuffle32x4(v267, v267, 3, 3, 7, 7), v264)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v264, v264, 2, 3, 4, 5), v_shuffle32x4(v267, v267, 1, 1, 5, 5)), v237)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v264, v264, 1, 0, 7, 6), v_shuffle32x4(v267, v267, 2, 2, 6, 6)), v238))) ^ v265) & v234) ^ v265;
            }
            v268 = this->f0x104_32;
            v269 = this->f0x108_32;
            v270 = this->f0x10c_32;
            v271 = v_fmul32x4(v262, v235);
            *(uint32_u *)&local_298[12] = 0x3f800000;
            v272 = insert128(*(uint128_u *)local_298, v268, 0, 32);
            v273 = insert128(v_shuffle32x4(v272, v272, 1, 0, 6, 7), v269, 0, 32);
            v274 = insert128(v_shuffle32x4(v273, v273, 2, 1, 4, 7), v270, 0, 32);
            v275 = v_shuffle32x4(v274, v274, 1, 2, 4, 7);
            *(uint128_u *)local_298 = v275;
            v276 = v_fmul32x4(v_shuffle32x4(v263, v263, 3, 3, 7, 7), v275 & v234);
            *(uint32_u *)&local_298[12] = 0x3f800000;
            v277 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v276, v276, 3, 2, 5, 4), v_shuffle32x4(v262, v262, 0, 0, 4, 4)), v236), v_fmul32x4(v_shuffle32x4(v262, v262, 3, 3, 7, 7), v276)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v276, v276, 2, 3, 4, 5), v_shuffle32x4(v262, v262, 1, 1, 5, 5)), v237)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v276, v276, 1, 0, 7, 6), v_shuffle32x4(v262, v262, 2, 2, 6, 6)), v238));
            v278 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v277, v277, 0, 0, 4, 4), v_shuffle32x4(v271, v271, 3, 2, 5, 4)), v236), v_fmul32x4(v_shuffle32x4(v277, v277, 3, 3, 7, 7), v271)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v277, v277, 1, 1, 5, 5), v_shuffle32x4(v271, v271, 2, 3, 4, 5)), v237)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v277, v277, 2, 2, 6, 6), v_shuffle32x4(v271, v271, 1, 0, 7, 6)), v238));
            v279 = insert128(*(uint128_u *)local_298, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v278)), 0, 32);
            v280 = insert128(v_shuffle32x4(v279, v279, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(v278, v278, 1, 1, 5, 5))), 0, 32);
            v281 = insert128(v_shuffle32x4(v280, v280, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v5, v5, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(v278, v278, 2, 2, 6, 6))), 0, 32);
            v5 = v5 ^ ((v_shuffle32x4(v281, v281, 1, 2, 4, 7) ^ v5) & v234);
        }
    }
    v282 = a4->f0x8_32;
    v283 = a4->f0xc_32;
    v284 = v282 + 1;
    a4->f0x8_32 = v284;
    if (v284 > v283) {
        v285 = (uint32_t)sub_1402d7bd0((uint32_t)v284, (uint32_t)v283, 32);
        a4->f0xc_32 = v285;
        v286 = a4->f0x0_64;
        if (v286 != 0 || v285 >= 1) {
            a4->f0x0_64 = sub_140324c10(v286, (uint32_t)(v285 << 5), 8) /* likely */;
        }
    }
    v287 = ((int64_t)v282 << 5) + a4->f0x0_64;
    *(uint128_u *)v287 = v4;
    *(uint128_u *)(v287 + 16) = v5;
    return;
}
