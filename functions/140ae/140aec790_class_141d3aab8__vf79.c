/* class_141d3aab8::vf79 @ 0x140aec790
 * name: class_141d3aab8::vf79 (vtable); C name class_141d3aab8__vf79
 * 5372 bytes, 391 blocks, 1335 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x140aec916 sub_1402f0540
 *   0x140aeca70 sub_1402f0540
 *   0x140aecb4d sqrt (import)
 *   0x140aecb94 sub_1402f0540
 *   0x140aecc42 sub_1402f0540
 *   0x140aecc63 sub_1402f0540
 *   0x140aecd51 sqrt (import)
 *   0x140aecda0 sub_1402f0540
 *   0x140aece20 sqrt (import)
 *   0x140aece6b sub_1402f0540
 *   0x140aecf12 sub_1402f0540
 *   0x140aecf39 sub_1402f0540
 *   0x140aecf65 sub_1402f0540
 *   0x140aed039 sqrt (import)
 *   0x140aed089 sub_1402f0540
 *   0x140aed113 sqrt (import)
 *   0x140aed15c sub_1402f0540
 *   0x140aed1ed sqrt (import)
 *   0x140aed239 sub_1402f0540
 *   0x140aed2d5 sub_1402f0540
 *   0x140aed2fb sub_1402f0540
 *   0x140aed328 sub_1402f0540
 *   0x140aed353 sub_1402f0540
 *   0x140aed429 sqrt (import)
 *   0x140aed479 sub_1402f0540
 *   0x140aed502 sqrt (import)
 *   0x140aed54b sub_1402f0540
 *   0x140aed5db sqrt (import)
 *   0x140aed631 sub_1402f0540
 *   0x140aed6c1 sqrt (import)
 *   0x140aed710 sub_1402f0540
 *   0x140aed747 sub_1402f0540
 *   0x140aed77b sub_1402f0540
 *   0x140aed7c3 sub_1402f0540
 *   0x140aed807 sub_1402f0540
 *   0x140aed8f6 sqrt (import)
 *   0x140aed93c sub_1402f0540
 *   0x140aed9da sqrt (import)
 *   0x140aeda20 sub_1402f0540
 *   0x140aedac6 sqrt (import)
 *   0x140aedb12 sub_1402f0540
 *   0x140aedbb8 sqrt (import)
 *   0x140aedc04 sub_1402f0540
 * structure: 187 ifs, 1 switches, 10 loops, 44 gotos, 16 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141d3aab8 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141d3aab8 vtable_141d3aab8 [code]
 *   slot 79 of 0x141d3ae20 vtable_141d3ae20 [code]
 * interface:
 *   signature: ? class_141d3aab8__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3aab8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x80_32, f0x84_8 */

struct s_140aec790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aec790_1) == 312, "");

struct s_140aec790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aec790_32) == 133, "");

