/* class_141ca1700::vf80 @ 0x1407bc2b0
 * name: class_141ca1700::vf80 (vtable); C name class_141ca1700__vf80
 * 5622 bytes, 234 blocks, 1235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407bc351 sub_1405b79a0
 *   0x1407bc35d sub_1405bb570
 *   0x1407bc396 sub_1407cc660
 *   0x1407bc39e sub_1407d2f40
 *   0x1407bc3e8 sub_140324c10
 *   0x1407bc45d sub_1407b01c0
 *   0x1407bc465 sub_1407d2f40
 *   0x1407bc470 sub_1407ad1e0
 *   0x1407bc4a5 atexit
 *   0x1407bc4de sub_140324c10
 *   0x1407bc4f4 sub_1407aae10
 *   0x1407bc50e sub_1407d48c0
 *   0x1407bc520 (indirect)
 *   0x1407bc561 sub_1407d4020
 *   0x1407bc664 sub_1402d7bd0
 *   0x1407bc687 sub_140324c10
 *   0x1407bc77c sub_1402d7bd0
 *   0x1407bc7a0 sub_140324c10
 *   0x1407bc7f7 sub_1407ceaa0
 *   0x1407bc892 sub_1407862a0
 *   0x1407bc8d8 (indirect)
 *   0x1407bc98c sub_14080a340
 *   0x1407bca0c sub_1407d1620
 *   0x1407bca3b sub_1407a6c70
 *   0x1407bca5a sub_140324820
 *   0x1407bcaa4 atexit
 *   0x1407bcadd sub_140324c10
 *   0x1407bcb2f (indirect)
 *   0x1407bcb65 atexit
 *   0x1407bcbbb sub_140324c10
 *   0x1407bcbe6 sub_1402d7bd0
 *   0x1407bcc0e sub_140324c10
 *   0x1407bcc4d sub_1402d7bd0
 *   0x1407bcc78 sub_140324c10
 *   0x1407bccc1 sub_1407d48c0
 *   0x1407bcce2 sub_1407d48c0
 *   0x1407bcef5 sub_1407fbf00
 *   0x1407bcf89 sub_140324c10
 *   0x1407bcfb4 sub_1402d7bd0
 *   0x1407bcfdc sub_140324c10
 *   0x1407bd01a sub_1402d7bd0
 *   0x1407bd045 sub_140324c10
 *   0x1407bd0b6 (indirect)
 *   0x1407bd126 sub_140324c10
 *   0x1407bd151 sub_1402d7bd0
 *   0x1407bd179 sub_140324c10
 *   0x1407bd1b8 sub_1402d7bd0
 *   0x1407bd1e3 sub_140324c10
 *   0x1407bd235 sub_1407d48c0
 *   0x1407bd252 sub_1407d48c0
 *   0x1407bd330 memmove (import)
 *   0x1407bd3c2 sub_140324820
 *   0x1407bd3f8 sub_140324820
 *   0x1407bd43c sub_140324c10
 *   0x1407bd449 sub_1407d2f40
 *   0x1407bd454 sub_1407e7fb0
 *   0x1407bd48a sub_1407a6c70
 *   0x1407bd4db (indirect)
 *   0x1407bd508 sub_140324820
 *   0x1407bd54c sub_140324c10
 *   0x1407bd558 sub_1407889e0
 *   0x1407bd590 sub_1405b79a0
 *   0x1407bd59c sub_1405bb570
 *   0x1407bd5df sub_1407aab00
 *   0x1407bd62c sub_1407e4bf0
 *   0x1407bd64d sub_1407d48c0
 *   0x1407bd66a sub_1407d48c0
 *   0x1407bd69e sub_1407d4020
 *   0x1407bd6e8 sub_1407e4bf0
 *   0x1407bd744 memmove (import)
 *   0x1407bd758 sub_1402d7bd0
 *   0x1407bd77b sub_140324c10
 *   0x1407bd7af sub_1407e4bf0
 *   0x1407bd7d9 sub_140324820
 *   0x1407bd807 sub_140324820
 *   0x1407bd82b sub_140324820
 *   0x1407bd83f sub_1402d3ad0
 *   0x1407bd84e __security_check_cookie
 * structure: 130 ifs, 0 switches, 23 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141c997a8 g_141c997a8 stored
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424fe368 g_1424fe368 read|write|arg 8
 *   0x1424fe370 g_1424fe370 read|write 4,8
 *   0x1424fe374 g_1424fe374 read|write 4
 *   0x1424fe378 g_1424fe378 read|write 4
 *   0x1424fe380 g_1424fe380 read|write|stored 8
 *   0x1424fe388 g_1424fe388 read|write 4,8
 *   0x1424fe38c g_1424fe38c read|write 4
 *   0x1424fe390 g_1424fe390 read|write|arg 8
 *   0x1424fe398 g_1424fe398 read|write 4,8
 *   0x1424fe39c g_1424fe39c read|write 4
 * class: class_141ca1700 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141ca1700 vtable_141ca1700 [code]
 * interface:
 *   signature: void class_141ca1700__vf80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xf0_64, f0xf8_32, f0x1a0_64, f0x1a8_32, f0x2c0_64 */

struct s_1407bc2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407bc2b0_33 * */
    uint8_t _pad_0x58[832];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[112];
    uint8_t f0x410_8;
    uint8_t _pad_0x411[31];
    uint64_t f0x430_64; /* pointer */
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_32) == 1084, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407bc2b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407bc2b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_33) == 136, "");

struct s_1407bc2b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_34) == 252, "");

struct s_1407ad1e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407bc2b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_35) == 104, "");

struct s_1407bc2b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[912];
    uint64_t f0x398_64; /* struct s_1407d1620_0 * */
    uint8_t _pad_0x3a0[112];
    uint8_t f0x410_8;
    uint8_t _pad_0x411[31];
    uint64_t f0x430_64; /* pointer */
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_36) == 1084, "");

struct s_1407bc2b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_37) == 1372, "");

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a6c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1407bc2b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[448];
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64; /* struct s_1407bc2b0_39 * */
    uint8_t _pad_0x2c8[152];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_38) == 924, "");

