/* class_141c20438::vf127 @ 0x140834710
 * name: class_141c20438::vf127 (vtable); C name class_141c20438__vf127
 * 7563 bytes, 225 blocks, 1525 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408347c2 (indirect)
 *   0x140834a0e (indirect)
 *   0x140834d69 (indirect)
 *   0x140834dfb (indirect)
 *   0x140834f12 sub_140735830
 *   0x140834f82 sub_14053b0c0
 *   0x140834f8e sub_14053e3c0
 *   0x140834fdd (indirect)
 *   0x140834ffe sub_140993f80
 *   0x14083500a sub_14099b950
 *   0x140835018 sub_1403378d0
 *   0x14083503b sub_140993f80
 *   0x140835047 sub_14099b950
 *   0x140835087 sub_14099c2a0
 *   0x140835155 sub_1403a9c70
 *   0x14083516a (indirect)
 *   0x1408351f0 sqrt (import)
 *   0x140835240 (indirect)
 *   0x140835461 sub_140735830
 *   0x14083547c (indirect)
 *   0x1408354b9 sub_1407953d0
 *   0x1408354e2 sub_140735830
 *   0x140835531 sqrt (import)
 *   0x1408355ca (indirect)
 *   0x140835678 sub_1405b0210
 *   0x1408357d3 sub_1405b0210
 *   0x14083584b sub_14073d160
 *   0x140835a0d sub_140735830
 *   0x140835a6e (indirect)
 *   0x140835b8f (indirect)
 *   0x140835c7b sub_140735830
 *   0x140835cc2 (indirect)
 *   0x140835d5a sub_140735830
 *   0x140835dcc sub_1405bda80
 *   0x140835e16 (indirect)
 *   0x140835ec6 sub_140735830
 *   0x140835f5d sqrt (import)
 *   0x140835f84 sub_14082faf0
 *   0x140835fd1 (indirect)
 *   0x140836017 sqrt (import)
 *   0x14083603e sub_14082faf0
 *   0x140836087 (indirect)
 *   0x14083613b sub_1403a9c70
 *   0x140836150 (indirect)
 *   0x1408361e6 (indirect)
 *   0x140836224 sub_140730370
 *   0x14083625b sub_1405bdbf0
 *   0x1408362e5 (indirect)
 *   0x1408362fb (indirect)
 *   0x140836410 (indirect)
 * structure: 100 ifs, 0 switches, 3 loops, 25 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 25 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424fb8c8 g_1424fb8c8 read 8
 *   0x1424fbff0 g_1424fbff0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425001c8 g_1425001c8 read|write 8
 * class: class_141c20438 (slot 127, overrides class_141b7eaa0::vf127; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 127 of 0x141c20438 vtable_141c20438 [code]
 *   slot 127 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 127 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 127 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 127 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 127 of 0x141eda310 vtable_141eda310 [code]
 *   slot 127 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 127 of 0x141edb440 vtable_141edb440 [code]
 *   slot 127 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 127 of 0x141edc570 vtable_141edc570 [code]
 *   slot 127 of 0x141edce08 vtable_141edce08 [code]
 *   slot 127 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf127(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x14083079a, through class_141b7eaa0::vf127
 * virtual caller (likely): class_141c20438::vf244 at 0x140838057, through class_141c20438::vf127
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0xc9_8, f0xe0_64, f0x100_32, f0x130_64, f0x1a0_64, f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x1b0_64, f0x1b4_32, f0x1b4_64, … (35 in all) */

struct s_140834710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t f0x2b4_8;
    uint8_t _pad_0x2b5[3];
    union { uint32_t f0x2b8_32; float f0x2b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834710_32) == 700, "");

struct s_140834710_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[92];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834710_33) == 256, "");

struct s_140834710_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140834710_42 * */
    uint8_t _pad_0x28[676];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834710_34) == 720, "");

struct s_140834710_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834710_35) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140834710_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834710_36) == 252, "");

struct s_140834710_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140834710_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834710_37) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140834710_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140834710_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834710_38) == 136, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140834710_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140834710_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834710_39) == 88, "");

struct s_140834710_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140834710_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834710_40) == 136, "");

struct s_140834710_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834710_41) == 8, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_1405bda80_1; /* likely: accessed elsewhere (types.h) */

struct s_1405bda80_2; /* likely: accessed elsewhere (types.h) */

