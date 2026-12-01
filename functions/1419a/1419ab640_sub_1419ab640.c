/* sub_1419ab640 @ 0x1419ab640
 * 4486 bytes, 141 blocks, 989 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419ab8bd sub_141991590
 *   0x1419abd62 sub_1419ac7d0
 *   0x1419ac34e sub_1419ac7d0
 *   0x1419ac7aa __security_check_cookie
 * structure: 71 ifs, 0 switches, 3 loops, 15 gotos, 11 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419ab640(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ab640_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1419ab640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ab640_2) == 48, "");

struct s_1419ab640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ab640_32) == 72, "");

// 0x1419ab640 sub_1419ab640 (4486 bytes)
// likely: that there is no result (heuristic)
void sub_1419ab640(void *a1, uint32_t a2, struct s_1419ab640_2 *a3, float a4)
{
    struct s_1419ab640_32 *v1;
    uint8_t v2, v69, v85;
    float v3, v9, v10, v12, v14, v15, v16, v17, v20, v22, v23, v24, v34, v37, v42, v50, v57, v82, v86,
        v87, v91, v92, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v110, v112,
        v114, v133, v135, v136, v137, v139, v140, v149, v151, v153, v156, v157, v160, v161, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v179, v181, v183, v202, v204, v205,
        v206, v208, v209, v218, v220, v222;
    uint32_t v4, v5, v6, v7, v30, v31, v45, v47, v53, v60, v70, v73, v74, v77, v78, v109, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v142, v143, v144, v145, v146, v147, v148, v178, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v211, v212, v213, v214, v215, v216,
        v217, v223, v224, v225, v226;
    uint64_t v8, v40, v71, v72, v75, v76, v80, v88, v89, v90, v93, v94, v95, v108, v154, v155, v158, v159,
        v162, v163, v164, v177;
    void *v11, *v13, *v18, *v19, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v79, *v111, *v134, *v138,
        *v141, *v150, *v180, *v203, *v207, *v210, *v219;
    uint128_t v21, v25, v26, v27, v28, v29, v33, v38, v43, v51, v58, v81, v83, v84;
    int32_t v32, v35, v36, v39, v41, v44, v46, v48, v49, v52, v54, v55, v56, v59, v61;
    bool v113, v152, v182, v221;
    uint32_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint8_t local_1f0;
    uint32_t local_1ec;
    uint16_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    shadow_3 = as_u32(a4);
    v1 = (struct s_1419ab640_32 *)a3->f0x28_64;
    local_198 = (uint64_t)a1;
    local_188 = a2;
    v2 = 1;
    local_1ec = 1;
    v3 = v1->f0x44_f32;
    local_1e8 = v1->f0x16_16;
    local_1f0 = 1;
    if (f32_lessgreater(v3, 0.0f)) {
        if (v3 > 0.0f) goto L_1419ab6c5;
        if (f32_lessgreater(v3, 0.0f)) {
            v4 = 2;
            v5 = 1;
            goto L_b5;
        }
    }
    if (0.0f >= v1->f0x40_f32) {
        v4 = 2;
        v5 = 1;
    } else {
    L_1419ab6c5:
        local_1ec = 2;
        local_1f0 = 0;
        v4 = 1;
        v5 = 2;
        v2 = 0;
    }
L_b5:
    v6 = v1->f0xc_32;
    local_1d8 = v1->f0x10_32;
    v7 = local_1d8;
    local_1e0 = v6;
    if ((int32_t)(v7 ^ local_1e0) <= -1) {
        local_1ec = v4;
        v4 = v5;
    }
    local_1d8 = 0;
    if (a2 == 0) {
        return;
    }
    local_180 = 0;
    v8 = 0;
    v9 = a4;
    do {
        v10 = v1->f0x1c_f32;
        v11 = a1 + (v8 << 7);
        v12 = v1->f0xc_f32;
        v13 = v11 + 16;
        v14 = *(float_u *)v13;
        v15 = *(float_u *)(v11 + 24);
        v16 = *(float_u *)(v11 + 20);
        v17 = v1->f0x18_f32;
        v18 = v11 + 4;
        v19 = v11 + 8;
        v20 = f32_max_x86(f32_max_x86(v14, -3.4028235e38f), *(float_u *)v11) + v9;
        v21 = (uint128_t)as_u32((f32_min_x86(f32_min_x86(v14, 3.4028235e38f), *(float_u *)v11) - v9) * v17);
        v22 = (f32_min_x86(f32_min_x86(v16, 3.4028235e38f), *(float_u *)v18) - v9) * v1->f0x20_f32;
        v23 = (f32_max_x86(f32_max_x86(v16, -3.4028235e38f), *(float_u *)v18) + v9) * v1->f0x20_f32;
        v24 = f32_max_x86(f32_max_x86(v15, -3.4028235e38f), *(float_u *)v19) + v9;
        v25 = (uint128_t)as_u32((f32_min_x86(f32_min_x86(v15, 3.4028235e38f), *(float_u *)v19) - v9) * v10);
        local_1a4 = as_u32(v23);
        v26 = (uint128_t)as_u32(v20 * v17);
        v27 = (uint128_t)as_u32(v24 * v10);
        if (0.0f > v12) {
            v28 = v26;
            v26 = v21;
            v21 = v28;
        }
        if (0.0f > v1->f0x10_f32) {
            v29 = v27;
            v27 = v25;
            v25 = v29;
        }
        v30 = v1->f0x24_32;
        v31 = v1->f0x28_32;
        local_1ac = v31;
        v32 = v30 - 1;
        if (as_f32((uint32_t)v21) > (float)(int64_t)(uint64_t)(uint32_t)v32) goto continue_b135;
        if (as_f32((uint32_t)v25) > (float)(int64_t)(uint64_t)(v31 - 1)) goto continue_b135;
        if (!(as_f32((uint32_t)v26) >= 0.0f)) goto continue_b135;
        if (!(as_f32((uint32_t)v27) >= 0.0f)) goto continue_b135;
        v33 = sub_141991590(v1, v17 * *(float_u *)v11, v10 * *(float_u *)v19);
        v34 = *(float_u *)v18 - as_f32((uint32_t)v33) * v1->f0x8_f32;
        if (v2 == 0) {
            if (v34 > 0.0f) {
                a1 = (void *)local_198;
                v9 = as_f32(shadow_3);
                goto continue_b135;
            }
        } else if (!(v34 >= 0.0f)) {
            a1 = (void *)local_198;
            v9 = as_f32(shadow_3);
            goto continue_b135;
        }
        v35 = f32_to_i32_trunc(as_f32((uint32_t)v21));
        v36 = v30 - 2;
        if (v35 == INT32_MIN || !f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v35)), as_f32((uint32_t)v21))) {
            v37 = as_f32((uint32_t)v21);
        } else {
            v38 = v_shuffle32x4(v21, v21, 0, 4, 1, 5);
            v37 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v35 - ((uint32_t)(((uint8_t)((int128_t)v38 < 0) << 3) | (((uint8_t)((v38 >> 95) & 1) << 2) | (((uint8_t)((v38 >> 63) & 1) << 1) | ((v38 >> 31) & 1)))) & 1))));
        }
        v39 = f32_to_i32_trunc(v37);
        if (v36 >= v39) {
            v40 = (uint32_t)(v39 < 0 ? 0 : v39);
        } else {
            v40 = (uint32_t)v36;
        }
        v41 = f32_to_i32_trunc(as_f32((uint32_t)v26));
        local_1e0 = v32;
        if (v41 == INT32_MIN || !f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v41)), as_f32((uint32_t)v26))) {
            v42 = as_f32((uint32_t)v26);
        } else {
            v43 = v_shuffle32x4(v26, v26, 0, 4, 1, 5);
            v42 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v41 + (((uint32_t)(((uint8_t)((int128_t)v43 < 0) << 3) | (((uint8_t)((v43 >> 95) & 1) << 2) | (((uint8_t)((v43 >> 63) & 1) << 1) | ((v43 >> 31) & 1)))) & 1) ^ 1))));
        }
        v44 = f32_to_i32_trunc(v42);
        if (v32 < v44) {
            v45 = v32;
        } else {
            v46 = v44 < 0 ? 0 : v44;
            local_1e0 = v46;
            v45 = v46;
        }
        v47 = local_1ac;
        v48 = f32_to_i32_trunc(as_f32((uint32_t)v25));
        v49 = v47 - 2;
        local_1a0 = v49;
        if (v48 == INT32_MIN || !f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v48)), as_f32((uint32_t)v25))) {
            v50 = as_f32((uint32_t)v25);
        } else {
            v51 = v_shuffle32x4(v25, v25, 0, 4, 1, 5);
            v50 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v48 - ((uint32_t)(((uint8_t)((int128_t)v51 < 0) << 3) | (((uint8_t)((v51 >> 95) & 1) << 2) | (((uint8_t)((v51 >> 63) & 1) << 1) | ((v51 >> 31) & 1)))) & 1))));
        }
        v52 = f32_to_i32_trunc(v50);
        if (v49 < v52) {
            v53 = v49;
        } else {
            v54 = v52 < 0 ? 0 : v52;
            local_1a0 = v54;
            v53 = v54;
        }
        v55 = f32_to_i32_trunc(as_f32((uint32_t)v27));
        v56 = v47 - 1;
        local_1a8 = v56;
        if (v55 == INT32_MIN || !f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v55)), as_f32((uint32_t)v27))) {
            v57 = as_f32((uint32_t)v27);
        } else {
            v58 = v_shuffle32x4(v27, v27, 0, 4, 1, 5);
            v57 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v55 + (((uint32_t)(((uint8_t)((int128_t)v58 < 0) << 3) | (((uint8_t)((v58 >> 95) & 1) << 2) | (((uint8_t)((v58 >> 63) & 1) << 1) | ((v58 >> 31) & 1)))) & 1) ^ 1))));
        }
        v59 = f32_to_i32_trunc(v57);
        if (v56 < v59) {
            v60 = v56;
        } else {
            v61 = v59 < 0 ? 0 : v59;
            local_1a8 = v61;
            v60 = v61;
        }
        v62 = v11 + 76;
        *(uint32_u *)v62 = 0;
        v63 = v11 + 92;
        *(uint32_u *)v63 = 0;
        v64 = v11 + 36;
        *(uint64_u *)v64 = 0;
        v65 = v11 + 32;
        *(uint32_u *)v65 = 0;
        v66 = v11 + 52;
        *(uint64_u *)v66 = 0;
        v67 = v11 + 48;
        *(uint32_u *)v67 = 0;
        v68 = v11 + 28;
        v69 = (*(uint8_t *)v68 & 2) != 0;
        if ((uint32_t)v40 >= v45) {
            a1 = (void *)local_198;
            v9 = as_f32(shadow_3);
        } else {
            v70 = v53 - v60 + v47;
            local_18c = v70;
            v71 = v47;
            v72 = (uint32_t)v40 * v47 + v53;
            v73 = v70;
            do {
                if (v53 >= v60) goto continue_b133;
                v74 = 1 - (uint32_t)v71;
                local_190 = v74;
                v75 = v74;
                v76 = v53;
                do {
                    v77 = v1->f0x30_32;
                    v78 = v72 + v71;
                    v79 = (void *)v1->f0x38_64;
                    v80 = v77 * (uint32_t)v72 + (uint64_t)v79;
                    v81 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v79 + (uint32_t)(v75 + v78) * v77));
                    v82 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v80));
                    v83 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v79 + v78 * v77));
                    v84 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v79 + (v78 + 1) * v77));
                    if ((!(v23 >= v82) && !(v23 >= as_f32((uint32_t)v81)) && !(v23 >= as_f32((uint32_t)v83)) && !(v23 >= as_f32((uint32_t)v84))) || (v22 > v82 && v22 > as_f32((uint32_t)v81) && v22 > as_f32((uint32_t)v83) && v22 > as_f32((uint32_t)v84))) goto continue_b131;
                    v85 = *(uint8_t *)(v80 + 2);
                    if ((uint16_t)(v85 & 0x7f) != local_1e8) {
                        if (v85 < 128) {
                            local_134 = as_u32(v82);
                            v86 = (float)(int64_t)(uint64_t)(uint32_t)v40;
                            v87 = (float)(int64_t)(uint64_t)(uint32_t)v76;
                            v88 = local_1ec;
                            local_138 = as_u32(v86);
                            local_130 = as_u32(v87);
                            v89 = (uint64_t)&local_188 + v88 * 12;
                            *(float_u *)(v89 + 80) = v86;
                            *(uint32_u *)(v89 + 84) = v81;
                            *(float_u *)(v89 + 88) = (float)(int64_t)(uint64_t)(uint32_t)(v76 + 1);
                            v90 = (uint64_t)&local_188 + (uint64_t)v4 * 12;
                            *(uint32_u *)(v90 + 84) = v83;
                            *(float_u *)(v90 + 88) = v87;
                            *(float_u *)(v90 + 80) = (float)(int64_t)(uint64_t)(uint32_t)(v40 + 1);
                        } else {
                            local_134 = v83;
                            v91 = (float)(int64_t)(uint64_t)(uint32_t)(v40 + 1);
                            v92 = (float)(int64_t)(uint64_t)(uint32_t)v76;
                            v93 = local_1ec;
                            local_138 = as_u32(v91);
                            local_130 = as_u32(v92);
                            v94 = (uint64_t)&local_188 + v93 * 12;
                            *(float_u *)(v94 + 84) = v82;
                            *(float_u *)(v94 + 88) = v92;
                            *(float_u *)(v94 + 80) = (float)(int64_t)(uint64_t)(uint32_t)v40;
                            v95 = (uint64_t)&local_188 + (uint64_t)v4 * 12;
                            *(float_u *)(v95 + 80) = v91;
                            *(uint32_u *)(v95 + 84) = v84;
                            *(float_u *)(v95 + 88) = (float)(int64_t)(uint64_t)(uint32_t)(v76 + 1);
                        }
                        v96 = v1->f0xc_f32;
                        v97 = v1->f0x8_f32;
                        v98 = v1->f0x10_f32;
                        v99 = as_f32(local_138) * v96;
                        v100 = as_f32(local_12c) * v96;
                        v101 = as_f32(local_120) * v96;
                        v102 = as_f32(local_134) * v97;
                        v103 = as_f32(local_130) * v98;
                        v104 = as_f32(local_128) * v97;
                        v105 = as_f32(local_124) * v98;
                        v106 = as_f32(local_11c) * v97;
                        v107 = as_f32(local_118) * v98;
                        local_12c = as_u32(v100);
                        local_128 = as_u32(v104);
                        local_124 = as_u32(v105);
                        local_120 = as_u32(v101);
                        local_11c = as_u32(v106);
                        local_118 = as_u32(v107);
                        local_138 = as_u32(v99);
                        local_134 = as_u32(v102);
                        local_130 = as_u32(v103);
                        local_168 = as_u32(v100 - v99);
                        local_164 = as_u32(v104 - v102);
                        local_160 = as_u32(v105 - v103);
                        local_178 = as_u32(v101 - v99);
                        local_174 = as_u32(v106 - v102);
                        local_170 = as_u32(v107 - v103);
                        sub_1419ac7d0(&local_1d0, &local_1c0, &local_210, &local_200, &local_1b0, &local_218, v11, v13, &local_138, &local_168, &local_178, v69, &shadow_3, stack_arg_0, /*out rax*/ &v108);
                        if (((uint8_t)v108 & 4) == 0) {
                            if (v69 == 0) {
                                if (((uint8_t)v108 & 0x10) != 0) {
                                    v109 = *(uint32_u *)v62;
                                    v110 = as_f32(local_218);
                                    if (v109 != 0) {
                                        if (v109 != 1) {
                                            v111 = v11 + 108;
                                            v112 = *(float_u *)v111;
                                            v113 = v110 >= v112;
                                            if (!v113) {
                                                v114 = *(float_u *)(v11 + 124);
                                                if (v110 >= v114) {
                                                    if (v113) goto L_1419ac01b;
                                                    v115 = local_20c;
                                                } else {
                                                    v115 = local_20c;
                                                    if (!(v112 >= v114)) goto L_b88;
                                                }
                                                *(float_u *)v111 = v110;
                                                *(uint32_u *)(v11 + 64) = local_210;
                                                v116 = local_208;
                                                *(uint32_u *)(v11 + 68) = v115;
                                                v117 = local_200;
                                                *(uint32_u *)(v11 + 72) = v116;
                                                v118 = local_1fc;
                                                *(uint32_u *)(v11 + 80) = v117;
                                                v119 = local_1f8;
                                                *(uint32_u *)(v11 + 84) = v118;
                                                *(uint32_u *)(v11 + 88) = v119;
                                                *(uint32_u *)v68 = *(uint32_u *)v68 | 0x10;
                                                goto L_1419ac068;
                                            }
                                        L_1419ac01b:
                                            if (v110 >= *(float_u *)(v11 + 124)) {
                                                *(uint32_u *)v68 = *(uint32_u *)v68 | 0x10;
                                                goto L_1419ac068;
                                            }
                                            v115 = local_20c;
                                        L_b88:
                                            *(float_u *)(v11 + 124) = v110;
                                            *(uint32_u *)(v11 + 96) = local_210;
                                            v120 = local_208;
                                            *(uint32_u *)(v11 + 100) = v115;
                                            v121 = local_200;
                                            *(uint32_u *)(v11 + 104) = v120;
                                            v122 = local_1fc;
                                            *(uint32_u *)(v11 + 112) = v121;
                                            *(uint32_u *)(v11 + 120) = local_1f8;
                                            *(uint32_u *)(v11 + 116) = v122;
                                            *(uint32_u *)v68 = *(uint32_u *)v68 | 0x10;
                                        } else {
                                            v123 = local_210;
                                            *(float_u *)(v11 + 124) = v110;
                                            v124 = local_20c;
                                            *(uint32_u *)(v11 + 96) = v123;
                                            v125 = local_208;
                                            *(uint32_u *)(v11 + 100) = v124;
                                            v126 = local_200;
                                            *(uint32_u *)(v11 + 104) = v125;
                                            v127 = local_1fc;
                                            *(uint32_u *)(v11 + 112) = v126;
                                            *(uint32_u *)(v11 + 120) = local_1f8;
                                            *(uint32_u *)(v11 + 116) = v127;
                                            *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                                            *(uint32_u *)v68 = *(uint32_u *)v68 | 0x10;
                                        }
                                    } else {
                                        v128 = local_210;
                                        *(float_u *)(v11 + 108) = v110;
                                        v129 = local_20c;
                                        *(uint32_u *)(v11 + 64) = v128;
                                        v130 = local_208;
                                        *(uint32_u *)(v11 + 68) = v129;
                                        v131 = local_200;
                                        *(uint32_u *)(v11 + 72) = v130;
                                        v132 = local_1fc;
                                        *(uint32_u *)(v11 + 80) = v131;
                                        *(uint32_u *)(v11 + 88) = local_1f8;
                                        *(uint32_u *)(v11 + 84) = v132;
                                        *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                                        *(uint32_u *)v68 = *(uint32_u *)v68 | 0x10;
                                    }
                                }
                            L_1419ac068:
                                if (((uint8_t)v108 & 8) != 0) {
                                    v133 = as_f32(local_1cc) + *(float_u *)v64;
                                    *(float_u *)v65 = as_f32(local_1d0) + *(float_u *)v65;
                                    v134 = v11 + 40;
                                    v135 = as_f32(local_1c8) + *(float_u *)v134;
                                    *(float_u *)v64 = v133;
                                    v136 = as_f32(local_1c0);
                                    *(float_u *)v134 = v135;
                                    v137 = as_f32(local_1bc) + *(float_u *)v66;
                                    *(float_u *)v67 = v136 + *(float_u *)v67;
                                    v138 = v11 + 56;
                                    v139 = as_f32(local_1b8) + *(float_u *)v138;
                                    *(float_u *)v66 = v137;
                                    *(float_u *)v138 = v139;
                                    *(uint32_u *)v63 = *(uint32_u *)v63 + 1;
                                    *(uint32_u *)v68 = *(uint32_u *)v68 | 8;
                                }
                            }
                        } else {
                            v140 = as_f32(local_1b0);
                            v141 = v11 + 12;
                            v142 = local_1c8;
                            v143 = local_1cc;
                            v144 = local_1d0;
                            v145 = local_1b8;
                            v146 = local_1bc;
                            v147 = local_1c0;
                            if (!(v140 >= *(float_u *)v141)) {
                                *(uint32_u *)v65 = v144;
                                *(uint32_u *)v64 = v143;
                                *(uint32_u *)(v11 + 40) = v142;
                                *(uint32_u *)v67 = v147;
                                *(uint32_u *)v66 = v146;
                                *(uint32_u *)(v11 + 56) = v145;
                                *(float_u *)v141 = v140;
                            }
                            v148 = *(uint32_u *)v62;
                            v149 = as_f32(local_218);
                            if (v148 != 0) {
                                if (v148 != 1) {
                                    v150 = v11 + 108;
                                    v151 = *(float_u *)v150;
                                    v152 = v149 >= v151;
                                    if (!v152) {
                                        v153 = *(float_u *)(v11 + 124);
                                        if (!(v149 >= v153)) {
                                            if (!(v151 >= v153)) goto L_1419abec4;
                                            *(float_u *)v150 = v149;
                                            *(uint32_u *)(v11 + 64) = v144;
                                            *(uint32_u *)(v11 + 68) = v143;
                                            *(uint32_u *)(v11 + 72) = v142;
                                            *(uint32_u *)(v11 + 80) = v147;
                                            *(uint32_u *)(v11 + 84) = v146;
                                            *(uint32_u *)(v11 + 88) = v145;
                                            *(uint32_u *)v68 = 4;
                                            v69 = 1;
                                            goto L_b92;
                                        }
                                        if (!v152) {
                                            *(float_u *)v150 = v149;
                                            *(uint32_u *)(v11 + 64) = v144;
                                            *(uint32_u *)(v11 + 68) = v143;
                                            *(uint32_u *)(v11 + 72) = v142;
                                            *(uint32_u *)(v11 + 80) = v147;
                                            *(uint32_u *)(v11 + 84) = v146;
                                            *(uint32_u *)(v11 + 88) = v145;
                                            *(uint32_u *)v68 = 4;
                                            v69 = 1;
                                            goto L_b92;
                                        }
                                    }
                                    if (v149 >= *(float_u *)(v11 + 124)) {
                                        *(uint32_u *)v68 = 4;
                                        v69 = 1;
                                        goto L_b92;
                                    }
                                L_1419abec4:
                                    *(float_u *)(v11 + 124) = v149;
                                    *(uint32_u *)(v11 + 96) = v144;
                                    *(uint32_u *)(v11 + 100) = v143;
                                    *(uint32_u *)(v11 + 104) = v142;
                                    *(uint32_u *)(v11 + 120) = v145;
                                    *(uint32_u *)(v11 + 116) = v146;
                                    *(uint32_u *)(v11 + 112) = v147;
                                    *(uint32_u *)v68 = 4;
                                    v69 = 1;
                                } else {
                                    *(float_u *)(v11 + 124) = v149;
                                    *(uint32_u *)(v11 + 96) = v144;
                                    *(uint32_u *)(v11 + 100) = v143;
                                    *(uint32_u *)(v11 + 104) = v142;
                                    *(uint32_u *)(v11 + 112) = v147;
                                    *(uint32_u *)(v11 + 116) = v146;
                                    *(uint32_u *)(v11 + 120) = v145;
                                    *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                                    *(uint32_u *)v68 = 4;
                                    v69 = v148;
                                }
                            } else {
                                *(float_u *)(v11 + 108) = v149;
                                *(uint32_u *)(v11 + 64) = v144;
                                *(uint32_u *)(v11 + 68) = v143;
                                *(uint32_u *)(v11 + 72) = v142;
                                *(uint32_u *)(v11 + 80) = v147;
                                *(uint32_u *)(v11 + 84) = v146;
                                *(uint32_u *)(v11 + 88) = v145;
                                *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                                *(uint32_u *)v68 = 4;
                                v69 = 1;
                            }
                        }
                    }
                L_b92:
                    v154 = v1->f0x30_32 * (uint32_t)v72 + v1->f0x38_64;
                    if ((uint16_t)(*(uint8_t *)(v154 + 3) & 0x7f) == local_1e8) goto continue_b131;
                    if (*(uint8_t *)(v154 + 2) < 128) {
                        v155 = local_1ec;
                        v156 = (float)(int64_t)(uint64_t)(uint32_t)(v40 + 1);
                        local_10c = v84;
                        v157 = (float)(int64_t)(uint64_t)(uint32_t)(v76 + 1);
                        local_110 = as_u32(v156);
                        local_108 = as_u32(v157);
                        v158 = (uint64_t)&local_188 + v155 * 12;
                        *(float_u *)(v158 + 120) = v156;
                        *(uint32_u *)(v158 + 124) = v83;
                        *(float_u *)(v158 + 128) = (float)(int64_t)(uint64_t)(uint32_t)v76;
                        v159 = (uint64_t)&local_188 + (uint64_t)v4 * 12;
                        *(uint32_u *)(v159 + 124) = v81;
                        *(float_u *)(v159 + 128) = v157;
                        *(float_u *)(v159 + 120) = (float)(int64_t)(uint64_t)(uint32_t)v40;
                    } else {
                        local_10c = v81;
                        v160 = (float)(int64_t)(uint64_t)(uint32_t)(v76 + 1);
                        local_108 = as_u32(v160);
                        v161 = (float)(int64_t)(uint64_t)(uint32_t)v40;
                        v162 = local_1ec;
                        local_110 = as_u32(v161);
                        v163 = (uint64_t)&local_188 + v162 * 12;
                        *(float_u *)(v163 + 120) = (float)(int64_t)(uint64_t)(uint32_t)(v40 + 1);
                        *(uint32_u *)(v163 + 124) = v84;
                        *(float_u *)(v163 + 128) = v160;
                        v164 = (uint64_t)&local_188 + (uint64_t)v4 * 12;
                        *(float_u *)(v164 + 120) = v161;
                        *(float_u *)(v164 + 124) = v82;
                        *(float_u *)(v164 + 128) = (float)(int64_t)(uint64_t)(uint32_t)v76;
                    }
                    v165 = v1->f0xc_f32;
                    v166 = v1->f0x8_f32;
                    v167 = v1->f0x10_f32;
                    v168 = as_f32(local_110) * v165;
                    v169 = as_f32(local_104) * v165;
                    v170 = as_f32(local_f8) * v165;
                    v171 = as_f32(local_10c) * v166;
                    v172 = as_f32(local_108) * v167;
                    v173 = as_f32(local_100) * v166;
                    v174 = as_f32(local_fc) * v167;
                    v175 = as_f32(local_f4) * v166;
                    v176 = as_f32(local_f0) * v167;
                    local_104 = as_u32(v169);
                    local_100 = as_u32(v173);
                    local_fc = as_u32(v174);
                    local_f8 = as_u32(v170);
                    local_f4 = as_u32(v175);
                    local_f0 = as_u32(v176);
                    local_110 = as_u32(v168);
                    local_10c = as_u32(v171);
                    local_108 = as_u32(v172);
                    local_148 = as_u32(v169 - v168);
                    local_144 = as_u32(v173 - v171);
                    local_140 = as_u32(v174 - v172);
                    local_158 = as_u32(v170 - v168);
                    local_154 = as_u32(v175 - v171);
                    local_150 = as_u32(v176 - v172);
                    sub_1419ac7d0(&local_1d0, &local_1c0, &local_210, &local_200, &local_1b0, &local_218, v11, v13, &local_110, &local_148, &local_158, v69, &shadow_3, stack_arg_0, /*out rax*/ &v177);
                    if (((uint8_t)v177 & 4) == 0) {
                        if (v69 != 0) goto continue_b131;
                        if (((uint8_t)v177 & 0x10) != 0) {
                            v178 = *(uint32_u *)v62;
                            v179 = as_f32(local_218);
                            if (v178 != 0) {
                                if (v178 != 1) {
                                    v180 = v11 + 108;
                                    v181 = *(float_u *)v180;
                                    v182 = v179 >= v181;
                                    if (!v182) {
                                        v183 = *(float_u *)(v11 + 124);
                                        if (v179 >= v183) {
                                            if (v182) goto L_1419ac607;
                                            v184 = local_20c;
                                        } else {
                                            v184 = local_20c;
                                            if (!(v181 >= v183)) goto L_b127;
                                        }
                                        *(float_u *)v180 = v179;
                                        *(uint32_u *)(v11 + 64) = local_210;
                                        v185 = local_208;
                                        *(uint32_u *)(v11 + 68) = v184;
                                        v186 = local_200;
                                        *(uint32_u *)(v11 + 72) = v185;
                                        v187 = local_1fc;
                                        *(uint32_u *)(v11 + 80) = v186;
                                        v188 = local_1f8;
                                        *(uint32_u *)(v11 + 84) = v187;
                                        *(uint32_u *)(v11 + 88) = v188;
                                        *(uint32_u *)v68 = *(uint32_u *)v68 | 0x10;
                                        goto L_1419ac654;
                                    }
                                L_1419ac607:
                                    if (v179 >= *(float_u *)(v11 + 124)) {
                                        *(uint32_u *)v68 = *(uint32_u *)v68 | 0x10;
                                        goto L_1419ac654;
                                    }
                                    v184 = local_20c;
                                L_b127:
                                    *(float_u *)(v11 + 124) = v179;
                                    *(uint32_u *)(v11 + 96) = local_210;
                                    v189 = local_208;
                                    *(uint32_u *)(v11 + 100) = v184;
                                    v190 = local_200;
                                    *(uint32_u *)(v11 + 104) = v189;
                                    v191 = local_1fc;
                                    *(uint32_u *)(v11 + 112) = v190;
                                    *(uint32_u *)(v11 + 120) = local_1f8;
                                    *(uint32_u *)(v11 + 116) = v191;
                                    *(uint32_u *)v68 = *(uint32_u *)v68 | 0x10;
                                } else {
                                    v192 = local_210;
                                    *(float_u *)(v11 + 124) = v179;
                                    v193 = local_20c;
                                    *(uint32_u *)(v11 + 96) = v192;
                                    v194 = local_208;
                                    *(uint32_u *)(v11 + 100) = v193;
                                    v195 = local_200;
                                    *(uint32_u *)(v11 + 104) = v194;
                                    v196 = local_1fc;
                                    *(uint32_u *)(v11 + 112) = v195;
                                    *(uint32_u *)(v11 + 120) = local_1f8;
                                    *(uint32_u *)(v11 + 116) = v196;
                                    *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                                    *(uint32_u *)v68 = *(uint32_u *)v68 | 0x10;
                                }
                            } else {
                                v197 = local_210;
                                *(float_u *)(v11 + 108) = v179;
                                v198 = local_20c;
                                *(uint32_u *)(v11 + 64) = v197;
                                v199 = local_208;
                                *(uint32_u *)(v11 + 68) = v198;
                                v200 = local_200;
                                *(uint32_u *)(v11 + 72) = v199;
                                v201 = local_1fc;
                                *(uint32_u *)(v11 + 80) = v200;
                                *(uint32_u *)(v11 + 88) = local_1f8;
                                *(uint32_u *)(v11 + 84) = v201;
                                *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                                *(uint32_u *)v68 = *(uint32_u *)v68 | 0x10;
                            }
                        }
                    L_1419ac654:
                        if (((uint8_t)v177 & 8) != 0) {
                            v202 = as_f32(local_1cc) + *(float_u *)v64;
                            *(float_u *)v65 = as_f32(local_1d0) + *(float_u *)v65;
                            v203 = v11 + 40;
                            v204 = as_f32(local_1c8) + *(float_u *)v203;
                            *(float_u *)v64 = v202;
                            v205 = as_f32(local_1c0);
                            *(float_u *)v203 = v204;
                            v206 = as_f32(local_1bc) + *(float_u *)v66;
                            *(float_u *)v67 = v205 + *(float_u *)v67;
                            v207 = v11 + 56;
                            v208 = as_f32(local_1b8) + *(float_u *)v207;
                            *(float_u *)v66 = v206;
                            *(float_u *)v207 = v208;
                            *(uint32_u *)v63 = *(uint32_u *)v63 + 1;
                            *(uint32_u *)v68 = *(uint32_u *)v68 | 8;
                        }
                    } else {
                        v209 = as_f32(local_1b0);
                        v210 = v11 + 12;
                        v211 = local_1c8;
                        v212 = local_1cc;
                        v213 = local_1d0;
                        v214 = local_1b8;
                        v215 = local_1bc;
                        v216 = local_1c0;
                        if (!(v209 >= *(float_u *)v210)) {
                            *(uint32_u *)v65 = v213;
                            *(uint32_u *)v64 = v212;
                            *(uint32_u *)(v11 + 40) = v211;
                            *(uint32_u *)v67 = v216;
                            *(uint32_u *)v66 = v215;
                            *(uint32_u *)(v11 + 56) = v214;
                            *(float_u *)v210 = v209;
                        }
                        v217 = *(uint32_u *)v62;
                        v218 = as_f32(local_218);
                        if (v217 != 0) {
                            if (v217 != 1) {
                                v219 = v11 + 108;
                                v220 = *(float_u *)v219;
                                v221 = v218 >= v220;
                                if (!v221) {
                                    v222 = *(float_u *)(v11 + 124);
                                    if (!(v218 >= v222)) {
                                        if (!(v220 >= v222)) goto L_1419ac4b0;
                                        *(float_u *)v219 = v218;
                                        *(uint32_u *)(v11 + 64) = v213;
                                        *(uint32_u *)(v11 + 68) = v212;
                                        *(uint32_u *)(v11 + 72) = v211;
                                        *(uint32_u *)(v11 + 80) = v216;
                                        *(uint32_u *)(v11 + 84) = v215;
                                        *(uint32_u *)(v11 + 88) = v214;
                                        *(uint32_u *)v68 = 4;
                                        v69 = 1;
                                        goto continue_b131;
                                    }
                                    if (!v221) {
                                        *(float_u *)v219 = v218;
                                        *(uint32_u *)(v11 + 64) = v213;
                                        *(uint32_u *)(v11 + 68) = v212;
                                        *(uint32_u *)(v11 + 72) = v211;
                                        *(uint32_u *)(v11 + 80) = v216;
                                        *(uint32_u *)(v11 + 84) = v215;
                                        *(uint32_u *)(v11 + 88) = v214;
                                        *(uint32_u *)v68 = 4;
                                        v69 = 1;
                                        goto continue_b131;
                                    }
                                }
                                if (!(v218 >= *(float_u *)(v11 + 124))) {
                                L_1419ac4b0:
                                    *(float_u *)(v11 + 124) = v218;
                                    *(uint32_u *)(v11 + 96) = v213;
                                    *(uint32_u *)(v11 + 100) = v212;
                                    *(uint32_u *)(v11 + 104) = v211;
                                    *(uint32_u *)(v11 + 120) = v214;
                                    *(uint32_u *)(v11 + 116) = v215;
                                    *(uint32_u *)(v11 + 112) = v216;
                                }
                                *(uint32_u *)v68 = 4;
                                v69 = 1;
                            } else {
                                *(float_u *)(v11 + 124) = v218;
                                *(uint32_u *)(v11 + 96) = v213;
                                *(uint32_u *)(v11 + 100) = v212;
                                *(uint32_u *)(v11 + 104) = v211;
                                *(uint32_u *)(v11 + 112) = v216;
                                *(uint32_u *)(v11 + 116) = v215;
                                *(uint32_u *)(v11 + 120) = v214;
                                *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                                *(uint32_u *)v68 = 4;
                                v69 = v217;
                            }
                        } else {
                            *(float_u *)(v11 + 108) = v218;
                            *(uint32_u *)(v11 + 64) = v213;
                            *(uint32_u *)(v11 + 68) = v212;
                            *(uint32_u *)(v11 + 72) = v211;
                            *(uint32_u *)(v11 + 80) = v216;
                            *(uint32_u *)(v11 + 84) = v215;
                            *(uint32_u *)(v11 + 88) = v214;
                            *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                            *(uint32_u *)v68 = 4;
                            v69 = 1;
                        }
                    }
                continue_b131:
                    v223 = local_1a8;
                    v72 = (uint32_t)v72 + 1;
                    v23 = as_f32(local_1a4);
                    v224 = (uint32_t)v76 + 1;
                    v71 = local_1ac;
                    v75 = local_190;
                    v76 = v224;
                } while (v224 < v223);
                v73 = local_18c;
                v45 = local_1e0;
                v53 = local_1a0;
                v60 = v223;
            continue_b133:
                v225 = (uint32_t)v40 + 1;
                v72 = (uint32_t)v72 + v73;
                v40 = v225;
            } while (v225 < v45);
            a1 = (void *)local_198;
            v9 = as_f32(shadow_3);
        }
    continue_b135:
        v226 = local_1d8 + 1;
        v8 = local_180 + 1;
        v2 = local_1f0;
        local_1d8 = v226;
        local_180 = v8;
    } while (v226 < local_188);
    return;
}
