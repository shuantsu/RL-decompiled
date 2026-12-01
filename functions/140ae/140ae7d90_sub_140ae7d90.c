/* sub_140ae7d90 @ 0x140ae7d90
 * 6291 bytes, 126 blocks, 1343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae7edc (indirect)
 *   0x140ae7f1c (indirect)
 *   0x140ae7f67 sqrt (import)
 *   0x140ae7f9a (indirect)
 *   0x140ae823e (indirect)
 *   0x140ae8a0b sub_14038b0e0
 *   0x140ae8d7b sub_14036c3a0
 *   0x140ae8d87 sub_1403886e0
 *   0x140ae8f78 (indirect)
 *   0x140ae90a3 (indirect)
 *   0x140ae90d9 (indirect)
 *   0x140ae910f (indirect)
 *   0x140ae9138 sub_140ada4a0
 *   0x140ae93a6 sqrt (import)
 * structure: 55 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 35 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|arg|indexed 4
 * class: class_141d39978 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140ae7d90(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_32, f0x58_64, f0x60_64, f0x68_64, f0xa8_64, f0xb0_32, f0x120_32, f0x124_32, f0x128_32, f0x130_32, f0x1bc_32, f0x1c0_32, f0x1c8_8, f0x1d0_64, … (32 in all) */

struct s_140ae7d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_32) == 128, "");

struct s_140ae7d90_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[124];
            uint32_t f0x7c_32;
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
            uint8_t f0x84_8;
            uint8_t _pad_0x85[7];
            union { uint32_t f0x8c_32; float f0x8c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_33) == 144, "");

struct s_140ae7d90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_34) == 152, "");

struct s_140ae7d90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_35) == 97, "");

struct s_140ae7d90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_36) == 28, "");

struct s_140ae7d90_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[8];
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_37) == 52, "");

struct s_140ae7d90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_38) == 28, "");

struct s_140ae7d90_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_39) == 28, "");

struct s_140ae7d90_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_40) == 52, "");

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ae7d90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_41) == 180, "");

struct s_140ae7d90_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ae7d90_43 * */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_42) == 97, "");

struct s_140ae7d90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_43) == 632, "");

struct s_140ae7d90_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_44) == 28, "");

struct s_140ae7d90_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7d90_45) == 113, "");