// 0x140aec790 class_141d3aab8__vf79 (5372 bytes)
__regs_t class_141d3aab8__vf79(struct class_141d3aab8 *this, struct s_140aec790_1 *a2, uint32_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rsi; // = rsi at entry
    uint64_t r14; // = r14 at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v6, v7, v8, v9, v10, v11, v14, v15, v19, v24, v26, v28, v29, v33, v52, v53, v58, v60,
        v73, v74, v91, v92, v95, v100, v101, v145, v152, v209, v210, v221;
    uint32_t v2, v13, v18, v22, v31, v47, v50, v57, v88, v142, v205, v208, v219;
    int32_t v3, v12, v17, v46, v86, v140, v204;
    void *v4, *v5, *v20, *v25, *v32, *v48, *v54, *v59, *v72, *v87, *v89, *v96, *v97, *v99, *v113, *v135,
        *v136, *v137, *v141, *v144, *v147, *v148, *v149, *v151, *v164, *v187, *v198, *v199, *v200, *v206,
        *v212, *v214, *v216, *v217, *v220, *v272, *v273, *v274;
    uint8_t v16, v35, v45, v62, v75, v103, v115, v126, v154, v166, v177, v189, v224, v237, v250, v263;
    int64_t v21, v30, v49, v56, v90, v98, v143, v150, v207, v218;
    uint16_t v23, v51;
    uint128_t v27, v34, v42, v55, v61, v70, v83, v93, v94, v102, v111, v114, v123, v125, v134, v146, v153,
        v162, v165, v174, v176, v185, v188, v197, v211, v213, v215, v223, v232, v236, v245, v249, v258,
        v262, v271;
    bool v36, v63, v76, v104, v116, v127, v155, v167, v178, v190, v225, v238, v251, v264;
    float v37, v38, v39, v40, v41, v43, v44, v64, v65, v66, v67, v68, v69, v71, v77, v78, v79, v80, v81,
        v82, v84, v85, v105, v106, v107, v108, v109, v110, v112, v117, v118, v119, v120, v121, v122, v124,
        v128, v129, v130, v131, v132, v133, v138, v139, v156, v157, v158, v159, v160, v161, v163, v168,
        v169, v170, v171, v172, v173, v175, v179, v180, v181, v182, v183, v184, v186, v191, v192, v193,
        v194, v195, v196, v201, v202, v222, v226, v227, v228, v229, v230, v231, v233, v234, v235, v239,
        v240, v241, v242, v243, v244, v246, v247, v248, v252, v253, v254, v255, v256, v257, v259, v260,
        v261, v265, v266, v267, v268, v269, v270, v275, v276;
    struct s_140aec790_32 *v203;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    *(ptr_u *)shadow_0 = this;
    local_8 = rbx;
    local_10 = rdi;
    v1 = a3;
    v2 = this->f0x80_32;
    if (v2 == 0) {
        return __regs(/*rax*/ (uint64_t)ret_addr, /*xmm0*/ xmm0);
    }
    if (a2 == NULL) {
        return __regs(/*rax*/ (uint64_t)ret_addr, /*xmm0*/ xmm0);
    }
    v3 = a2->f0x124_32;
    if (v3 < 1) {
        return __regs(/*rax*/ (uint64_t)ret_addr, /*xmm0*/ xmm0);
    }
    local_18 = rsi;
    v4 = (void *)a2->f0x58_64;
    local_a8 = (uint64_t)v4;
    if (v4 == NULL) {
        return __regs(/*rax*/ (uint64_t)ret_addr, /*xmm0*/ xmm0);
    }
    local_30 = r14;
    v5 = (void *)a2->f0x60_64;
    local_a0 = (uint64_t)v5;
    if (v5 == NULL) {
        return __regs(/*rax*/ (uint64_t)ret_addr, /*xmm0*/ xmm0);
    }
    shadow_1 = rbp;
    local_20 = r12;
    local_28 = r13;
    local_38 = r15;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    if (v2 == 1) {
        local_98 = 16;
        local_88 = 8;
        v6 = 12;
        v7 = 24;
        v8 = 0;
        v9 = 8;
        v10 = 8;
        v11 = 0;
        v12 = v2 - 1;
    } else if (v2 == 2) {
        local_98 = 80;
        local_88 = 72;
        v6 = 76;
        v7 = 88;
        v8 = 4;
        v9 = 72;
        v10 = 72;
        v11 = 4;
        v12 = v2 - 1;
    } else if (v2 == 4) {
        local_98 = 144;
        local_88 = 136;
        v6 = 140;
        v7 = 152;
        v8 = 8;
        v9 = 136;
        v10 = 136;
        v11 = 8;
        v12 = v2 - 1;
    } else {
        v13 = v2 - 1;
        if (v2 != 8) {
            local_98 = 0xffffffffffffffd0;
            local_88 = 0xffffffffffffffc8;
            local_90 = 0xffffffffffffffd8;
            local_80 = 0xffffffffffffffcc;
            if (v13 >= 15) goto L_b10;
            v12 = v13;
            v8 = 0xfffffffffffffffc;
            v9 = 0xffffffffffffffc8;
            v6 = 0xffffffffffffffcc;
            v10 = 0xffffffffffffffc8;
            v11 = 0xfffffffffffffffc;
            v7 = 0xffffffffffffffd8;
            goto L_b22;
        }
        local_98 = 208;
        local_88 = 200;
        v6 = 204;
        v7 = 216;
        v12 = v13;
        v8 = 12;
        v9 = 200;
        v10 = 200;
        v11 = 12;
    }
    local_80 = v6;
    local_90 = v7;
L_b22:
    v14 = v12;
    v15 = (uint64_t)*(uint32_u *)((v14 << 2) + 0x140aedc8c) + 0x140000000;
    switch (v14) {
    case 0: case 1: case 3: case 7:
        v16 = this->f0x84_8 & 1;
        v17 = v3 - 1;
        v18 = a2->f0x120_32;
        v19 = this->f0x70_64;
        *(uint32_u *)shadow_0 = v18;
        if (v16 == 0) {
            if (v17 < 0) {
                return __regs(/*rax*/ (uint32_t)v17, /*xmm0*/ xmm0);
            }
            v20 = (void *)local_a0;
            v21 = v17;
            v22 = v18;
            do {
                v23 = *(uint16_u *)(v20 + (v21 << 1));
                v24 = v22 * v23 + (uint64_t)v4;
                if ((*(uint8_t *)(v24 + 92) & 1) != 0) {
                    v25 = (void *)(uint64_t)v23;
                    goto continue_b31;
                }
                v26 = shadow_2 + v24;
                if ((*(uint8_t *)(v10 + v19) & 1) == 0) {
                    v27 = *(uint32_u *)(v24 + 12);
                } else {
                    v27 = a2->f0x134_32;
                }
                xmm0 = sub_1402f0540(v19 + v7, v27, a2->f0x10_64, 0, /*out rax*/ &v25);
                *(uint32_u *)(v26 + v8) = xmm0;
                v4 = (void *)local_a8;
            continue_b31:
                v21 = v21 - 1;
                v22 = *(uint32_u *)shadow_0;
            } while (v21 > -1);
            return __regs(/*rax*/ (uint64_t)v25, /*xmm0*/ xmm0);
        }
        if (v17 < 0) {
            return __regs(/*rax*/ (uint32_t)v17, /*xmm0*/ xmm0);
        }
        v28 = local_98;
        v29 = local_90;
        v30 = v17;
        v31 = v18;
        do {
            v25 = (void *)local_a0;
            v32 = v4 + *(uint16_u *)(v25 + (v30 << 1)) * v31;
            if ((*(uint8_t *)(v32 + 92) & 1) != 0) goto continue_b55;
            v33 = shadow_2 + (uint64_t)v32;
            if ((*(uint8_t *)(v9 + v19) & 1) == 0) {
                v34 = *(uint32_u *)(v32 + 12);
            } else {
                v34 = a2->f0x134_32;
            }
            v35 = *(uint8_t *)(v6 + v19);
            v36 = v35 == 1;
            if (!v36 && v35 != 2) {
                if (v35 != 3) {
                    if (v35 != 4) {
                        v37 = 1.0f;
                        goto L_b51;
                    }
                    v38 = *(float_u *)(v32 + 48);
                    v39 = *(float_u *)(v32 + 52);
                    v40 = *(float_u *)(v32 + 56);
                    v41 = v40 * v40;
                    v42 = v_fconvert32to64x2((uint64_t)as_u32(v39 * v39 + v38 * v38 + v41));
                    if (0.0 > as_f64((uint64_t)v42)) {
                        xmm0 = sqrt((uint32_t)v35 - 3, v32, v41, v9, /*out rax*/ &v25) /* likely */;
                        v37 = (float)as_f64((uint64_t)xmm0);
                        goto L_b51;
                    }
                    xmm0 = v_fsqrt64x2(v42);
                    v37 = (float)as_f64((uint64_t)xmm0);
                    goto L_b51;
                }
            }
            if (v36) {
                v25 = v32 + 48;
                v37 = *(float_u *)v25;
            } else if (v35 != 2) {
                v25 = v32 + 56;
                v37 = *(float_u *)v25;
            } else {
                v25 = v32 + 52;
                v37 = *(float_u *)v25;
            }
        L_b51:
            if ((*(uint8_t *)(v28 + v19) & 1) != 0) {
                xmm0 = sub_1402f0540(v29 + v19, v34, a2->f0x10_64, 0, /*out rax*/ &v25);
                v43 = as_f32((uint32_t)xmm0);
                v31 = *(uint32_u *)shadow_0;
                v4 = (void *)local_a8;
                *(float_u *)(v33 + v11) = v43 * v37;
            } else {
                if (v35 != 0) {
                    v44 = 1.0f;
                } else {
                    xmm0 = sub_1402f0540(v29 + v19, v34, a2->f0x10_64, 0, /*out rax*/ &v25);
                    v44 = as_f32((uint32_t)xmm0);
                }
                v31 = *(uint32_u *)shadow_0;
                v4 = (void *)local_a8;
                *(float_u *)(v33 + v11) = v44 * v37;
            }
        continue_b55:
            v30 = v30 - 1;
            v9 = local_88;
            v6 = local_80;
        } while (v30 > -1);
        return __regs(/*rax*/ (uint64_t)v25, /*xmm0*/ xmm0);
    case 2:
        v45 = this->f0x84_8 & 1;
        v46 = v3 - 1;
        v47 = a2->f0x120_32;
        v48 = (void *)this->f0x70_64;
        *(uint32_u *)shadow_0 = v47;
        if (v45 == 0) {
            if (v46 < 0) {
                return __regs(/*rax*/ (uint32_t)v46, /*xmm0*/ xmm0);
            }
            v49 = v46;
            v50 = v47;
            do {
                v51 = *(uint16_u *)(local_a0 + (v49 << 1));
                v52 = v50 * v51 + (uint64_t)v4;
                if ((*(uint8_t *)(v52 + 92) & 1) != 0) {
                    v25 = (void *)(uint64_t)v51;
                    goto continue_b65;
                }
                v53 = (uint32_t)v1 + v52;
                v54 = (void *)(v52 + 12);
                if ((*(uint8_t *)(v48 + 8) & 1) == 0) {
                    v55 = *(uint32_u *)v54;
                } else {
                    v55 = a2->f0x134_32;
                }
                *(uint32_u *)v53 = (uint32_t)sub_1402f0540(v48 + 24, v55, a2->f0x10_64, 0);
                xmm0 = sub_1402f0540(v48 + 88, *(uint32_u *)((*(uint8_t *)(v48 + 72) & 1) == 0 ? (uint64_t)v54 : (uint64_t)&a2->f0x134_32), a2->f0x10_64, 0, /*out rax*/ &v25);
                v4 = (void *)local_a8;
                v1 = shadow_2;
                *(uint32_u *)(v53 + 4) = xmm0;
            continue_b65:
                v49 = v49 - 1;
                v50 = *(uint32_u *)shadow_0;
            } while (v49 > -1);
            return __regs(/*rax*/ (uint64_t)v25, /*xmm0*/ xmm0);
        }
        if (v46 < 0) {
            return __regs(/*rax*/ (uint32_t)v46, /*xmm0*/ xmm0);
        }
        v56 = v46;
        v57 = v47;
        do {
            v25 = (void *)local_a0;
            v58 = *(uint16_u *)(v25 + (v56 << 1)) * v57 + (uint64_t)v4;
            if ((*(uint8_t *)(v58 + 92) & 1) != 0) goto continue_b105;
            v59 = (void *)(v58 + 12);
            v60 = shadow_2;
            if ((*(uint8_t *)(v48 + 8) & 1) == 0) {
                v61 = *(uint32_u *)v59;
            } else {
                v61 = a2->f0x134_32;
            }
            v62 = *(uint8_t *)(v48 + 12);
            v63 = v62 == 1;
            if (!v63 && v62 != 2) {
                if (v62 != 3) {
                    if (v62 != 4) {
                        v64 = 1.0f;
                        goto L_b85;
                    }
                    v65 = *(float_u *)(v58 + 48);
                    v66 = *(float_u *)(v58 + 52);
                    v67 = *(float_u *)(v58 + 56);
                    v68 = v67 * v67;
                    v69 = v66 * v66 + v65 * v65 + v68;
                    v70 = v_fconvert32to64x2((uint64_t)as_u32(v69));
                    if (0.0 > as_f64((uint64_t)v70)) {
                        xmm0 = sqrt((uint32_t)v62 - 3, v69, v68, /*out rax*/ &v25) /* likely */;
                        v64 = (float)as_f64((uint64_t)xmm0);
                        goto L_b85;
                    }
                    xmm0 = v_fsqrt64x2(v70);
                    v64 = (float)as_f64((uint64_t)xmm0);
                    goto L_b85;
                }
            }
            if (v63) {
                v25 = (void *)(v58 + 48);
                v64 = *(float_u *)v25;
            } else if (v62 != 2) {
                v25 = (void *)(v58 + 56);
                v64 = *(float_u *)v25;
            } else {
                v25 = (void *)(v58 + 52);
                v64 = *(float_u *)v25;
            }
        L_b85:
            if ((*(uint8_t *)(v48 + 16) & 1) != 0 || v62 == 0) {
                xmm0 = sub_1402f0540(v48 + 24, v61, a2->f0x10_64, 0, /*out rax*/ &v25);
                v71 = as_f32((uint32_t)xmm0);
                v72 = (void *)a2 + 16;
            } else {
                v71 = 1.0f;
                v72 = (void *)a2 + 16;
            }
            v73 = v60 + v58;
            *(float_u *)v73 = v71 * v64;
            v74 = (*(uint8_t *)(v48 + 72) & 1) != 0 ? (uint64_t)&a2->f0x134_32 : (uint64_t)v59;
            v75 = *(uint8_t *)(v48 + 76);
            v76 = v75 == 1;
            if (!v76 && v75 != 2) {
                if (v75 != 3) {
                    if (v75 != 4) {
                        v77 = 1.0f;
                        goto L_b101;
                    }
                    v78 = *(float_u *)(v58 + 48);
                    v79 = *(float_u *)(v58 + 52);
                    v80 = *(float_u *)(v58 + 56);
                    v81 = v80 * v80;
                    v82 = v79 * v79 + v78 * v78 + v81;
                    v83 = v_fconvert32to64x2((uint64_t)as_u32(v82));
                    if (0.0 > as_f64((uint64_t)v83)) {
                        xmm0 = sqrt((uint32_t)v75 - 3, v82, v81, /*out rax*/ &v25) /* likely */;
                        v77 = (float)as_f64((uint64_t)xmm0);
                        goto L_b101;
                    }
                    xmm0 = v_fsqrt64x2(v83);
                    v77 = (float)as_f64((uint64_t)xmm0);
                    goto L_b101;
                }
            }
            if (v76) {
                v25 = (void *)(v58 + 48);
                v72 = (void *)a2 + 16;
                v77 = *(float_u *)v25;
            } else if (v75 != 2) {
                v25 = (void *)(v58 + 56);
                v72 = (void *)a2 + 16;
                v77 = *(float_u *)v25;
            } else {
                v25 = (void *)(v58 + 52);
                v72 = (void *)a2 + 16;
                v77 = *(float_u *)v25;
            }
        L_b101:
            if ((*(uint8_t *)(v48 + 80) & 1) != 0) {
                xmm0 = sub_1402f0540(v48 + 88, *(uint32_u *)v74, *(uint64_u *)v72, 0, /*out rax*/ &v25);
                v84 = as_f32((uint32_t)xmm0);
                v57 = *(uint32_u *)shadow_0;
                v4 = (void *)local_a8;
                *(float_u *)(v73 + 4) = v84 * v77;
            } else {
                if (v75 != 0) {
                    v85 = 1.0f;
                } else {
                    xmm0 = sub_1402f0540(v48 + 88, *(uint32_u *)v74, *(uint64_u *)v72, 0, /*out rax*/ &v25);
                    v85 = as_f32((uint32_t)xmm0);
                }
                v57 = *(uint32_u *)shadow_0;
                v4 = (void *)local_a8;
                *(float_u *)(v73 + 4) = v85 * v77;
            }
        continue_b105:
            v56 = v56 - 1;
        } while (v56 > -1);
        return __regs(/*rax*/ (uint64_t)v25, /*xmm0*/ xmm0);
    case 4: case 5: case 8: case 9: case 10: case 11: case 12: case 13:
        break;
    case 6:
        v86 = v3 - 1;
        v87 = (void *)this->f0x70_64;
        v88 = a2->f0x120_32;
        if ((this->f0x84_8 & 1) == 0) {
            if (v86 < 0) {
                return __regs(/*rax*/ (uint32_t)v86, /*xmm0*/ xmm0);
            }
            v89 = (void *)local_a8;
            v90 = v86;
            v25 = (void *)(uint64_t)(uint32_t)v86;
            do {
                v91 = *(uint16_u *)(v5 + (v90 << 1)) * v88 + (uint64_t)v89;
                if ((*(uint8_t *)(v91 + 92) & 1) != 0) goto continue_b119;
                v92 = shadow_2;
                if ((*(uint8_t *)(v87 + 8) & 1) == 0) {
                    v93 = *(uint32_u *)(v91 + 12);
                } else {
                    v93 = a2->f0x134_32;
                }
                v94 = sub_1402f0540(v87 + 24, v93, a2->f0x10_64, 0);
                v95 = v92 + v91;
                *(uint32_u *)v95 = v94;
                if ((*(uint8_t *)(v87 + 72) & 1) != 0) {
                    v96 = (void *)a2 + 308;
                } else {
                    v96 = (void *)(v91 + 12);
                }
                *(uint32_u *)(v95 + 4) = (uint32_t)sub_1402f0540(v87 + 88, *(uint32_u *)v96, a2->f0x10_64, 0);
                if ((*(uint8_t *)(v87 + 136) & 1) != 0) {
                    v97 = (void *)a2 + 308;
                } else {
                    v97 = (void *)(v91 + 12);
                }
                xmm0 = sub_1402f0540(v87 + 152, *(uint32_u *)v97, a2->f0x10_64, 0, /*out rax*/ &v25);
                *(uint32_u *)(v95 + 8) = xmm0;
                v5 = (void *)local_a0;
            continue_b119:
                v90 = v90 - 1;
            } while (v90 > -1);
            return __regs(/*rax*/ (uint64_t)v25, /*xmm0*/ xmm0);
        }
        if (v86 < 0) {
            return __regs(/*rax*/ (uint32_t)v86, /*xmm0*/ xmm0);
        }
        v98 = v86;
        v99 = (void *)local_a8;
        v25 = (void *)(uint64_t)(uint32_t)v86;
        do {
            v100 = *(uint16_u *)(v5 + (v98 << 1)) * v88 + (uint64_t)v99;
            if ((*(uint8_t *)(v100 + 92) & 1) != 0) goto continue_b180;
            v101 = shadow_2 + v100;
            if ((*(uint8_t *)(v87 + 8) & 1) == 0) {
                v102 = *(uint32_u *)(v100 + 12);
            } else {
                v102 = a2->f0x134_32;
            }
            v103 = *(uint8_t *)(v87 + 12);
            v104 = v103 == 1;
            if (!v104 && v103 != 2) {
                if (v103 != 3) {
                    if (v103 != 4) {
                        v105 = 1.0f;
                        goto L_b139;
                    }
                    v106 = *(float_u *)(v100 + 48);
                    v107 = *(float_u *)(v100 + 52);
                    v108 = *(float_u *)(v100 + 56);
                    v109 = v108 * v108;
                    v110 = v107 * v107 + v106 * v106 + v109;
                    v111 = v_fconvert32to64x2((uint64_t)as_u32(v110));
                    if (0.0 > as_f64((uint64_t)v111)) {
                        xmm0 = sqrt((uint32_t)v103 - 3, v110, v109, /*out rax*/ &v25) /* likely */;
                        v105 = (float)as_f64((uint64_t)xmm0);
                        goto L_b139;
                    }
                    xmm0 = v_fsqrt64x2(v111);
                    v105 = (float)as_f64((uint64_t)xmm0);
                    goto L_b139;
                }
            }
            if (v104) {
                v25 = (void *)(v100 + 48);
                v105 = *(float_u *)v25;
            } else if (v103 != 2) {
                v25 = (void *)(v100 + 56);
                v105 = *(float_u *)v25;
            } else {
                v25 = (void *)(v100 + 52);
                v105 = *(float_u *)v25;
            }
        L_b139:
            if ((*(uint8_t *)(v87 + 16) & 1) != 0 || v103 == 0) {
                xmm0 = sub_1402f0540(v87 + 24, v102, a2->f0x10_64, 0, /*out rax*/ &v25);
                v112 = as_f32((uint32_t)xmm0);
                v113 = (void *)a2 + 16;
            } else {
                v112 = 1.0f;
                v113 = (void *)a2 + 16;
            }
            *(float_u *)v101 = v112 * v105;
            if ((*(uint8_t *)(v87 + 72) & 1) == 0) {
                v114 = *(uint32_u *)(v100 + 12);
            } else {
                v114 = a2->f0x134_32;
            }
            v115 = *(uint8_t *)(v87 + 76);
            v116 = v115 == 1;
            if (!v116 && v115 != 2) {
                if (v115 != 3) {
                    if (v115 != 4) {
                        v117 = 1.0f;
                        goto L_b158;
                    }
                    v118 = *(float_u *)(v100 + 48);
                    v119 = *(float_u *)(v100 + 52);
                    v120 = *(float_u *)(v100 + 56);
                    v121 = v120 * v120;
                    v122 = v119 * v119 + v118 * v118 + v121;
                    v123 = v_fconvert32to64x2((uint64_t)as_u32(v122));
                    if (0.0 > as_f64((uint64_t)v123)) {
                        xmm0 = sqrt((uint32_t)v115 - 3, v122, v121, /*out rax*/ &v25) /* likely */;
                        v117 = (float)as_f64((uint64_t)xmm0);
                        goto L_b158;
                    }
                    xmm0 = v_fsqrt64x2(v123);
                    v117 = (float)as_f64((uint64_t)xmm0);
                    goto L_b158;
                }
            }
            if (v116) {
                v25 = (void *)(v100 + 48);
                v113 = (void *)a2 + 16;
                v117 = *(float_u *)v25;
            } else if (v115 != 2) {
                v25 = (void *)(v100 + 56);
                v113 = (void *)a2 + 16;
                v117 = *(float_u *)v25;
            } else {
                v25 = (void *)(v100 + 52);
                v113 = (void *)a2 + 16;
                v117 = *(float_u *)v25;
            }
        L_b158:
            if ((*(uint8_t *)(v87 + 80) & 1) != 0) {
                xmm0 = sub_1402f0540(v87 + 88, v114, *(uint64_u *)v113, 0, /*out rax*/ &v25);
                v124 = as_f32((uint32_t)xmm0);
            } else if (v115 != 0) {
                v124 = 1.0f;
            } else {
                xmm0 = sub_1402f0540(v87 + 88, v114, *(uint64_u *)v113, 0, /*out rax*/ &v25);
                v124 = as_f32((uint32_t)xmm0);
            }
            *(float_u *)(v101 + 4) = v124 * v117;
            if ((*(uint8_t *)(v87 + 136) & 1) == 0) {
                v125 = *(uint32_u *)(v100 + 12);
            } else {
                v125 = a2->f0x134_32;
            }
            v126 = *(uint8_t *)(v87 + 140);
            v127 = v126 == 1;
            if (!v127 && v126 != 2) {
                if (v126 != 3) {
                    if (v126 != 4) {
                        v128 = 1.0f;
                        goto L_b176;
                    }
                    v129 = *(float_u *)(v100 + 48);
                    v130 = *(float_u *)(v100 + 52);
                    v131 = *(float_u *)(v100 + 56);
                    v132 = v131 * v131;
                    v133 = v130 * v130 + v129 * v129 + v132;
                    v134 = v_fconvert32to64x2((uint64_t)as_u32(v133));
                    if (0.0 > as_f64((uint64_t)v134)) {
                        xmm0 = sqrt((uint32_t)v126 - 3, v133, v132, /*out rax*/ &v25) /* likely */;
                        v128 = (float)as_f64((uint64_t)xmm0);
                        goto L_b176;
                    }
                    xmm0 = v_fsqrt64x2(v134);
                    v128 = (float)as_f64((uint64_t)xmm0);
                    goto L_b176;
                }
            }
            if (v127) {
                v135 = (void *)(v100 + 48);
                v128 = *(float_u *)v135;
            } else if (v126 != 2) {
                v136 = (void *)(v100 + 56);
                v128 = *(float_u *)v136;
            } else {
                v137 = (void *)(v100 + 52);
                v128 = *(float_u *)v137;
            }
        L_b176:
            if ((*(uint8_t *)(v87 + 144) & 1) != 0) {
                xmm0 = sub_1402f0540(v87 + 152, v125, a2->f0x10_64, 0, /*out rax*/ &v25);
                v138 = as_f32((uint32_t)xmm0);
                v99 = (void *)local_a8;
                v5 = (void *)local_a0;
                *(float_u *)(v101 + 8) = v138 * v128;
            } else {
                if (v126 != 0) {
                    v139 = 1.0f;
                } else {
                    xmm0 = sub_1402f0540(v87 + 152, v125, a2->f0x10_64, 0, /*out rax*/ &v25);
                    v139 = as_f32((uint32_t)xmm0);
                }
                v99 = (void *)local_a8;
                v5 = (void *)local_a0;
                *(float_u *)(v101 + 8) = v139 * v128;
            }
        continue_b180:
            v98 = v98 - 1;
        } while (v98 > -1);
        return __regs(/*rax*/ (uint64_t)v25, /*xmm0*/ xmm0);
    case 14:
        v140 = v3 - 1;
        v141 = (void *)this->f0x70_64;
        v142 = a2->f0x120_32;
        if ((this->f0x84_8 & 1) == 0) {
            if (v140 < 0) {
                return __regs(/*rax*/ (uint32_t)v140, /*xmm0*/ xmm0);
            }
            v143 = v140;
            do {
                v25 = (void *)(uint64_t)(*(uint16_u *)(v5 + (v143 << 1)) * v142);
                v144 = v4 + (uint64_t)v25;
                if ((*(uint8_t *)(v144 + 92) & 1) != 0) goto continue_b196;
                v145 = shadow_2 + (uint64_t)v144;
                if ((*(uint8_t *)(v141 + 8) & 1) == 0) {
                    v146 = *(uint32_u *)(v144 + 12);
                } else {
                    v146 = a2->f0x134_32;
                }
                *(uint32_u *)v145 = (uint32_t)sub_1402f0540(v141 + 24, v146, a2->f0x10_64, 0);
                if ((*(uint8_t *)(v141 + 72) & 1) != 0) {
                    v147 = (void *)a2 + 308;
                } else {
                    v147 = v144 + 12;
                }
                *(uint32_u *)(v145 + 4) = (uint32_t)sub_1402f0540(v141 + 88, *(uint32_u *)v147, a2->f0x10_64, 0);
                if ((*(uint8_t *)(v141 + 136) & 1) != 0) {
                    v148 = (void *)a2 + 308;
                } else {
                    v148 = v144 + 12;
                }
                *(uint32_u *)(v145 + 8) = (uint32_t)sub_1402f0540(v141 + 152, *(uint32_u *)v148, a2->f0x10_64, 0);
                if ((*(uint8_t *)(v141 + 200) & 1) != 0) {
                    v149 = (void *)a2 + 308;
                } else {
                    v149 = v144 + 12;
                }
                xmm0 = sub_1402f0540(v141 + 216, *(uint32_u *)v149, a2->f0x10_64, 0, /*out rax*/ &v25);
                *(uint32_u *)(v145 + 12) = xmm0;
                v5 = (void *)local_a0;
            continue_b196:
                v143 = v143 - 1;
                v4 = (void *)local_a8;
            } while (v143 > -1);
            return __regs(/*rax*/ (uint64_t)v25, /*xmm0*/ xmm0);
        }
        if (v140 < 0) {
            return __regs(/*rax*/ (uint32_t)v140, /*xmm0*/ xmm0);
        }
        v150 = v140;
        do {
            v25 = (void *)(uint64_t)(*(uint16_u *)(v5 + (v150 << 1)) * v142);
            v151 = v4 + (uint64_t)v25;
            if ((*(uint8_t *)(v151 + 92) & 1) != 0) goto continue_b276;
            v152 = shadow_2 + (uint64_t)v151;
            if ((*(uint8_t *)(v141 + 8) & 1) == 0) {
                v153 = *(uint32_u *)(v151 + 12);
            } else {
                v153 = a2->f0x134_32;
            }
            v154 = *(uint8_t *)(v141 + 12);
            v155 = v154 == 1;
            if (!v155 && v154 != 2) {
                if (v154 != 3) {
                    if (v154 != 4) {
                        v156 = 1.0f;
                        goto L_b216;
                    }
                    v157 = *(float_u *)(v151 + 48);
                    v158 = *(float_u *)(v151 + 52);
                    v159 = *(float_u *)(v151 + 56);
                    v160 = v159 * v159;
                    v161 = v158 * v158 + v157 * v157 + v160;
                    v162 = v_fconvert32to64x2((uint64_t)as_u32(v161));
                    if (0.0 > as_f64((uint64_t)v162)) {
                        xmm0 = sqrt((uint32_t)v154 - 3, v161, v160, /*out rax*/ &v25) /* likely */;
                        v156 = (float)as_f64((uint64_t)xmm0);
                        goto L_b216;
                    }
                    xmm0 = v_fsqrt64x2(v162);
                    v156 = (float)as_f64((uint64_t)xmm0);
                    goto L_b216;
                }
            }
            if (v155) {
                v25 = v151 + 48;
                v156 = *(float_u *)v25;
            } else if (v154 != 2) {
                v25 = v151 + 56;
                v156 = *(float_u *)v25;
            } else {
                v25 = v151 + 52;
                v156 = *(float_u *)v25;
            }
        L_b216:
            if ((*(uint8_t *)(v141 + 16) & 1) != 0 || v154 == 0) {
                xmm0 = sub_1402f0540(v141 + 24, v153, a2->f0x10_64, 0, /*out rax*/ &v25);
                v163 = as_f32((uint32_t)xmm0);
                v164 = (void *)a2 + 16;
            } else {
                v163 = 1.0f;
                v164 = (void *)a2 + 16;
            }
            *(float_u *)v152 = v163 * v156;
            if ((*(uint8_t *)(v141 + 72) & 1) == 0) {
                v165 = *(uint32_u *)(v151 + 12);
            } else {
                v165 = a2->f0x134_32;
            }
            v166 = *(uint8_t *)(v141 + 76);
            v167 = v166 == 1;
            if (!v167 && v166 != 2) {
                if (v166 != 3) {
                    if (v166 != 4) {
                        v168 = 1.0f;
                        goto L_b235;
                    }
                    v169 = *(float_u *)(v151 + 48);
                    v170 = *(float_u *)(v151 + 52);
                    v171 = *(float_u *)(v151 + 56);
                    v172 = v171 * v171;
                    v173 = v170 * v170 + v169 * v169 + v172;
                    v174 = v_fconvert32to64x2((uint64_t)as_u32(v173));
                    if (0.0 > as_f64((uint64_t)v174)) {
                        xmm0 = sqrt((uint32_t)v166 - 3, v173, v172, /*out rax*/ &v25) /* likely */;
                        v168 = (float)as_f64((uint64_t)xmm0);
                        goto L_b235;
                    }
                    xmm0 = v_fsqrt64x2(v174);
                    v168 = (float)as_f64((uint64_t)xmm0);
                    goto L_b235;
                }
            }
            if (v167) {
                v25 = v151 + 48;
                v164 = (void *)a2 + 16;
                v168 = *(float_u *)v25;
            } else if (v166 != 2) {
                v25 = v151 + 56;
                v164 = (void *)a2 + 16;
                v168 = *(float_u *)v25;
            } else {
                v25 = v151 + 52;
                v164 = (void *)a2 + 16;
                v168 = *(float_u *)v25;
            }
        L_b235:
            if ((*(uint8_t *)(v141 + 80) & 1) != 0) {
                xmm0 = sub_1402f0540(v141 + 88, v165, *(uint64_u *)v164, 0, /*out rax*/ &v25);
                v175 = as_f32((uint32_t)xmm0);
            } else if (v166 != 0) {
                v175 = 1.0f;
            } else {
                xmm0 = sub_1402f0540(v141 + 88, v165, *(uint64_u *)v164, 0, /*out rax*/ &v25);
                v175 = as_f32((uint32_t)xmm0);
            }
            *(float_u *)(v152 + 4) = v175 * v168;
            if ((*(uint8_t *)(v141 + 136) & 1) == 0) {
                v176 = *(uint32_u *)(v151 + 12);
            } else {
                v176 = a2->f0x134_32;
            }
            v177 = *(uint8_t *)(v141 + 140);
            v178 = v177 == 1;
            if (!v178 && v177 != 2) {
                if (v177 != 3) {
                    if (v177 != 4) {
                        v179 = 1.0f;
                        goto L_b253;
                    }
                    v180 = *(float_u *)(v151 + 48);
                    v181 = *(float_u *)(v151 + 52);
                    v182 = *(float_u *)(v151 + 56);
                    v183 = v182 * v182;
                    v184 = v181 * v181 + v180 * v180 + v183;
                    v185 = v_fconvert32to64x2((uint64_t)as_u32(v184));
                    if (0.0 > as_f64((uint64_t)v185)) {
                        xmm0 = sqrt((uint32_t)v177 - 3, v184, v183, /*out rax*/ &v25) /* likely */;
                        v179 = (float)as_f64((uint64_t)xmm0);
                        goto L_b253;
                    }
                    xmm0 = v_fsqrt64x2(v185);
                    v179 = (float)as_f64((uint64_t)xmm0);
                    goto L_b253;
                }
            }
            if (v178) {
                v25 = v151 + 48;
                v179 = *(float_u *)v25;
            } else if (v177 != 2) {
                v25 = v151 + 56;
                v179 = *(float_u *)v25;
            } else {
                v25 = v151 + 52;
                v179 = *(float_u *)v25;
            }
        L_b253:
            if ((*(uint8_t *)(v141 + 144) & 1) != 0 || v177 == 0) {
                xmm0 = sub_1402f0540(v141 + 152, v176, a2->f0x10_64, 0, /*out rax*/ &v25);
                v186 = as_f32((uint32_t)xmm0);
                v187 = (void *)a2 + 16;
            } else {
                v186 = 1.0f;
                v187 = (void *)a2 + 16;
            }
            *(float_u *)(v152 + 8) = v186 * v179;
            if ((*(uint8_t *)(v141 + 200) & 1) == 0) {
                v188 = *(uint32_u *)(v151 + 12);
            } else {
                v188 = a2->f0x134_32;
            }
            v189 = *(uint8_t *)(v141 + 204);
            v190 = v189 == 1;
            if (!v190 && v189 != 2) {
                if (v189 != 3) {
                    if (v189 != 4) {
                        v191 = 1.0f;
                        goto L_b272;
                    }
                    v192 = *(float_u *)(v151 + 48);
                    v193 = *(float_u *)(v151 + 52);
                    v194 = *(float_u *)(v151 + 56);
                    v195 = v194 * v194;
                    v196 = v193 * v193 + v192 * v192 + v195;
                    v197 = v_fconvert32to64x2((uint64_t)as_u32(v196));
                    if (0.0 > as_f64((uint64_t)v197)) {
                        xmm0 = sqrt((uint32_t)v189 - 3, v196, v195, /*out rax*/ &v25) /* likely */;
                        v191 = (float)as_f64((uint64_t)xmm0);
                        goto L_b272;
                    }
                    xmm0 = v_fsqrt64x2(v197);
                    v191 = (float)as_f64((uint64_t)xmm0);
                    goto L_b272;
                }
            }
            if (v190) {
                v198 = v151 + 48;
                v187 = (void *)a2 + 16;
                v191 = *(float_u *)v198;
            } else if (v189 != 2) {
                v199 = v151 + 56;
                v187 = (void *)a2 + 16;
                v191 = *(float_u *)v199;
            } else {
                v200 = v151 + 52;
                v187 = (void *)a2 + 16;
                v191 = *(float_u *)v200;
            }
        L_b272:
            if ((*(uint8_t *)(v141 + 208) & 1) != 0) {
                xmm0 = sub_1402f0540(v141 + 216, v188, *(uint64_u *)v187, 0, /*out rax*/ &v25);
                v201 = as_f32((uint32_t)xmm0);
                v5 = (void *)local_a0;
                *(float_u *)(v152 + 12) = v201 * v191;
            } else {
                if (v189 != 0) {
                    v202 = 1.0f;
                } else {
                    xmm0 = sub_1402f0540(v141 + 216, v188, *(uint64_u *)v187, 0, /*out rax*/ &v25);
                    v202 = as_f32((uint32_t)xmm0);
                }
                v5 = (void *)local_a0;
                *(float_u *)(v152 + 12) = v202 * v191;
            }
        continue_b276:
            v150 = v150 - 1;
            v4 = (void *)local_a8;
        } while (v150 > -1);
        return __regs(/*rax*/ (uint64_t)v25, /*xmm0*/ xmm0);
    default:
        __indirect_jump(__undef64(), /*rax*/ v14, /*rcx*/ v15, /*rdx*/ 0x140000000, /*rbx*/ a2, /*rbp*/ v8, /*rsi*/ v4, /*rdi*/ v1, /*r8*/ (uint32_t)v3, /*r9*/ v9, /*r10*/ this, /*r11*/ v6, /*r12*/ v10, /*r13*/ v11, /*r14*/ v5, /*r15*/ v7);
    }
L_b10:
    v203 = *(ptr_u *)shadow_0;
    v204 = v3 - 1;
    v205 = a2->f0x120_32;
    *(uint32_u *)shadow_0 = v205;
    v206 = (void *)v203->f0x70_64;
    if ((v203->f0x84_8 & 1) == 0) {
        if (v204 < 0) {
            return __regs(/*rax*/ (uint32_t)v204, /*xmm0*/ xmm0);
        }
        v207 = v204;
        v208 = v205;
        v25 = (void *)(uint64_t)(uint32_t)v204;
        do {
            v209 = *(uint16_u *)(v5 + (v207 << 1)) * v208 + (uint64_t)v4;
            if ((*(uint8_t *)(v209 + 92) & 1) != 0) goto continue_b296;
            v210 = shadow_2 + v209;
            if ((v203->f0x80_8 & 1) == 0) {
                v211 = *(uint32_u *)v210;
            } else {
                v212 = v206 + 24;
                if ((*(uint8_t *)(v206 + 8) & 1) == 0) {
                    v211 = sub_1402f0540(v212, *(uint32_u *)(v209 + 12), a2->f0x10_64, 0);
                } else {
                    v211 = sub_1402f0540(v212, a2->f0x134_32, a2->f0x10_64, 0);
                }
            }
            *(uint32_u *)v210 = v211;
            if ((v203->f0x80_8 & 2) == 0) {
                v213 = *(uint32_u *)(v210 + 4);
            } else {
                if ((*(uint8_t *)(v206 + 72) & 1) != 0) {
                    v214 = (void *)a2 + 308;
                } else {
                    v214 = (void *)(v209 + 12);
                }
                v213 = sub_1402f0540(v206 + 88, *(uint32_u *)v214, a2->f0x10_64, 0);
            }
            *(uint32_u *)(v210 + 4) = v213;
            if ((v203->f0x80_8 & 4) == 0) {
                v215 = *(uint32_u *)(v210 + 8);
            } else {
                if ((*(uint8_t *)(v206 + 136) & 1) != 0) {
                    v216 = (void *)a2 + 308;
                } else {
                    v216 = (void *)(v209 + 12);
                }
                v215 = sub_1402f0540(v206 + 152, *(uint32_u *)v216, a2->f0x10_64, 0);
            }
            *(uint32_u *)(v210 + 8) = v215;
            if ((v203->f0x80_8 & 8) == 0) {
                xmm0 = *(uint32_u *)(v210 + 12);
                v25 = (void *)a2 + 308;
            } else {
                if ((*(uint8_t *)(v206 + 200) & 1) != 0) {
                    v217 = (void *)a2 + 308;
                } else {
                    v217 = (void *)(v209 + 12);
                }
                xmm0 = sub_1402f0540(v206 + 216, *(uint32_u *)v217, a2->f0x10_64, 0, /*out rax*/ &v25);
            }
            v208 = *(uint32_u *)shadow_0;
            *(uint32_u *)(v210 + 12) = xmm0;
            v4 = (void *)local_a8;
        continue_b296:
            v207 = v207 - 1;
            v5 = (void *)local_a0;
        } while (v207 > -1);
        return __regs(/*rax*/ (uint64_t)v25, /*xmm0*/ xmm0);
    }
    if (v204 < 0) {
        v25 = (void *)(uint64_t)(uint32_t)v204;
    } else {
        v218 = v204;
        v219 = v205;
        do {
            v25 = (void *)(uint64_t)(*(uint16_u *)(v5 + (v218 << 1)) * v219);
            v220 = v4 + (uint64_t)v25;
            if ((*(uint8_t *)(v220 + 92) & 1) != 0) goto continue_b386;
            v221 = shadow_2 + (uint64_t)v220;
            if ((v203->f0x80_8 & 1) == 0) {
                v222 = *(float_u *)v221;
            } else {
                if ((*(uint8_t *)(v206 + 8) & 1) == 0) {
                    v223 = *(uint32_u *)(v220 + 12);
                } else {
                    v223 = a2->f0x134_32;
                }
                v224 = *(uint8_t *)(v206 + 12);
                v225 = v224 == 1;
                if (!v225 && v224 != 2) {
                    if (v224 != 3) {
                        if (v224 != 4) {
                            v226 = 1.0f;
                            goto L_b317;
                        }
                        v227 = *(float_u *)(v220 + 48);
                        v228 = *(float_u *)(v220 + 52);
                        v229 = *(float_u *)(v220 + 56);
                        v230 = v229 * v229;
                        v231 = v228 * v228 + v227 * v227 + v230;
                        v232 = v_fconvert32to64x2((uint64_t)as_u32(v231));
                        if (0.0 > as_f64((uint64_t)v232)) {
                            xmm0 = sqrt((uint32_t)v224 - 3, v231, v230, /*out rax*/ &v25) /* likely */;
                            v226 = (float)as_f64((uint64_t)xmm0);
                            goto L_b317;
                        }
                        xmm0 = v_fsqrt64x2(v232);
                        v226 = (float)as_f64((uint64_t)xmm0);
                        goto L_b317;
                    }
                }
                if (v225) {
                    v25 = v220 + 48;
                    v226 = *(float_u *)v25;
                } else if (v224 != 2) {
                    v25 = v220 + 56;
                    v226 = *(float_u *)v25;
                } else {
                    v25 = v220 + 52;
                    v226 = *(float_u *)v25;
                }
            L_b317:
                if ((*(uint8_t *)(v206 + 16) & 1) != 0) {
                    xmm0 = sub_1402f0540(v206 + 24, v223, a2->f0x10_64, 0, /*out rax*/ &v25);
                    v233 = as_f32((uint32_t)xmm0);
                    v222 = v233 * v226;
                } else {
                    if (v224 != 0) {
                        v234 = 1.0f;
                    } else {
                        xmm0 = sub_1402f0540(v206 + 24, v223, a2->f0x10_64, 0, /*out rax*/ &v25);
                        v234 = as_f32((uint32_t)xmm0);
                    }
                    v222 = v234 * v226;
                }
            }
            *(float_u *)v221 = v222;
            if ((v203->f0x80_8 & 2) == 0) {
                v235 = *(float_u *)(v221 + 4);
            } else {
                if ((*(uint8_t *)(v206 + 72) & 1) == 0) {
                    v236 = *(uint32_u *)(v220 + 12);
                } else {
                    v236 = a2->f0x134_32;
                }
                v237 = *(uint8_t *)(v206 + 76);
                v238 = v237 == 1;
                if (!v238 && v237 != 2) {
                    if (v237 != 3) {
                        if (v237 != 4) {
                            v239 = 1.0f;
                            goto L_b338;
                        }
                        v240 = *(float_u *)(v220 + 48);
                        v241 = *(float_u *)(v220 + 52);
                        v242 = *(float_u *)(v220 + 56);
                        v243 = v242 * v242;
                        v244 = v241 * v241 + v240 * v240 + v243;
                        v245 = v_fconvert32to64x2((uint64_t)as_u32(v244));
                        if (0.0 > as_f64((uint64_t)v245)) {
                            xmm0 = sqrt((uint32_t)v237 - 3, v244, v243, /*out rax*/ &v25) /* likely */;
                            v239 = (float)as_f64((uint64_t)xmm0);
                            goto L_b338;
                        }
                        xmm0 = v_fsqrt64x2(v245);
                        v239 = (float)as_f64((uint64_t)xmm0);
                        goto L_b338;
                    }
                }
                if (v238) {
                    v25 = v220 + 48;
                    v239 = *(float_u *)v25;
                } else if (v237 != 2) {
                    v25 = v220 + 56;
                    v239 = *(float_u *)v25;
                } else {
                    v25 = v220 + 52;
                    v239 = *(float_u *)v25;
                }
            L_b338:
                if ((*(uint8_t *)(v206 + 80) & 1) != 0) {
                    xmm0 = sub_1402f0540(v206 + 88, v236, a2->f0x10_64, 0, /*out rax*/ &v25);
                    v246 = as_f32((uint32_t)xmm0);
                    v235 = v246 * v239;
                } else {
                    if (v237 != 0) {
                        v247 = 1.0f;
                    } else {
                        xmm0 = sub_1402f0540(v206 + 88, v236, a2->f0x10_64, 0, /*out rax*/ &v25);
                        v247 = as_f32((uint32_t)xmm0);
                    }
                    v235 = v247 * v239;
                }
            }
            *(float_u *)(v221 + 4) = v235;
            if ((v203->f0x80_8 & 4) == 0) {
                v248 = *(float_u *)(v221 + 8);
            } else {
                if ((*(uint8_t *)(v206 + 136) & 1) == 0) {
                    v249 = *(uint32_u *)(v220 + 12);
                } else {
                    v249 = a2->f0x134_32;
                }
                v250 = *(uint8_t *)(v206 + 140);
                v251 = v250 == 1;
                if (!v251 && v250 != 2) {
                    if (v250 != 3) {
                        if (v250 != 4) {
                            v252 = 1.0f;
                            goto L_b359;
                        }
                        v253 = *(float_u *)(v220 + 48);
                        v254 = *(float_u *)(v220 + 52);
                        v255 = *(float_u *)(v220 + 56);
                        v256 = v255 * v255;
                        v257 = v254 * v254 + v253 * v253 + v256;
                        v258 = v_fconvert32to64x2((uint64_t)as_u32(v257));
                        if (0.0 > as_f64((uint64_t)v258)) {
                            xmm0 = sqrt((uint32_t)v250 - 3, v257, v256, /*out rax*/ &v25) /* likely */;
                            v252 = (float)as_f64((uint64_t)xmm0);
                            goto L_b359;
                        }
                        xmm0 = v_fsqrt64x2(v258);
                        v252 = (float)as_f64((uint64_t)xmm0);
                        goto L_b359;
                    }
                }
                if (v251) {
                    v25 = v220 + 48;
                    v252 = *(float_u *)v25;
                } else if (v250 != 2) {
                    v25 = v220 + 56;
                    v252 = *(float_u *)v25;
                } else {
                    v25 = v220 + 52;
                    v252 = *(float_u *)v25;
                }
            L_b359:
                if ((*(uint8_t *)(v206 + 144) & 1) != 0) {
                    xmm0 = sub_1402f0540(v206 + 152, v249, a2->f0x10_64, 0, /*out rax*/ &v25);
                    v259 = as_f32((uint32_t)xmm0);
                    v248 = v259 * v252;
                } else {
                    if (v250 != 0) {
                        v260 = 1.0f;
                    } else {
                        xmm0 = sub_1402f0540(v206 + 152, v249, a2->f0x10_64, 0, /*out rax*/ &v25);
                        v260 = as_f32((uint32_t)xmm0);
                    }
                    v248 = v260 * v252;
                }
            }
            *(float_u *)(v221 + 8) = v248;
            if ((v203->f0x80_8 & 8) == 0) {
                v261 = *(float_u *)(v221 + 12);
            } else {
                if ((*(uint8_t *)(v206 + 200) & 1) == 0) {
                    v262 = *(uint32_u *)(v220 + 12);
                } else {
                    v262 = a2->f0x134_32;
                }
                v263 = *(uint8_t *)(v206 + 204);
                v264 = v263 == 1;
                if (!v264 && v263 != 2) {
                    if (v263 != 3) {
                        if (v263 != 4) {
                            v265 = 1.0f;
                            goto L_b380;
                        }
                        v266 = *(float_u *)(v220 + 48);
                        v267 = *(float_u *)(v220 + 52);
                        v268 = *(float_u *)(v220 + 56);
                        v269 = v268 * v268;
                        v270 = v267 * v267 + v266 * v266 + v269;
                        v271 = v_fconvert32to64x2((uint64_t)as_u32(v270));
                        if (0.0 > as_f64((uint64_t)v271)) {
                            xmm0 = sqrt((uint32_t)v263 - 3, v270, v269, /*out rax*/ &v25) /* likely */;
                            v265 = (float)as_f64((uint64_t)xmm0);
                            goto L_b380;
                        }
                        xmm0 = v_fsqrt64x2(v271);
                        v265 = (float)as_f64((uint64_t)xmm0);
                        goto L_b380;
                    }
                }
                if (v264) {
                    v272 = v220 + 48;
                    v265 = *(float_u *)v272;
                } else if (v263 != 2) {
                    v273 = v220 + 56;
                    v265 = *(float_u *)v273;
                } else {
                    v274 = v220 + 52;
                    v265 = *(float_u *)v274;
                }
            L_b380:
                if ((*(uint8_t *)(v206 + 208) & 1) != 0) {
                    xmm0 = sub_1402f0540(v206 + 216, v262, a2->f0x10_64, 0, /*out rax*/ &v25);
                    v275 = as_f32((uint32_t)xmm0);
                    v261 = v275 * v265;
                } else {
                    if (v263 != 0) {
                        v276 = 1.0f;
                    } else {
                        xmm0 = sub_1402f0540(v206 + 216, v262, a2->f0x10_64, 0, /*out rax*/ &v25);
                        v276 = as_f32((uint32_t)xmm0);
                    }
                    v261 = v276 * v265;
                }
            }
            v219 = *(uint32_u *)shadow_0;
            *(float_u *)(v221 + 12) = v261;
            v5 = (void *)local_a0;
        continue_b386:
            v218 = v218 - 1;
            v4 = (void *)local_a8;
        } while (v218 > -1);
    }
    return __regs(/*rax*/ (uint64_t)v25, /*xmm0*/ xmm0);
}
