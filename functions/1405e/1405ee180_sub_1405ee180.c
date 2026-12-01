/* sub_1405ee180 @ 0x1405ee180
 * 5754 bytes, 88 blocks, 1341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ee276 (indirect)
 *   0x1405ee2a2 sub_1405e0b90
 *   0x1405ee2c7 sub_1402d7bd0
 *   0x1405ee2de sub_1405fcaa0
 *   0x1405ee4d1 sub_1402d7bd0
 *   0x1405ee4ed sub_140324c10
 *   0x1405ee502 memset (import)
 *   0x1405ee5d4 sub_14036c3a0
 *   0x1405ee5ea sub_1405f7a50
 *   0x1405ee649 sub_1403886e0
 *   0x1405ee658 sub_140386ae0
 *   0x1405ee745 sub_1405f7a50
 *   0x1405eeb34 sub_1405f7a50
 *   0x1405eeee2 sub_1405f7a50
 *   0x1405eef84 sub_140372870
 *   0x1405ef72c sub_140324820
 *   0x1405ef757 (indirect)
 *   0x1405ef793 sub_1405e0b90
 *   0x1405ef7a2 __security_check_cookie
 * structure: 31 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1424fa130 g_1424fa130 read 16
 *   0x1424fa140 g_1424fa140 read 16
 *   0x1424fa150 g_1424fa150 read 16
 *   0x1424fa170 g_1424fa170 read 16
 *   0x1424fa180 g_1424fa180 read 16
 *   0x1424fa190 g_1424fa190 read 16
 *   0x1424fa1a0 g_1424fa1a0 read 16
 *   0x1424fa1b0 g_1424fa1b0 read 16
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424fa220 g_1424fa220 read 16
 *   (1 more)
 * class: class_141c344f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1405ee180(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ee180_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ee180_3) == 12, "");

struct s_1405ee180_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ee180_1) == 12, "");

struct class_141c344f0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64 */

struct s_1405ee180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405ee180_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ee180_32) == 648, "");

struct s_1405ee180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[132];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint8_t f0x168_8;
    uint8_t f0x169_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ee180_33) == 362, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x1405ee180 sub_1405ee180 (5754 bytes)