// 0x140ae7d90 sub_140ae7d90 (6291 bytes)
// likely: the result (heuristic)
int32_t sub_140ae7d90(struct class_141d39978 *this, uint128_t a2)
{
    struct s_140ae7d90_34 *v1;
    uint32_t v2, v3, v12, v14, v26, v29, v30, v41, v59, v61, v87, v123, v188, v192, v193, v194, v204,
        v205, v211, v232, v233, v234, v235, v236, v237, v238, v240, v244, v254, v259, v261, v266, v270,
        v271, v274, v284, v289, v293, v296, v301, v305, v308, v311;
    uint64_t v4, v6, v7, v9, v11, v20, v21, v27, v32, v33, v34, v38, v39, v40, v42, v43, v44, v45, v49,
        v51, v52, v53, v56, v64, v65, v109, v111, v112, v122, v130, v151, v154, v162, v176, v177, v186,
        v226, v230, v231, v239, v245, v246, v247, v248, v267, v282, v287, v288, v290, v291, v292, v294,
        v295, v297, v298, v300, v302, v303, v304, v306, v307, v309, v310;
    int32_t v5, v13, v15, v16, v17, v22, v31, v66, v80, v189, v227, v229, v242, v249, v273, v286, v312;
    struct s_140ae7d90_35 *v8;
    void *v10, *v25, *v28, *v110, *v114, *v125, *v126, *v127, *v128, *v131, *v137, *v140, *v141, *v146,
        *v147, *v150, *v157, *v160, *v161, *v178, *v179, *v190, *v203, *v223, *v241, *v243, *v250, *v251,
        *v252, *v262, *v264, *v268, *v269, *v275, *v279, *v283;
    uint128_t v18, v19, v71, v72, v117, v118, v119, v120, v121, v124, v181, v182, v206, v207, v208, v209,
        v210, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v260, v280;
    struct s_140ae7d90_37 *v23, *v58, *v60, *v191;
    struct s_140ae7d90_36 *v24;
    float v35, v36, v47, v48, v50, v54, v55, v57, v63, v67, v68, v69, v70, v73, v75, v77, v78, v79, v81,
        v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v113, v115, v116, v129, v132, v133, v134, v135, v136,
        v138, v139, v142, v143, v144, v145, v148, v149, v152, v153, v155, v156, v158, v159, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v180, v183, v184, v185, v187, v195,
        v196, v197, v198, v199, v200, v201, v202, v225, v253, v255, v256, v257, v263, v265, v272, v276,
        v277, v278, v285;
    struct s_140ae7d90_33 *v37;
    bool v46;
    struct s_140ae7d90_38 *v62;
    struct s_140ae7d90_39 *v74;
    struct s_140ae7d90_40 *v76;
    uint8_t v175;
    struct s_140ae7d90_41 *v224;
    struct s_140ae7d90_42 *v228;
    struct s_140ae7d90_44 *v258;
    double v281;
    struct s_140ae7d90_45 *v299;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint64_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint64_t local_220;
    uint32_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[8];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    local_224 = 1;
    v1 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
    v2 = *(uint32_u *)(this->f0x218_64 + 124);
    shadow_0 = 0;
    local_230 = (uint64_t)v1;
    local_20c = v2;
    if ((int32_t)this->f0x1bc_32 < 1) {
        v3 = 1;
    } else {
        local_1e8 = 0;
        local_208 = 0;
        local_258 = 0;
        local_200 = 0;
        v4 = 0;
        v5 = v2;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (struct s_140ae7d90_35 *)this->f0x220_64;
            shadow_2 = 0;
            if (v8 == NULL || (v8->f0x60_8 & 0x40) == 0) {
                v9 = 0;
            } else {
                v10 = (void *)(uint64_t)this->vt;
                shadow_2 = 0;
                shadow_3 = 0;
                v11 = ((struct class_141d39978_vtbl *)v10)->vf60(this, v4, (uint32_t)v4, &shadow_2, &shadow_3) /* likely */;
                v12 = shadow_2;
                v4 = shadow_0;
                local_224 = v11;
                shadow_2 = v12;
                v9 = v12;
            }
            if (v5 >= 1) {
                v13 = this->f0x124_32 - v5 + (uint32_t)v9;
                if (v13 >= 1) {
                    this->vt->vf57(this, v4, (uint32_t)v13) /* likely */;
                }
                v14 = this->f0x124_32;
                if ((int32_t)(v14 + v9) > v5) {
                    v15 = v5 - v14;
                    v16 = v15 < 0 ? 0 : v15;
                    shadow_2 = v16;
                    v9 = (uint32_t)v16;
                }
            }
            v17 = this->f0x124_32 + (uint32_t)v9;
            if (v17 >= (int32_t)this->f0x128_32) {
                v18 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)(uint32_t)v17));
                if (0.0 > as_f64((uint64_t)v18)) {
                    sqrt(v18, 0.0, /*out xmm0*/ &v19) /* likely */;
                } else {
                    v19 = v_fsqrt64x2(v18);
                }
                v20 = (uint64_t)this->vt->vf6;
                if (!(0.25f > as_f32((uint32_t)a2))) {
                    v21 = 0;
                } else {
                    v21 = 1;
                }
                if ((uint32_t)((fn_t)v20)(this, f32_to_i32_trunc((float)as_f64((uint64_t)v19)) + 1 + v17, v21) /* likely */ == 0) goto continue_b120;
            }
            v22 = this->f0x124_32;
            local_270 = 0xffffffff;
            local_220 = 0;
            if (v22 < 1) {
                v23 = NULL;
                v24 = NULL;
            } else {
                v25 = (void *)this->f0x58_64;
                v26 = this->f0x120_32;
                v27 = (int32_t)this->f0x28_32;
                v28 = (void *)this->f0x60_64;
                v29 = 0;
                for (;;) {
                    v30 = *(uint16_u *)v28;
                    v24 = v25 + (int32_t)(v26 * v30);
                    v23 = (void *)v24 + v27;
                    if (*(uint32_u *)((void *)v23 + 4) == shadow_0 && (v23->f0x0_32 & 0xf0000000) == 0x40000000) {
                        local_270 = v30;
                        local_220 = (uint64_t)v24;
                        break;
                    }
                    v31 = v29 + 1;
                    if (v31 >= v22) {
                        v23 = NULL;
                        v24 = NULL;
                        break;
                    }
                    v28 = v28 + 2;
                    v29 = v31;
                }
                v7 = local_258;
                v9 = shadow_2;
            }
            v32 = local_208;
            v33 = this->f0x310_64;
            v34 = this->f0x320_64;
            shadow_3 = 1;
            v35 = *(float_u *)(v32 + v33);
            v36 = *(float_u *)(v32 + v34);
            if ((this->f0x210_8 & 4) != 0) {
                if ((this->f0x1c8_8 & 1) != 0 || !(v35 > v36)) {
                    if (!(v35 > v36)) {
                        shadow_3 = 0;
                    }
                } else {
                    shadow_3 = 1;
                }
            }
            if (shadow_3 != 0) {
                v37 = (struct s_140ae7d90_33 *)this->f0x218_64;
                if ((v37->f0x80_8 & 2) != 0) {
                    v38 = v6 << 2;
                    if (*(float_u *)(this->f0x320_64 + v38) > *(float_u *)(this->f0x310_64 + v38)) {
                        if (v23 != NULL) {
                            v23->f0x0_32 = v23->f0x0_32 & 0xfffffff;
                            v23->f0x0_32 = v23->f0x0_32 | 0x10000000;
                        }
                        v39 = v6 * 12;
                        v40 = this->f0x238_64 + v39;
                        v41 = *(uint32_u *)(v40 + 8);
                        v42 = this->f0x288_64 + v39;
                        *(uint64_u *)v42 = *(uint64_u *)v40;
                        *(uint32_u *)(v42 + 8) = v41;
                        v43 = v6 << 4;
                        *(uint128_u *)(this->f0x298_64 + v43) = *(uint128_u *)(this->f0x248_64 + v43);
                        v44 = v6 * 3;
                        goto L_b36;
                    }
                }
                v45 = v1->f0x90_64;
                v46 = v24 == NULL;
                v47 = as_f32((uint32_t)((uint128_t)v37->f0x8c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                local_260 = v46;
                local_210 = !(1e-8f > v47);
                if (v45 != 0) {
                    this->vt->vf19(this, v45, v32, (void *)this + 800) /* likely */;
                }
                v48 = this->f0x1c0_f32;
                local_228 = as_u32(v48);
                if ((int32_t)v9 >= 1) {
                    v49 = v6 << 2;
                    if (*(float_u *)(this->f0x1d0_64 + v49) > this->f0x130_f32) {
                        v50 = 1.0f / v48;
                        v51 = v6 * 12;
                        v52 = this->f0x238_64 + v51;
                        v53 = this->f0x288_64 + v51;
                        v54 = *(float_u *)(v52 + 4) - *(float_u *)(v53 + 4);
                        v55 = *(float_u *)(v52 + 8) - *(float_u *)(v53 + 8);
                        v56 = this->f0x2b8_64 + v51;
                        *(float_u *)v56 = (*(float_u *)v52 - *(float_u *)v53) * v50;
                        *(float_u *)(v56 + 4) = v50 * v54;
                        *(float_u *)(v56 + 8) = v50 * v55;
                    }
                    if (((uint8_t)*(uint32_u *)(this->f0x218_64 + 128) & 0x18) != 8) {
                        v57 = as_f32((uint32_t)a2);
                    } else {
                        if (v46 || v23 == NULL) {
                            v24 = NULL;
                            v58 = NULL;
                        } else {
                            v58 = v23;
                            for (;;) {
                                if ((v58->f0x24_8 & 1) == 0) break;
                                v59 = v58->f0x0_32 & 0x3fff;
                                if (v59 == 0x3fff) {
                                    v24 = NULL;
                                    v58 = NULL;
                                    break;
                                }
                                v24 = (struct s_140ae7d90_36 *)((int32_t)(v59 * this->f0x120_32) + this->f0x58_64);
                                v58 = (void *)v24 + (int32_t)this->f0x28_32;
                            }
                        }
                        if (v24 == NULL || v58 == NULL) {
                            v57 = as_f32((uint32_t)a2);
                        } else {
                            v60 = v58;
                            for (;;) {
                                v61 = v60->f0x0_32 & 0x3fff;
                                if (v61 == 0x3fff) {
                                    v62 = NULL;
                                    v60 = NULL;
                                    break;
                                }
                                v62 = (struct s_140ae7d90_38 *)((int32_t)(v61 * this->f0x120_32) + this->f0x58_64);
                                v60 = (void *)v62 + (int32_t)this->f0x28_32;
                                if ((v60->f0x24_8 & 1) == 0) break;
                            }
                            if (v62 == NULL) {
                                v57 = as_f32((uint32_t)a2);
                            } else {
                                v63 = v60->f0xc_f32;
                                v64 = v6 * 12;
                                v65 = this->f0x238_64 + v64;
                                v66 = v58->f0x18_32;
                                v67 = 1.0f / (v48 - v63);
                                v68 = (*(float_u *)v65 - v62->f0x10_f32) * v67;
                                v69 = (*(float_u *)(v65 + 4) - v62->f0x14_f32) * v67;
                                v70 = (*(float_u *)(v65 + 8) - v62->f0x18_f32) * v67;
                                local_218 = as_u32(v68);
                                local_250 = as_u32(v69);
                                local_27c = as_u32(v70);
                                if (v66 < 1) {
                                    v71 = (uint128_t)as_u32(v68);
                                    v72 = (uint128_t)as_u32(v69);
                                    v57 = as_f32((uint32_t)a2);
                                } else {
                                    v73 = v58->f0xc_f32 - v63;
                                    v74 = (struct s_140ae7d90_39 *)((int32_t)(((uint32_t)((int32_t)v60->f0x0_32 >> 14) & 0x3fff) * this->f0x120_32) + this->f0x58_64);
                                    v75 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v66));
                                    v76 = (void *)v74 + (int32_t)this->f0x28_32;
                                    v77 = v68 * v73;
                                    local_24c = as_u32(v75);
                                    shadow_3 = as_u32(v77);
                                    local_284 = as_u32(v77 * 3.0f);
                                    v78 = v69 * v73;
                                    local_264 = as_u32(v78);
                                    local_244 = as_u32(v78 * 3.0f);
                                    v79 = v70 * v73;
                                    local_280 = as_u32(v79);
                                    local_238 = as_u32(v79 * 3.0f);
                                    local_274 = as_u32(v77 + v77);
                                    local_248 = as_u32(v78 + v78);
                                    local_240 = as_u32(v79 + v79);
                                    v80 = 1;
                                    for (;;) {
                                        v81 = v24->f0x14_f32;
                                        v82 = v24->f0x18_f32;
                                        v83 = v62->f0x10_f32;
                                        v84 = v62->f0x14_f32;
                                        v85 = v60->f0x2c_f32;
                                        v86 = v60->f0x30_f32;
                                        v87 = v74->f0x18_32;
                                        local_268 = v62->f0x18_32;
                                        v88 = (float)v80 * v75;
                                        local_278 = as_u32(v88);
                                        v89 = v88 * v88;
                                        v90 = v88 * v89;
                                        v91 = v89 * 3.0f;
                                        local_288 = as_u32(v89);
                                        v92 = v90 + v90;
                                        v93 = v90 - v89;
                                        v94 = v24->f0x10_f32;
                                        local_26c = v60->f0x30_32;
                                        *(uint64_u *)local_188 = v60->f0x28_64;
                                        v95 = v91 - v92;
                                        v96 = v90 - (v89 + v89) + v88;
                                        v97 = v94 * 6.0f;
                                        v98 = v92 - v91 + 1.0f;
                                        v99 = v60->f0x28_f32;
                                        local_23c = as_u32(v82 * 6.0f);
                                        v74->f0x0_64 = v74->f0x10_64;
                                        v100 = v81 * 6.0f;
                                        v74->f0x8_32 = v87;
                                        v101 = v93 * as_f32(local_264);
                                        v102 = v93 * as_f32(local_280);
                                        v74->f0x10_f32 = v99 * v96 + v98 * v83 + v93 * as_f32(shadow_3) + v95 * v94;
                                        v103 = as_f32(local_268);
                                        v74->f0x14_f32 = v85 * v96 + v98 * v84 + v101 + v95 * v81;
                                        v104 = as_f32(local_26c);
                                        v105 = as_f32(local_288);
                                        v106 = as_f32(local_278);
                                        v74->f0x18_f32 = v104 * v96 + v98 * v103 + v102 + v95 * v82;
                                        v75 = as_f32(local_24c);
                                        v107 = (v85 * 3.0f + v84 * 6.0f + as_f32(local_244) - v100) * v105;
                                        v76->f0x28_f32 = ((v83 * -6.0f - v99 * 4.0f - as_f32(local_274) + v97) * v106 + (v99 * 3.0f + v83 * 6.0f + as_f32(local_284) - v97) * v105 + *(float_u *)local_188) * v75;
                                        v108 = v103 * -6.0f - v104 * 4.0f - as_f32(local_240);
                                        v76->f0x2c_f32 = ((v84 * -6.0f - v85 * 4.0f - as_f32(local_248) + v100) * v106 + v107 + *(float_u *)&local_188[4]) * v75;
                                        v76->f0x30_f32 = ((v108 + as_f32(local_23c)) * v106 + (v104 * 3.0f + v103 * 6.0f + as_f32(local_238) - as_f32(local_23c)) * v105 + v86) * v75;
                                        if (v80 >= (int32_t)v58->f0x18_32) break;
                                        v74 = (struct s_140ae7d90_39 *)((int32_t)(((uint32_t)((int32_t)v76->f0x0_32 >> 14) & 0x3fff) * this->f0x120_32) + this->f0x58_64);
                                        v80 = v80 + 1;
                                        v76 = (void *)v74 + (int32_t)this->f0x28_32;
                                    }
                                    v71 = local_218;
                                    v72 = local_250;
                                    v70 = as_f32(local_27c);
                                    v57 = as_f32(shadow_1);
                                    v48 = as_f32(local_228);
                                }
                                v109 = this->f0x2b8_64 + v64;
                                *(uint64_u *)v109 = v_shuffle32x4(v71, v72, 0, 4, 1, 5);
                                *(float_u *)(v109 + 8) = v70;
                            }
                        }
                    }
                    v110 = (void *)this->f0x1d0_64;
                    v111 = (int32_t)shadow_0;
                    local_1f8 = 0;
                    v112 = v111 << 4;
                    local_1f0 = 0x3f800000;
                    local_274 = 0;
                    local_1f8 = v112;
                    v113 = v48 - *(float_u *)(v110 + v49);
                    v114 = (void *)this->f0x10_64;
                    v115 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9));
                    v116 = 1.0f / v115;
                    local_240 = as_u32(v115);
                    v117 = *(uint128_u *)(v114 + 208);
                    local_26c = as_u32(v116);
                    local_168 = v117;
                    v118 = *(uint128_u *)(v114 + 224);
                    local_250 = as_u32(v57 / v115);
                    local_158 = v118;
                    v119 = *(uint128_u *)(v114 + 240);
                    local_264 = as_u32(v116);
                    local_148 = v119;
                    v120 = *(uint128_u *)(v114 + 256);
                    local_280 = as_u32(v113);
                    local_138 = v120;
                    local_24c = v9 - 1;
                    v121 = insert128(0x3f800000, as_u32(v116), 0, 32);
                    v122 = v6 * 3;
                    v123 = 0;
                    do {
                        if (0.0f > as_f32((uint32_t)v121)) {
                            v124 = 0;
                        } else {
                            v124 = insert128(v121, as_u32(f32_min_x86(as_f32((uint32_t)v121), 1.0f)), 0, 32);
                        }
                        v125 = (void *)this->f0x288_64;
                        v126 = (void *)this->f0x268_64;
                        v127 = (void *)this->f0x238_64;
                        v128 = (void *)this->f0x2b8_64;
                        v129 = as_f32((uint32_t)v124) * as_f32((uint32_t)v124);
                        local_288 = v124;
                        v130 = v122 << 2;
                        v131 = v128 + v130;
                        v132 = as_f32((uint32_t)v124) * v129;
                        v133 = v129 * 3.0f;
                        v134 = v132 + v132;
                        v135 = v132 - v129;
                        v136 = v133 - v134;
                        v137 = v126 + v130;
                        v138 = v132 - (v129 + v129) + as_f32((uint32_t)v124);
                        v139 = v134 - v133 + 1.0f;
                        v140 = v125 + v130;
                        v141 = v127 + v130;
                        v142 = v113 * *(float_u *)(v137 + 4) * v135;
                        v143 = v139 * *(float_u *)(v140 + 8);
                        v144 = v139 * *(float_u *)(v140 + 4);
                        local_218 = as_u32(v113 * *(float_u *)v131 * v138 + v139 * *(float_u *)v140 + v113 * *(float_u *)v137 * v135 + v136 * *(float_u *)v141);
                        v145 = v136 * *(float_u *)(v141 + 8);
                        v146 = (void *)(this->f0x248_64 + v112);
                        v147 = (void *)(this->f0x298_64 + v112);
                        v148 = v113 * *(float_u *)(v137 + 8) * v135;
                        v149 = v113 * *(float_u *)(v131 + 8) * v138 + v143;
                        local_238 = as_u32(v113 * *(float_u *)(v131 + 4) * v138 + v144 + v142 + v136 * *(float_u *)(v141 + 4));
                        local_23c = as_u32(v149 + v148 + v145);
                        sub_14038b0e0(local_178, v147, v146, v124);
                        v150 = (void *)this->f0x238_64;
                        v151 = this->f0x268_64 + v130;
                        v152 = *(float_u *)(v151 + 4);
                        v153 = *(float_u *)(v151 + 8);
                        v154 = this->f0x2b8_64 + v130;
                        v155 = *(float_u *)v154;
                        v156 = *(float_u *)v151;
                        v157 = (void *)(v154 + 4);
                        v158 = *(float_u *)v157;
                        local_27c = as_u32(v152);
                        local_284 = as_u32(v153);
                        v159 = v155 * v113;
                        v160 = (void *)(v154 + 8);
                        v161 = v150 + v130;
                        v162 = this->f0x288_64 + v130;
                        v163 = *(float_u *)v162;
                        v164 = *(float_u *)(v162 + 4);
                        v165 = *(float_u *)(v162 + 8);
                        v166 = v156 * v113;
                        v167 = *(float_u *)v161 * 6.0f;
                        v168 = *(float_u *)(v161 + 4) * 6.0f;
                        v169 = *(float_u *)(v161 + 8) * 6.0f;
                        v170 = v158 * v113;
                        v171 = v152 * v113;
                        v172 = *(float_u *)v160 * v113;
                        v173 = v153 * as_f32(local_280);
                        shadow_3 = as_u32(v163 * -6.0f - v159 * 4.0f);
                        v174 = as_f32(local_288);
                        shadow_3 = as_u32((as_f32(shadow_3) - (v166 + v166) + v167) * as_f32(local_288) + (v163 * 6.0f + v159 * 3.0f + v166 * 3.0f - v167) * v129 + v159);
                        local_244 = as_u32((v164 * -6.0f - v170 * 4.0f - (v171 + v171) + v168) * v174 + (v164 * 6.0f + v170 * 3.0f + v171 * 3.0f - v168) * v129 + v170);
                        v175 = *(uint8_t *)(this->f0x218_64 + 132);
                        local_248 = as_u32((v165 * -6.0f - v172 * 4.0f - (v173 + v173) + v169) * v174 + (v165 * 6.0f + v172 * 3.0f + v173 * 3.0f - v169) * v129 + v172);
                        if (v175 == 1) {
                            v176 = this->f0x258_64 + v130;
                            v177 = this->f0x2a8_64 + v130;
                            v178 = (void *)(v177 + 4);
                            v179 = (void *)(v177 + 8);
                            v180 = (*(float_u *)(v176 + 8) - *(float_u *)v179) * v174 + *(float_u *)v179;
                            v181 = (uint128_t)as_u32((*(float_u *)v176 - *(float_u *)v177) * v174 + *(float_u *)v177);
                            v182 = (uint128_t)as_u32((*(float_u *)(v176 + 4) - *(float_u *)v178) * v174 + *(float_u *)v178);
                            local_284 = as_u32(v180);
                        } else if (v175 == 2 || v175 != 3) {
                            local_284 = 0x3f800000;
                            v181 = 0;
                            v182 = 0;
                        } else {
                            v183 = (as_f32(local_284) - *(float_u *)v160) * v174 + *(float_u *)v160;
                            v181 = (uint128_t)as_u32((v156 - *(float_u *)v154) * v174 + *(float_u *)v154);
                            v182 = (uint128_t)as_u32((as_f32(local_27c) - *(float_u *)v157) * v174 + *(float_u *)v157);
                            local_284 = as_u32(v183);
                        }
                        v184 = as_f32(shadow_1);
                        v185 = v174 * as_f32(local_280);
                        v186 = (int32_t)this->f0x28_32;
                        v187 = (1.0f - v174) * as_f32(local_280);
                        v188 = *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1));
                        local_278 = v188;
                        v189 = v188 * this->f0x120_32;
                        local_27c = as_u32(v187);
                        local_1e0 = 0;
                        v190 = (void *)(v189 + this->f0x58_64);
                        v191 = v190 + v186;
                        local_1d8 = 0;
                        local_288 = as_u32(v185);
                        local_268 = as_u32(v184 - as_f32((uint32_t)v_sitof32x4((uint128_t)v123)) * as_f32(local_250));
                        sub_1403886e0(sub_14036c3a0(local_128, local_178, &local_1e0), &local_1d4);
                        v192 = local_1cc;
                        v193 = local_1d4;
                        v194 = local_1d0;
                        *(uint32_u *)&local_1c8[12] = 0;
                        *(uint32_u *)&local_1b8[12] = 0;
                        v195 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)v192 >> 2) & 0x3fff) << 2));
                        v196 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)v193 >> 2) & 0x3fff) << 2));
                        v197 = v196 * v195;
                        v198 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)v194 >> 2) & 0x3fff) << 2));
                        v199 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(v192 + 0x4000) >> 2) & 0x3fff) << 2));
                        v200 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(v193 + 0x4000) >> 2) & 0x3fff) << 2));
                        v201 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(v194 + 0x4000) >> 2) & 0x3fff) << 2));
                        v202 = v199 * v196;
                        v203 = (void *)this->f0x10_64;
                        *(uint32_u *)&local_1a8[12] = 0;
                        v204 = local_23c;
                        *(uint32_u *)&local_198[12] = 0x3f800000;
                        v205 = local_218;
                        v206 = insert128(*(uint128_u *)local_1c8, as_u32(v201 * v200), 0, 32);
                        v207 = insert128(v_shuffle32x4(v206, v206, 1, 0, 6, 7), as_u32(v200 * v198), 0, 32);
                        v208 = insert128(v_shuffle32x4(v207, v207, 2, 1, 4, 7), as_u32(v196), 0, 32);
                        v209 = insert128(*(uint128_u *)local_1b8, as_u32(v197 * v201 - v199 * v198), 0, 32);
                        v210 = v_shuffle32x4(v208, v208, 1, 2, 4, 7);
                        v211 = local_238;
                        *(uint128_u *)(v203 + 208) = v210;
                        v212 = insert128(v_shuffle32x4(v209, v209, 1, 0, 6, 7), as_u32(v201 * v199 + v197 * v198), 0, 32);
                        *(uint128_u *)local_1c8 = v210;
                        v213 = insert128(*(uint128_u *)local_1a8, (uint32_t)((uint128_t)as_u32(v202 * v201 + v198 * v195) ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 32);
                        v214 = insert128(v_shuffle32x4(v212, v212, 2, 1, 4, 7), as_u32(as_f32(as_u32(v195) ^ 0x80000000) * v200), 0, 32);
                        v215 = v_shuffle32x4(v214, v214, 1, 2, 4, 7);
                        v216 = insert128(v_shuffle32x4(v213, v213, 1, 0, 6, 7), as_u32(v201 * v195 - v202 * v198), 0, 32);
                        *(uint128_u *)(v203 + 224) = v215;
                        *(uint128_u *)local_1b8 = v215;
                        v217 = insert128(*(uint128_u *)local_198, v205, 0, 32);
                        v218 = insert128(v_shuffle32x4(v216, v216, 2, 1, 4, 7), as_u32(v200 * v199), 0, 32);
                        v219 = insert128(v_shuffle32x4(v217, v217, 1, 0, 6, 7), v211, 0, 32);
                        v220 = v_shuffle32x4(v218, v218, 1, 2, 4, 7);
                        *(uint128_u *)(v203 + 240) = v220;
                        v221 = insert128(v_shuffle32x4(v219, v219, 2, 1, 4, 7), v204, 0, 32);
                        *(uint128_u *)local_1a8 = v220;
                        v222 = v_shuffle32x4(v221, v221, 1, 2, 4, 7);
                        *(uint128_u *)(v203 + 256) = v222;
                        v223 = (void *)(uint64_t)this->vt;
                        *(uint128_u *)local_198 = v222;
                        ((struct class_141d39978_vtbl *)v223)->vf30(this, v190, v192, g_1423c1880) /* likely */;
                        v224 = (struct s_140ae7d90_41 *)local_230;
                        v225 = as_f32(local_268);
                        if ((int32_t)v224->f0xb0_32 >= 1) {
                            v226 = 0;
                            v227 = 0;
                            do {
                                v228 = *(ptr_u *)(v226 + v224->f0xa8_64);
                                if (v228 == NULL || (v228->f0x60_8 & 0x40) == 0) goto continue_b91;
                                v229 = this->f0xb0_32;
                                if (v229 == 0) {
                                    v230 = *(uint64_u *)(v228->f0x0_64 + 624);
                                    v231 = 0;
                                } else {
                                    v232 = (0x9e3779b9 - (uint32_t)(uint64_t)v228) ^ ((uint32_t)(uint64_t)v228 << 8);
                                    v233 = -(uint32_t)(v232 + (uint64_t)v228) ^ (v232 >> 13);
                                    v234 = ((uint32_t)(uint64_t)v228 - v233 - v232) ^ (v233 >> 12);
                                    v235 = (v232 - v234 - v233) ^ (v234 << 16);
                                    v236 = (v233 - v235 - v234) ^ (v235 >> 5);
                                    v237 = (v234 - v236 - v235) ^ (v236 >> 3);
                                    v238 = (v237 << 10) ^ (v235 - v237 - v236);
                                    v239 = this->f0xa8_64;
                                    v240 = *(uint32_u *)(((v239 == 0 ? (uint64_t)this + 160 : 0) | v239) + ((((int32_t)(v236 - v238 - v237) ^ ((uint64_t)v238 >> 15)) & ((int64_t)v229 - 1)) << 2));
                                    if (v240 != -1) {
                                        v241 = (void *)this->f0x68_64;
                                        v242 = v240;
                                        for (;;) {
                                            v243 = v241 + (int64_t)v242 * 24;
                                            if (*(uint64_u *)v243 == (uint64_t)v228) break;
                                            v244 = *(uint32_u *)(v243 + 16);
                                            if (v244 == -1) {
                                                v230 = *(uint64_u *)(v228->f0x0_64 + 624);
                                                v231 = 0;
                                                goto L_b90;
                                            }
                                            v242 = v244;
                                        }
                                        v245 = v243 == NULL ? 0 : (uint64_t)v243 + 8;
                                        v246 = *(uint64_u *)(v228->f0x0_64 + 624);
                                        if (v245 == 0) {
                                            v247 = 0;
                                            ((fn_t)v246)(v228, this, v247, v246) /* likely */;
                                            v224 = (struct s_140ae7d90_41 *)local_230;
                                            goto continue_b91;
                                        }
                                        v248 = *(uint32_u *)v245;
                                        ((fn_t)v246)(v228, this, v248, v246) /* likely */;
                                        v224 = (struct s_140ae7d90_41 *)local_230;
                                        goto continue_b91;
                                    }
                                    v230 = *(uint64_u *)(v228->f0x0_64 + 624);
                                    v231 = 0;
                                }
                            L_b90:
                                ((fn_t)v230)(v228, this, v231, v230) /* likely */;
                                v224 = (struct s_140ae7d90_41 *)local_230;
                            continue_b91:
                                v249 = v227 + 1;
                                v226 = v226 + 8;
                                v227 = v249;
                            } while (v227 < (int32_t)v224->f0xb0_32);
                            v6 = local_1e8;
                        }
                        v250 = (void *)v224->f0x80_64;
                        if (v250 != NULL) {
                            VCALL(v250, 78)(v250, this, this->f0x28_32, v225) /* likely */;
                        }
                        this->vt->vf32(this, v190, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(local_274 + 1))) / as_f32(local_240)), 0, 32), v225) /* likely */;
                        v251 = v190 + 80;
                        v252 = v190 + 28;
                        sub_140ada4a0(this, shadow_0, v190, local_260, v252, v251);
                        v253 = v225 * *(float_u *)v252;
                        v254 = shadow_0;
                        v255 = as_f32(local_26c);
                        v256 = as_f32(local_244);
                        v257 = as_f32(local_228);
                        v258 = (struct s_140ae7d90_44 *)local_220;
                        *(uint32_u *)(v190 + 84) = *(uint32_u *)v251;
                        v259 = *(uint32_u *)(v190 + 88);
                        *(uint64_u *)(v190 + 64) = *(uint64_u *)v251;
                        v260 = local_168;
                        v261 = local_274;
                        *(uint32_u *)(v190 + 72) = v259;
                        *(float_u *)(v190 + 12) = v253;
                        v262 = (void *)this->f0x10_64;
                        *(uint128_u *)(v262 + 208) = v260;
                        *(uint128_u *)(v262 + 224) = local_158;
                        *(uint128_u *)(v262 + 240) = local_148;
                        *(uint128_u *)(v262 + 256) = local_138;
                        v191->f0x0_32 = v191->f0x0_32 | 0xfffffff;
                        v263 = as_f32(shadow_3) * v255;
                        v264 = (void *)v191 + 4;
                        *(uint32_u *)v264 = v254;
                        v191->f0x28_f32 = v263;
                        v265 = as_f32(local_248);
                        v191->f0x2c_f32 = v256 * v255;
                        v191->f0x30_f32 = v265 * v255;
                        v266 = local_284;
                        v191->f0xc_f32 = v257 - as_f32(local_27c);
                        *(uint32_u *)((void *)v191 + 16) = local_288;
                        v267 = ((uint64_t)v211 << 32) | v205;
                        v268 = v190 + 16;
                        *(uint64_u *)v268 = v267;
                        *(uint64_u *)v190 = v267;
                        v269 = v190 + 24;
                        *(uint32_u *)v269 = v204;
                        *(uint32_u *)(v190 + 8) = v204;
                        v270 = *(uint32_u *)&v191->f0x24_8;
                        *(uint64_u *)((void *)v191 + 52) = v_shuffle32x4(v181, v182, 0, 4, 1, 5);
                        *(uint32_u *)((void *)v191 + 60) = v266;
                        *(uint32_u *)&v191->f0x24_8 = v261 != local_24c ? v270 | 3 : (v270 | 2) & 0xfffffffe;
                        v271 = shadow_2;
                        v191->f0x18_32 = v271;
                        if (local_260 == 0) {
                            if (v258 == NULL) {
                                v272 = v255;
                                v273 = v271;
                                goto continue_b113;
                            }
                            *(uint32_u *)v264 = v254;
                            v274 = v23->f0x0_32;
                            if ((v274 & 0xf0000000) != 0x40000000 || (v274 & 0x3fff) != 0x3fff) {
                                v23->f0x0_32 = ((v274 & 0x3fff) | 0x20000000) ^ ((local_278 << 14) & 0xfffc000);
                            } else {
                                v23->f0x0_32 = ((local_278 << 14) & 0xfffc000) ^ 0x80003fff;
                            }
                            v191->f0x0_32 = ((((v191->f0x0_32 & 0xffffc000) | 0xfffc000) ^ (local_270 & 0x3fff)) & 0xfffffff) | 0x40000000;
                        } else {
                            v191->f0x0_32 = v191->f0x0_32 & 0xfffffff;
                            v191->f0x0_32 = v191->f0x0_32 | 0x40000000;
                            v275 = (void *)this->f0x200_64;
                            local_260 = 0;
                            *(uint32_u *)(v275 + (v6 << 2)) = 0;
                            *(uint32_u *)((void *)v191 + 20) = 0;
                        }
                        if (local_210 != 1) {
                            v272 = v255;
                            v273 = v271;
                        } else if (v258 != NULL) {
                            v276 = *(float_u *)v268 - v258->f0x10_f32;
                            v277 = *(float_u *)(v190 + 20) - v258->f0x14_f32;
                            v278 = *(float_u *)v269 - v258->f0x18_f32;
                            v279 = (void *)this->f0x200_64;
                            v280 = v_fconvert32to64x2((uint64_t)as_u32(v277 * v277 + v276 * v276 + v278 * v278));
                            if (0.0 > as_f64((uint64_t)v280)) {
                                v281 = as_f64((uint64_t)sqrt(0, v271, v254, v255) /* likely */);
                                v272 = as_f32(local_26c);
                                v273 = shadow_2;
                            } else {
                                v281 = as_f64((uint64_t)v_fsqrt64x2(v280));
                                v272 = v255;
                                v273 = v271;
                            }
                            v282 = v6 << 2;
                            v283 = v279 + v282;
                            *(float_u *)v283 = (float)v281 + *(float_u *)v283;
                            *(float_u *)((void *)v191 + 20) = *(float_u *)(this->f0x200_64 + v282) / *(float_u *)(this->f0x218_64 + 140);
                        } else {
                            *(uint32_u *)((void *)v191 + 20) = 0;
                            v272 = v255;
                            v273 = v271;
                        }
                        v284 = local_278;
                        this->f0x124_32 = this->f0x124_32 + 1;
                        local_270 = v284;
                        local_220 = (uint64_t)v190;
                        v23 = v191;
                    continue_b113:
                        v113 = as_f32(local_280);
                        v285 = as_f32(local_264) + v272;
                        v286 = v261 + 1;
                        v112 = local_1f8;
                        local_274 = v286;
                        local_264 = as_u32(v285);
                        v121 = (uint128_t)as_u32(v285);
                        v122 = v6 * 3;
                        v123 = v286;
                    } while ((int32_t)v123 < v273);
                    a2 = shadow_1;
                    v287 = v6 * 12;
                    v288 = this->f0x238_64 + v287;
                    v289 = *(uint32_u *)(v288 + 8);
                    v1 = (struct s_140ae7d90_34 *)local_230;
                    v7 = local_258;
                    v290 = this->f0x288_64 + v287;
                    *(uint64_u *)v290 = *(uint64_u *)v288;
                    *(uint32_u *)(v290 + 8) = v289;
                    v291 = v6 << 4;
                    *(uint128_u *)(this->f0x298_64 + v291) = *(uint128_u *)(this->f0x248_64 + v291);
                    v292 = this->f0x268_64 + v287;
                    v293 = *(uint32_u *)(v292 + 8);
                    v294 = this->f0x2b8_64 + v287;
                    *(uint64_u *)v294 = *(uint64_u *)v292;
                    *(uint32_u *)(v294 + 8) = v293;
                    v295 = this->f0x258_64 + v287;
                    v296 = *(uint32_u *)(v295 + 8);
                    v297 = this->f0x2a8_64 + v287;
                    *(uint64_u *)v297 = *(uint64_u *)v295;
                    *(uint32_u *)(v297 + 8) = v296;
                    v298 = v6 << 2;
                    *(float_u *)(this->f0x1d0_64 + v298) = v257;
                    *(uint32_u *)(this->f0x320_64 + v298) = *(uint32_u *)(this->f0x310_64 + v298);
                    v299 = (struct s_140ae7d90_45 *)this->f0x228_64;
                    if (v299 != NULL && v299->f0x70_8 == 1) {
                        if (!(*(float_u *)(this->f0x310_64 + v298) > 1.0f)) goto continue_b120;
                        v23->f0x0_32 = v23->f0x0_32 & 0xfffffff;
                        v23->f0x0_32 = v23->f0x0_32 | 0x10000000;
                        *(uint32_u *)(this->f0x300_64 + v298) = 0xffffffff;
                        goto continue_b120;
                    }
                }
                goto continue_b120;
            }
            if (v23 != NULL) {
                v23->f0x0_32 = v23->f0x0_32 & 0xfffffff;
                v23->f0x0_32 = v23->f0x0_32 | 0x10000000;
            }
            v300 = this->f0x238_64 + v7;
            v301 = *(uint32_u *)(v300 + 8);
            v302 = this->f0x288_64 + v6 * 12;
            *(uint64_u *)v302 = *(uint64_u *)v300;
            *(uint32_u *)(v302 + 8) = v301;
            *(uint128_u *)(this->f0x298_64 + (v6 << 4)) = *(uint128_u *)(this->f0x248_64 + local_200);
            v44 = v6 * 3;
        L_b36:
            v303 = v44 << 2;
            v304 = this->f0x268_64 + v303;
            v305 = *(uint32_u *)(v304 + 8);
            v306 = this->f0x2b8_64 + v303;
            *(uint64_u *)v306 = *(uint64_u *)v304;
            *(uint32_u *)(v306 + 8) = v305;
            v307 = this->f0x258_64 + v303;
            v308 = *(uint32_u *)(v307 + 8);
            v309 = this->f0x2a8_64 + v303;
            *(uint64_u *)v309 = *(uint64_u *)v307;
            *(uint32_u *)(v309 + 8) = v308;
            v310 = v6 << 2;
            *(uint32_u *)(this->f0x320_64 + v310) = *(uint32_u *)(this->f0x310_64 + v310);
            *(uint32_u *)(this->f0x300_64 + v310) = 0xffffffff;
        continue_b120:
            v311 = shadow_0;
            v6 = v6 + 1;
            local_208 = local_208 + 4;
            v312 = v311 + 1;
            local_200 = local_200 + 16;
            v7 = v7 + 12;
            v5 = local_20c;
            shadow_0 = v312;
            local_1e8 = v6;
            local_258 = v7;
            v4 = (uint32_t)v312;
        } while (v312 < (int32_t)this->f0x1bc_32);
        v3 = local_224;
    }
    return v3;
}
