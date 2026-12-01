/* sub_141354f50 @ 0x141354f50
 * 4006 bytes, 38 blocks, 761 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141355ea4 __security_check_cookie
 * structure: 21 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141354f50(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141354f50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141354f50_33 * */
    uint64_t f0x18_64; /* struct s_141354f50_32 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141354f50_0) == 64, "");

struct s_141354f50_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141354f50_32) == 48, "");

struct s_141354f50_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141354f50_33) == 48, "");

// 0x141354f50 sub_141354f50 (4006 bytes)
// likely: that there is no result (heuristic)
void sub_141354f50(struct s_141354f50_0 *a1)
{
    uint64_t v1, v2, v6, v21, v23, v25, v47, v49, v50, v51, v52, v53, v54, v57, v63, v84, v91, v106, v111,
        v128, v135, v141, v153, v154, v157, v158, v159, v161, v179, v189, v190, v194, v195, v211;
    struct s_141354f50_32 *v3;
    void *v4, *v5, *v58, *v79, *v94, *v95, *v96, *v99, *v100, *v160, *v165, *v182, *v183, *v184, *v185,
        *v186;
    uint32_t v7, v22, v140, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152;
    struct s_141354f50_33 *v8;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v92, v93, v136, v137, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v180, v181, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v212, v213;
    int32_t v24;
    v256_t v48, v55, v56, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80,
        v81, v82, v83, v85, v86, v97, v98, v101, v102, v103, v104, v105, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v129, v130, v138, v139, v155,
        v156, v162, v163, v164, v166, v167, v187, v188, v191, v192, v193, v196, v197, v198, v199;
    uint128_t v59, v60, v61, v62, v87, v88, v89, v90, v107, v108, v109, v110, v131, v132, v133, v134;
    uint8_t local_338[32];
    uint8_t local_318[624];

    v1 = (uint64_t)local_318 & 0xffffffffffffffe0;
    v2 = v1 + 608;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_338;
    v3 = (struct s_141354f50_32 *)a1->f0x18_64;
    v4 = (void *)a1->f0x0_64;
    v5 = (void *)a1->f0x8_64;
    v6 = a1->f0x24_64;
    v7 = a1->f0x3c_32;
    v8 = (struct s_141354f50_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        v9 = v3->f0x0_f32;
        v10 = v3->f0x28_f32;
        v11 = v3->f0x4_f32;
        v12 = v3->f0x8_f32;
        v13 = v3->f0xc_f32;
        v14 = v3->f0x10_f32;
        v15 = v3->f0x14_f32;
        v16 = v3->f0x18_f32;
        v17 = v3->f0x1c_f32;
        v18 = v3->f0x20_f32;
        v19 = v3->f0x24_f32;
        v20 = v3->f0x2c_f32;
        *(float_u *)v1 = v9;
        v21 = v1 + 4;
        *(float_u *)v21 = v10;
        v22 = 0;
        v23 = 0;
        do {
            v24 = v22 + 1;
            v25 = v1 + v23;
            *(float_u *)(v25 + 416) = v9 * 4.0f;
            v26 = as_f32((uint32_t)v_sitof32x4((uint128_t)v22));
            v27 = v26 * v3->f0x4_f32;
            v28 = v9 * v26 + v8->f0x0_f32;
            *(float_u *)(v25 + 512) = v11 * 4.0f;
            v29 = v27 + v8->f0x4_f32;
            *(float_u *)(v25 + 420) = v12 * 4.0f;
            *(float_u *)(v25 + 516) = v13 * 4.0f;
            *(float_u *)(v25 + 224) = v28;
            v30 = v26 * v3->f0x8_f32;
            *(float_u *)(v25 + 320) = v29;
            v31 = v26 * v3->f0xc_f32;
            v32 = v30 + v8->f0x8_f32;
            *(float_u *)(v25 + 424) = v14 * 4.0f;
            v33 = v31 + v8->f0xc_f32;
            *(float_u *)(v25 + 520) = v15 * 4.0f;
            *(float_u *)(v25 + 428) = v16 * 4.0f;
            *(float_u *)(v25 + 228) = v32;
            v34 = v26 * v3->f0x10_f32;
            *(float_u *)(v25 + 324) = v33;
            v35 = v26 * v3->f0x14_f32;
            v36 = v34 + v8->f0x10_f32;
            *(float_u *)(v25 + 524) = v17 * 4.0f;
            v37 = v35 + v8->f0x14_f32;
            *(float_u *)(v25 + 432) = v18 * 4.0f;
            *(float_u *)(v25 + 528) = v19 * 4.0f;
            *(float_u *)(v25 + 232) = v36;
            v38 = v26 * v3->f0x18_f32;
            *(float_u *)(v25 + 328) = v37;
            v39 = v26 * v3->f0x1c_f32;
            v40 = v38 + v8->f0x18_f32;
            *(float_u *)(v25 + 436) = v10 * 4.0f;
            v41 = v39 + v8->f0x1c_f32;
            *(float_u *)(v25 + 532) = v20 * 4.0f;
            *(float_u *)(v25 + 236) = v40;
            v42 = v26 * v3->f0x20_f32;
            *(float_u *)(v25 + 332) = v41;
            v43 = v26 * v3->f0x24_f32 + v8->f0x24_f32;
            *(float_u *)(v25 + 240) = v42 + v8->f0x20_f32;
            v44 = v26 * v3->f0x2c_f32;
            *(float_u *)(v25 + 336) = v43;
            v45 = v3->f0x28_f32;
            v46 = v26 * v45 + v8->f0x28_f32;
            *(float_u *)(v25 + 340) = v44 + v8->f0x2c_f32;
            *(float_u *)(v25 + 244) = v46;
            v22 = v24;
            v23 = v23 + 24;
        } while ((int32_t)v22 < 4);
        v47 = v1 + 352;
        v48 = *(v256_t *)v47;
        v49 = v1 + 64;
        *(v256_t *)v49 = *(v256_t *)(v1 + 224);
        v50 = v1 + 288;
        v51 = v1 + 128;
        *(v256_t *)v51 = *(v256_t *)v50;
        v52 = v1 + 32;
        *(v256_t *)v52 = *(v256_t *)(v1 + 320);
        v53 = v1 + 96;
        *(v256_t *)v53 = *(v256_t *)(v1 + 384);
        v54 = v1 + 160;
        *(v256_t *)v54 = v48;
        if (v7 != 0) {
            if (v6 >= 8) {
                v55 = *(v256_t *)(v1 + 256);
                v56 = *(v256_t *)v50;
                v57 = v6 >> 3;
                v58 = v5 + 64;
                v59 = trunc128_256(v56);
                v60 = extract128_256(v56, 128);
                v61 = trunc128_256(v55);
                v62 = extract128_256(v55, 128);
                v63 = v57;
                do {
                    v64 = *(v256_t *)v4;
                    v65 = v_shuffle128x2(v64, v64, 0, 0);
                    v66 = v_shuffle128x2(v64, v64, 1, 1);
                    v4 = v4 + 32;
                    v67 = *(v256_t *)v49;
                    v68 = *(v256_t *)v52;
                    v69 = *(v256_t *)v54;
                    v70 = v_fadd32x8(v68, *(v256_t *)(v1 + 512));
                    v71 = concat256_128(v60, v59);
                    v72 = v_fadd32x8(v71, *(v256_t *)(v1 + 480));
                    v73 = *(v256_t *)v53;
                    v74 = v_fadd32x8(v67, *(v256_t *)(v1 + 416));
                    v75 = concat256_128(v62, v61);
                    v76 = v_fadd32x8(v75, *(v256_t *)(v1 + 448));
                    v77 = v_fadd32x8(v73, *(v256_t *)(v1 + 576));
                    *(v256_t *)v54 = v_fadd32x8(v69, *(v256_t *)(v1 + 544));
                    v78 = v_fadd32x8(v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v64), trunc128_256(v64), 1, 1, 7, 7), trunc128_256(v_shuffle32x8(v65, v65, 1, 1, 9, 9, 5, 5, 13, 13))), v68), v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v64), trunc128_256(v64), 0, 0, 6, 6), trunc128_256(v_shuffle32x8(v65, v65, 0, 0, 8, 8, 4, 4, 12, 12))), v67)), *(v256_t *)v5);
                    *(v256_t *)v53 = v77;
                    v79 = v58 - 32;
                    v80 = v_fadd32x8(v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v64, 128), extract128_256(v64, 128), 1, 1, 5, 5), trunc128_256(v_shuffle32x8(v65, v65, 3, 3, 11, 11, 7, 7, 15, 15))), v69), v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v64, 128), extract128_256(v64, 128), 0, 0, 4, 4), trunc128_256(v_shuffle32x8(v65, v65, 2, 2, 10, 10, 6, 6, 14, 14))), v75)), *(v256_t *)v79);
                    v81 = v_fadd32x8(v_fadd32x8(v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v66, v66, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(extract128_256(v64, 128), extract128_256(v64, 128), 1, 1, 7, 7)), v73), v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v66, v66, 2, 2, 10, 10, 6, 6, 14, 14), 128), v_shuffle32x4(extract128_256(v64, 128), extract128_256(v64, 128), 0, 0, 6, 6)), v71)), *(v256_t *)v58);
                    *(v256_t *)v5 = v78;
                    *(v256_t *)v79 = v80;
                    v5 = v5 + 96;
                    *(v256_t *)v58 = v81;
                    *(v256_t *)v49 = v74;
                    *(v256_t *)v52 = v70;
                    v58 = v58 + 96;
                    v59 = trunc128_256(v72);
                    v60 = extract128_256(v72, 128);
                    v61 = trunc128_256(v76);
                    v62 = extract128_256(v76, 128);
                    v63 = v63 - 1;
                } while (v63 != 0);
                v6 = v6 + v57 * 0xfffffffffffffff8;
                v9 = *(float_u *)v1;
                v45 = *(float_u *)v21;
            }
            if (v6 == 0) {
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_338) /* likely */;
                return;
            }
            v82 = *(v256_t *)v49;
            v83 = *(v256_t *)v52;
            v84 = v1 + 192;
            *(uint32_u *)v84 = v3->f0x4_32;
            *(uint32_u *)(v1 + 164) = v3->f0x8_32;
            *(uint32_u *)(v1 + 196) = v3->f0xc_32;
            *(uint32_u *)(v1 + 168) = v3->f0x10_32;
            *(uint32_u *)(v1 + 200) = v3->f0x14_32;
            *(uint32_u *)(v1 + 172) = v3->f0x18_32;
            *(uint32_u *)(v1 + 204) = v3->f0x1c_32;
            *(uint32_u *)(v1 + 176) = v3->f0x20_32;
            *(uint32_u *)(v1 + 208) = v3->f0x24_32;
            *(uint32_u *)(v1 + 212) = v3->f0x2c_32;
            *(float_u *)v54 = v9;
            *(float_u *)(v1 + 180) = v45;
            *(uint64_u *)(v1 + 184) = 0;
            v85 = *(v256_t *)v54;
            *(uint64_u *)(v1 + 216) = 0;
            v86 = *(v256_t *)v84;
            v87 = trunc128_256(v83);
            v88 = trunc128_256(v82);
            v89 = extract128_256(v82, 128);
            v90 = extract128_256(v83, 128);
            v91 = ((v6 - 1) >> 1) + 1;
            for (;;) {
                v92 = *(float_u *)v4;
                v93 = *(float_u *)(v4 + 4);
                *(float_u *)v5 = v92 * as_f32((uint32_t)v88) + as_f32((uint32_t)v87) * v93 + *(float_u *)v5;
                v94 = v5 + 4;
                *(float_u *)v94 = as_f32((uint32_t)v_shuffle32x4(v88, v88, 1, 1, 5, 5)) * v92 + as_f32((uint32_t)v_shuffle32x4(v87, v87, 1, 1, 5, 5)) * v93 + *(float_u *)v94;
                v95 = v5 + 8;
                *(float_u *)v95 = as_f32((uint32_t)v_shuffle32x4(v88, v88, 2, 2, 6, 6)) * v92 + as_f32((uint32_t)v_shuffle32x4(v87, v87, 2, 2, 6, 6)) * v93 + *(float_u *)v95;
                v96 = v5 + 12;
                *(float_u *)v96 = as_f32((uint32_t)v_shuffle32x4(v88, v88, 3, 3, 7, 7)) * v92 + as_f32((uint32_t)v_shuffle32x4(v87, v87, 3, 3, 7, 7)) * v93 + *(float_u *)v96;
                v97 = v_fadd32x8(v85, concat256_128(v89, v88));
                v98 = v_fadd32x8(v86, concat256_128(v90, v87));
                v99 = v5 + 16;
                *(float_u *)v99 = as_f32((uint32_t)v89) * v92 + as_f32((uint32_t)v90) * v93 + *(float_u *)v99;
                v100 = v5 + 20;
                *(float_u *)v100 = as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 5, 5)) * v92 + as_f32((uint32_t)v_shuffle32x4(v90, v90, 1, 1, 5, 5)) * v93 + *(float_u *)v100;
                if (v91 == 1) {
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_338) /* likely */;
                    return;
                }
                v4 = v4 + 8;
                v87 = trunc128_256(v98);
                v88 = trunc128_256(v97);
                v89 = extract128_256(v97, 128);
                v5 = v5 + 24;
                v90 = extract128_256(v98, 128);
                v91 = v91 - 1;
            }
        }
        if (v6 >= 8) {
            v101 = *(v256_t *)(v1 + 256);
            v102 = *(v256_t *)v47;
            v103 = *(v256_t *)(v1 + 416);
            v104 = *(v256_t *)(v1 + 448);
            v105 = *(v256_t *)(v1 + 480);
            v106 = v6 >> 3;
            v107 = trunc128_256(v102);
            v108 = extract128_256(v102, 128);
            v109 = trunc128_256(v101);
            v110 = extract128_256(v101, 128);
            v111 = v106;
            do {
                v112 = *(v256_t *)v4;
                v113 = v_shuffle128x2(v112, v112, 0, 0);
                v114 = v_shuffle128x2(v112, v112, 1, 1);
                v4 = v4 + 32;
                v115 = v_fadd32x8(v103, *(v256_t *)v49);
                v116 = *(v256_t *)v52;
                v117 = v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v114, v114, 2, 2, 10, 10, 6, 6, 14, 14), 128), v_shuffle32x4(extract128_256(v112, 128), extract128_256(v112, 128), 0, 0, 6, 6)), *(v256_t *)v51);
                v118 = concat256_128(v108, v107);
                v119 = *(v256_t *)v53;
                v120 = v_fadd32x8(v118, *(v256_t *)(v1 + 544));
                v121 = v_fadd32x8(v105, *(v256_t *)v51);
                v122 = v_fadd32x8(v116, *(v256_t *)(v1 + 512));
                v123 = v_fadd32x8(v119, *(v256_t *)(v1 + 576));
                v124 = concat256_128(v110, v109);
                *(v256_t *)v5 = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v112), trunc128_256(v112), 1, 1, 7, 7), trunc128_256(v_shuffle32x8(v113, v113, 1, 1, 9, 9, 5, 5, 13, 13))), v116), v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v112), trunc128_256(v112), 0, 0, 6, 6), trunc128_256(v_shuffle32x8(v113, v113, 0, 0, 8, 8, 4, 4, 12, 12))), *(v256_t *)v49));
                *(v256_t *)v53 = v123;
                *(v256_t *)(v5 + 32) = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v112, 128), extract128_256(v112, 128), 1, 1, 5, 5), trunc128_256(v_shuffle32x8(v113, v113, 3, 3, 11, 11, 7, 7, 15, 15))), v118), v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v112, 128), extract128_256(v112, 128), 0, 0, 4, 4), trunc128_256(v_shuffle32x8(v113, v113, 2, 2, 10, 10, 6, 6, 14, 14))), v124));
                *(v256_t *)(v5 + 64) = v_fadd32x8(v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v114, v114, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(extract128_256(v112, 128), extract128_256(v112, 128), 1, 1, 7, 7)), v119), v117);
                v5 = v5 + 96;
                *(v256_t *)v49 = v115;
                v125 = v_fadd32x8(v104, v124);
                *(v256_t *)v51 = v121;
                *(v256_t *)v52 = v122;
                v107 = trunc128_256(v120);
                v108 = extract128_256(v120, 128);
                v109 = trunc128_256(v125);
                v110 = extract128_256(v125, 128);
                v111 = v111 - 1;
            } while (v111 != 0);
            v6 = v6 + v106 * 0xfffffffffffffff8;
            v9 = *(float_u *)v1;
            v45 = *(float_u *)v21;
        }
        if (v6 == 0) {
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_338) /* likely */;
            return;
        }
        v126 = *(v256_t *)v49;
        v127 = *(v256_t *)v52;
        v128 = v1 + 192;
        *(uint32_u *)v128 = v3->f0x4_32;
        *(uint32_u *)(v1 + 164) = v3->f0x8_32;
        *(uint32_u *)(v1 + 196) = v3->f0xc_32;
        *(uint32_u *)(v1 + 168) = v3->f0x10_32;
        *(uint32_u *)(v1 + 200) = v3->f0x14_32;
        *(uint32_u *)(v1 + 172) = v3->f0x18_32;
        *(uint32_u *)(v1 + 204) = v3->f0x1c_32;
        *(uint32_u *)(v1 + 176) = v3->f0x20_32;
        *(uint32_u *)(v1 + 208) = v3->f0x24_32;
        *(uint32_u *)(v1 + 212) = v3->f0x2c_32;
        *(float_u *)v54 = v9;
        *(float_u *)(v1 + 180) = v45;
        *(uint64_u *)(v1 + 184) = 0;
        v129 = *(v256_t *)v54;
        *(uint64_u *)(v1 + 216) = 0;
        v130 = *(v256_t *)v128;
        v131 = trunc128_256(v127);
        v132 = trunc128_256(v126);
        v133 = extract128_256(v126, 128);
        v134 = extract128_256(v127, 128);
        v135 = ((v6 - 1) >> 1) + 1;
        do {
            v136 = *(float_u *)(v4 + 4);
            v137 = *(float_u *)v4;
            *(float_u *)v5 = v137 * as_f32((uint32_t)v132) + v136 * as_f32((uint32_t)v131);
            *(float_u *)(v5 + 4) = v137 * as_f32((uint32_t)v_shuffle32x4(v132, v132, 1, 1, 5, 5)) + v136 * as_f32((uint32_t)v_shuffle32x4(v131, v131, 1, 1, 5, 5));
            *(float_u *)(v5 + 8) = v137 * as_f32((uint32_t)v_shuffle32x4(v132, v132, 2, 2, 6, 6)) + v136 * as_f32((uint32_t)v_shuffle32x4(v131, v131, 2, 2, 6, 6));
            v138 = v_fadd32x8(v129, concat256_128(v133, v132));
            *(float_u *)(v5 + 12) = v137 * as_f32((uint32_t)v_shuffle32x4(v132, v132, 3, 3, 7, 7)) + v136 * as_f32((uint32_t)v_shuffle32x4(v131, v131, 3, 3, 7, 7));
            v139 = v_fadd32x8(v130, concat256_128(v134, v131));
            *(float_u *)(v5 + 16) = v137 * as_f32((uint32_t)v133) + v136 * as_f32((uint32_t)v134);
            *(float_u *)(v5 + 20) = v137 * as_f32((uint32_t)v_shuffle32x4(v133, v133, 1, 1, 5, 5)) + v136 * as_f32((uint32_t)v_shuffle32x4(v134, v134, 1, 1, 5, 5));
            v4 = v4 + 8;
            v131 = trunc128_256(v139);
            v132 = trunc128_256(v138);
            v5 = v5 + 24;
            v133 = extract128_256(v138, 128);
            v134 = extract128_256(v139, 128);
            v135 = v135 - 1;
        } while (v135 != 0);
    } else {
        v140 = v8->f0x0_32;
        v141 = v1 + 320;
        v142 = v8->f0x4_32;
        v143 = v8->f0x8_32;
        v144 = v8->f0xc_32;
        v145 = v8->f0x10_32;
        v146 = v8->f0x14_32;
        v147 = v8->f0x18_32;
        v148 = v8->f0x1c_32;
        v149 = v8->f0x20_32;
        v150 = v8->f0x24_32;
        v151 = v8->f0x28_32;
        v152 = v8->f0x2c_32;
        v153 = v141;
        v154 = (uint32_t)(uint64_t)&v3->f0x4_32;
        do {
            *(uint32_u *)(v153 - 96) = v140;
            *(uint32_u *)v153 = v142;
            *(uint32_u *)(v153 - 92) = v143;
            *(uint32_u *)(v153 + 4) = v144;
            *(uint32_u *)(v153 - 88) = v145;
            *(uint32_u *)(v153 + 8) = v146;
            *(uint32_u *)(v153 - 84) = v147;
            *(uint32_u *)(v153 + 12) = v148;
            *(uint32_u *)(v153 - 80) = v149;
            *(uint32_u *)(v153 + 16) = v150;
            *(uint32_u *)(v153 - 76) = v151;
            *(uint32_u *)(v153 + 20) = v152;
            v153 = v153 + 24;
            v154 = v154 - 1;
        } while (v154 != 0);
        if (v7 != 0) {
            v155 = *(v256_t *)(v1 + 224);
            v156 = *(v256_t *)v141;
            v157 = v1 + 64;
            *(v256_t *)v157 = v155;
            v158 = v1 + 32;
            *(v256_t *)v158 = v156;
            if (v6 >= 8) {
                v159 = v6 >> 3;
                v160 = v5 + 64;
                v161 = v159;
                do {
                    v162 = *(v256_t *)v4;
                    v163 = v_shuffle128x2(v162, v162, 0, 0);
                    v164 = v_shuffle128x2(v162, v162, 1, 1);
                    v4 = v4 + 32;
                    v165 = v160 - 32;
                    v166 = v_fadd32x8(v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v162, 128), extract128_256(v162, 128), 0, 0, 4, 4), trunc128_256(v_shuffle32x8(v163, v163, 2, 2, 10, 10, 6, 6, 14, 14))), *(v256_t *)(v1 + 256)), v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v162, 128), extract128_256(v162, 128), 1, 1, 5, 5), trunc128_256(v_shuffle32x8(v163, v163, 3, 3, 11, 11, 7, 7, 15, 15))), *(v256_t *)(v1 + 352))), *(v256_t *)v165);
                    v167 = v_fadd32x8(v_fadd32x8(v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v164, v164, 2, 2, 10, 10, 6, 6, 14, 14), 128), v_shuffle32x4(extract128_256(v162, 128), extract128_256(v162, 128), 0, 0, 6, 6)), *(v256_t *)(v1 + 288)), v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v164, v164, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(extract128_256(v162, 128), extract128_256(v162, 128), 1, 1, 7, 7)), *(v256_t *)(v1 + 384))), *(v256_t *)v160);
                    *(v256_t *)v5 = v_fadd32x8(v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v162), trunc128_256(v162), 0, 0, 6, 6), trunc128_256(v_shuffle32x8(v163, v163, 0, 0, 8, 8, 4, 4, 12, 12))), v155), v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v162), trunc128_256(v162), 1, 1, 7, 7), trunc128_256(v_shuffle32x8(v163, v163, 1, 1, 9, 9, 5, 5, 13, 13))), v156)), *(v256_t *)v5);
                    *(v256_t *)v165 = v166;
                    v5 = v5 + 96;
                    *(v256_t *)v160 = v167;
                    v160 = v160 + 96;
                    v161 = v161 - 1;
                } while (v161 != 0);
                v6 = v6 + v159 * 0xfffffffffffffff8;
            }
            if (v6 != 0) {
                v168 = *(float_u *)(v1 + 84);
                v169 = *(float_u *)(v1 + 80);
                v170 = *(float_u *)(v1 + 76);
                v171 = *(float_u *)(v1 + 72);
                v172 = *(float_u *)(v1 + 68);
                v173 = *(float_u *)v157;
                v174 = *(float_u *)(v1 + 52);
                v175 = *(float_u *)(v1 + 48);
                v176 = *(float_u *)(v1 + 44);
                v177 = *(float_u *)(v1 + 40);
                v178 = *(float_u *)(v1 + 36);
                v179 = ((v6 - 1) >> 1) + 1;
                do {
                    v180 = *(float_u *)(v4 + 4);
                    v181 = *(float_u *)v4;
                    *(float_u *)v5 = v181 * v173 + v180 * *(float_u *)v158 + *(float_u *)v5;
                    v182 = v5 + 4;
                    *(float_u *)v182 = v181 * v172 + v180 * v178 + *(float_u *)v182;
                    v183 = v5 + 8;
                    *(float_u *)v183 = v181 * v171 + v180 * v177 + *(float_u *)v183;
                    v184 = v5 + 12;
                    *(float_u *)v184 = v181 * v170 + v180 * v176 + *(float_u *)v184;
                    v185 = v5 + 16;
                    *(float_u *)v185 = v181 * v169 + v180 * v175 + *(float_u *)v185;
                    v186 = v5 + 20;
                    *(float_u *)v186 = v181 * v168 + v180 * v174 + *(float_u *)v186;
                    v4 = v4 + 8;
                    v5 = v5 + 24;
                    v179 = v179 - 1;
                } while (v179 != 0);
            }
        } else {
            v187 = *(v256_t *)(v1 + 224);
            v188 = *(v256_t *)v141;
            v189 = v1 + 32;
            *(v256_t *)v189 = v187;
            v190 = v1 + 64;
            *(v256_t *)v190 = v188;
            if (v6 >= 8) {
                v191 = *(v256_t *)(v1 + 256);
                v192 = *(v256_t *)(v1 + 288);
                v193 = *(v256_t *)(v1 + 352);
                v194 = v6 >> 3;
                v195 = v194;
                do {
                    v196 = *(v256_t *)v4;
                    v197 = v_shuffle128x2(v196, v196, 0, 0);
                    v198 = v_shuffle128x2(v196, v196, 1, 1);
                    v4 = v4 + 32;
                    v199 = v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v198, v198, 3, 3, 11, 11, 7, 7, 15, 15), 128), v_shuffle32x4(extract128_256(v196, 128), extract128_256(v196, 128), 1, 1, 7, 7)), *(v256_t *)(v1 + 384));
                    *(v256_t *)v5 = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v196), trunc128_256(v196), 0, 0, 6, 6), trunc128_256(v_shuffle32x8(v197, v197, 0, 0, 8, 8, 4, 4, 12, 12))), v187), v_fmul32x8(concat256_128(v_shuffle32x4(trunc128_256(v196), trunc128_256(v196), 1, 1, 7, 7), trunc128_256(v_shuffle32x8(v197, v197, 1, 1, 9, 9, 5, 5, 13, 13))), v188));
                    *(v256_t *)(v5 + 32) = v_fadd32x8(v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v196, 128), extract128_256(v196, 128), 0, 0, 4, 4), trunc128_256(v_shuffle32x8(v197, v197, 2, 2, 10, 10, 6, 6, 14, 14))), v191), v_fmul32x8(concat256_128(v_shuffle32x4(extract128_256(v196, 128), extract128_256(v196, 128), 1, 1, 5, 5), trunc128_256(v_shuffle32x8(v197, v197, 3, 3, 11, 11, 7, 7, 15, 15))), v193));
                    *(v256_t *)(v5 + 64) = v_fadd32x8(v_fmul32x8(concat256_128(extract128_256(v_shuffle32x8(v198, v198, 2, 2, 10, 10, 6, 6, 14, 14), 128), v_shuffle32x4(extract128_256(v196, 128), extract128_256(v196, 128), 0, 0, 6, 6)), v192), v199);
                    v5 = v5 + 96;
                    v195 = v195 - 1;
                } while (v195 != 0);
                v6 = v6 + v194 * 0xfffffffffffffff8;
            }
            if (v6 != 0) {
                v200 = *(float_u *)(v1 + 52);
                v201 = *(float_u *)(v1 + 48);
                v202 = *(float_u *)(v1 + 44);
                v203 = *(float_u *)(v1 + 40);
                v204 = *(float_u *)(v1 + 36);
                v205 = *(float_u *)v189;
                v206 = *(float_u *)(v1 + 84);
                v207 = *(float_u *)(v1 + 80);
                v208 = *(float_u *)(v1 + 76);
                v209 = *(float_u *)(v1 + 72);
                v210 = *(float_u *)(v1 + 68);
                v211 = ((v6 - 1) >> 1) + 1;
                do {
                    v212 = *(float_u *)(v4 + 4);
                    v213 = *(float_u *)v4;
                    *(float_u *)v5 = v213 * v205 + v212 * *(float_u *)v190;
                    *(float_u *)(v5 + 4) = v213 * v204 + v212 * v210;
                    *(float_u *)(v5 + 8) = v213 * v203 + v212 * v209;
                    *(float_u *)(v5 + 12) = v213 * v202 + v212 * v208;
                    *(float_u *)(v5 + 16) = v213 * v201 + v212 * v207;
                    *(float_u *)(v5 + 20) = v213 * v200 + v212 * v206;
                    v4 = v4 + 8;
                    v5 = v5 + 24;
                    v211 = v211 - 1;
                } while (v211 != 0);
            }
        }
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_338) /* likely */;
    return;
}
