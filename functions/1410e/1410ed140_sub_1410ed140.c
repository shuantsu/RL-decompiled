/* sub_1410ed140 @ 0x1410ed140
 * 5406 bytes, 84 blocks, 1070 instructions; found by UnwindHint (High confidence); state ok
 * structure: 45 ifs, 0 switches, 14 loops, 6 gotos, 6 labels
 * premises: P5 74 loads from read-only memory folded
 * globals:
 *   0x141f375c0 g_141f375c0 read 32
 *   0x141f375e0 g_141f375e0 read 32
 *   0x141f37600 g_141f37600 read 32
 *   0x141f37620 g_141f37620 read 32
 *   0x141f37640 g_141f37640 read 32
 *   0x141f37660 g_141f37660 read 32
 *   0x141f37680 g_141f37680 read 32
 *   0x141f376a0 g_141f376a0 read 32
 *   0x141f376c0 g_141f376c0 read 32
 *   0x141f376e0 g_141f376e0 read 32
 *   0x141f37700 g_141f37700 read 32
 *   0x141f37720 g_141f37720 read 32
 *   0x141f37740 g_141f37740 read 32
 *   0x141f37760 g_141f37760 read 32
 *   0x141f37780 g_141f37780 read 32
 * interface:
 *   signature: i64@rax sub_1410ed140(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ed140_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ed140_32) == 8, "");

// 0x1410ed140 sub_1410ed140 (5406 bytes)
// likely: the result (heuristic)
uint64_t sub_1410ed140(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v2, v4, v8, v9, v12, v13, v17, v18, v19, v74, v75, v77, v78, v80, v81, v83, v84, v87, v88,
        v90, v91, v93, v94, v96, v97, v100, v101, v103, v104, v106, v108, v109, v110, v113, v114, v116,
        v117, v119, v121, v122, v124, v126, v127, v128, v130, v131, v132, v134, v135, v136, v142, v177,
        v178, v180, v181, v182, v183, v184, v185, v186, v187, v191, v192, v194, v195, v196, v197, v198,
        v199, v200, v201, v205, v206, v208, v209, v210, v211, v212, v213, v214, v215, v219, v221, v222,
        v223, v224, v225, v226, v227, v232, v234, v235, v236, v237, v238, v239, v240;
    struct s_1410ed140_32 *v3;
    uint64_t v5, v14, v15, v20, v21, v22, v23, v25, v27, v28, v29, v138, v143, v189, v203, v217, v230,
        v231, v243, v244, v245, v248;
    uint128_t v6, v7, v10, v16, v31, v33, v34, v35, v36, v37, v39, v40, v42, v43, v45, v46, v47, v48,
        v49, v50, v51, v73, v76, v79, v82, v86, v89, v92, v95, v99, v102, v105, v107, v112, v115, v118,
        v120, v123, v125, v129, v133, v137, v145, v146, v170, v171;
    v256_t v11, v52, v54, v55, v56, v58, v59, v60, v62, v63, v64, v66, v67, v68, v69, v70, v71, v139,
        v140, v144, v147, v148, v149, v150, v151, v153, v154, v155, v156, v158, v159, v160, v161, v163,
        v164, v165, v166, v167, v168, v169, v172, v173, v174, v175, v176;
    uint32_t v24, v26, v141, v179, v188, v193, v202, v207, v216, v220, v228, v229, v233, v241, v242;
    bool v30;
    void *v32, *v38, *v41, *v44, *v53, *v57, *v61, *v65, *v72, *v85, *v98, *v111, *v152, *v157, *v162,
        *v190, *v204, *v218, *v246, *v247, *v249, *v250, *v251, *v252, *v253, *v254, *v255;
    uint8_t local_e8[64];

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = (struct s_1410ed140_32 *)a5;
    v4 = as_f32(a10);
    v5 = (uint64_t)local_e8 & 0xffffffffffffffe0;
    v6 = a9;
    v7 = a8;
    v8 = v3->f0x0_f32;
    v9 = v3->f0x4_f32;
    v10 = ((uint128_t)as_u32(v9) << 96) | (((uint128_t)as_u32(v9) << 64) | (((uint64_t)as_u32(v9) << 32) | as_u32(v9)));
    v11 = *(v256_t *)&g_141f37660;
    v12 = v4 * v4;
    v13 = v12 * v4;
    v14 = a4;
    v15 = v5 + 32;
    *(v256_t *)v15 = 0;
    v16 = ((uint128_t)as_u32(v13 * v4) << 96) | (((uint128_t)as_u32(v13) << 64) | (((uint64_t)as_u32(v12) << 32) | as_u32(v4)));
    v17 = 1.0f - v4;
    v18 = v17 * v4;
    v19 = v18 * v4;
    *(float_u *)(v5 + 48) = v18;
    *(float_u *)(v5 + 52) = v19;
    v20 = v14 << 2;
    v21 = (uint64_t)a2 + v20;
    v22 = v5 + 16;
    *(uint32_u *)v22 = *(uint32_u *)v15;
    v23 = v5 + 40;
    v24 = *(uint32_u *)v23;
    *(float_u *)(v5 + 56) = v19 * v4;
    v25 = v5 + 36;
    v26 = *(uint32_u *)v25;
    v27 = (v14 & 0xfffffff8) << 2;
    v28 = v27 + (uint64_t)a2;
    *(uint32_u *)(v5 + 24) = v24;
    v29 = v5 + 44;
    *(float_u *)v29 = v17;
    *(uint32_u *)(v5 + 20) = v26;
    *(float_u *)(v5 + 28) = v17;
    v30 = (uint64_t)a2 >= v28;
    if (!v30) {
        v31 = *(uint128_u *)v29;
        if (v27 < 64) {
            v32 = a2;
        } else {
            v33 = *(uint128_u *)v23;
            v34 = *(uint128_u *)v25;
            v35 = *(uint128_u *)v22;
            v32 = a2;
            do {
                v36 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v32);
                v37 = v_fmuladd32x4(v10, v16, v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v31, v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 1, 1), v33, v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 2, 2), v34, v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 3, 3), v35)))));
                *(uint128_u *)v32 = v37;
                v38 = v32 + 16;
                v39 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v38);
                v40 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 3, 3, 3, 3), v16, v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v31, v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 1, 1), v33, v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 2, 2), v34, v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 3, 3), v35)))));
                *(uint128_u *)v38 = v40;
                v41 = v32 + 32;
                v42 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v41);
                v43 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 3, 3, 3, 3), v16, v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v31, v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 1, 1), v33, v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 2, 2), v34, v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 3, 3), v35)))));
                *(uint128_u *)v41 = v43;
                v44 = v32 + 48;
                v45 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v44);
                v46 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 3, 3, 3, 3), v16, v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v31, v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 1, 1), v33, v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 2, 2), v34, v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 3, 3), v35)))));
                *(uint128_u *)v44 = v46;
                v32 = v32 + 64;
                v10 = v_shuffle32x4(v46, v46, 3, 3, 3, 3);
            } while ((uint64_t)v32 < v28 - 48);
            if ((uint64_t)v32 >= v28) {
                v9 = as_f32((uint32_t)v10);
                goto L_b8;
            }
        }
        v47 = *(uint128_u *)v23;
        v48 = *(uint128_u *)v25;
        v49 = *(uint128_u *)v22;
        do {
            v50 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v32);
            v51 = v_fmuladd32x4(v10, v16, v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v31, v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 1, 1), v47, v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 2, 2), v48, v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 3, 3), v49)))));
            *(uint128_u *)v32 = v51;
            v32 = v32 + 16;
            v10 = v_shuffle32x4(v51, v51, 3, 3, 3, 3);
        } while ((uint64_t)v32 < v28);
        v9 = as_f32((uint32_t)v10);
    }
L_b8:
    if (!v30) {
        v52 = *(v256_t *)&g_141f375c0;
        if (v27 < 128) {
            v53 = a2;
        } else {
            *(v256_t *)v15 = v_shuffle32x8(zext256_32(as_u32(v2)), zext256_32(as_u32(v2)), 0, 0, 0, 0, 0, 0, 0, 0);
            v53 = a2;
            do {
                v54 = *(v256_t *)v53;
                v55 = v_add32x8(and256(v52, v54), v11);
                v56 = v_fadd32x8(v55, v11);
                *(v256_t *)v53 = v_fmax_x86_32x8(v_fsub32x8(*(v256_t *)v15, v_fmul32x8(v_fmuladd32x8(v_fsub32x8(v_sitof32x8(v_lshr32x8(v_shl32x8(v54, 1), 24)), *(v256_t *)&g_141f376e0), *(v256_t *)&g_141f37600, v_fdiv32x8(v_fmuladd32x8(v_fmul32x8(v_fmul32x8(v55, v55), v55), *(v256_t *)&g_141f37680, *(v256_t *)&g_141f37740), v_fmul32x8(v_fmul32x8(v56, v56), v56))), *(v256_t *)&g_141f376a0)), 0);
                v57 = v53 + 32;
                v58 = *(v256_t *)v57;
                v59 = v_add32x8(and256(v58, v52), v11);
                v60 = v_fadd32x8(v59, v11);
                *(v256_t *)v57 = v_fmax_x86_32x8(v_fsub32x8(*(v256_t *)v15, v_fmul32x8(v_fmuladd32x8(v_fsub32x8(v_sitof32x8(v_lshr32x8(v_shl32x8(v58, 1), 24)), *(v256_t *)&g_141f376e0), *(v256_t *)&g_141f37600, v_fdiv32x8(v_fmuladd32x8(v_fmul32x8(v_fmul32x8(v59, v59), v59), *(v256_t *)&g_141f37680, *(v256_t *)&g_141f37740), v_fmul32x8(v_fmul32x8(v60, v60), v60))), *(v256_t *)&g_141f376a0)), 0);
                v61 = v53 + 64;
                v62 = *(v256_t *)v61;
                v63 = v_add32x8(and256(v62, v52), v11);
                v64 = v_fadd32x8(v63, v11);
                *(v256_t *)v61 = v_fmax_x86_32x8(v_fsub32x8(*(v256_t *)v15, v_fmul32x8(v_fmuladd32x8(v_fsub32x8(v_sitof32x8(v_lshr32x8(v_shl32x8(v62, 1), 24)), *(v256_t *)&g_141f376e0), *(v256_t *)&g_141f37600, v_fdiv32x8(v_fmuladd32x8(v_fmul32x8(v_fmul32x8(v63, v63), v63), *(v256_t *)&g_141f37680, *(v256_t *)&g_141f37740), v_fmul32x8(v_fmul32x8(v64, v64), v64))), *(v256_t *)&g_141f376a0)), 0);
                v65 = v53 + 96;
                v66 = *(v256_t *)v65;
                v67 = v_add32x8(and256(v66, v52), v11);
                v68 = v_fadd32x8(v67, v11);
                *(v256_t *)v65 = v_fmax_x86_32x8(v_fsub32x8(*(v256_t *)v15, v_fmul32x8(v_fmuladd32x8(v_fsub32x8(v_sitof32x8(v_lshr32x8(v_shl32x8(v66, 1), 24)), *(v256_t *)&g_141f376e0), *(v256_t *)&g_141f37600, v_fdiv32x8(v_fmuladd32x8(v_fmul32x8(v_fmul32x8(v67, v67), v67), *(v256_t *)&g_141f37680, *(v256_t *)&g_141f37740), v_fmul32x8(v_fmul32x8(v68, v68), v68))), *(v256_t *)&g_141f376a0)), 0);
                v53 = v53 + 128;
            } while ((uint64_t)v53 < v28 - 96);
            if ((uint64_t)v53 >= v28) goto L_b16;
        }
        do {
            v69 = *(v256_t *)v53;
            v70 = v_add32x8(and256(v52, v69), v11);
            v71 = v_fadd32x8(v70, v11);
            *(v256_t *)v53 = v_fmax_x86_32x8(v_fsub32x8(v_shuffle32x8(zext256_32(as_u32(v2)), zext256_32(as_u32(v2)), 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v_fmuladd32x8(v_fsub32x8(v_sitof32x8(v_lshr32x8(v_shl32x8(v69, 1), 24)), *(v256_t *)&g_141f376e0), *(v256_t *)&g_141f37600, v_fdiv32x8(v_fmuladd32x8(v_fmul32x8(v_fmul32x8(v70, v70), v70), *(v256_t *)&g_141f37680, *(v256_t *)&g_141f37740), v_fmul32x8(v_fmul32x8(v71, v71), v71))), *(v256_t *)&g_141f376a0)), 0);
            v53 = v53 + 32;
        } while ((uint64_t)v53 < v28);
        goto L_b17;
    }
L_b16:
    if (!v30) {
    L_b17:
        if (v27 < 64) {
            v72 = a2;
        } else {
            v72 = a2;
            do {
                v73 = *(uint128_u *)v72;
                v74 = v8 - as_f32((uint32_t)v73);
                v75 = f32_fma(v74, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v74), v7, v6)), as_f32((uint32_t)v73));
                v76 = v_shuffle32x4(v73, v73, 1, 1, 5, 5);
                v77 = v75 - as_f32((uint32_t)v76);
                v78 = f32_fma(v77, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v77), v7, v6)), as_f32((uint32_t)v76));
                v79 = v_shuffle32x4(v73, v73, 2, 2, 6, 6);
                v80 = v78 - as_f32((uint32_t)v79);
                v81 = f32_fma(v80, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v80), v7, v6)), as_f32((uint32_t)v79));
                v82 = v_shuffle32x4(v73, v73, 3, 3, 7, 7);
                v83 = v81 - as_f32((uint32_t)v82);
                v84 = f32_fma(v83, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v83), v7, v6)), as_f32((uint32_t)v82));
                *(uint128_u *)v72 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v73, as_u32(v75), 0, 32) ^ 0x80000000, insert128(v76, as_u32(v78), 0, 32) ^ 0x80000000, 0, 4, 2, 3), insert128(v79, as_u32(v81), 0, 32) ^ 0x80000000, 0, 1, 4, 3), insert128(v82, as_u32(v84), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
                v85 = v72 + 16;
                v86 = *(uint128_u *)v85;
                v87 = v84 - as_f32((uint32_t)v86);
                v88 = f32_fma(v87, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v87), v7, v6)), as_f32((uint32_t)v86));
                v89 = v_shuffle32x4(v86, v86, 1, 1, 5, 5);
                v90 = v88 - as_f32((uint32_t)v89);
                v91 = f32_fma(v90, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v90), v7, v6)), as_f32((uint32_t)v89));
                v92 = v_shuffle32x4(v86, v86, 2, 2, 6, 6);
                v93 = v91 - as_f32((uint32_t)v92);
                v94 = f32_fma(v93, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v93), v7, v6)), as_f32((uint32_t)v92));
                v95 = v_shuffle32x4(v86, v86, 3, 3, 7, 7);
                v96 = v94 - as_f32((uint32_t)v95);
                v97 = f32_fma(v96, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v96), v7, v6)), as_f32((uint32_t)v95));
                *(uint128_u *)v85 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v86, as_u32(v88), 0, 32) ^ 0x80000000, insert128(v89, as_u32(v91), 0, 32) ^ 0x80000000, 0, 4, 2, 3), insert128(v92, as_u32(v94), 0, 32) ^ 0x80000000, 0, 1, 4, 3), insert128(v95, as_u32(v97), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
                v98 = v72 + 32;
                v99 = *(uint128_u *)v98;
                v100 = v97 - as_f32((uint32_t)v99);
                v101 = f32_fma(v100, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v100), v7, v6)), as_f32((uint32_t)v99));
                v102 = v_shuffle32x4(v99, v99, 1, 1, 5, 5);
                v103 = v101 - as_f32((uint32_t)v102);
                v104 = f32_fma(v103, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v103), v7, v6)), as_f32((uint32_t)v102));
                v105 = v_shuffle32x4(v99, v99, 2, 2, 6, 6);
                v106 = v104 - as_f32((uint32_t)v105);
                v107 = v_shuffle32x4(v99, v99, 3, 3, 7, 7);
                v108 = f32_fma(v106, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v106), v7, v6)), as_f32((uint32_t)v105));
                v109 = v108 - as_f32((uint32_t)v107);
                v110 = f32_fma(v109, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v109), v7, v6)), as_f32((uint32_t)v107));
                *(uint128_u *)v98 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v99, as_u32(v101), 0, 32) ^ 0x80000000, insert128(v102, as_u32(v104), 0, 32) ^ 0x80000000, 0, 4, 2, 3), insert128(v105, as_u32(v108), 0, 32) ^ 0x80000000, 0, 1, 4, 3), insert128(v107, as_u32(v110), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
                v111 = v72 + 48;
                v112 = *(uint128_u *)v111;
                v113 = v110 - as_f32((uint32_t)v112);
                v114 = f32_fma(v113, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v113), v7, v6)), as_f32((uint32_t)v112));
                v115 = v_shuffle32x4(v112, v112, 1, 1, 5, 5);
                v116 = v114 - as_f32((uint32_t)v115);
                v117 = f32_fma(v116, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v116), v7, v6)), as_f32((uint32_t)v115));
                v118 = v_shuffle32x4(v112, v112, 2, 2, 6, 6);
                v119 = v117 - as_f32((uint32_t)v118);
                v120 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
                v121 = f32_fma(v119, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v119), v7, v6)), as_f32((uint32_t)v118));
                v122 = v121 - as_f32((uint32_t)v120);
                v8 = f32_fma(v122, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v122), v7, v6)), as_f32((uint32_t)v120));
                *(uint128_u *)v111 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v112, as_u32(v114), 0, 32) ^ 0x80000000, insert128(v115, as_u32(v117), 0, 32) ^ 0x80000000, 0, 4, 2, 3), insert128(v118, as_u32(v121), 0, 32) ^ 0x80000000, 0, 1, 4, 3), insert128(v120, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
                v72 = v72 + 64;
            } while ((uint64_t)v72 < v28 - 48);
            *(float_u *)(v5 + 4) = v8;
            if ((uint64_t)v72 >= v28) goto L_b23;
        }
        do {
            v123 = *(uint128_u *)v72;
            v124 = v8 - as_f32((uint32_t)v123);
            v125 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v124), v7, v6);
            v126 = as_f32((uint32_t)v125) * v124 + as_f32((uint32_t)v123);
            v127 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 5, 5));
            v128 = v126 - v127;
            v129 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v128), v7, v6);
            v130 = as_f32((uint32_t)v129) * v128 + v127;
            v131 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 2, 2, 6, 6));
            v132 = v130 - v131;
            v133 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v132), v7, v6);
            v134 = as_f32((uint32_t)v133) * v132 + v131;
            v135 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 3, 3, 7, 7));
            v136 = v134 - v135;
            v137 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v136), v7, v6);
            v8 = as_f32((uint32_t)v137) * v136 + v135;
            *(uint128_u *)v72 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v125, as_u32(v126), 0, 32) ^ 0x80000000, insert128(v129, as_u32(v130), 0, 32) ^ 0x80000000, 0, 4, 2, 3), insert128(v133, as_u32(v134), 0, 32) ^ 0x80000000, 0, 1, 4, 3), insert128(v137, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
            v72 = v72 + 16;
        } while ((uint64_t)v72 < v28);
        goto L_b24;
    }
L_b23:
    if (v30) {
        v138 = (uint64_t)a2;
    } else {
    L_b24:
        v139 = *(v256_t *)&g_141f37760;
        v140 = *(v256_t *)&g_141f375c0;
        if (v27 < 128) {
            v138 = (uint64_t)a2;
            v141 = as_u32(v1 * 0.05f);
        } else {
            v142 = v1 * 0.05f;
            v143 = v5 + 4;
            *(float_u *)v143 = v142;
            v144 = v_shuffle32x8(zext256_32(as_u32(v142)), zext256_32(as_u32(v142)), 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_t *)v15 = v144;
            v145 = trunc128_256(v144);
            v146 = extract128_256(v144, 128);
            v138 = (uint64_t)a2;
            do {
                v147 = v_fmul32x8(concat256_128(v146, v145), *(v256_t *)v138);
                v148 = or256(v_fcmp_ogt32x8(v147, *(v256_t *)&g_141f376c0), v_fcmp_olt32x8(v147, v139));
                v149 = v_ftosi_rne32x8(v_fmuladd32x8(v_select32x8(v148, v139, v147), *(v256_t *)&g_141f37700, *(v256_t *)&g_141f37720));
                v150 = v_add32x8(and256(v149, v140), v11);
                v151 = *(v256_t *)v15;
                *(v256_t *)v138 = v_select32x8(v_fcmp_oeq32x8(v147, 0), v11, v_select32x8(v148, 0, v_fmul32x8(v_fadd32x8(v_fmul32x8(v_fmuladd32x8(v150, *(v256_t *)&g_141f37620, *(v256_t *)&g_141f375e0), v150), *(v256_t *)&g_141f37640), and256(v149, *(v256_t *)&g_141f37780))));
                v152 = (void *)(v138 + 32);
                v153 = v_fmul32x8(v151, *(v256_t *)v152);
                v154 = or256(v_fcmp_ogt32x8(v153, *(v256_t *)&g_141f376c0), v_fcmp_olt32x8(v153, v139));
                v155 = v_ftosi_rne32x8(v_fmuladd32x8(v_select32x8(v154, v139, v153), *(v256_t *)&g_141f37700, *(v256_t *)&g_141f37720));
                v156 = v_add32x8(and256(v155, v140), v11);
                *(v256_t *)v152 = v_select32x8(v_fcmp_oeq32x8(v153, 0), v11, v_select32x8(v154, 0, v_fmul32x8(v_fadd32x8(v_fmul32x8(v_fmuladd32x8(v156, *(v256_t *)&g_141f37620, *(v256_t *)&g_141f375e0), v156), *(v256_t *)&g_141f37640), and256(v155, *(v256_t *)&g_141f37780))));
                v157 = (void *)(v138 + 64);
                v158 = v_fmul32x8(*(v256_t *)v15, *(v256_t *)v157);
                v159 = or256(v_fcmp_ogt32x8(v158, *(v256_t *)&g_141f376c0), v_fcmp_olt32x8(v158, v139));
                v160 = v_ftosi_rne32x8(v_fmuladd32x8(v_select32x8(v159, v139, v158), *(v256_t *)&g_141f37700, *(v256_t *)&g_141f37720));
                v161 = v_add32x8(and256(v160, v140), v11);
                *(v256_t *)v157 = v_select32x8(v_fcmp_oeq32x8(v158, 0), v11, v_select32x8(v159, 0, v_fmul32x8(v_fadd32x8(v_fmul32x8(v_fmuladd32x8(v161, *(v256_t *)&g_141f37620, *(v256_t *)&g_141f375e0), v161), *(v256_t *)&g_141f37640), and256(v160, *(v256_t *)&g_141f37780))));
                v162 = (void *)(v138 + 96);
                v163 = v_fmul32x8(*(v256_t *)v15, *(v256_t *)v162);
                v164 = or256(v_fcmp_ogt32x8(v163, *(v256_t *)&g_141f376c0), v_fcmp_olt32x8(v163, v139));
                v165 = v_ftosi_rne32x8(v_fmuladd32x8(v_select32x8(v164, v139, v163), *(v256_t *)&g_141f37700, *(v256_t *)&g_141f37720));
                v166 = v_add32x8(and256(v165, v140), v11);
                v167 = *(v256_t *)v15;
                *(v256_t *)v162 = v_select32x8(v_fcmp_oeq32x8(v163, 0), v11, v_select32x8(v164, 0, v_fmul32x8(v_fadd32x8(v_fmul32x8(v_fmuladd32x8(v166, *(v256_t *)&g_141f37620, *(v256_t *)&g_141f375e0), v166), *(v256_t *)&g_141f37640), and256(v165, *(v256_t *)&g_141f37780))));
                v138 = v138 + 128;
                v145 = trunc128_256(v167);
                v146 = extract128_256(v167, 128);
            } while (v138 < v28 - 96);
            v141 = *(uint32_u *)v143;
        }
        if (v138 < v28) {
            v168 = zext256_32(v141);
            v169 = v_shuffle32x8(v168, v168, 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_t *)v15 = v169;
            v170 = trunc128_256(v169);
            v171 = extract128_256(v169, 128);
            do {
                v172 = v_fmul32x8(concat256_128(v171, v170), *(v256_t *)v138);
                v173 = or256(v_fcmp_ogt32x8(v172, *(v256_t *)&g_141f376c0), v_fcmp_olt32x8(v172, v139));
                v174 = v_ftosi_rne32x8(v_fmuladd32x8(v_select32x8(v173, v139, v172), *(v256_t *)&g_141f37700, *(v256_t *)&g_141f37720));
                v175 = v_add32x8(and256(v174, v140), v11);
                v176 = *(v256_t *)v15;
                *(v256_t *)v138 = v_select32x8(v_fcmp_oeq32x8(v172, 0), v11, v_select32x8(v173, 0, v_fmul32x8(v_fadd32x8(v_fmul32x8(v_fmuladd32x8(v175, *(v256_t *)&g_141f37620, *(v256_t *)&g_141f375e0), v175), *(v256_t *)&g_141f37640), and256(v174, *(v256_t *)&g_141f37780))));
                v138 = v138 + 32;
                v170 = trunc128_256(v176);
                v171 = extract128_256(v176, 128);
            } while (v138 < v28);
        }
    }
    if (v28 < v21) {
        if (((v21 - v28 + 3) & 0xfffffffffffffffc) >= 16) {
            do {
                v177 = 1e-25f + *(float_u *)v28;
                v178 = f32_fma(v4, v9, f32_fma(-v177, v4, v177));
                *(float_u *)v5 = v178;
                v179 = *(uint32_u *)v5;
                v180 = as_f32((v179 & 0x7fffff) + 0x3f800000);
                v181 = v180 + 1.0f;
                v182 = 11.581186f / (v181 * v181 * v181);
                v183 = f32_max_x86(v2 - f32_fma((float)(int64_t)(uint64_t)(uint8_t)(v179 >> 23) - 127.0f, 3.0103002f, f32_fma(v182, v180 * v180 * v180, -v182)), 0.0f);
                v184 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 - v183), v7, v6));
                v185 = f32_fma(v8, v184, f32_fma(-v183, v184, v183));
                v186 = v185 * v1 * -0.05f;
                if (!(v186 >= -37.0f) || v186 > 37.0f) {
                    v187 = 0.0f;
                } else if (f32_lessgreater(v186, 0.0f)) {
                    v188 = f32_to_i64_trunc(f32_fma(v186, 27866352.0f, 1065353200.0f));
                    v189 = v5 + 4;
                    *(uint32_u *)v189 = v188 & 0xff800000;
                    *(uint32_u *)v5 = (v188 & 0x7fffff) + 0x3f800000;
                    v187 = ((0.32518977f * *(float_u *)v5 + 0.020805772f) * *(float_u *)v5 + 0.65304345f) * *(float_u *)v189;
                } else {
                    v187 = 1.0f;
                }
                *(float_u *)v28 = v187;
                v190 = (void *)(v28 + 4);
                v191 = *(float_u *)v190 + 1e-25f;
                v192 = f32_fma(v4, v178, f32_fma(-v191, v4, v191));
                *(float_u *)v5 = v192;
                v193 = *(uint32_u *)v5;
                v194 = as_f32((v193 & 0x7fffff) + 0x3f800000);
                v195 = v194 + 1.0f;
                v196 = 11.581186f / (v195 * v195 * v195);
                v197 = f32_max_x86(v2 - f32_fma((float)(int64_t)(uint64_t)(uint8_t)(v193 >> 23) - 127.0f, 3.0103002f, f32_fma(v196, v194 * v194 * v194, -v196)), 0.0f);
                v198 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v185 - v197), v7, v6));
                v199 = f32_fma(v185, v198, f32_fma(-v197, v198, v197));
                v200 = v199 * v1 * -0.05f;
                if (!(v200 >= -37.0f) || v200 > 37.0f) {
                    v201 = 0.0f;
                } else if (f32_lessgreater(v200, 0.0f)) {
                    v202 = f32_to_i64_trunc(f32_fma(v200, 27866352.0f, 1065353200.0f));
                    v203 = v5 + 4;
                    *(uint32_u *)v203 = v202 & 0xff800000;
                    *(uint32_u *)v5 = (v202 & 0x7fffff) + 0x3f800000;
                    v201 = ((0.32518977f * *(float_u *)v5 + 0.020805772f) * *(float_u *)v5 + 0.65304345f) * *(float_u *)v203;
                } else {
                    v201 = 1.0f;
                }
                *(float_u *)v190 = v201;
                v204 = (void *)(v28 + 8);
                v205 = *(float_u *)v204 + 1e-25f;
                v206 = f32_fma(v4, v192, f32_fma(-v205, v4, v205));
                *(float_u *)v5 = v206;
                v207 = *(uint32_u *)v5;
                v208 = as_f32((v207 & 0x7fffff) + 0x3f800000);
                v209 = v208 + 1.0f;
                v210 = 11.581186f / (v209 * v209 * v209);
                v211 = f32_max_x86(v2 - f32_fma((float)(int64_t)(uint64_t)(uint8_t)(v207 >> 23) - 127.0f, 3.0103002f, f32_fma(v210, v208 * v208 * v208, -v210)), 0.0f);
                v212 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v199 - v211), v7, v6));
                v213 = f32_fma(v199, v212, f32_fma(-v211, v212, v211));
                v214 = v213 * v1 * -0.05f;
                if (!(v214 >= -37.0f) || v214 > 37.0f) {
                    v215 = 0.0f;
                } else if (f32_lessgreater(v214, 0.0f)) {
                    v216 = f32_to_i64_trunc(f32_fma(v214, 27866352.0f, 1065353200.0f));
                    v217 = v5 + 4;
                    *(uint32_u *)v217 = v216 & 0xff800000;
                    *(uint32_u *)v5 = (v216 & 0x7fffff) + 0x3f800000;
                    v215 = ((0.32518977f * *(float_u *)v5 + 0.020805772f) * *(float_u *)v5 + 0.65304345f) * *(float_u *)v217;
                } else {
                    v215 = 1.0f;
                }
                *(float_u *)v204 = v215;
                v218 = (void *)(v28 + 12);
                v219 = *(float_u *)v218 + 1e-25f;
                v9 = f32_fma(v4, v206, f32_fma(-v219, v4, v219));
                *(float_u *)v5 = v9;
                v220 = *(uint32_u *)v5;
                v138 = v220 >> 23;
                v221 = as_f32((v220 & 0x7fffff) + 0x3f800000);
                v222 = v221 + 1.0f;
                v223 = 11.581186f / (v222 * v222 * v222);
                v224 = f32_max_x86(v2 - f32_fma((float)(int64_t)(uint64_t)(uint8_t)(v220 >> 23) - 127.0f, 3.0103002f, f32_fma(v223, v221 * v221 * v221, -v223)), 0.0f);
                v225 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v213 - v224), v7, v6));
                v8 = f32_fma(v213, v225, f32_fma(-v224, v225, v224));
                v226 = v8 * v1 * -0.05f;
                if (!(v226 >= -37.0f) || v226 > 37.0f) {
                    v227 = 0.0f;
                } else if (f32_lessgreater(v226, 0.0f)) {
                    v228 = f32_to_i64_trunc(f32_fma(v226, 27866352.0f, 1065353200.0f));
                    v229 = v228 & 0xff800000;
                    v230 = v5 + 4;
                    *(uint32_u *)v230 = v229;
                    *(uint32_u *)v5 = (v228 & 0x7fffff) + 0x3f800000;
                    v227 = ((0.32518977f * *(float_u *)v5 + 0.020805772f) * *(float_u *)v5 + 0.65304345f) * *(float_u *)v230;
                    v138 = v229;
                } else {
                    v227 = 1.0f;
                }
                *(float_u *)v218 = v227;
                v28 = v28 + 16;
            } while (v28 < v21 - 12);
            v231 = v5 + 4;
            *(float_u *)v231 = v8;
            *(float_u *)v231 = v9;
            if (v28 >= v21) goto L_b68;
        }
        do {
            v232 = 1e-25f + *(float_u *)v28;
            v9 = f32_fma(-v232, v4, v232) + v9 * v4;
            *(float_u *)v5 = v9;
            v233 = *(uint32_u *)v5;
            v138 = v233 >> 23;
            v234 = as_f32((v233 & 0x7fffff) + 0x3f800000);
            v235 = v234 + 1.0f;
            v236 = 11.581186f / (v235 * v235 * v235);
            v237 = f32_max_x86(v2 - f32_fma((float)(int64_t)(uint64_t)(uint8_t)(v233 >> 23) - 127.0f, 3.0103002f, f32_fma(v236, v234 * v234 * v234, -v236)), 0.0f);
            v238 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 - v237), v7, v6));
            v8 = f32_fma(v8, v238, f32_fma(-v237, v238, v237));
            v239 = v8 * v1 * -0.05f;
            if (!(v239 >= -37.0f) || v239 > 37.0f) {
                v240 = 0.0f;
            } else if (f32_lessgreater(v239, 0.0f)) {
                v241 = f32_to_i64_trunc(f32_fma(v239, 27866352.0f, 1065353200.0f));
                v242 = v241 & 0xff800000;
                v243 = v5 + 4;
                *(uint32_u *)v243 = v242;
                *(uint32_u *)v5 = (v241 & 0x7fffff) + 0x3f800000;
                v240 = ((0.32518977f * *(float_u *)v5 + 0.020805772f) * *(float_u *)v5 + 0.65304345f) * *(float_u *)v243;
                v138 = v242;
            } else {
                v240 = 1.0f;
            }
            *(float_u *)v28 = v240;
            v28 = v28 + 4;
        } while (v28 < v21);
    }
L_b68:
    v3->f0x0_f32 = v8;
    v3->f0x4_f32 = v9;
    if (a3 == 0) {
        return v138;
    }
    v244 = (uint64_t)a2 > v21 ? 0 : (v20 + 3) >> 2;
    v245 = a3;
    do {
        v246 = *(ptr_u *)a1;
        if (v244 == 0 || v244 < 32) {
            v247 = a2;
        } else {
            v138 = (uint64_t)a2 - 4 + (v244 << 2);
            if ((uint64_t)v246 > v138 || (uint64_t)v246 + ((v244 - 1) << 2) < (uint64_t)a2) {
                v138 = v244 & 0xffffffffffffffe0;
                v247 = a2;
                v248 = 0;
                do {
                    *(v256_t *)v246 = v_fmul32x8(*(v256_t *)v247, *(v256_t *)v246);
                    v249 = v246 + 32;
                    *(v256_t *)v249 = v_fmul32x8(*(v256_t *)(v247 + 32), *(v256_t *)v249);
                    v250 = v246 + 64;
                    *(v256_t *)v250 = v_fmul32x8(*(v256_t *)(v247 + 64), *(v256_t *)v250);
                    v251 = v246 + 96;
                    *(v256_t *)v251 = v_fmul32x8(*(v256_t *)(v247 + 96), *(v256_t *)v251);
                    v246 = v246 + 128;
                    v247 = v247 + 128;
                    v248 = v248 + 32;
                } while (v248 < v138);
            } else {
                v247 = a2;
            }
        }
        if ((uint64_t)v247 >= v21) goto continue_b82;
        v138 = (v21 - (uint64_t)v247 + 3) & 0xfffffffffffffffc;
        if (v138 >= 16) {
            do {
                *(float_u *)v246 = *(float_u *)v247 * *(float_u *)v246;
                v252 = v246 + 4;
                *(float_u *)v252 = *(float_u *)(v247 + 4) * *(float_u *)v252;
                v253 = v246 + 8;
                *(float_u *)v253 = *(float_u *)(v247 + 8) * *(float_u *)v253;
                v254 = v246 + 12;
                *(float_u *)v254 = *(float_u *)(v247 + 12) * *(float_u *)v254;
                v246 = v246 + 16;
                v247 = v247 + 16;
            } while ((uint64_t)v247 < v21 - 12);
            if ((uint64_t)v247 >= v21) goto continue_b82;
        }
        do {
            v255 = v247 + 4;
            *(float_u *)v246 = *(float_u *)v246 * *(float_u *)v247;
            v246 = v246 + 4;
            v247 = v255;
        } while ((uint64_t)v247 < v21);
    continue_b82:
        a1 = a1 + 8;
        v245 = v245 - 1;
    } while (v245 != 0);
    return v138;
}