struct s_140834710_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834710_42) == 92, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x140834710 class_141c20438__vf127 (7563 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf127(struct class_141c20438 *this, uint128_t a2, uint32_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v26, v27, v35, v36,
        v37, v38, v39, v40, v53, v55, v56, v58, v67, v69, v70, v71, v72, v73, v85, v86, v87, v88, v89,
        v91, v95, v99, v100, v101, v102, v103, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v120, v123, v124, v125, v126, v127, v128, v130, v134, v135, v136, v137, v138, v139, v147,
        v148, v149, v150, v151, v152, v155, v157, v158, v162, v163, v164, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v181, v182, v183, v184, v189, v190, v191, v194, v195, v196, v199,
        v200, v208, v209, v211, v212, v214, v215, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v233, v239, v240, v241, v242, v243, v244, v251, v252, v253, v254, v255,
        v256, v257;
    uint32_t v18, v25, v34, v44, v45, v46, v52, v61, v63, v74, v76, v106, v107, v122, v142, v143, v154,
        v193, v202, v203, v230, v238;
    uint64_t v19, v20, v21, v32, v41, v43, v54, v60, v62, v64, v90, v92, v94, v121, v153, v160, v165,
        v166, v168, v185, v186, v188, v198, v205, v206, v236, v237, v245, v250;
    struct s_140834710_32 *v22, *v28;
    uint128_t v23, v29, v30, v31, v48, v49, v50, v57, v59, v104, v105, v119, v140, v141, v156, v192, v201,
        v213, v216, v249;
    void *v24, *v65, *v78, *v82, *v93, *v98, *v129, *v133, *v159, *v167, *v187, *v207, *v235, *v246, *v248;
    struct s_140834710_33 *v33, *v144;
    bool v42, v145, v146;
    int32_t v47;
    struct s_140834710_34 *v51, *v68, *v231, *v247, *v258;
    struct s_140834710_35 *v66;
    struct s_140834710_36 *v75;
    struct s_140834710_37 *v77;
    struct s_140834710_38 *v79;
    struct s_1403378d0_0 *v80;
    struct s_140834710_39 *v81;
    struct s_140834710_40 *v83;
    struct s_140834710_41 *v84;
    double v96, v97, v131, v132;
    struct s_1405b0210_1 *v161;
    struct s_1405b0210_1 *v169;
    struct s_140737860_0 *v180;
    struct s_140737860_0 *v197;
    struct s_1405bda80_1 *v204;
    struct s_140737860_0 *v210;
    struct s_140834710_42 *v232, *v234;
    uint64_t local_418;
    uint64_t local_410;
    uint64_t local_408;
    uint64_t local_400;
    uint8_t local_3f8[8];
    uint32_t local_3f0;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint8_t local_3d8[16];
    uint8_t local_3c8[24];
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint128_t local_3a8;
    uint8_t local_398[16];
    uint64_t local_388;
    uint64_t local_380;
    uint32_t local_378;
    uint32_t local_374;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint8_t local_358[8];
    uint32_t local_350;
    uint32_t local_348;
    uint32_t local_344;
    uint32_t local_340;
    uint32_t local_33c;
    uint32_t local_338;
    uint8_t local_330[8];
    uint32_t local_328;
    uint8_t local_318[8];
    uint32_t local_310;
    uint8_t local_2f8[8];
    uint32_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint8_t local_2c8[8];
    uint32_t local_2c0;
    uint8_t local_2b8[8];
    uint32_t local_2b0;
    uint8_t local_2a8[8];
    uint32_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint8_t local_278[8];
    uint64_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1f8;
    uint64_t local_1f4;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_198;
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint32_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint64_t local_138;
    uint8_t local_128[12];
    uint8_t local_11c[44];
    uint64_t local_f0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    if (this->f0x2a0_64 == 0) {
        if ((this->f0x2cc_32 & 0x1000) == 0) {
            this->f0x1b4_64 = 0;
            this->f0x1bc_32 = 0;
            this->f0x1a8_64 = 0;
            this->f0x1b0_32 = 0;
            return;
        }
    }
    this->vt->vf83(this, local_358) /* likely */;
    v1 = this->f0x1a8_f32;
    v2 = this->f0x1b0_f32;
    v3 = this->f0x1ac_f32;
    v4 = as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_358[4] ^ 0x80000000));
    v5 = as_f32(*(uint32_u *)local_358 ^ 0x80000000);
    v6 = as_f32(local_350 ^ 0x80000000);
    local_3e0 = as_u32(v5);
    *(float_u *)shadow_0 = v4;
    shadow_3 = as_u32(v6);
    v7 = v3 * v4 + v1 * v5 + v2 * v6;
    v8 = v1 - v7 * v5;
    v9 = v3 - v7 * v4;
    this->f0x1a8_f32 = v8;
    v10 = v2 - v7 * v6;
    this->f0x1ac_f32 = v9;
    this->f0x1b0_f32 = v10;
    v11 = this->f0x1bc_f32;
    v12 = v4 * v9 + v8 * v5 + v6 * v10;
    v13 = this->f0x1b4_f32 - v5 * v12;
    v14 = this->f0x1b8_f32 - v4 * v12;
    this->f0x1b4_f32 = v13;
    this->f0x1b8_f32 = v14;
    v15 = v11 - v6 * v12;
    this->f0x1bc_f32 = v15;
    if (f32_unordered(v13, 0.0f) || f32_lessgreater(v13, 0.0f) || f32_unordered(v14, 0.0f) || f32_lessgreater(v14, 0.0f) || f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
        v16 = v14 * v14 + v13 * v13 + v15 * v15;
        if (f32_unordered(v16, 1.0f) || f32_lessgreater(v16, 1.0f)) {
            if (!(1e-8f > v16)) {
                v17 = 1.0f / f32_sqrt(v16);
                *(float_u *)local_3f8 = v17 * v13;
                *(float_u *)&local_3f8[4] = v14 * v17;
                local_3f0 = as_u32(v17 * v15);
            } else {
                *(uint64_u *)local_3f8 = 0;
                local_3f0 = 0;
            }
        } else {
            v18 = this->f0x1bc_32;
            *(uint64_u *)local_3f8 = this->f0x1b4_64;
            local_3f0 = v18;
        }
        v19 = (uint64_t)local_3f8;
    } else {
        v20 = this->f0x1b4_64;
        local_2f0 = this->f0x1bc_32;
        *(uint64_u *)local_2f8 = v20;
        v19 = (uint64_t)local_2f8;
    }
    v21 = *(uint64_u *)v19;
    v22 = (struct s_140834710_32 *)this->f0x1a0_64;
    v23 = this->f0x360_32;
    local_290 = *(uint32_u *)(v19 + 8);
    v24 = (void *)(uint64_t)this->vt;
    local_298 = v21;
    ((struct class_141c20438_vtbl *)v24)->vf260(this, &local_298, a2, v23, v22->f0x2b8_32, 0, 1, 0) /* likely */;
    v25 = this->f0x1b0_32;
    *(uint64_u *)local_3f8 = this->f0x1a8_64;
    v26 = *(float_u *)local_3f8;
    v27 = *(float_u *)&local_3f8[4];
    local_3f0 = v25;
    v28 = (struct s_140834710_32 *)this->f0x1a0_64;
    if ((v28->f0x2b4_8 & 1) == 0) {
        v29 = (uint128_t)as_u32(v26);
        v30 = local_3f0;
        v31 = (uint128_t)as_u32(v27);
    } else {
        v32 = v28->f0x2a8_64;
        *(uint64_u *)local_188 = v32;
        v29 = (uint128_t)as_u32(v26 + as_f32((uint32_t)v32) * 25.0f * as_f32((uint32_t)a2));
        v30 = (uint128_t)as_u32(as_f32(local_3f0) + v28->f0x2b0_f32 * 25.0f * as_f32((uint32_t)a2));
        v31 = (uint128_t)as_u32(v27 + as_f32((uint32_t)(v32 >> 32)) * 25.0f * as_f32((uint32_t)a2));
    }
    v33 = (struct s_140834710_33 *)this->f0xe0_64;
    local_2a0 = this->f0x98_32;
    v34 = this->f0x3a0_32;
    *(uint64_u *)&local_3c8[16] = 0;
    local_3b0 = 0x3f800000;
    local_3ac = 0xffffffff;
    local_388 = 0;
    local_380 = 0;
    local_378 = 0xffffffff;
    local_374 = 0;
    local_280 = v34;
    v35 = v4 * as_f32((uint32_t)v31) + v5 * as_f32((uint32_t)v29) + v6 * as_f32((uint32_t)v30);
    v36 = as_f32((uint32_t)v29) - v5 * v35;
    v37 = as_f32((uint32_t)v31) - v4 * v35;
    local_2e8 = as_u32(v36);
    v38 = as_f32((uint32_t)v30) - v6 * v35;
    v39 = this->f0x280_f32 + 2.0f;
    local_2e4 = as_u32(v37);
    local_2e0 = as_u32(v38);
    local_348 = as_u32(v39 * *(float_u *)local_358);
    v40 = v39 * *(float_u *)&local_358[4];
    local_340 = as_u32(v39 * as_f32(local_350));
    *(uint128_u *)local_3d8 = 0;
    local_3a8 = 0;
    *(uint64_u *)local_2a8 = this->f0x90_64;
    v41 = this->f0x398_64;
    local_344 = as_u32(v40);
    local_288 = v41;
    *(uint128_u *)local_3c8 = 0;
    *(uint128_u *)local_398 = 0;
    v42 = v33 == NULL;
    if (v42) {
        local_33c = 0;
        *(uint32_u *)local_278 = 0;
        local_338 = 0;
    } else {
        v43 = v33->f0x90_64;
        v44 = v33->f0x98_32;
        *(uint64_u *)local_318 = v43;
        v45 = *(uint32_u *)local_318;
        *(uint32_u *)local_278 = (uint32_t)(v43 >> 32);
        *(uint32_u *)&local_278[4] = (uint32_t)(v43 >> 32);
        local_338 = v44;
        local_33c = v45;
    }
    v46 = this->f0x2c8_32;
    this->f0x100_32 = this->f0x100_32 & 0xfffffbff;
    local_360 = v46;
    this->f0x2c8_32 = v46 & 0xfffdffff;
    local_368 = 0;
    local_3dc = 0;
    local_3e8 = 0;
    if (as_f32((uint32_t)a2) > 0.0f) {
        v47 = a3;
        v48 = insert128(v29, as_u32(v36), 0, 32);
        v49 = insert128(v31, as_u32(v37), 0, 32);
        v50 = insert128(v30, as_u32(v38), 0, 32);
        for (;;) {
            if (v47 <= 7) {
                v51 = (struct s_140834710_34 *)this->f0x2a0_64;
                if (v51 != NULL || (this->f0x2cc_32 & 0x1000) != 0) {
                    v52 = v47 + 1;
                    shadow_2 = v52;
                    if (!(as_f32((uint32_t)a2) > 0.05f)) {
                        v53 = as_f32((uint32_t)a2);
                    } else {
                        v53 = f32_min_x86(0.05f, as_f32((uint32_t)a2) * 0.5f);
                    }
                    v54 = this->f0x90_64;
                    a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) - v53), 0, 32);
                    v55 = as_f32((uint32_t)v48) * v53;
                    local_328 = this->f0x98_32;
                    *(uint64_u *)local_330 = v54;
                    v56 = as_f32((uint32_t)v49) * v53;
                    v57 = insert128(v49, as_u32(v56), 0, 32);
                    v58 = as_f32((uint32_t)v50) * v53;
                    v59 = insert128(v50, as_u32(v58), 0, 32);
                    local_364 = as_u32(v53);
                    *(float_u *)local_3f8 = v55;
                    *(float_u *)&local_3f8[4] = v56;
                    local_3f0 = as_u32(v58);
                    if (0.0001f > as_f32((uint32_t)(insert128(v48, as_u32(v55), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        if (0.0001f > as_f32((uint32_t)(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            if (0.0001f > as_f32((uint32_t)(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                local_3e4 = 1;
                                v60 = 0;
                                v61 = 1;
                                a2 = 0;
                                goto L_b106;
                            }
                        }
                    }
                    local_3e4 = 0;
                    if (v51 != NULL) {
                        if ((uint32_t)VCALL(v51, 227)(v51, 0.0001f, __noarg, v50) /* likely */ == 0) {
                            v57 = *(uint32_u *)&local_3f8[4];
                            v55 = *(float_u *)local_3f8;
                            v59 = local_3f0;
                        } else {
                            v62 = *(uint64_u *)local_358;
                            local_1e0 = local_350;
                            local_190 = local_3f0;
                            v63 = local_290;
                            local_1e8 = v62;
                            v64 = *(uint64_u *)local_3f8;
                            local_1d0 = v63;
                            v65 = (void *)(uint64_t)this->vt;
                            local_198 = v64;
                            local_1d8 = local_298;
                            v66 = (struct s_140834710_35 *)((struct class_141c20438_vtbl *)v65)->vf241(this, local_128, &local_1d8, &local_198, &local_1e8, &local_368, &local_3dc) /* likely */;
                            *(uint64_u *)local_3f8 = v66->f0x0_64;
                            v67 = v66->f0x8_f32;
                            v68 = (struct s_140834710_34 *)this->f0x2a0_64;
                            v69 = *(float_u *)&local_3f8[4];
                            v55 = *(float_u *)local_3f8;
                            local_3f0 = as_u32(v67);
                            v70 = v68->f0x2cc_f32;
                            if ((f32_unordered(v70, -1.0f) || f32_lessgreater(v70, -1.0f)) && (f32_unordered(v55, 0.0f) || f32_lessgreater(v55, 0.0f) || f32_unordered(v69, 0.0f) || f32_lessgreater(v69, 0.0f) || f32_unordered(v67, 0.0f) || f32_lessgreater(v67, 0.0f))) {
                                v57 = (uint128_t)as_u32(v69);
                                v59 = (uint128_t)as_u32(v67);
                            } else {
                                v57 = (uint128_t)as_u32(v69);
                                v59 = (uint128_t)as_u32(v67);
                                a2 = 0;
                            }
                        }
                    }
                    v71 = this->f0x398_f32;
                    v72 = this->f0x39c_f32;
                    v73 = this->f0x3a0_f32;
                    if (0.98f > v4 * v72 + v5 * v71 + as_f32(shadow_3) * v73) {
                        if (0.0f > v72 * as_f32((uint32_t)v57) + v71 * v55 + v73 * as_f32((uint32_t)v59)) {
                            v74 = this->f0x3a0_32;
                            *(uint64_u *)&local_3c8[12] = this->f0x398_64;
                            local_3b0 = 0;
                            *(uint32_u *)&local_3c8[20] = v74;
                            goto L_b50;
                        }
                    }
                    sub_140735830(*(uint64_u *)&g_1424ffc98, this, local_3f8, (void *)this + 156, 0, local_3d8);
                    v59 = local_3f0;
                    v56 = *(float_u *)&local_3f8[4];
                    v55 = *(float_u *)local_3f8;
                    if (!(1.0f > as_f32(local_3b0))) {
                        v60 = 0;
                        v61 = 0;
                    } else {
                        v57 = (uint128_t)as_u32(v56);
                    L_b50:
                        v75 = *(ptr_u *)&local_3d8[8];
                        if (v75 == NULL) {
                            v76 = v52;
                        } else {
                            if ((v75->f0xf8_32 & 0x100) != 0 && this->f0xe0_64 != (uint64_t)v75) {
                                v77 = *(ptr_u *)local_398;
                                if (v77 != NULL) {
                                    v78 = *(ptr_u *)&g_1424f66a0;
                                    if (v78 == NULL) {
                                        *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                                        sub_14053e3c0();
                                        v78 = *(ptr_u *)&g_1424f66a0;
                                        if (v78 == NULL) goto L_b60;
                                        v55 = *(float_u *)local_3f8;
                                        v57 = *(uint32_u *)&local_3f8[4];
                                        v59 = local_3f0;
                                    }
                                    v79 = (struct s_140834710_38 *)v77->f0x50_64;
                                    if (v79 == NULL) goto L_b76;
                                    while (v79 != v78) {
                                        v79 = (struct s_140834710_38 *)v79->f0x80_64;
                                        if (v79 == NULL) goto L_b76;
                                    }
                                L_b60:
                                    if ((uint32_t)VCALL(v77, 173)(v77) /* likely */ == 0) {
                                        v55 = *(float_u *)local_3f8;
                                        v57 = *(uint32_u *)&local_3f8[4];
                                        v59 = local_3f0;
                                    } else {
                                        v80 = *(ptr_u *)&g_1425001c8;
                                        if (v80 == NULL) {
                                            *(uint64_u *)&g_1425001c8 = sub_140993f80(u"Engine");
                                            sub_14099b950();
                                            v80 = *(ptr_u *)&g_1425001c8;
                                        }
                                        v81 = (struct s_140834710_39 *)sub_1403378d0(v80, 0);
                                        if (v81 != NULL) {
                                            v82 = *(ptr_u *)&g_1425001c8;
                                            if (v82 == NULL) {
                                                *(uint64_u *)&g_1425001c8 = sub_140993f80(u"Engine");
                                                sub_14099b950();
                                                v82 = *(ptr_u *)&g_1425001c8;
                                                if (v82 == NULL) goto L_b72;
                                            }
                                            v83 = (struct s_140834710_40 *)v81->f0x50_64;
                                            if (v83 != NULL) {
                                                while (v83 != v82) {
                                                    v83 = (struct s_140834710_40 *)v83->f0x80_64;
                                                    if (v83 == NULL) break;
                                                }
                                            }
                                        }
                                    L_b72:
                                        v84 = (struct s_140834710_41 *)sub_14099c2a0(__noarg, v77);
                                        if (v84 == NULL) {
                                            v55 = *(float_u *)local_3f8;
                                            v57 = *(uint32_u *)&local_3f8[4];
                                            v59 = local_3f0;
                                        } else {
                                            v85 = *(float_u *)local_3c8;
                                            v86 = *(float_u *)&local_3c8[4];
                                            v87 = v85 - this->f0x90_f32;
                                            v88 = *(float_u *)&local_3c8[8];
                                            v89 = v86 - this->f0x94_f32;
                                            v90 = *(uint64_u *)&g_1424fb8c8;
                                            local_f0 = 0;
                                            local_178 = as_u32(v87);
                                            local_160 = as_u32(v88);
                                            v91 = v88 - this->f0x98_f32;
                                            local_174 = as_u32(v89);
                                            v92 = ((uint64_t)as_u32(v86) << 32) | as_u32(v85);
                                            *(uint64_u *)local_3c8 = v92;
                                            v93 = (void *)v84->f0x0_64;
                                            local_168 = v92;
                                            local_158 = 0;
                                            local_148 = 0;
                                            v94 = *(uint64_u *)(v93 + 536);
                                            local_170 = as_u32(f32_max_x86(v91, 0.0f));
                                            local_16c = this->f0x360_32;
                                            local_138 = local_f0;
                                            ((fn_t)v94)(v84, sub_1403a9c70(v84, v90, 0), &local_178, 0) /* likely */;
                                            *(ptr_u *)&local_3d8[8] = v84;
                                            v55 = *(float_u *)local_3f8;
                                            v57 = *(uint32_u *)&local_3f8[4];
                                            v59 = local_3f0;
                                        }
                                    }
                                }
                            }
                        L_b76:
                            v75 = *(ptr_u *)&local_3d8[8];
                            if (v75 != NULL && (v75->f0xf8_32 & 0x40000) == 0 && this->f0xe0_64 != (uint64_t)v75) {
                                v95 = as_f32((uint32_t)v57) * as_f32((uint32_t)v57) + v55 * v55 + as_f32((uint32_t)v59) * as_f32((uint32_t)v59);
                                v96 = (double)v95;
                                if (0.0 > v96) {
                                    v97 = as_f64((uint64_t)sqrt(v96, v75, insert128(v57, as_u32(v95), 0, 32)) /* likely */);
                                } else {
                                    v97 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v96)));
                                }
                                v98 = (void *)(uint64_t)this->vt;
                                v99 = (float)v97;
                                v100 = 1.0f / v99;
                                local_258 = as_u32(v100 * as_f32((uint32_t)v59));
                                local_260 = as_u32(v100 * v55);
                                local_25c = as_u32(v100 * as_f32((uint32_t)v57));
                                ((struct class_141c20438_vtbl *)v98)->vf124(this, local_3d8) /* likely */;
                                if (this->f0xc9_8 == 2) {
                                    v101 = this->f0x94_f32 - *(float_u *)&local_330[4];
                                    v102 = this->f0x90_f32 - *(float_u *)local_330;
                                    v103 = v102 * v102;
                                    v104 = v_fconvert32to64x2((uint64_t)as_u32(v101 * v101 + v103));
                                    if (0.0 > as_f64((uint64_t)v104)) {
                                        sqrt(v104, v103, /*out xmm0*/ &v105) /* likely */;
                                    } else {
                                        v105 = v_fsqrt64x2(v104);
                                    }
                                    sub_14082faf0(this);
                                    if (this->f0xc9_8 == 4) {
                                        v106 = this->f0x364_32;
                                        this->f0x1a8_64 = 0;
                                        this->f0x1b0_32 = v106;
                                        v107 = this->f0x368_32;
                                        this->f0x1b4_64 = 0;
                                        this->f0x1bc_32 = v107;
                                    }
                                    this->vt->vf244(this, insert128(a2, as_u32(as_f32((uint32_t)a2) + (1.0f - f32_min_x86(1.0f, (float)as_f64((uint64_t)v105) / v99)) * v53), 0, 32), shadow_2) /* likely */;
                                    return;
                                }
                                v108 = *(float_u *)&local_3c8[16];
                                v109 = *(float_u *)&local_3c8[12];
                                v110 = *(float_u *)&local_3c8[20];
                                v111 = *(float_u *)shadow_0;
                                v112 = as_f32(shadow_3);
                                v113 = v111 * v108 + v5 * v109 + v112 * v110;
                                v114 = v109 - v113 * v5;
                                v115 = v110 - v113 * v112;
                                v116 = v108 - v113 * v111;
                                v117 = v116 * v116 + v114 * v114 + v115 * v115;
                                if (f32_unordered(v117, 1.0f) || f32_lessgreater(v117, 1.0f)) {
                                    if (!(1e-8f > v117)) {
                                        v118 = 1.0f / f32_sqrt(v117);
                                        v119 = insert128(0x3f800000, as_u32(v118 * v116), 0, 32);
                                        v120 = v118 * v114;
                                        v115 = v118 * v115;
                                        v121 = v_shuffle32x4(insert128(0x3f800000, as_u32(v120), 0, 32), v119, 0, 4, 1, 5);
                                    } else {
                                        v115 = 0.0f;
                                        v119 = 0;
                                        v120 = 0.0f;
                                        v121 = 0;
                                    }
                                    v122 = as_u32(v115);
                                } else {
                                    v121 = ((uint64_t)as_u32(v116) << 32) | as_u32(v114);
                                    *(uint64_u *)local_188 = v121;
                                    v119 = ((uint128_t)as_u32(v116) << 96) | (((uint128_t)as_u32(v116) << 64) | (((uint64_t)as_u32(v116) << 32) | as_u32(v116)));
                                    v120 = *(float_u *)local_188;
                                    v122 = as_u32(v115);
                                }
                                v56 = *(float_u *)&local_3f8[4];
                                v55 = *(float_u *)local_3f8;
                                v123 = as_f32(local_3f0);
                                *(uint32_u *)&local_3c8[20] = v122;
                                *(uint64_u *)&local_3c8[12] = v121;
                                local_1c8 = v121;
                                v124 = 1.0f - as_f32(local_3b0);
                                local_1c0 = v122;
                                v125 = as_f32((uint32_t)v119) * v56 + v120 * v55 + v115 * v123;
                                v126 = (v55 - v125 * v120) * v124;
                                local_2d8 = as_u32(v126);
                                v127 = (v56 - v125 * as_f32((uint32_t)v119)) * v124;
                                v128 = (v123 - v125 * v115) * v124;
                                local_2d4 = as_u32(v127);
                                local_2d0 = as_u32(v128);
                                if (!(v127 * v56 + v126 * v55 + v128 * v123 >= 0.0f)) {
                                    v60 = 0;
                                    v59 = (uint128_t)as_u32(v123);
                                    v61 = 0;
                                    v4 = *(float_u *)shadow_0;
                                    goto L_b106;
                                }
                                if (0.0001f > as_f32(as_u32(v126) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v127) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v128) & 0x7fffffff)) {
                                    v60 = 0;
                                    v59 = (uint128_t)as_u32(v123);
                                    v61 = 0;
                                    v4 = *(float_u *)shadow_0;
                                    goto L_b106;
                                }
                                v129 = (void *)this + 156;
                                sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_2d8, v129, 0, local_3d8);
                                if (1.0f > as_f32(local_3b0)) {
                                    this->vt->vf124(this, local_3d8) /* likely */;
                                    if (this->f0xc9_8 == 2) {
                                        return;
                                    }
                                    sub_1407953d0(this, &local_260, &local_2d8, &local_3c8[12], &local_1c8, local_3b0);
                                    sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_2d8, v129, 0, local_3d8);
                                }
                                v60 = 0;
                                v55 = *(float_u *)local_3f8;
                                v56 = *(float_u *)&local_3f8[4];
                                v59 = local_3f0;
                                v61 = 0;
                                v4 = *(float_u *)shadow_0;
                                goto L_b106;
                            }
                            v76 = shadow_2;
                        }
                        v130 = as_f32((uint32_t)v57) * as_f32((uint32_t)v57) + v55 * v55 + as_f32((uint32_t)v59) * as_f32((uint32_t)v59);
                        v131 = (double)v130;
                        if (0.0 > v131) {
                            v132 = as_f64((uint64_t)sqrt(v131, v75, insert128(v57, as_u32(v130), 0, 32)) /* likely */);
                        } else {
                            v132 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v131)));
                        }
                        v133 = (void *)(uint64_t)this->vt;
                        v134 = 1.0f - as_f32(local_3b0);
                        v135 = (float)v132;
                        v136 = 1.0f / v135;
                        local_240 = as_u32(v136 * v55);
                        local_23c = as_u32(v136 * as_f32((uint32_t)v57));
                        local_250 = as_u32(v134 * v55);
                        local_24c = as_u32(v134 * as_f32((uint32_t)v57));
                        local_238 = as_u32(v136 * as_f32((uint32_t)v59));
                        local_248 = as_u32(v134 * as_f32((uint32_t)v59));
                        ((struct class_141c20438_vtbl *)v133)->vf133(this, local_358, &local_240, &local_250, local_3d8) /* likely */;
                        if (this->f0xc9_8 == 2) {
                            v137 = this->f0x94_f32 - *(float_u *)&local_330[4];
                            v138 = this->f0x90_f32 - *(float_u *)local_330;
                            v139 = v138 * v138;
                            v140 = v_fconvert32to64x2((uint64_t)as_u32(v137 * v137 + v139));
                            if (0.0 > as_f64((uint64_t)v140)) {
                                sqrt(v140, v139, /*out xmm0*/ &v141) /* likely */;
                            } else {
                                v141 = v_fsqrt64x2(v140);
                            }
                            sub_14082faf0(this);
                            if (this->f0xc9_8 == 4) {
                                v142 = this->f0x364_32;
                                this->f0x1a8_64 = 0;
                                this->f0x1b0_32 = v142;
                                v143 = this->f0x368_32;
                                this->f0x1b4_64 = 0;
                                this->f0x1bc_32 = v143;
                            }
                            this->vt->vf244(this, insert128(a2, as_u32(as_f32((uint32_t)a2) + (1.0f - f32_min_x86(1.0f, (float)as_f64((uint64_t)v141) / v135)) * v53), 0, 32), v76) /* likely */;
                            return;
                        }
                        v60 = 1.0f > as_f32(local_3b0) ? *(uint64_u *)&local_3d8[8] : 0;
                        v55 = *(float_u *)local_3f8;
                        v56 = *(float_u *)&local_3f8[4];
                        v59 = local_3f0;
                        v61 = 0;
                        v4 = *(float_u *)shadow_0;
                    }
                L_b106:
                    v144 = (struct s_140834710_33 *)this->f0xe0_64;
                    v145 = v144 == NULL;
                    if (!v145 && (v144->f0xfc_32 & 0x4000000) == 0 && (uint64_t)v144 != this->f0x130_64) {
                        this->f0x2c8_32 = this->f0x2c8_32 | 0x2000000;
                    }
                    v146 = v60 == 0;
                    if (v146) {
                        if (v61 != 0 && !v145 && (v144->f0xf8_32 & 0x100) != 0) {
                            v147 = this->f0x90_f32 - v144->f0x90_f32;
                            v148 = this->f0x1f0_f32;
                            v149 = this->f0x94_f32 - v144->f0x94_f32;
                            v150 = this->f0x98_f32 - v144->f0x98_f32;
                            if (!f32_unordered(v148, v147) && !f32_lessgreater(v148, v147)) {
                                v151 = this->f0x1f4_f32;
                                if (!f32_unordered(v151, v149) && !f32_lessgreater(v151, v149)) {
                                    v152 = this->f0x1f8_f32;
                                    if (!f32_unordered(v152, v150) && !f32_lessgreater(v152, v150) && (this->f0x2c8_32 & 0x2000000) == 0) {
                                        v153 = this->f0x398_64;
                                        v154 = this->f0x3a0_32;
                                        *(uint64_u *)&local_3d8[8] = this->f0xe0_64;
                                        *(uint64_u *)&local_3c8[12] = v153;
                                        *(uint32_u *)&local_3c8[20] = v154;
                                        local_3b0 = 0x3dcccccd;
                                        v155 = as_f32(v154);
                                        v156 = v153;
                                        v157 = 2.4f;
                                        v158 = 2.4f;
                                        goto L_b125;
                                    }
                                }
                            }
                        }
                        v159 = (void *)this->f0x208_64;
                        this->f0x2c8_32 = this->f0x2c8_32 & 0xfdffffff;
                        v160 = v159 == NULL ? (uint64_t)&this->f0x90_32 : (uint64_t)v159 + 164;
                        *(uint64_u *)local_2b8 = *(uint64_u *)v160;
                        local_2b0 = *(uint32_u *)(v160 + 8);
                        v161 = (struct s_1405b0210_1 *)sub_1405b0210(this, &local_1f8);
                        v162 = as_f32(local_348) + *(float_u *)local_2b8;
                        v163 = as_f32(local_344) + *(float_u *)&local_2b8[4];
                        local_400 = 0;
                        local_408 = (uint64_t)v161;
                        local_224 = as_u32(v162);
                        v164 = as_f32(local_340) + as_f32(local_2b0);
                        local_220 = as_u32(v163);
                        local_21c = as_u32(v164);
                        v165 = (uint64_t)local_2b8;
                        v166 = (uint64_t)&local_224;
                    } else {
                        v167 = (void *)this->f0x208_64;
                        this->f0x2c8_32 = this->f0x2c8_32 & 0xfdffffff;
                        v168 = v167 == NULL ? (uint64_t)&this->f0x90_32 : (uint64_t)v167 + 164;
                        *(uint64_u *)local_2c8 = *(uint64_u *)v168;
                        local_2c0 = *(uint32_u *)(v168 + 8);
                        v169 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_11c);
                        v170 = as_f32(local_348) + *(float_u *)local_2c8;
                        v171 = as_f32(local_344) + *(float_u *)&local_2c8[4];
                        local_400 = 0;
                        local_408 = (uint64_t)v169;
                        local_230 = as_u32(v170);
                        v172 = as_f32(local_340) + as_f32(local_2c0);
                        local_22c = as_u32(v171);
                        local_228 = as_u32(v172);
                        v165 = (uint64_t)local_2c8;
                        v166 = (uint64_t)&local_230;
                    }
                    sub_14073d160(*(uint64_u *)&g_1424ffc98, local_3d8, this, v166, v165, 0x1020df, local_408, local_400);
                    v155 = *(float_u *)&local_3c8[20];
                    v156 = *(uint64_u *)&local_3c8[12];
                    v55 = *(float_u *)local_3f8;
                    v56 = *(float_u *)&local_3f8[4];
                    v59 = local_3f0;
                    v157 = (this->f0x280_f32 + 2.0f) * as_f32(local_3b0);
                    v158 = 2.4f;
                L_b125:
                    v173 = *(float_u *)&local_3c8[12];
                    v174 = as_f32(shadow_3);
                    v175 = *(float_u *)&local_3c8[16];
                    this->f0x398_64 = v156;
                    v176 = this->f0x288_f32;
                    this->f0x3a0_f32 = v155;
                    if (v176 > v4 * v175 + v5 * v173 + v174 * v155) {
                        if (0.0001f > as_f32(as_u32(v55) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v56) & 0x7fffffff)) {
                            if (0.0001f > as_f32((uint32_t)(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b146;
                        }
                        if (0.0f > v175 * v56 + v173 * v55 + v155 * as_f32((uint32_t)v59)) {
                            v177 = this->f0x280_f32;
                            v178 = as_f32(local_3e0);
                            v179 = *(float_u *)shadow_0;
                            v180 = *(ptr_u *)&g_1424ffc98;
                            v181 = v174 * v177;
                            v182 = v179 * v177;
                            v183 = v178 * v177;
                            v184 = v182 * v175 + v183 * v173 + v181 * v155;
                            local_218 = as_u32(v184 * v173 - v183 + v173 * 0.1f);
                            local_214 = as_u32(v184 * v175 - v182 + v175 * 0.1f);
                            local_210 = as_u32(v184 * v155 - v181 + v155 * 0.1f);
                            sub_140735830(v180, this, &local_218, (void *)this + 156, 0, local_3d8);
                            v185 = *(uint64_u *)&local_3d8[8];
                            if (v185 != this->f0xe0_64 && this->f0xc9_8 == 1) {
                                v186 = *(uint64_u *)&local_3c8[12];
                                local_1b0 = *(uint32_u *)&local_3c8[20];
                                v187 = (void *)(uint64_t)this->vt;
                                local_268 = 0;
                                local_1b8 = v186;
                                ((struct class_141c20438_vtbl *)v187)->vf108(this, v185, &local_1b8, 1, 0, 0) /* likely */;
                            }
                            v188 = *(uint64_u *)&local_3c8[12];
                            v189 = *(float_u *)&local_3c8[20];
                            this->f0x398_64 = v188;
                            this->f0x3a0_f32 = v189;
                            if (v146 || !(this->f0x288_f32 > v179 * this->f0x39c_f32 + v178 * this->f0x398_f32 + as_f32(shadow_3) * this->f0x3a0_f32)) {
                                v190 = v179;
                                v191 = v178;
                                v175 = *(float_u *)&local_3c8[16];
                                v173 = *(float_u *)&local_3c8[12];
                                v192 = v188;
                                v155 = v189;
                                v193 = local_3e8;
                                goto L_b139;
                            }
                            v175 = *(float_u *)&local_3c8[16];
                            v173 = *(float_u *)&local_3c8[12];
                            if (!(1.0f > as_f32(local_3b0))) {
                                v190 = v179;
                                v191 = v178;
                                v192 = v188;
                                v155 = v189;
                                v193 = local_3e8;
                                goto L_b139;
                            }
                            local_3e8 = 1;
                            v190 = v179;
                            v191 = v178;
                            v192 = v188;
                            v155 = v189;
                            v193 = 1;
                            goto L_b139;
                        }
                    }
                L_b146:
                    if (1.0f > as_f32(local_3b0) && local_374 == 0) {
                        if (*(uint64_u *)&local_3d8[8] != this->f0xe0_64 || v157 > v158) {
                            if ((uint32_t)this->vt->vf246_Bytes(this) /* likely */ != 0) break;
                            v194 = 2.15f - v157;
                            v195 = as_f32(local_3e0);
                            v196 = *(float_u *)shadow_0;
                            v197 = *(ptr_u *)&g_1424ffc98;
                            v189 = *(float_u *)&local_3c8[20];
                            v198 = *(uint64_u *)&local_3d8[8];
                            *(uint64_u *)local_1a8 = *(uint64_u *)&local_3c8[12];
                            v199 = v194 * as_f32(shadow_3);
                            local_208 = as_u32(v194 * v195);
                            local_200 = as_u32(v199);
                            local_204 = as_u32(v194 * v196);
                            sub_140735830(v197, this, &local_208, (void *)this + 156, 0, local_3d8);
                            v200 = as_f32(local_3b0);
                            if (f32_unordered(v200, 1.0f) || f32_lessgreater(v200, 1.0f)) {
                                v156 = *(uint32_u *)&local_3c8[12];
                                v189 = *(float_u *)&local_3c8[20];
                                v201 = *(uint32_u *)&local_3c8[16];
                            } else {
                                v202 = *(uint32_u *)local_1a8;
                                v203 = *(uint32_u *)&local_1a8[4];
                                *(uint32_u *)&local_3c8[12] = v202;
                                *(uint32_u *)&local_3c8[16] = v203;
                                *(float_u *)&local_3c8[20] = v189;
                                local_3b0 = 0;
                                *(uint64_u *)&local_3d8[8] = v198;
                                v156 = v202;
                                v201 = v203;
                            }
                            v204 = *(ptr_u *)&local_3d8[8];
                            if ((uint64_t)v204 == this->f0xe0_64 || this->f0xc9_8 != 1) {
                                v190 = v196;
                                v191 = v195;
                                goto L_b160;
                            }
                            if ((uint32_t)sub_1405bda80(this, v204, *(uint64_u *)local_398) != 0) {
                                v205 = *(uint64_u *)&local_3c8[12];
                                v206 = *(uint64_u *)&local_3d8[8];
                                local_310 = *(uint32_u *)&local_3c8[20];
                                v207 = (void *)(uint64_t)this->vt;
                                local_270 = 0;
                                *(uint64_u *)local_318 = v205;
                                ((struct class_141c20438_vtbl *)v207)->vf108(this, v206, local_318, 1, 0, 0) /* likely */;
                            }
                            v156 = *(uint32_u *)&local_3c8[12];
                            v189 = *(float_u *)&local_3c8[20];
                            v201 = *(uint32_u *)&local_3c8[16];
                            v190 = v196;
                            v191 = v195;
                            goto L_b160;
                        }
                    }
                    v208 = as_f32(local_3e0);
                    v209 = *(float_u *)shadow_0;
                    if (!(1.9f > v157)) {
                        v190 = v209;
                        v191 = v208;
                        v189 = v155;
                        v192 = v156;
                        v193 = local_3e8;
                        goto L_b139;
                    }
                    if (local_374 != 0) {
                        v190 = v209;
                        v191 = v208;
                        v189 = v155;
                        v192 = v156;
                        v193 = local_3e8;
                        goto L_b139;
                    }
                    v210 = *(ptr_u *)&g_1424ffc98;
                    v211 = 2.15f - v157;
                    *(float_u *)local_2f8 = v211 * v208;
                    *(float_u *)&local_2f8[4] = v211 * v209;
                    local_2f0 = as_u32(v211 * v174);
                    sub_140735830(v210, this, local_2f8, (void *)this + 156, 0, local_3d8);
                    *(float_u *)&local_3c8[20] = v155;
                    local_3b0 = 0;
                    v189 = v155;
                    v201 = v_shuffle32x4(v156, v156, 1, 1, 5, 5);
                    v190 = v209;
                    v191 = v208;
                L_b160:
                    v192 = v_shuffle32x4(v156, v201, 0, 4, 1, 5);
                    *(uint64_u *)&local_3c8[12] = v192;
                    v175 = as_f32((uint32_t)v201);
                    v173 = as_f32((uint32_t)v156);
                    v155 = v189;
                    v193 = local_3e8;
                L_b139:
                    v212 = v190 * v175 + v191 * v173 + as_f32(shadow_3) * v189;
                    if (local_3dc == 0) {
                        if (1.0f > as_f32(local_3b0) && v212 >= this->f0x288_f32) {
                            if (!(0.99f > v212)) {
                                v213 = shadow_1;
                            } else {
                                v214 = *(float_u *)(this->f0x1a0_64 + 696);
                                if (!(3.3f > v214 * v212)) {
                                    v213 = shadow_1;
                                } else {
                                    v215 = f32_max_x86(0.5f, v214);
                                    v216 = this->vt->vf82(this) /* likely */;
                                    v217 = as_f32(shadow_1);
                                    v218 = *(float_u *)&local_3c8[16];
                                    v219 = *(float_u *)&local_3c8[12];
                                    v220 = *(float_u *)&local_3c8[20];
                                    v221 = as_f32((uint32_t)v216) * v217 / (v215 + v215) * v217;
                                    v222 = v221 * as_f32(shadow_3);
                                    v223 = v221 * v190;
                                    v224 = v221 * v191;
                                    v225 = v223 * v218 + v224 * v219 + v222 * v220;
                                    v226 = v224 - v219 * v225;
                                    v227 = v223 - v218 * v225;
                                    v228 = v222 - v220 * v225;
                                    *(float_u *)local_3f8 = v226;
                                    *(float_u *)&local_3f8[4] = v227;
                                    local_3f0 = as_u32(v228);
                                    if (!(v223 * v227 + v224 * v226 + v222 * v228 >= 0.0f)) {
                                        v213 = (uint128_t)as_u32(v217);
                                    } else {
                                        sub_140735830(*(uint64_u *)&g_1424ffc98, this, local_3f8, (void *)this + 156, 0, local_3d8);
                                        v213 = (uint128_t)as_u32(v217);
                                    }
                                }
                            }
                            v5 = as_f32(local_3e0);
                            v229 = *(float_u *)shadow_0;
                            if (as_f32((uint32_t)a2) > 0.0f) goto continue_140835f08;
                            v230 = local_360;
                            a2 = v213;
                            v6 = as_f32(shadow_3);
                            goto L_b214;
                        }
                        if (local_368 == 0) {
                            v231 = (struct s_140834710_34 *)this->f0x2a0_64;
                            if (v231 != NULL) {
                                v232 = (struct s_140834710_42 *)v231->f0x20_64;
                                *(uint32_u *)&shadow_0[4] = 0;
                                if (v232 == NULL || (v232->f0x58_32 >> 16) & 1) {
                                    this->f0x2c8_32 = this->f0x2c8_32 | 0x400;
                                    v233 = as_f32(local_3b0);
                                    local_368 = 1;
                                    v234 = (struct s_140834710_42 *)v231->f0x20_64;
                                    *(uint32_u *)&shadow_0[4] = 0;
                                    if (v234 == NULL || (v234->f0x58_32 >> 16) & 1) {
                                        v235 = (void *)v231->f0x0_64;
                                        local_1f8 = 1.0f > v233;
                                        v236 = *(uint64_u *)&g_1424fbff0;
                                        local_1ec = as_u32(v155);
                                        v237 = *(uint64_u *)(v235 + 536);
                                        local_1f4 = v192;
                                        ((fn_t)v237)(v231, sub_1403a9c70(v231, v236, 0), &local_1f8, 0) /* likely */;
                                        if (local_3dc != 0) goto L_b191;
                                    }
                                }
                            }
                        }
                        if ((this->f0x2c8_32 & 0x400) == 0) {
                            if (v42) {
                                local_3dc = 1;
                            } else if ((v33->f0xfc_32 & 0x4000000) == 0 && (uint64_t)v33 != this->f0x130_64) {
                                local_3dc = 1;
                            }
                        }
                    }
                L_b191:
                    if (v193 == 0) {
                        if ((this->f0x100_32 & 0x400) != 0 || local_3dc != 0) break;
                        v238 = this->f0x2c8_32;
                        if ((v238 >> 10) & 1 && ((v238 >> 20) & 1 || ((uint8_t)v238 & 0x14) == 0 || local_3e4 != 0)) break;
                    }
                    this->f0x1a8_64 = 0;
                    this->f0x1b0_64 = 0;
                    this->f0x1b8_64 = 0;
                    sub_140730370(*(uint64_u *)&g_1424ffc98, this, local_2a8, 0, 0, 0);
                    this->f0x100_32 = this->f0x100_32 & 0xfffffbff;
                    if (!v42) {
                        if ((v33->f0xf8_32 & 0x101) == 0 && (v33->f0xfc_32 & 0x40000) != 0) {
                            if ((uint32_t)sub_1405bdbf0(v33) == 0) goto L_b210;
                            v239 = v33->f0x90_f32;
                            v240 = as_f32(local_33c);
                            if (f32_unordered(v239, v240) || f32_lessgreater(v239, v240)) goto L_b210;
                            v241 = v33->f0x94_f32;
                            v242 = *(float_u *)local_278;
                            if (f32_unordered(v241, v242) || f32_lessgreater(v241, v242)) goto L_b210;
                            v243 = v33->f0x98_f32;
                            v244 = as_f32(local_338);
                            if (f32_unordered(v243, v244) || f32_lessgreater(v243, v244)) goto L_b210;
                        }
                        v245 = local_288;
                        local_310 = local_280;
                        v246 = (void *)(uint64_t)this->vt;
                        *(uint64_u *)shadow_0 = 0;
                        *(uint64_u *)local_318 = v245;
                        ((struct class_141c20438_vtbl *)v246)->vf108(this, v33, local_318, 1, 0, 0) /* likely */;
                    }
                L_b210:
                    v247 = (struct s_140834710_34 *)this->f0x2a0_64;
                    if (v247 == NULL) {
                        return;
                    }
                    VCALL(v247, 239)(v247) /* likely */;
                    return;
                }
            }
            a2 = shadow_1;
            v229 = v4;
            v230 = local_360;
            v6 = as_f32(shadow_3);
            goto L_b214;
        continue_140835f08:
            v47 = shadow_2;
            v48 = local_2e8;
            v49 = local_2e4;
            v50 = local_2e0;
            v4 = v229;
        }
        v248 = (void *)(uint64_t)this->vt;
        v249 = local_364;
        v250 = shadow_2;
        local_410 = (uint64_t)local_330;
        local_418 = (uint64_t)local_3f8;
        ((struct class_141c20438_vtbl *)v248)->vf245(this, v250, a2, v249) /* likely */;
        return;
    }
    v230 = v46;
    v229 = v4;
L_b214:
    if (this->f0xc9_8 == 1) {
        if ((this->f0x100_32 & 0x400) == 0 && !((v230 >> 17) & 1)) {
            v251 = this->f0x98_f32 - as_f32(local_2a0);
            v252 = 1.0f / as_f32((uint32_t)a2);
            v253 = (this->f0x94_f32 - *(float_u *)&local_2a8[4]) * v252;
            this->f0x1a8_f32 = (this->f0x90_f32 - *(float_u *)local_2a8) * v252;
            this->f0x1ac_f32 = v253;
            this->f0x1b0_f32 = v251 * v252;
        }
        v254 = this->f0x1a8_f32;
        v255 = this->f0x1ac_f32;
        v256 = this->f0x1b0_f32;
        v257 = v255 * v229 + v254 * v5 + v256 * v6;
        this->f0x1a8_f32 = v254 - v5 * v257;
        this->f0x1ac_f32 = v255 - v229 * v257;
        this->f0x1b0_f32 = v256 - v6 * v257;
    }
    v258 = (struct s_140834710_34 *)this->f0x2a0_64;
    if (v258 == NULL) {
        return;
    }
    VCALL(v258, 243)(v258, a2) /* likely */;
    return;
}