struct s_1407bc2b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407bc2b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_39) == 936, "");

struct s_1407bc2b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[452];
    uint64_t f0x2c0_64; /* struct s_1407bc2b0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_40) == 712, "");

struct s_1407bc2b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407bc2b0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_41) == 936, "");

struct s_1407e7fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407bc2b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_42) == 172, "");

struct s_1407bc2b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407bc2b0_44 * */
    uint8_t _pad_0x10[208];
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_43) == 226, "");

struct s_1407bc2b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[532];
    uint64_t f0x2c0_64; /* struct s_1407bc2b0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_44) == 712, "");

struct s_1407bc2b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407bc2b0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_45) == 936, "");

struct s_1407bc2b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bc2b0_46) == 48, "");

// 0x1407bc2b0 class_141ca1700__vf80 (5622 bytes)
// likely: that there is no result (heuristic)
void class_141ca1700__vf80(struct class_141ca1700 *this, uint32_t a2)
{
    uint32_t v1, v13, v75, v78, v87, v127, v142, v161, v163, v195, v204;
    struct s_1407bc2b0_32 *v2, *v187;
    void *v3, *v9, *v10, *v16, *v24, *v33, *v37, *v40, *v43, *v46, *v64, *v67, *v83, *v94, *v123, *v133,
        *v149, *v156, *v157, *v164, *v175, *v184, *v188, *v216;
    struct s_1407bc2b0_33 *v4, *v189;
    struct s_1407bc2b0_34 *v5;
    uint64_t v6, v8, v11, v15, v17, v19, v20, v25, v26, v28, v29, v35, v36, v38, v39, v45, v47, v59, v62,
        v63, v65, v66, v70, v73, v77, v81, v85, v88, v89, v90, v95, v96, v99, v115, v121, v125, v128,
        v129, v134, v137, v138, v140, v143, v144, v145, v150, v151, v154, v166, v170, v172, v173, v174,
        v176, v177, v181, v182, v183, v185, v186, v190, v191, v193, v199, v200, v202, v205, v207, v208,
        v209, v213, v214, v215, v217, v218, v219;
    int32_t v7, v12, v14, v18, v30, v31, v32, v34, v41, v42, v44, v48, v58, v60, v71, v72, v74, v76, v79,
        v80, v82, v84, v91, v92, v93, v97, v116, v117, v118, v119, v120, v122, v124, v130, v131, v132,
        v135, v136, v139, v146, v147, v148, v152, v155, v158, v159, v162, v165, v167, v168, v169, v171,
        v178, v179, v180, v194, v203, v206, v210, v211, v212;
    uint16_t v21, v22;
    struct s_1407bc2b0_35 *v23;
    float v27, v49, v50, v51, v52, v53, v54, v55, v56, v57, v68, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114;
    struct s_1407bc2b0_36 *v61;
    struct s_1407d1620_0 *v69;
    int64_t v86, v126, v141, v160;
    struct s_1407bc2b0_38 *v98;
    struct s_1407bc2b0_40 *v153;
    struct s_1407bc2b0_42 *v192;
    struct s_1407bc2b0_43 *v196;
    struct s_1407bc2b0_44 *v197, *v201;
    struct s_1407bc2b0_46 *v198;
    uint64_t local_248;
    uint8_t local_240[8];
    uint8_t local_238[8];
    uint32_t local_230;
    uint32_t local_228;
    uint8_t local_220[8];
    uint32_t local_218;
    uint8_t local_210[8];
    uint8_t local_208[8];
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint16_t local_1ac;
    uint16_t local_1aa;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint8_t local_194[8];
    uint32_t local_18c;
    uint64_t local_188;
    uint32_t local_180;
    uint8_t local_17c;
    uint32_t local_178;
    uint8_t local_174;
    uint64_t local_170;
    uint128_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140;
    uint16_t local_13e;
    uint16_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;

    v1 = a2;
    local_228 = a2;
    local_1e0 = (uint64_t)this;
    v2 = (struct s_1407bc2b0_32 *)this->f0x40_64;
    *(ptr_u *)local_1e8 = v2;
    if (v2 == NULL) {
        *(uint64_u *)local_1e8 = 0;
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_1424f7d70;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
            sub_1405bb570();
            v3 = *(ptr_u *)&g_1424f7d70;
            if (v3 == NULL) goto L_b7;
        }
        v4 = (struct s_1407bc2b0_33 *)v2->f0x50_64;
        if (v4 == NULL) {
            *(uint64_u *)local_1e8 = 0;
            v2 = NULL;
        } else {
            while (v4 != v3) {
                v4 = (struct s_1407bc2b0_33 *)v4->f0x80_64;
                if (v4 == NULL) {
                    *(uint64_u *)local_1e8 = 0;
                    v2 = NULL;
                    break;
                }
            }
        }
    }
L_b7:
    if (a2 == 0) {
        sub_1407cc660(this);
        v5 = (struct s_1407bc2b0_34 *)sub_1407d2f40(this);
        if (v5 != NULL) {
            if ((int32_t)v5->f0xf8_32 >= 1) {
                v6 = 0;
                v7 = 0;
                do {
                    v8 = v5->f0xf0_64 + v6;
                    *(uint32_u *)(v8 + 40) = 0;
                    v9 = (void *)(v8 + 44);
                    if (*(uint32_u *)v9 == 0) goto continue_b14;
                    *(uint32_u *)v9 = 0;
                    v10 = (void *)(v8 + 32);
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        *(uint64_u *)v10 = sub_140324c10(v11, 0, 8) /* likely */;
                    }
                continue_b14:
                    v12 = v7 + 1;
                    v6 = v6 + 176;
                    v7 = v12;
                } while (v7 < (int32_t)v5->f0xf8_32);
            }
        }
    }
    *(ptr_u *)local_238 = &local_138;
    local_138 = 0;
    local_130 = 0;
    local_118 = 0;
    local_110 = 0;
    local_108 = 0;
    local_f8 = 0;
    local_f0 = 0;
    sub_1407b01c0(this, &local_138);
    sub_1407ad1e0(sub_1407d2f40(this), this);
    v13 = *(uint32_u *)&g_1424fe378;
    if (((uint8_t)v13 & 1) == 0) {
        *(uint32_u *)&g_1424fe378 = v13 | 1;
        *(uint64_u *)&g_1424fe368 = 0;
        *(uint64_u *)&g_1424fe370 = 0;
        atexit(sub_141a10320);
    }
    v14 = *(uint32_u *)&g_1424fe374;
    *(uint32_u *)&g_1424fe370 = 0;
    if (v14 <= -1 && v14 != 0) {
        *(uint32_u *)&g_1424fe374 = 0;
        v15 = *(uint64_u *)&g_1424fe368;
        if (v15 != 0) {
            *(uint64_u *)&g_1424fe368 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    sub_1407aae10(this, &g_1424fe368);
    local_248 = 0;
    *(uint64_u *)local_240 = 0;
    v16 = (void *)sub_1407d48c0(this);
    if ((uint32_t)VCALL(v16, 235)(v16) /* likely */ != 0) {
        if ((int32_t)this->f0x1a8_32 >= 1) {
            v17 = 0;
            v18 = 0;
            do {
                v19 = this->f0x1a0_64 + v17;
                v20 = sub_1407d4020(this, *(uint16_u *)(v19 + 4));
                *(uint64_u *)local_220 = v20;
                v21 = *(uint16_u *)(v19 + 2);
                v22 = *(uint16_u *)v19;
                v23 = *(ptr_u *)v20;
                local_1b8 = (uint64_t)v23;
                local_1c0 = (uint64_t)&g_141c997a8;
                local_1b0 = local_1b0 & 0xfffffff0;
                local_1ac = v22;
                local_1aa = v21;
                local_1a8 = 0;
                local_1a0 = 0;
                local_17c = 0;
                local_178 = 0;
                local_174 = 255;
                local_170 = 0xffffffffffffffff;
                local_168 = 0;
                local_158 = 0;
                local_150 = 0;
                local_14c = 0;
                local_148 = 0;
                local_144 = 0xffffffff;
                local_140 = 0;
                if (v23 != NULL) {
                    v24 = (void *)v23->f0x60_64;
                    v25 = (uint64_t)v22 * 56 + (uint64_t)v24;
                    v26 = *(uint64_u *)v25;
                    v27 = *(float_u *)(v25 + 8);
                    v28 = (uint64_t)v21 * 56 + (uint64_t)v24;
                    v29 = *(uint64_u *)v28;
                    *(float_u *)local_194 = (as_f32((uint32_t)v26) + as_f32((uint32_t)v29)) * 0.5f;
                    *(uint64_u *)local_238 = v26;
                    *(uint64_u *)local_238 = v29;
                    *(float_u *)&local_194[4] = (as_f32((uint32_t)(v26 >> 32)) + as_f32((uint32_t)(v29 >> 32))) * 0.5f;
                    local_18c = as_u32((v27 + *(float_u *)(v28 + 8)) * 0.5f);
                }
                local_198 = 0xbf800000;
                v30 = *(uint32_u *)local_240;
                v31 = v30 + 1;
                *(uint32_u *)local_240 = v31;
                v32 = *(uint32_u *)&local_240[4];
                if (v31 <= v32) {
                    v33 = (void *)local_248;
                } else {
                    v34 = (uint32_t)sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 136);
                    *(uint32_u *)&local_240[4] = v34;
                    v33 = (void *)local_248;
                    if (v33 != NULL || v34 >= 1) {
                        v33 = (void *)sub_140324c10(v33, (uint32_t)(v34 * 136), 8) /* likely */;
                        local_248 = (uint64_t)v33;
                    }
                }
                v35 = (int64_t)v30 * 136;
                v36 = v35 + (uint64_t)v33;
                *(ptr_u *)(v36 + 8) = v23;
                *(ptr_u *)v36 = (void *)&g_141c997a8;
                v37 = (void *)(v36 + 16);
                *(uint32_u *)v37 = *(uint32_u *)v37 & 0xfffffff0;
                *(uint16_u *)(v36 + 20) = v22;
                *(uint16_u *)(v36 + 22) = v21;
                v38 = v35 + 24 + (uint64_t)v33;
                *(uint64_u *)local_238 = v38;
                *(uint64_u *)v38 = 0;
                *(uint64_u *)(v38 + 8) = 0;
                *(uint32_u *)(v36 + 40) = 0xbf800000;
                *(uint64_u *)(v36 + 44) = *(uint64_u *)local_194;
                *(uint32_u *)(v36 + 52) = local_18c;
                *(uint64_u *)(v36 + 56) = local_188;
                *(uint32_u *)(v36 + 64) = local_180;
                *(uint8_t *)(v36 + 68) = 0;
                *(uint32_u *)(v36 + 72) = 0;
                *(uint8_t *)(v36 + 76) = 255;
                *(uint64_u *)(v36 + 80) = 0xffffffffffffffff;
                *(uint64_u *)(v36 + 88) = 0;
                *(uint64_u *)(v36 + 96) = 0;
                *(uint64_u *)(v36 + 104) = 0;
                *(uint64_u *)(v36 + 112) = 0;
                *(uint32_u *)(v36 + 120) = 0;
                *(uint32_u *)(v36 + 124) = 0xffffffff;
                *(uint8_t *)(v36 + 128) = 0;
                *(uint16_u *)(v36 + 130) = local_13e;
                *(uint16_u *)(v36 + 132) = local_13c;
                v39 = v35 + local_248;
                v40 = (void *)(v39 + 32);
                v41 = *(uint32_u *)v40;
                v42 = v41 + 1;
                *(uint32_u *)v40 = v42;
                v43 = (void *)(v39 + 36);
                v44 = *(uint32_u *)v43;
                if (v42 <= v44) goto continue_b35;
                v45 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v44, 8);
                *(uint32_u *)v43 = v45;
                v46 = (void *)(v39 + 24);
                v47 = *(uint64_u *)v46;
                if (v47 != 0 || (int32_t)v45 >= 1) {
                    *(uint64_u *)v46 = sub_140324c10(v47, (uint32_t)(v45 << 3), 8) /* likely */;
                }
            continue_b35:
                *(uint64_u *)(*(uint64_u *)(v39 + 24) + ((int64_t)v41 << 3)) = *(uint64_u *)local_220;
                v48 = v18 + 1;
                this = (struct class_141ca1700 *)local_1e0;
                v17 = v17 + 6;
                v18 = v48;
            } while (v18 < (int32_t)this->f0x1a8_32);
            v2 = *(ptr_u *)local_1e8;
            v1 = local_228;
        }
        local_1d8 = 0;
        *(uint64_u *)local_1d0 = 0;
        sub_1407ceaa0(v2, local_210, 1);
        v49 = *(float_u *)&local_208[4];
        v50 = (v49 - *(float_u *)local_210) * 0.5f;
        *(float_u *)local_238 = v50;
        v51 = as_f32(local_200);
        v52 = (v51 - *(float_u *)&local_210[4]) * 0.5f;
        *(float_u *)&local_238[4] = v52;
        v53 = as_f32(local_1fc);
        v54 = (v53 - *(float_u *)local_208) * 0.5f;
        local_230 = as_u32(v54);
        v55 = (v49 + *(float_u *)local_210) * 0.5f;
        *(float_u *)local_220 = v55;
        v56 = (v51 + *(float_u *)&local_210[4]) * 0.5f;
        *(float_u *)&local_220[4] = v56;
        v57 = (v53 + *(float_u *)local_208) * 0.5f;
        local_218 = as_u32(v57);
        sub_1407862a0(local_220, local_238, &local_1d8, 0) /* likely */;
        v58 = *(uint32_u *)local_1d0;
        if (v58 >= 2) {
            if (v58 >= 1) {
                v59 = 0;
                v60 = 0;
                do {
                    v61 = *(ptr_u *)(local_1d8 + v59);
                    if ((void *)v61 == v2) goto continue_b62;
                    if (v61->f0x398_64 == 0) goto continue_b62;
                    if ((uint32_t)VCALL(v61, 235)(v61) /* likely */ == 0) goto continue_b62;
                    if ((v61->f0x410_8 & 1) != 0 && (v2->f0x410_8 & 1) == 0) goto continue_b62;
                    v62 = v61->f0x430_64;
                    v63 = v62 + ((int64_t)(int32_t)v61->f0x438_32 << 3);
                    v64 = (void *)v62;
                    while ((uint64_t)v64 < v63) {
                        if (*(uint64_u *)v64 == (uint64_t)v2) {
                            if ((uint32_t)(((uint64_t)v64 - v62) >> 3) != -1) goto continue_b62;
                            break;
                        }
                        v64 = v64 + 8;
                    }
                    v65 = v2->f0x430_64;
                    v66 = v65 + ((int64_t)(int32_t)v2->f0x438_32 << 3);
                    v67 = (void *)v65;
                    while ((uint64_t)v67 < v66) {
                        if (*(uint64_u *)v67 == (uint64_t)v61) {
                            if ((uint32_t)(((uint64_t)v67 - v65) >> 3) != -1) goto continue_b62;
                            break;
                        }
                        v67 = v67 + 8;
                    }
                    *(uint64_u *)local_210 = 0;
                    *(uint64_u *)local_208 = 0;
                    v68 = *(float_u *)(sub_14080a340() + 1368);
                    *(float_u *)local_238 = v50 + v68;
                    *(float_u *)&local_238[4] = v52 + v68;
                    local_230 = as_u32(v54 + v68);
                    *(float_u *)local_220 = v55;
                    *(float_u *)&local_220[4] = v56;
                    local_218 = as_u32(v57);
                    v69 = (struct s_1407d1620_0 *)v61->f0x398_64;
                    if (v69 != NULL) {
                        sub_1407d1620(v69, local_220, local_238, local_210, 1, 1, 0, 0, 0);
                    }
                    if (*(int32_u *)local_208 >= 1) {
                        v70 = 0;
                        v71 = 0;
                        do {
                            sub_1407a6c70(__noarg, *(uint64_u *)(v70 + *(uint64_u *)local_210), &local_248, 0, 1);
                            v72 = v71 + 1;
                            v70 = v70 + 8;
                            v71 = v72;
                        } while (v71 < *(int32_u *)local_208);
                    }
                    *(uint64_u *)local_208 = 0;
                    v73 = *(uint64_u *)local_210;
                    if (v73 != 0) {
                        sub_140324820(v73) /* likely */;
                        *(uint64_u *)local_210 = 0;
                    }
                continue_b62:
                    v74 = v60 + 1;
                    v59 = v59 + 8;
                    v60 = v74;
                } while (v60 < *(int32_u *)local_1d0);
            }
            v75 = *(uint32_u *)&g_1424fe378;
            if (((uint8_t)v75 & 2) == 0) {
                *(uint32_u *)&g_1424fe378 = v75 | 2;
                *(uint64_u *)&g_1424fe380 = 0;
                *(uint64_u *)&g_1424fe388 = 0;
                atexit(sub_141a10410);
            }
            v76 = *(uint32_u *)&g_1424fe38c;
            *(uint32_u *)&g_1424fe388 = 0;
            if (v76 <= -1 && v76 != 0) {
                *(uint32_u *)&g_1424fe38c = 0;
                v77 = *(uint64_u *)&g_1424fe380;
                if (v77 != 0) {
                    *(uint64_u *)&g_1424fe380 = sub_140324c10(v77, 0, 8) /* likely */;
                }
            }
            this->vt->vf81(this, &local_248, v1, 1, 0, &g_1424fe380, 0xbf800000, 0xbf800000, 0) /* likely */;
            v78 = *(uint32_u *)&g_1424fe378;
            if (((uint8_t)v78 & 4) == 0) {
                *(uint32_u *)&g_1424fe378 = v78 | 4;
                *(uint64_u *)&g_1424fe390 = 0;
                *(uint64_u *)&g_1424fe398 = 0;
                atexit(sub_141a101d0);
            }
            v79 = *(uint32_u *)&g_1424fe388;
            if (v79 < 1) {
                v80 = v79;
            } else {
                v81 = 0;
                v82 = 0;
                do {
                    v83 = *(ptr_u *)&g_1424fe380;
                    *(ptr_u *)local_220 = v83;
                    v84 = *(uint32_u *)&g_1424fe39c;
                    if (v84 > 1) {
                        v85 = 0;
                        v86 = (uint32_t)v84;
                    } else {
                        *(uint32_u *)&g_1424fe398 = 0;
                        *(uint32_u *)&g_1424fe39c = 2;
                        *(uint64_u *)&g_1424fe390 = sub_140324c10(*(uint64_u *)&g_1424fe390, 16, 8) /* likely */;
                        v85 = *(uint32_u *)&g_1424fe398;
                        v86 = *(uint32_u *)&g_1424fe39c;
                    }
                    v87 = v85 + 1;
                    *(uint32_u *)&g_1424fe398 = v87;
                    if ((int32_t)v87 > (int32_t)v86) {
                        v88 = sub_1402d7bd0(v87, v86, 8);
                        *(uint32_u *)&g_1424fe39c = v88;
                        v89 = *(uint64_u *)&g_1424fe390;
                        if (v89 != 0 || (int32_t)v88 >= 1) {
                            *(uint64_u *)&g_1424fe390 = sub_140324c10(v89, (uint32_t)(v88 << 3), 8) /* likely */;
                        }
                    }
                    v90 = v81 + (uint64_t)v83;
                    *(uint64_u *)(*(uint64_u *)&g_1424fe390 + ((int64_t)(int32_t)v85 << 3)) = *(uint64_u *)(v90 + 32);
                    v91 = *(uint32_u *)&g_1424fe398;
                    v92 = v91 + 1;
                    *(uint32_u *)&g_1424fe398 = v92;
                    v93 = *(uint32_u *)&g_1424fe39c;
                    if (v92 <= v93) {
                        v94 = *(ptr_u *)&g_1424fe390;
                    } else {
                        v95 = sub_1402d7bd0((uint32_t)v92, (uint32_t)v93, 8);
                        *(uint32_u *)&g_1424fe39c = v95;
                        v94 = *(ptr_u *)&g_1424fe390;
                        if (v94 != NULL || (int32_t)v95 >= 1) {
                            v94 = (void *)sub_140324c10(v94, (uint32_t)(v95 << 3), 8) /* likely */;
                            *(ptr_u *)&g_1424fe390 = v94;
                        }
                    }
                    *(uint64_u *)(v94 + ((int64_t)v91 << 3)) = *(uint64_u *)(v90 + 40);
                    if (*(int32_u *)&g_1424fe398 < 1) goto continue_b100;
                    v96 = 0;
                    v97 = 0;
                    do {
                        v98 = *(ptr_u *)*(uint64_u *)(v96 + *(uint64_u *)&g_1424fe390);
                        if (sub_1407d48c0(v98) == 0 || *(uint64_u *)(v98->f0x2c0_64 + 928) != (uint64_t)v98) {
                            if (sub_1407d48c0(v98) == 0) {
                                v98 = NULL;
                            } else {
                                v98 = *(ptr_u *)(v98->f0x2c0_64 + 928);
                            }
                        }
                        if (v98->f0x2bc_32 != 0) {
                            v99 = v81 + (uint64_t)v83;
                            v100 = *(float_u *)(v99 + 8);
                            v101 = *(float_u *)(v99 + 4);
                            v102 = *(float_u *)v99;
                            v103 = v98->f0x370_f32;
                            v104 = v98->f0x360_f32;
                            v105 = v98->f0x380_f32;
                            v106 = v98->f0x390_f32;
                            v107 = v98->f0x364_f32;
                            v108 = v98->f0x374_f32;
                            v109 = v98->f0x384_f32;
                            v110 = v98->f0x394_f32;
                            v111 = v98->f0x378_f32;
                            *(float_u *)local_210 = v103 * v101 + v104 * v102 + v105 * v100 + v106;
                            *(float_u *)&local_210[4] = v108 * v101 + v107 * v102 + v109 * v100 + v110;
                            *(float_u *)local_208 = v111 * v101 + v98->f0x368_f32 * v102 + v98->f0x388_f32 * v100 + v98->f0x398_f32;
                            v112 = *(float_u *)(v99 + 20);
                            v113 = *(float_u *)(v99 + 16);
                            v114 = *(float_u *)(v99 + 12);
                            *(float_u *)local_238 = v114 * v104 + v113 * v103 + v112 * v105 + v106;
                            *(float_u *)&local_238[4] = v113 * v108 + v114 * v107 + v112 * v109 + v110;
                            local_230 = as_u32(v113 * v111 + v114 * v98->f0x368_f32 + v112 * v98->f0x388_f32 + v98->f0x398_f32);
                        } else {
                            v115 = v81 + (uint64_t)v83;
                            *(uint64_u *)local_210 = *(uint64_u *)v115;
                            *(uint32_u *)local_208 = *(uint32_u *)(v115 + 8);
                            *(uint64_u *)local_238 = *(uint64_u *)(v115 + 12);
                            local_230 = *(uint32_u *)(v115 + 20);
                        }
                        if ((int32_t)v98->f0xf8_32 < 1) goto continue_b99;
                        v116 = 0;
                        do {
                            sub_1407fbf00(v98, (int64_t)v116 * 176 + v98->f0xf0_64, local_210, local_238, 0xffff, 0, 0, 0);
                            v117 = v116 + 1;
                            v116 = v117;
                        } while (v116 < (int32_t)v98->f0xf8_32);
                        v83 = *(ptr_u *)local_220;
                    continue_b99:
                        v118 = v97 + 1;
                        v96 = v96 + 8;
                        v97 = v118;
                    } while (v97 < *(int32_u *)&g_1424fe398);
                continue_b100:
                    v119 = v82 + 1;
                    v120 = *(uint32_u *)&g_1424fe388;
                    v81 = v81 + 64;
                    v82 = v119;
                } while (v82 < v120);
                v80 = v120;
                this = (struct class_141ca1700 *)local_1e0;
            }
            if (v80 >= 1) {
                v121 = 0;
                v122 = 0;
                do {
                    v123 = (void *)(*(uint64_u *)&g_1424fe380 + v121);
                    v124 = *(uint32_u *)&g_1424fe39c;
                    if (v124 > 1) {
                        v125 = 0;
                        v126 = (uint32_t)v124;
                    } else {
                        *(uint32_u *)&g_1424fe398 = 0;
                        *(uint32_u *)&g_1424fe39c = 2;
                        *(uint64_u *)&g_1424fe390 = sub_140324c10(*(uint64_u *)&g_1424fe390, 16, 8) /* likely */;
                        v125 = *(uint32_u *)&g_1424fe398;
                        v126 = *(uint32_u *)&g_1424fe39c;
                    }
                    v127 = v125 + 1;
                    *(uint32_u *)&g_1424fe398 = v127;
                    if ((int32_t)v127 > (int32_t)v126) {
                        v128 = sub_1402d7bd0(v127, v126, 8);
                        *(uint32_u *)&g_1424fe39c = v128;
                        v129 = *(uint64_u *)&g_1424fe390;
                        if (v129 != 0 || (int32_t)v128 >= 1) {
                            *(uint64_u *)&g_1424fe390 = sub_140324c10(v129, (uint32_t)(v128 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(*(uint64_u *)&g_1424fe390 + ((int64_t)(int32_t)v125 << 3)) = *(uint64_u *)(v123 + 32);
                    v130 = *(uint32_u *)&g_1424fe398;
                    v131 = v130 + 1;
                    *(uint32_u *)&g_1424fe398 = v131;
                    v132 = *(uint32_u *)&g_1424fe39c;
                    if (v131 <= v132) {
                        v133 = *(ptr_u *)&g_1424fe390;
                    } else {
                        v134 = sub_1402d7bd0((uint32_t)v131, (uint32_t)v132, 8);
                        *(uint32_u *)&g_1424fe39c = v134;
                        v133 = *(ptr_u *)&g_1424fe390;
                        if (v133 != NULL || (int32_t)v134 >= 1) {
                            v133 = (void *)sub_140324c10(v133, (uint32_t)(v134 << 3), 8) /* likely */;
                            *(ptr_u *)&g_1424fe390 = v133;
                        }
                    }
                    *(uint64_u *)(v133 + ((int64_t)v130 << 3)) = *(uint64_u *)(v123 + 40);
                    this->vt->vf83(this, v123, v123 + 12, &g_1424fe390, 0, 0, 0, *(uint64_u *)(v123 + 48), *(uint64_u *)(v123 + 56), &local_138) /* likely */;
                    v135 = v122 + 1;
                    v136 = *(uint32_u *)&g_1424fe388;
                    v121 = v121 + 64;
                    v122 = v135;
                } while (v122 < v136);
                v80 = v136;
            }
            *(uint32_u *)local_1e8 = 0;
            if (v80 >= 1) {
                *(uint64_u *)local_220 = 0;
                v137 = 0;
                do {
                    v138 = *(uint64_u *)&g_1424fe380;
                    v139 = *(uint32_u *)&g_1424fe39c;
                    if (v139 > 1) {
                        v140 = 0;
                        v141 = (uint32_t)v139;
                    } else {
                        *(uint32_u *)&g_1424fe398 = 0;
                        *(uint32_u *)&g_1424fe39c = 2;
                        *(uint64_u *)&g_1424fe390 = sub_140324c10(*(uint64_u *)&g_1424fe390, 16, 8) /* likely */;
                        v140 = *(uint32_u *)&g_1424fe398;
                        v141 = *(uint32_u *)&g_1424fe39c;
                    }
                    v142 = v140 + 1;
                    *(uint32_u *)&g_1424fe398 = v142;
                    if ((int32_t)v142 > (int32_t)v141) {
                        v143 = sub_1402d7bd0(v142, v141, 8);
                        *(uint32_u *)&g_1424fe39c = v143;
                        v144 = *(uint64_u *)&g_1424fe390;
                        if (v144 != 0 || (int32_t)v143 >= 1) {
                            *(uint64_u *)&g_1424fe390 = sub_140324c10(v144, (uint32_t)(v143 << 3), 8) /* likely */;
                        }
                    }
                    v145 = v137 + v138;
                    *(uint64_u *)(*(uint64_u *)&g_1424fe390 + ((int64_t)(int32_t)v140 << 3)) = *(uint64_u *)(v145 + 32);
                    v146 = *(uint32_u *)&g_1424fe398;
                    v147 = v146 + 1;
                    *(uint32_u *)&g_1424fe398 = v147;
                    v148 = *(uint32_u *)&g_1424fe39c;
                    if (v147 <= v148) {
                        v149 = *(ptr_u *)&g_1424fe390;
                    } else {
                        v150 = sub_1402d7bd0((uint32_t)v147, (uint32_t)v148, 8);
                        *(uint32_u *)&g_1424fe39c = v150;
                        v149 = *(ptr_u *)&g_1424fe390;
                        if (v149 != NULL || (int32_t)v150 >= 1) {
                            v149 = (void *)sub_140324c10(v149, (uint32_t)(v150 << 3), 8) /* likely */;
                            *(ptr_u *)&g_1424fe390 = v149;
                        }
                    }
                    *(uint64_u *)(v149 + ((int64_t)v146 << 3)) = *(uint64_u *)(v145 + 40);
                    local_1ec = 0;
                    if (*(int32_u *)&g_1424fe398 < 1) goto continue_b153;
                    *(uint64_u *)local_210 = 0;
                    v151 = 0;
                    v152 = 0;
                    do {
                        v153 = *(ptr_u *)*(uint64_u *)(v151 + *(uint64_u *)&g_1424fe390);
                        local_1c8 = (uint64_t)v153;
                        if (sub_1407d48c0(v153) == 0 || *(uint64_u *)(v153->f0x2c0_64 + 928) != (uint64_t)v153) {
                            if (sub_1407d48c0(v153) == 0) goto continue_b152;
                            v153 = *(ptr_u *)(v153->f0x2c0_64 + 928);
                            local_1c8 = (uint64_t)v153;
                        }
                        if (v153 == NULL) goto continue_b152;
                        if ((int32_t)v153->f0xf8_32 < 1) goto continue_b152;
                        local_1f0 = 0;
                        v154 = 0;
                        v155 = 0;
                        do {
                            v156 = (void *)v153->f0xf0_64;
                            *(ptr_u *)local_238 = v156;
                            v157 = v156 + v154;
                            v158 = *(uint32_u *)(v157 + 40);
                            if (v158 == 0) goto continue_b150;
                            v159 = 0;
                            v160 = 0;
                            v161 = *(uint16_u *)*(uint64_u *)(v157 + 32) != 0xffff;
                            v162 = 0;
                            do {
                                v163 = v159 + 1;
                                v160 = v160 + 1;
                                if (v160 < v158) {
                                    v164 = (void *)(*(uint64_u *)(v156 + v154 + 32) + (v160 << 1));
                                    while (v161 == (*(uint16_u *)v164 != 0xffff)) {
                                        v163 = v163 + 1;
                                        v160 = v160 + 1;
                                        if (v160 >= v158) break;
                                        v164 = v164 + 2;
                                    }
                                }
                                v165 = v163 - v159;
                                if (v161 == 0) goto continue_b148;
                                if (v162 != v159) {
                                    v166 = *(uint64_u *)(v156 + v154 + 32);
                                    memmove(v166 + ((int64_t)v162 << 1), v166 + ((int64_t)v159 << 1), (int64_t)v165 << 1, 0xffff) /* likely */;
                                    v156 = *(ptr_u *)local_238;
                                }
                                v162 = v162 + v165;
                            continue_b148:
                                v159 = v163;
                                v161 = v161 ^ 1;
                            } while (v160 < v158);
                            *(uint32_u *)(v156 + v154 + 40) = v162;
                            v155 = local_1f0;
                            v153 = (struct s_1407bc2b0_40 *)local_1c8;
                        continue_b150:
                            v167 = v155 + 1;
                            local_1f0 = v167;
                            v154 = v154 + 176;
                            v155 = v167;
                        } while (v155 < (int32_t)v153->f0xf8_32);
                        v152 = local_1ec;
                    continue_b152:
                        v168 = v152 + 1;
                        local_1ec = v168;
                        v151 = *(uint64_u *)local_210 + 8;
                        *(uint64_u *)local_210 = v151;
                        v152 = v168;
                    } while (v152 < *(int32_u *)&g_1424fe398);
                continue_b153:
                    v169 = *(uint32_u *)local_1e8 + 1;
                    *(uint32_u *)local_1e8 = v169;
                    v137 = *(uint64_u *)local_220 + 64;
                    *(uint64_u *)local_220 = v137;
                } while (v169 < *(int32_u *)&g_1424fe388);
            }
        }
        *(uint64_u *)local_1d0 = 0;
        v170 = local_1d8;
        if (v170 != 0) {
            sub_140324820(v170) /* likely */;
        }
        this = (struct class_141ca1700 *)local_1e0;
        v1 = local_228;
    }
    v171 = *(uint32_u *)local_240;
    if (v171 >= 1) {
        v172 = 0;
        v173 = v171;
        do {
            v174 = v172 + local_248;
            *(uint64_u *)(v174 + 32) = 0;
            v175 = (void *)(v174 + 24);
            v176 = *(uint64_u *)v175;
            if (v176 != 0) {
                sub_140324820(v176) /* likely */;
                *(uint64_u *)v175 = 0;
            }
            v172 = v172 + 136;
            v173 = v173 - 1;
        } while (v173 != 0);
    }
    *(uint32_u *)local_240 = 0;
    if (*(uint32_u *)&local_240[4] != 0) {
        *(uint32_u *)&local_240[4] = 0;
        v177 = local_248;
        if (v177 != 0) {
            local_248 = sub_140324c10(v177, 0, 8) /* likely */;
        }
    }
    sub_1407e7fb0(sub_1407d2f40(this), this);
    if ((int32_t)this->f0xf8_32 >= 1) {
        v178 = 0;
        do {
            sub_1407a6c70(__noarg, (int64_t)v178 * 176 + this->f0xf0_64, &local_248, 0, 1);
            v179 = v178 + 1;
            v178 = v179;
        } while (v178 < (int32_t)this->f0xf8_32);
    }
    this->vt->vf81(this, &local_248, v1, 0, 0, 0, 0xbf800000, 0xbf800000, &local_138) /* likely */;
    v180 = *(uint32_u *)local_240;
    if (v180 >= 1) {
        v181 = 0;
        v182 = v180;
        do {
            v183 = v181 + local_248;
            *(uint64_u *)(v183 + 32) = 0;
            v184 = (void *)(v183 + 24);
            v185 = *(uint64_u *)v184;
            if (v185 != 0) {
                sub_140324820(v185) /* likely */;
                *(uint64_u *)v184 = 0;
            }
            v181 = v181 + 136;
            v182 = v182 - 1;
        } while (v182 != 0);
    }
    *(uint32_u *)local_240 = 0;
    if (*(uint32_u *)&local_240[4] != 0) {
        *(uint32_u *)&local_240[4] = 0;
        v186 = local_248;
        if (v186 != 0) {
            local_248 = sub_140324c10(v186, 0, 8) /* likely */;
        }
    }
    if (sub_1407889e0(0) != 0) {
        v187 = (struct s_1407bc2b0_32 *)this->f0x2c0_64;
        if (v187 == NULL) {
            v187 = (struct s_1407bc2b0_32 *)this->f0x40_64;
            if (v187 == NULL) {
                this->f0x2c0_64 = (uint64_t)v187;
            } else {
                v188 = *(ptr_u *)&g_1424f7d70;
                if (v188 == NULL) {
                    *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                    sub_1405bb570();
                    v188 = *(ptr_u *)&g_1424f7d70;
                    if (v188 == NULL) {
                        this->f0x2c0_64 = (uint64_t)v187;
                        goto L_b185;
                    }
                }
                v189 = (struct s_1407bc2b0_33 *)v187->f0x50_64;
                if (v189 == NULL) {
                    v187 = NULL;
                    this->f0x2c0_64 = (uint64_t)v187;
                } else {
                    do {
                        if (v189 == v188) {
                            this->f0x2c0_64 = (uint64_t)v187;
                            goto L_b185;
                        }
                        v189 = (struct s_1407bc2b0_33 *)v189->f0x80_64;
                    } while (v189 != NULL);
                    v187 = NULL;
                    this->f0x2c0_64 = (uint64_t)v187;
                }
            }
        }
    L_b185:
        if (v187->f0x398_64 == (uint64_t)this) {
            sub_1407aab00(this);
        }
        local_228 = 0;
        if (*(int32_u *)&g_1424fe370 >= 1) {
            v190 = 0;
            do {
                v191 = *(uint64_u *)&g_1424fe368 + v190;
                v192 = *(ptr_u *)v191;
                v193 = *(uint16_u *)(v191 + 8);
                v194 = v192->f0xa8_32;
                v195 = v192->f0x80_32;
                if (v194 < 1) {
                    v196 = (struct s_1407bc2b0_43 *)(*(uint32_u *)(v192->f0x78_64 + (v193 << 4)) + v192->f0x88_64);
                } else if ((uint32_t)v194 == v195 || v195 == 0) {
                    v196 = *(ptr_u *)(v192->f0xa0_64 + (v193 << 3));
                } else {
                    sub_1407e4bf0(v192);
                    v196 = (struct s_1407bc2b0_43 *)(*(uint32_u *)(v192->f0x78_64 + (v193 << 4)) + v192->f0x88_64);
                }
                v197 = (struct s_1407bc2b0_44 *)v196->f0x8_64;
                if (sub_1407d48c0(v197) == 0 || *(uint64_u *)(v197->f0x2c0_64 + 928) != (uint64_t)v197) {
                    if (sub_1407d48c0(v197) == 0) {
                        v197 = NULL;
                    } else {
                        v197 = *(ptr_u *)(v197->f0x2c0_64 + 928);
                    }
                }
                v198 = (struct s_1407bc2b0_46 *)sub_1407d4020(v197, v196->f0xe0_16);
                if (v198 == NULL) goto continue_b219;
                if ((int32_t)v198->f0x28_32 < 1) goto continue_b219;
                v199 = 0;
                v200 = 0;
                do {
                    v201 = (struct s_1407bc2b0_44 *)v196->f0x8_64;
                    v202 = *(uint16_u *)(v199 + v198->f0x20_64);
                    v203 = v201->f0xa8_32;
                    v204 = v201->f0x80_32;
                    if (v203 < 1) {
                        v205 = *(uint32_u *)(v201->f0x78_64 + (v202 << 4)) + v201->f0x88_64;
                    } else if ((uint32_t)v203 == v204 || v204 == 0) {
                        v205 = *(uint64_u *)(v201->f0xa0_64 + (v202 << 3));
                    } else {
                        sub_1407e4bf0(v201);
                        v205 = *(uint32_u *)(v201->f0x78_64 + (v202 << 4)) + v201->f0x88_64;
                    }
                    if (v205 != (uint64_t)v196) goto continue_1407bd706;
                    v206 = ~(uint32_t)v200 + v198->f0x28_32;
                    if (v206 != 0) {
                        v207 = v198->f0x20_64;
                        memmove(v207 + ((int64_t)(int32_t)v200 << 1), v207 + ((int64_t)(int32_t)(v200 + 1) << 1), (int64_t)v206 << 1, v207) /* likely */;
                    }
                    v198->f0x28_32 = v198->f0x28_32 - 1;
                    v208 = sub_1402d7bd0(v198->f0x28_32, v198->f0x2c_32, 2);
                    if ((uint32_t)v208 != v198->f0x2c_32) {
                        v198->f0x2c_32 = v208;
                        v209 = v198->f0x20_64;
                        if (v209 != 0 || (int32_t)v208 >= 1) {
                            v198->f0x20_64 = sub_140324c10(v209, (uint32_t)(v208 << 1), 8) /* likely */;
                        }
                    }
                    v196->f0xe0_16 = 0xffff;
                    goto continue_b219;
                continue_1407bd706:
                    v210 = (uint32_t)v200 + 1;
                    v199 = v199 + 2;
                    v200 = (uint32_t)v210;
                } while (v210 < (int32_t)v198->f0x28_32);
            continue_b219:
                v211 = local_228 + 1;
                local_228 = v211;
                v190 = v190 + 16;
            } while (v211 < *(int32_u *)&g_1424fe370);
            this = (struct class_141ca1700 *)local_1e0;
        }
        sub_1407e4bf0(this);
    }
    v212 = *(uint32_u *)local_240;
    if (v212 >= 1) {
        v213 = 0;
        v214 = v212;
        do {
            v215 = v213 + local_248;
            *(uint64_u *)(v215 + 32) = 0;
            v216 = (void *)(v215 + 24);
            v217 = *(uint64_u *)v216;
            if (v217 != 0) {
                sub_140324820(v217) /* likely */;
                *(uint64_u *)v216 = 0;
            }
            v213 = v213 + 136;
            v214 = v214 - 1;
        } while (v214 != 0);
    }
    *(uint64_u *)local_240 = 0;
    v218 = local_248;
    if (v218 != 0) {
        sub_140324820(v218) /* likely */;
        local_248 = 0;
    }
    local_f0 = 0;
    v219 = local_f8;
    if (v219 != 0) {
        sub_140324820(v219) /* likely */;
        local_f8 = 0;
    }
    sub_1402d3ad0(&local_138);
    return;
}