// likely: that there is no result (heuristic)
void sub_1405ee180(struct class_141c344f0 *this, struct s_1405ee180_1 *a2, int32_t a3, struct s_1405ee180_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v6, *v7, *v9, *v11, *v15, *v27, *v45, *v55, *v61, *v152, *v201, *v202, *v206, *v218;
    uint64_t v3, v5, v10, v12, v16, v17, v19, v34, v37, v38, v39, v41, v42, v58, v59, v63, v64, v85, v86,
        v87, v88, v89, v90, v93, v130, v131, v132, v133, v134, v135, v138, v150, v151, v175, v176, v177,
        v178, v179, v180, v183, v203, v207, v208, v210, v225, v226, v227, v242, v255, v256, v257, v258,
        v265;
    struct s_1405ee180_33 *v4;
    int32_t v8, v13, v35, v36, v56, v199, v200, v204, v264;
    uint8_t v14, v40, v43, v44, v57, v205;
    uint128_t v18, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v46, v50, v51, v52,
        v53, v60, v62, v65, v66, v67, v68, v69, v70, v71, v72, v73, v78, v94, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v126, v141, v142, v143, v144, v145, v146, v147, v148, v149, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v184, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v209, v211, v212, v213, v214, v215, v216, v217, v219, v220, v221, v222, v223, v224,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v259, v260, v261, v262, v263;
    uint32_t v47, v48, v49, v123;
    struct s_140386ae0_1 *v54;
    float v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v91, v92, v95, v96, v97, v98, v99, v122, v124,
        v125, v127, v128, v129, v136, v137, v139, v140, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v181, v182, v185, v186, v187, v188, v189;
    uint8_t local_2d8[32];
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint32_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint32_t local_240;
    uint32_t local_23c;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_178;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;

    local_1b8 = (uint64_t)a2;
    v1 = (void *)a5;
    local_250 = (uint64_t)v1;
    v2 = (void *)a6;
    local_1c8 = (uint64_t)v2;
    v3 = a7;
    v4 = *(ptr_u *)(this->f0x88_64 + 640);
    v5 = *(uint64_u *)(((int64_t)a3 << 5) + this->f0x130_64 + 8);
    if (v4->f0x160_32 != a2->f0x8_32) {
        if (v5 == 0) {
            *(uint128_u *)v1 = *(uint128_u *)&g_1424fa1f0;
            *(uint128_u *)(v1 + 16) = *(uint128_u *)&g_1424fa200;
            *(uint32_u *)v2 = 0;
            sub_1405e0b90(a2, a4, *(uint64_u *)(this->f0x88_64 + 640) + 200);
        } else {
            v6 = (void *)(uint64_t)this->vt;
            local_2a8 = v3;
            local_2b0 = (uint64_t)v2;
            local_2b8 = (uint64_t)v1;
            ((struct class_141c344f0_vtbl *)v6)->vf119(this, (uint32_t)a3, a2) /* likely */;
        }
    } else {
        if (v5 == 0) {
            *(uint128_u *)v1 = *(uint128_u *)&g_1424fa1f0;
            *(uint128_u *)(v1 + 16) = *(uint128_u *)&g_1424fa200;
            *(uint32_u *)v2 = 0;
            sub_1405e0b90(a2, a4, (void *)v4 + 200);
        } else {
            v7 = (void *)(uint64_t)this->vt;
            local_2a8 = v3;
            local_2b0 = (uint64_t)v2;
            local_2b8 = (uint64_t)v1;
            ((struct class_141c344f0_vtbl *)v7)->vf119(this, (uint32_t)a3, a2) /* likely */;
        }
        local_228 = 0;
        local_21c = 0;
        v8 = v4->f0xd0_32;
        local_220 = v8;
        if (v8 < 1) {
            v9 = NULL;
        } else {
            v10 = sub_1402d7bd0((uint32_t)v8, 0, 32);
            local_21c = v10;
            sub_1405fcaa0(&local_228, 0, (uint32_t)v10, 32);
            v9 = (void *)local_228;
        }
        v11 = (void *)a2->f0x0_64;
        local_1b0 = (uint64_t)v11;
        if ((int32_t)a4->f0x8_32 >= 1) {
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(uint8_t *)(v12 + a4->f0x0_64);
                if (v14 == 0) {
                    v15 = (void *)a2->f0x0_64;
                    *(uint128_u *)v9 = *(uint128_u *)v15;
                    *(uint128_u *)(v9 + 16) = *(uint128_u *)(v15 + 16);
                } else {
                    v16 = (uint64_t)v14 << 5;
                    v17 = v16 + (uint64_t)v11;
                    v18 = *(uint128_u *)v17;
                    v19 = ((int64_t)*(int32_u *)(v4->f0xc8_64 + (uint64_t)v14 * 80 + 64) << 5) + (uint64_t)v9;
                    v20 = *(uint128_u *)v19;
                    v21 = *(uint128_u *)(v19 + 16);
                    v22 = v_fmul32x4(v20, *(uint128_u *)&g_1424fa220);
                    v23 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
                    v24 = v_shuffle32x4(v20, v20, 0, 0, 4, 4);
                    v25 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
                    v26 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
                    v27 = (void *)(v17 + 16);
                    v28 = v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7) & *(uint128_u *)&g_1424fa140, *(uint128_u *)v27);
                    v29 = *(uint128_u *)&g_1424fa190;
                    v30 = *(uint128_u *)&g_1424fa180;
                    v31 = *(uint128_u *)&g_1424fa170;
                    v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v28, v23), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 3, 2, 5, 4), v24), v29)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 2, 3, 4, 5), v25), v30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 0, 7, 6), v26), v31));
                    v33 = v_fmul32x4(v21, *(uint128_u *)v27);
                    v34 = v16 + (uint64_t)v9;
                    *(uint128_u *)v34 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v18, v23), v_fmul32x4(v_fmul32x4(v24, v_shuffle32x4(v18, v18, 3, 2, 5, 4)), v29)), v_fmul32x4(v_fmul32x4(v25, v_shuffle32x4(v18, v18, 2, 3, 4, 5)), v30)), v_fmul32x4(v31, v_fmul32x4(v26, v_shuffle32x4(v18, v18, 1, 0, 7, 6))));
                    *(uint128_u *)(v34 + 16) = ((v33 ^ v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v22), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v_shuffle32x4(v22, v22, 3, 2, 5, 4)), v29)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 2, 3, 4, 5)), v30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v22, v22, 1, 0, 7, 6)), v31)), v21)) & *(uint128_u *)&g_1424fa140) ^ v33;
                }
                v35 = v13 + 1;
                v12 = v12 + 1;
                v13 = v35;
            } while (v13 < (int32_t)a4->f0x8_32);
        }
        local_248 = 0;
        local_23c = 0;
        v36 = a2->f0x8_32;
        local_240 = v36;
        if (v36 < 1) {
            v37 = 0;
        } else {
            v38 = sub_1402d7bd0((uint32_t)v36, 0, 4);
            local_23c = v38;
            if ((int32_t)v38 < 1) {
                v37 = 0;
            } else {
                v37 = sub_140324c10(0, (uint32_t)(v38 << 2), 8) /* likely */;
                local_248 = v37;
            }
        }
        memset(v37, 0, (int64_t)v36 << 2) /* likely */;
        local_258 = 0;
        if ((int32_t)a4->f0x8_32 >= 1) {
            local_230 = 0;
            v39 = 0;
            do {
                v40 = *(uint8_t *)(a4->f0x0_64 + v39);
                v41 = local_248 + ((uint64_t)v40 << 2);
                local_238 = v41;
                if (*(uint32_u *)v41 != 0) goto continue_b66;
                v42 = (uint64_t)v40 << 3;
                v43 = *(uint8_t *)(v4->f0x158_64 + v42 + 4);
                if (v43 == 3) goto continue_b66;
                if (v43 != 0) {
                    v44 = v43;
                } else {
                    v44 = v4->f0x169_8;
                }
                if (v40 == 0 && *(uint32_u *)local_1c8 != v40) {
                    v45 = (void *)local_250;
                    v46 = *(uint128_u *)(v45 + 16);
                    local_218 = v46;
                    local_214 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
                    local_210 = v_shuffle32x4(v46, v46, 2, 2, 6, 6);
                    local_1e8 = *(uint128_u *)v45;
                    sub_14036c3a0(local_298, &local_1e8, &local_218);
                    sub_1405f7a50(local_298, v4->f0x168_8, v44);
                    v47 = *(uint32_u *)local_268;
                    v48 = *(uint32_u *)&local_268[4];
                    v49 = *(uint32_u *)&local_268[8];
                    *(uint32_u *)&local_1f8[12] = 0x3f800000;
                    v50 = insert128(*(uint128_u *)local_1f8, v47, 0, 32);
                    v51 = insert128(v_shuffle32x4(v50, v50, 1, 0, 6, 7), v48, 0, 32);
                    v52 = insert128(v_shuffle32x4(v51, v51, 2, 1, 4, 7), v49, 0, 32);
                    v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
                    *(uint128_u *)local_1f8 = v53;
                    *(uint128_u *)(local_250 + 16) = ((v53 ^ v46) & *(uint128_u *)&g_1424fa140) ^ v46;
                    v54 = (struct s_140386ae0_1 *)sub_140386ae0(sub_1403886e0(local_298, local_148), local_138);
                    *(uint128_u *)local_250 = *(uint128_u *)v54;
                }
                v55 = (void *)v4->f0x158_64;
                v56 = *(uint32_u *)(v55 + v42);
                if (v40 != (uint32_t)v56) {
                    v57 = *(uint8_t *)(v55 + ((int64_t)v56 << 3) + 4);
                    if (v57 != 0) {
                        v58 = v57;
                    } else {
                        v58 = v4->f0x169_8;
                    }
                    v59 = ((uint64_t)v40 << 5) + (uint64_t)v9;
                    v60 = *(uint128_u *)v59;
                    v61 = (void *)(v59 + 16);
                    v62 = *(uint128_u *)v61;
                    v63 = (int64_t)v56 << 5;
                    local_1c0 = v63;
                    v64 = v63 + (uint64_t)v9;
                    local_1a8 = *(uint128_u *)v64;
                    local_1e8 = *(uint128_u *)(v64 + 16);
                    v65 = v_shuffle32x4(v62, v62, 3, 3, 7, 7);
                    v66 = v_fmul32x4(v_fadd32x4(v60, v60), v65);
                    v67 = v_fmul32x4(v66, v60);
                    v68 = v_fmul32x4(v_shuffle32x4(v66, v66, 1, 2, 6, 4), v_shuffle32x4(v60, v60, 0, 1, 4, 4));
                    v69 = v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 4), v_shuffle32x4(v60, v60, 3, 3, 7, 7));
                    v70 = v_fadd32x4(v69, v68);
                    v71 = v_fsub32x4(v68, v69);
                    v72 = v_fsub32x4(v65, v_fadd32x4(v_shuffle32x4(v67, v67, 2, 2, 5, 4), v_shuffle32x4(v67, v67, 1, 0, 4, 4))) & *(uint128_u *)&g_1424fa140;
                    *(uint128_u *)local_298 = v_shuffle32x4(v_shuffle32x4(v70, v72, 0, 0, 4, 4), v_shuffle32x4(v71, v72, 2, 0, 7, 4), 2, 0, 4, 6);
                    *(uint128_u *)local_288 = v_shuffle32x4(v_shuffle32x4(v71, v72, 0, 0, 5, 4), v_shuffle32x4(v70, v72, 1, 0, 7, 4), 0, 2, 4, 6);
                    *(uint128_u *)local_278 = v_shuffle32x4(v_shuffle32x4(v70, v71, 2, 0, 5, 4), v72, 0, 2, 6, 7);
                    v73 = *(uint128_u *)&g_1424fa130;
                    *(uint128_u *)local_268 = ((v62 ^ v73) & *(uint128_u *)&g_1424fa140) ^ v73;
                    sub_1405f7a50(local_298, v4->f0x168_8, v58);
                    v74 = *(float_u *)local_298;
                    v75 = *(float_u *)&g_1422b4bec;
                    v76 = *(float_u *)&g_1422b4be8;
                    v77 = *(float_u *)&g_1422b4be4;
                    v78 = *(uint32_u *)&g_1422b4be0;
                    v79 = *(float_u *)&local_278[8];
                    v80 = *(float_u *)local_278;
                    v81 = *(float_u *)&local_288[8];
                    v82 = *(float_u *)&local_288[4];
                    v83 = *(float_u *)&local_298[4];
                    if (!(0.0001f > as_f32(as_u32(v74) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v83) & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&local_298[8] & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)local_288 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v82) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v81) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v80) & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&local_278[4] & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v79) & 0x7fffffff))) {
                        v84 = v82 + v74 + v79;
                        if (!(v84 > 0.0f)) {
                            v85 = v82 > v74;
                            v86 = v79 > *(float_u *)(local_2d8 + v85 * 20 + 64) ? 2 : v85;
                            v87 = v86 << 2;
                            v88 = *(int32_u *)(g_141b62688 + v87);
                            v89 = v88 << 2;
                            v90 = *(int32_u *)(g_141b62688 + v89);
                            v91 = 1.0f / f32_sqrt(*(float_u *)(local_2d8 + v86 * 20 + 64) - *(float_u *)(local_2d8 + v88 * 20 + 64) - *(float_u *)(local_2d8 + v90 * 20 + 64) + 1.0f);
                            *(float_u *)(local_1d8 + v87 + 192) = 0.5f / v91;
                            v92 = v91 * 0.5f;
                            v93 = v90 << 2;
                            local_10c = as_u32((*(float_u *)(local_2d8 + ((v90 + v89) << 2) + 64) - *(float_u *)(local_2d8 + ((v88 + v93) << 2) + 64)) * v92);
                            *(float_u *)(local_1d8 + v89 + 192) = (*(float_u *)(local_2d8 + ((v88 + v87) << 2) + 64) + *(float_u *)(local_2d8 + ((v86 + v89) << 2) + 64)) * v92;
                            *(float_u *)(local_1d8 + v93 + 192) = (*(float_u *)(local_2d8 + ((v86 + v93) << 2) + 64) + *(float_u *)(local_2d8 + ((v90 + v87) << 2) + 64)) * v92;
                            v94 = local_118;
                            v95 = as_f32(local_114);
                            v96 = as_f32(local_110);
                            v97 = as_f32(local_10c);
                        } else {
                            v98 = 1.0f / f32_sqrt(v84 + 1.0f);
                            v99 = v98 * 0.5f;
                            v94 = (uint128_t)as_u32((v81 - *(float_u *)&local_278[4]) * v99);
                            v95 = (v80 - *(float_u *)&local_298[8]) * v99;
                            v96 = (v83 - *(float_u *)local_288) * v99;
                            v97 = 0.5f / v98;
                        }
                    } else {
                        v94 = v78;
                        v95 = v77;
                        v96 = v76;
                        v97 = v75;
                    }
                    v100 = ((*(uint128_u *)local_268 ^ v73) & *(uint128_u *)&g_1424fa140) ^ v73;
                    local_178 = v_shuffle32x4(v100, insert128(v73, (uint64_t)(v100 >> 64), 0, 64), 0, 1, 4, 7);
                    v101 = insert128(v_shuffle32x4(v94, v94, 1, 0, 6, 7), as_u32(v95), 0, 32);
                    v102 = insert128(v_shuffle32x4(v101, v101, 2, 1, 4, 7), as_u32(v96), 0, 32);
                    v103 = insert128(v_shuffle32x4(v102, v102, 3, 1, 6, 4), as_u32(v97), 0, 32);
                    v104 = v_shuffle32x4(v103, v103, 1, 2, 7, 4);
                    local_198 = v104;
                    v105 = v_fmul32x4(v104, v104);
                    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 2, 3, 4, 5), v105);
                    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 1, 2, 7, 4), v106);
                    v108 = v_fdiv32x4(v73, v_fsqrt32x4(v107));
                    v109 = *(uint128_u *)&g_1424fa1a0;
                    v110 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v109, v_fmul32x4(v_fmul32x4(v107, v109), v_fmul32x4(v108, v108))), v108), v108), v104) ^ *(uint128_u *)&g_1424fa150;
                    v111 = *(uint128_u *)&g_1424fa1b0;
                    local_158 = v111;
                    local_198 = (v110 & v_fcmp_ole32x4(v111, v107)) ^ *(uint128_u *)&g_1424fa150;
                    v112 = local_1e8;
                    v113 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
                    v114 = local_1a8;
                    v115 = v_fmul32x4(v_fadd32x4(v114, v114), v113);
                    v116 = v_fmul32x4(v115, v114);
                    v117 = v_fmul32x4(v_shuffle32x4(v114, v114, 0, 1, 4, 4), v_shuffle32x4(v115, v115, 1, 2, 6, 4));
                    v118 = v_fmul32x4(v_shuffle32x4(v114, v114, 3, 3, 7, 7), v_shuffle32x4(v115, v115, 2, 0, 5, 4));
                    local_1a8 = v118;
                    v119 = v_fadd32x4(v118, v117);
                    v120 = v_fsub32x4(v117, local_1a8);
                    v121 = v_fsub32x4(v113, v_fadd32x4(v_shuffle32x4(v116, v116, 2, 2, 5, 4), v_shuffle32x4(v116, v116, 1, 0, 4, 4))) & *(uint128_u *)&g_1424fa140;
                    *(uint128_u *)local_298 = v_shuffle32x4(v_shuffle32x4(v119, v121, 0, 0, 4, 4), v_shuffle32x4(v120, v121, 2, 0, 7, 4), 2, 0, 4, 6);
                    *(uint128_u *)local_288 = v_shuffle32x4(v_shuffle32x4(v120, v121, 0, 0, 5, 4), v_shuffle32x4(v119, v121, 1, 0, 7, 4), 0, 2, 4, 6);
                    *(uint128_u *)local_278 = v_shuffle32x4(v_shuffle32x4(v119, v120, 2, 0, 5, 4), v121, 0, 2, 6, 7);
                    *(uint128_u *)local_268 = ((local_1e8 ^ v73) & *(uint128_u *)&g_1424fa140) ^ v73;
                    sub_1405f7a50(local_298, v4->f0x168_8, v44);
                    v122 = *(float_u *)local_298;
                    v123 = *(uint32_u *)&local_288[8];
                    v124 = *(float_u *)local_288;
                    v125 = *(float_u *)&local_298[8];
                    if (!(0.0001f > as_f32(as_u32(v122) & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&local_298[4] & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v125) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v124) & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&local_288[4] & 0x7fffffff)) || !(0.0001f > as_f32(v123 & 0x7fffffff))) {
                        v126 = v123;
                    } else {
                        local_20c = *(uint32_u *)local_278;
                        local_208 = *(uint32_u *)&local_278[4];
                        local_204 = *(uint32_u *)&local_278[8];
                        if ((uint32_t)sub_140372870(&local_20c, 0.0001f) != 0) goto L_b65;
                        v122 = *(float_u *)local_298;
                        v126 = *(uint32_u *)&local_288[8];
                        v125 = *(float_u *)&local_298[8];
                        v124 = *(float_u *)local_288;
                    }
                    v127 = *(float_u *)&local_288[4];
                    v128 = *(float_u *)&local_278[8];
                    v129 = v127 + v122 + v128;
                    if (!(v129 > 0.0f)) {
                        v130 = v127 > v122;
                        v131 = v128 > *(float_u *)(local_2d8 + v130 * 20 + 64) ? 2 : v130;
                        v132 = v131 << 2;
                        v133 = *(int32_u *)(g_141b62688 + v132);
                        v134 = v133 << 2;
                        v135 = *(int32_u *)(g_141b62688 + v134);
                        v136 = 1.0f / f32_sqrt(*(float_u *)(local_2d8 + v131 * 20 + 64) - *(float_u *)(local_2d8 + v133 * 20 + 64) - *(float_u *)(local_2d8 + v135 * 20 + 64) + 1.0f);
                        *(float_u *)(local_1d8 + v132 + 208) = 0.5f / v136;
                        v137 = v136 * 0.5f;
                        v138 = v135 << 2;
                        local_fc = as_u32((*(float_u *)(local_2d8 + ((v135 + v134) << 2) + 64) - *(float_u *)(local_2d8 + ((v133 + v138) << 2) + 64)) * v137);
                        *(float_u *)(local_1d8 + v134 + 208) = (*(float_u *)(local_2d8 + ((v133 + v132) << 2) + 64) + *(float_u *)(local_2d8 + ((v131 + v134) << 2) + 64)) * v137;
                        *(float_u *)(local_1d8 + v138 + 208) = (*(float_u *)(local_2d8 + ((v135 + v132) << 2) + 64) + *(float_u *)(local_2d8 + ((v131 + v138) << 2) + 64)) * v137;
                        v78 = local_108;
                        v77 = as_f32(local_104);
                        v76 = as_f32(local_100);
                        v75 = as_f32(local_fc);
                    } else {
                        v139 = 1.0f / f32_sqrt(v129 + 1.0f);
                        v140 = v139 * 0.5f;
                        v78 = insert128(v126, as_u32((as_f32((uint32_t)v126) - *(float_u *)&local_278[4]) * v140), 0, 32);
                        v77 = (*(float_u *)local_278 - v125) * v140;
                        v76 = (*(float_u *)&local_298[4] - v124) * v140;
                        v75 = 0.5f / v139;
                    }
                L_b65:
                    v141 = ((*(uint128_u *)local_268 ^ v73) & *(uint128_u *)&g_1424fa140) ^ v73;
                    v142 = insert128(v_shuffle32x4(v78, v78, 1, 0, 6, 7), as_u32(v77), 0, 32);
                    v143 = insert128(v_shuffle32x4(v142, v142, 2, 1, 4, 7), as_u32(v76), 0, 32);
                    v144 = insert128(v_shuffle32x4(v143, v143, 3, 1, 6, 4), as_u32(v75), 0, 32);
                    v145 = v_shuffle32x4(v144, v144, 1, 2, 7, 4);
                    local_1e8 = v145;
                    v146 = v_fmul32x4(v145, v145);
                    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 2, 3, 4, 5), v146);
                    v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 1, 2, 7, 4), v147);
                    v149 = v_fdiv32x4(v73, v_fsqrt32x4(v148));
                    *(uint128_u *)v59 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v109, v_fmul32x4(v_fmul32x4(v148, v109), v_fmul32x4(v149, v149))), v149), v149), v145) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(local_158, v148)) ^ *(uint128_u *)&g_1424fa150;
                    *(uint128_u *)v61 = v_shuffle32x4(v141, insert128(v73, (uint64_t)(v141 >> 64), 0, 64), 0, 1, 4, 7);
                    v150 = local_1c0 + (uint64_t)v9;
                    *(uint128_u *)v150 = local_198;
                    *(uint128_u *)(v150 + 16) = local_178;
                    *(uint32_u *)local_238 = 1;
                    *(uint32_u *)(local_248 + ((int64_t)v56 << 2)) = 1;
                } else {
                    v151 = ((uint64_t)v40 << 5) + (uint64_t)v9;
                    v152 = (void *)(v151 + 16);
                    v153 = *(uint128_u *)v152;
                    v154 = v_shuffle32x4(v153, v153, 3, 3, 7, 7);
                    v155 = *(uint128_u *)v151;
                    v156 = v_fmul32x4(v_fadd32x4(v155, v155), v154);
                    v157 = v_fmul32x4(v156, v155);
                    v158 = v_fmul32x4(v_shuffle32x4(v155, v155, 0, 1, 4, 4), v_shuffle32x4(v156, v156, 1, 2, 6, 4));
                    v159 = v_fmul32x4(v_shuffle32x4(v155, v155, 3, 3, 7, 7), v_shuffle32x4(v156, v156, 2, 0, 5, 4));
                    v160 = v_fadd32x4(v159, v158);
                    v161 = v_fsub32x4(v158, v159);
                    v162 = *(uint128_u *)&g_1424fa140;
                    v163 = v_fsub32x4(v154, v_fadd32x4(v_shuffle32x4(v157, v157, 2, 2, 5, 4), v_shuffle32x4(v157, v157, 1, 0, 4, 4))) & v162;
                    *(uint128_u *)local_298 = v_shuffle32x4(v_shuffle32x4(v160, v163, 0, 0, 4, 4), v_shuffle32x4(v161, v163, 2, 0, 7, 4), 2, 0, 4, 6);
                    *(uint128_u *)local_288 = v_shuffle32x4(v_shuffle32x4(v161, v163, 0, 0, 5, 4), v_shuffle32x4(v160, v163, 1, 0, 7, 4), 0, 2, 4, 6);
                    *(uint128_u *)local_278 = v_shuffle32x4(v_shuffle32x4(v160, v161, 2, 0, 5, 4), v163, 0, 2, 6, 7);
                    v164 = *(uint128_u *)&g_1424fa130;
                    *(uint128_u *)local_268 = ((v153 ^ v164) & v162) ^ v164;
                    sub_1405f7a50(local_298, v4->f0x168_8, v44);
                    v165 = *(float_u *)local_298;
                    v166 = *(float_u *)&local_278[8];
                    v167 = *(float_u *)&local_278[4];
                    v168 = *(float_u *)local_278;
                    v169 = *(float_u *)&local_288[8];
                    v170 = *(float_u *)&local_288[4];
                    v171 = *(float_u *)local_288;
                    v172 = *(float_u *)&local_298[8];
                    v173 = *(float_u *)&local_298[4];
                    if (!(0.0001f > as_f32(as_u32(v165) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v173) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v172) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v171) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v170) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v169) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v168) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v167) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v166) & 0x7fffffff))) {
                        v174 = v170 + v165 + v166;
                        if (!(v174 > 0.0f)) {
                            v175 = v170 > v165;
                            v176 = v166 > *(float_u *)(local_2d8 + v175 * 20 + 64) ? 2 : v175;
                            v177 = v176 << 2;
                            v178 = *(int32_u *)(g_141b62688 + v177);
                            v179 = v178 << 2;
                            v180 = *(int32_u *)(g_141b62688 + v179);
                            v181 = 1.0f / f32_sqrt(*(float_u *)(local_2d8 + v176 * 20 + 64) - *(float_u *)(local_2d8 + v178 * 20 + 64) - *(float_u *)(local_2d8 + v180 * 20 + 64) + 1.0f);
                            *(float_u *)(local_1d8 + v177 + 176) = 0.5f / v181;
                            v182 = v181 * 0.5f;
                            v183 = v180 << 2;
                            local_11c = as_u32((*(float_u *)(local_2d8 + ((v180 + v179) << 2) + 64) - *(float_u *)(local_2d8 + ((v178 + v183) << 2) + 64)) * v182);
                            *(float_u *)(local_1d8 + v179 + 176) = (*(float_u *)(local_2d8 + ((v178 + v177) << 2) + 64) + *(float_u *)(local_2d8 + ((v176 + v179) << 2) + 64)) * v182;
                            *(float_u *)(local_1d8 + v183 + 176) = (*(float_u *)(local_2d8 + ((v180 + v177) << 2) + 64) + *(float_u *)(local_2d8 + ((v176 + v183) << 2) + 64)) * v182;
                            v184 = local_128;
                            v185 = as_f32(local_124);
                            v186 = as_f32(local_120);
                            v187 = as_f32(local_11c);
                        } else {
                            v188 = 1.0f / f32_sqrt(v174 + 1.0f);
                            v189 = v188 * 0.5f;
                            v184 = (uint128_t)as_u32((v169 - v167) * v189);
                            v185 = (v168 - v172) * v189;
                            v186 = (v173 - v171) * v189;
                            v187 = 0.5f / v188;
                        }
                    } else {
                        v184 = *(uint32_u *)&g_1422b4be0;
                        v185 = *(float_u *)&g_1422b4be4;
                        v186 = *(float_u *)&g_1422b4be8;
                        v187 = *(float_u *)&g_1422b4bec;
                    }
                    v190 = ((*(uint128_u *)local_268 ^ v164) & v162) ^ v164;
                    v191 = insert128(v_shuffle32x4(v184, v184, 1, 0, 6, 7), as_u32(v185), 0, 32);
                    v192 = insert128(v_shuffle32x4(v191, v191, 2, 1, 4, 7), as_u32(v186), 0, 32);
                    v193 = insert128(v_shuffle32x4(v192, v192, 3, 1, 6, 4), as_u32(v187), 0, 32);
                    v194 = v_shuffle32x4(v193, v193, 1, 2, 7, 4);
                    local_178 = v194;
                    *(uint128_u *)v151 = v194;
                    *(uint128_u *)v152 = v190;
                    *(uint128_u *)v152 = v_shuffle32x4(v190, insert128(*(uint128_u *)&g_1424fa130, (uint64_t)(v190 >> 64), 0, 64), 0, 1, 4, 7);
                    v195 = v_fmul32x4(v194, v194);
                    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 2, 3, 4, 5), v195);
                    v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 1, 2, 7, 4), v196);
                    v198 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v197));
                    *(uint128_u *)v151 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)&g_1424fa1a0, v_fmul32x4(v_fmul32x4(v198, v198), v_fmul32x4(v197, *(uint128_u *)&g_1424fa1a0))), v198), v198), v194) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v197)) ^ *(uint128_u *)&g_1424fa150;
                    *(uint32_u *)local_238 = 1;
                }
            continue_b66:
                v199 = local_258 + 1;
                local_258 = v199;
                v39 = local_230 + 1;
                local_230 = v39;
                v200 = a4->f0x8_32;
            } while (v199 < v200);
            v201 = (void *)local_1b8;
            if (v200 >= 1) {
                v202 = (void *)local_1b0;
                v203 = 0;
                v204 = 0;
                do {
                    v205 = *(uint8_t *)(v203 + a4->f0x0_64);
                    if (*(uint8_t *)(v4->f0x158_64 + ((uint64_t)v205 << 3) + 4) == 3) {
                        if (v205 == 0) {
                            v206 = *(ptr_u *)v201;
                            *(uint128_u *)v9 = *(uint128_u *)v206;
                            *(uint128_u *)(v9 + 16) = *(uint128_u *)(v206 + 16);
                        } else {
                            v207 = (uint64_t)v205 << 5;
                            v208 = v207 + (uint64_t)v202;
                            v209 = *(uint128_u *)v208;
                            v210 = ((int64_t)*(int32_u *)(v4->f0xc8_64 + (uint64_t)v205 * 80 + 64) << 5) + (uint64_t)v9;
                            v211 = *(uint128_u *)v210;
                            v212 = *(uint128_u *)(v210 + 16);
                            v213 = v_fmul32x4(v211, *(uint128_u *)&g_1424fa220);
                            v214 = v_shuffle32x4(v211, v211, 3, 3, 7, 7);
                            v215 = v_shuffle32x4(v211, v211, 0, 0, 4, 4);
                            v216 = v_shuffle32x4(v211, v211, 1, 1, 5, 5);
                            v217 = v_shuffle32x4(v211, v211, 2, 2, 6, 6);
                            v218 = (void *)(v208 + 16);
                            v219 = v_fmul32x4(v_shuffle32x4(v212, v212, 3, 3, 7, 7) & *(uint128_u *)&g_1424fa140, *(uint128_u *)v218);
                            v220 = *(uint128_u *)&g_1424fa190;
                            v221 = *(uint128_u *)&g_1424fa180;
                            v222 = *(uint128_u *)&g_1424fa170;
                            v223 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v219, v214), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v219, v219, 3, 2, 5, 4), v215), v220)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v219, v219, 2, 3, 4, 5), v216), v221)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v219, v219, 1, 0, 7, 6), v217), v222));
                            v224 = v_fmul32x4(v212, *(uint128_u *)v218);
                            v225 = v207 + (uint64_t)v9;
                            *(uint128_u *)v225 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v209, v214), v_fmul32x4(v_fmul32x4(v215, v_shuffle32x4(v209, v209, 3, 2, 5, 4)), v220)), v_fmul32x4(v221, v_fmul32x4(v216, v_shuffle32x4(v209, v209, 2, 3, 4, 5)))), v_fmul32x4(v222, v_fmul32x4(v217, v_shuffle32x4(v209, v209, 1, 0, 7, 6))));
                            *(uint128_u *)(v225 + 16) = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v223, v223, 3, 3, 7, 7), v213), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v223, v223, 0, 0, 4, 4), v_shuffle32x4(v213, v213, 3, 2, 5, 4)), v220)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v223, v223, 1, 1, 5, 5), v_shuffle32x4(v213, v213, 2, 3, 4, 5)), v221)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v223, v223, 2, 2, 6, 6), v_shuffle32x4(v213, v213, 1, 0, 7, 6)), v222)), v212) ^ v224) & *(uint128_u *)&g_1424fa140) ^ v224;
                        }
                    } else {
                        v226 = (uint64_t)v205 << 5;
                        if (v205 != 0) {
                            v227 = ((int64_t)*(int32_u *)(v4->f0xc8_64 + (uint64_t)v205 * 80 + 64) << 5) + (uint64_t)v9;
                            v228 = *(uint128_u *)v227;
                            v229 = *(uint128_u *)(v227 + 16);
                            v230 = v_shuffle32x4(v229, v229, 3, 3, 7, 7);
                            v231 = v_fcmp_olt32x4(0, v230 & *(uint128_u *)&g_1424fa230);
                            v232 = *(uint128_u *)&g_1424fa220;
                            v233 = *(uint128_u *)&g_1424fa190;
                            v234 = *(uint128_u *)&g_1424fa180;
                            v235 = *(uint128_u *)&g_1424fa170;
                            v236 = *(uint128_u *)&g_1424fa140;
                            if ((((uint8_t)((int128_t)v231 < 0) << 3) | (((uint8_t)((v231 >> 95) & 1) << 2) | (((uint8_t)((v231 >> 63) & 1) << 1) | ((v231 >> 31) & 1)))) == 0) {
                                v237 = *(uint128_u *)&g_1424fa1f0;
                                v238 = *(uint128_u *)&g_1424fa200;
                            } else {
                                v239 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v230);
                                v237 = v_fmul32x4(v228, v232);
                                v240 = v_fmul32x4(v229 & v236, v239);
                                v241 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v237, v237, 3, 3, 7, 7), v240), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v237, v237, 0, 0, 4, 4), v_shuffle32x4(v240, v240, 3, 2, 5, 4)), v233)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v237, v237, 1, 1, 5, 5), v_shuffle32x4(v240, v240, 2, 3, 4, 5)), v234)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v237, v237, 2, 2, 6, 6), v_shuffle32x4(v240, v240, 1, 0, 7, 6)), v235));
                                v232 = *(uint128_u *)&g_1424fa220;
                                v238 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v241, v241, 0, 0, 4, 4), v_shuffle32x4(v228, v228, 3, 2, 5, 4)), v233), v_fmul32x4(v_shuffle32x4(v241, v241, 3, 3, 7, 7), v228)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v241, v241, 1, 1, 5, 5), v_shuffle32x4(v228, v228, 2, 3, 4, 5)), v234)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v241, v241, 2, 2, 6, 6), v_shuffle32x4(v228, v228, 1, 0, 7, 6)), v235))) ^ v239) & v236) ^ v239;
                            }
                            v242 = v226 + (uint64_t)v9;
                            v243 = *(uint128_u *)v242;
                            v244 = *(uint128_u *)(v242 + 16);
                            v245 = v_fmul32x4(v237, v232);
                            v246 = v_shuffle32x4(v237, v237, 3, 3, 7, 7);
                            v247 = v_shuffle32x4(v237, v237, 0, 0, 4, 4);
                            v248 = v_shuffle32x4(v237, v237, 1, 1, 5, 5);
                            v249 = v_shuffle32x4(v237, v237, 2, 2, 6, 6);
                            v250 = v_fmul32x4(v_shuffle32x4(v238, v238, 3, 3, 7, 7) & *(uint128_u *)&g_1424fa140, v244);
                            v251 = *(uint128_u *)&g_1424fa170;
                            v252 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v250, v250, 3, 2, 5, 4), v247), v233), v_fmul32x4(v250, v246)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v250, v250, 2, 3, 4, 5), v248), v234)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v250, v250, 1, 0, 7, 6), v249), v251));
                            v253 = v_fmul32x4(v244, v238);
                            v254 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v252, v252, 0, 0, 4, 4), v_shuffle32x4(v245, v245, 3, 2, 5, 4)), v233), v_fmul32x4(v_shuffle32x4(v252, v252, 3, 3, 7, 7), v245)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v252, v252, 1, 1, 5, 5), v_shuffle32x4(v245, v245, 2, 3, 4, 5)), v234)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v252, v252, 2, 2, 6, 6), v_shuffle32x4(v245, v245, 1, 0, 7, 6)), v251)), v238) ^ v253) & *(uint128_u *)&g_1424fa140) ^ v253;
                            v255 = *(uint64_u *)v201 + v226;
                            *(uint128_u *)v255 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v243, v246), v_fmul32x4(v_fmul32x4(v247, v_shuffle32x4(v243, v243, 3, 2, 5, 4)), v233)), v_fmul32x4(v_fmul32x4(v248, v_shuffle32x4(v243, v243, 2, 3, 4, 5)), v234)), v_fmul32x4(v_fmul32x4(v249, v_shuffle32x4(v243, v243, 1, 0, 7, 6)), v251));
                            *(uint128_u *)(v255 + 16) = v254;
                        } else {
                            v256 = v226 + (uint64_t)v9;
                            v257 = *(uint64_u *)v201 + v226;
                            *(uint128_u *)v257 = *(uint128_u *)v256;
                            *(uint128_u *)(v257 + 16) = *(uint128_u *)(v256 + 16);
                        }
                        v258 = *(uint64_u *)v201 + v226;
                        v259 = *(uint128_u *)v258;
                        v260 = v_fmul32x4(v259, v259);
                        v261 = v_fadd32x4(v_shuffle32x4(v260, v260, 2, 3, 4, 5), v260);
                        v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 1, 2, 7, 4), v261);
                        v263 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v262));
                        *(uint128_u *)v258 = ((v_fmul32x4(v_fadd32x4(v263, v_fmul32x4(v_fsub32x4(*(uint128_u *)&g_1424fa1a0, v_fmul32x4(v_fmul32x4(v263, v263), v_fmul32x4(v262, *(uint128_u *)&g_1424fa1a0))), v263)), v259) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v262)) ^ *(uint128_u *)&g_1424fa150;
                    }
                    v264 = v204 + 1;
                    v203 = v203 + 1;
                    v204 = v264;
                } while (v204 < (int32_t)a4->f0x8_32);
            }
        }
        v265 = local_248;
        if (v265 != 0) {
            sub_140324820(v265) /* likely */;
        }
    }
    return;
}
