/* class_1420a2590::vf132 @ 0x141909940
 * name: class_1420a2590::vf132 (vtable); C name class_1420a2590__vf132
 * 4758 bytes, 181 blocks, 1130 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0141a, unwind sub_141a01437
 * calls:
 *   0x141909b2f (indirect)
 *   0x141909d2d (indirect)
 *   0x141909d6e (indirect)
 *   0x141909da3 (indirect)
 *   0x141909db8 (indirect)
 *   0x141909ded (indirect)
 *   0x141909e2e (indirect)
 *   0x141909ea0 sub_141753760
 *   0x141909eb5 sub_141722ab0
 *   0x141909ed2 (indirect)
 *   0x141909f05 (indirect)
 *   0x141909f3b sub_141922440
 *   0x141909fd0 sub_14174e830
 *   0x14190a011 (indirect)
 *   0x14190a03f sub_14174e770
 *   0x14190a094 sub_14174e830
 *   0x14190a0d5 (indirect)
 *   0x14190a104 sub_14174e770
 *   0x14190a2c0 sub_141921c00
 *   0x14190a304 sub_14174ed30
 *   0x14190a390 sub_141921c00
 *   0x14190a3d4 sub_14174ed30
 *   0x14190a449 sub_14174f020
 *   0x14190a5e2 sub_141921f00
 *   0x14190a68b (indirect)
 *   0x14190a69a sub_14174aa10
 *   0x14190a6be sub_14174c420
 *   0x14190a6c6 sub_14190cb40
 *   0x14190a76d sub_14174ed30
 *   0x14190a85f sub_141921c00
 *   0x14190a892 sub_14174ed30
 *   0x14190a8ca sub_14174ed30
 *   0x14190a9cf (indirect)
 *   0x14190aa24 (indirect)
 *   0x14190aab2 (indirect)
 *   0x14190ab04 (indirect)
 *   0x14190ab75 sub_1419179a0
 *   0x14190ab7c sub_141916d30
 *   0x14190ab94 (indirect)
 *   0x14190aba1 __security_check_cookie
 * structure: 89 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255b220 g_14255b220 read 8
 * class: class_1420a2590 (slot 132, introduced)
 * vtable slots:
 *   slot 132 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i8@rax class_1420a2590__vf132(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141909940_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141909940_32 * */
    uint64_t f0x10_64; /* struct s_141909940_32 * */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[180];
    uint16_t f0x170_16;
    uint8_t _pad_0x172[18];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[2];
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_1) == 440, "");

struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_8, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, … (75 in all) */

struct class_142076ac0; /* likely: a class, its layout is in types.h */

struct s_141909940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141909940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_32) == 40, "");

struct s_141909940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[792];
    uint32_t f0x3cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_33) == 976, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x4c0_64 */

struct s_141909940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6504];
    uint32_t f0x1968_32;
    uint32_t f0x196c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_34) == 6512, "");

struct s_141909940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6456];
    uint32_t f0x1938_32;
    uint32_t f0x193c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_35) == 6464, "");

struct s_141909940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6384];
    uint32_t f0x18f0_32;
    uint32_t f0x18f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_36) == 6392, "");

struct s_141909940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6480];
    uint32_t f0x1950_32;
    uint32_t f0x1954_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_37) == 6488, "");

struct s_141909940_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6432];
    uint32_t f0x1920_32;
    uint32_t f0x1924_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_38) == 6440, "");

struct s_141909940_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_39) == 24, "");

struct s_141909940_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141909940_43 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_40) == 24, "");

struct s_141909940_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_41) == 24, "");

struct s_141909940_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_42) == 48, "");

struct s_141909940_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_43) == 20, "");

struct s_14174aa10_0; /* likely: accessed elsewhere (types.h) */

struct s_141909940_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909940_44) == 24, "");

// 0x141909940 class_1420a2590__vf132 (4758 bytes)
// likely: the result (heuristic)
int8_t class_1420a2590__vf132(struct class_1420a2590 *this, struct s_141909940_1 *a2)
{
    uint32_t v1, v2, v6, v11, v41, v42, v53, v55, v56, v60, v61, v73, v74, v84, v94, v96, v99, v101, v103,
        v105, v107, v109, v111, v116, v118, v124, v127, v129, v131, v132, v137, v155, v157, v158, v160,
        v161, v162, v163, v169, v172, v184, v189, v191, v192, v194, v195, v204, v205, v207, v208, v216;
    float v3, v5, v143, v145, v146, v147;
    struct class_142076ac0 *v4;
    struct s_141909940_33 *v7, *v38, *v51, *v52, *v57, *v70, *v83, *v87, *v133, *v217;
    struct s_141909940_32 *v8, *v9;
    int64_t v10, v47, v67, v80, v149, v193, v206;
    uint64_t v12, v13, v15, v17, v18, v20, v22, v23, v25, v28, v29, v31, v33, v34, v36, v40, v43, v45,
        v46, v49, v50, v54, v59, v62, v63, v65, v68, v69, v72, v75, v76, v78, v81, v82, v85, v86, v90,
        v95, v97, v106, v110, v112, v117, v119, v123, v128, v130, v138, v139, v140, v141, v144, v148,
        v150, v151, v152, v154, v164, v165, v166, v167, v168, v170, v173, v175, v178, v179, v180, v182,
        v185, v190, v196, v199, v201, v209, v212, v214;
    int32_t v14, v16, v19, v21, v24, v26, v27, v30, v32, v35, v37;
    void *v39, *v44, *v48, *v58, *v64, *v66, *v71, *v77, *v79, *v108, *v115, *v122, *v126, *v134, *v142,
        *v153, *v156, *v159, *v174, *v176, *v177, *v181, *v183, *v186, *v187, *v188, *v197, *v198, *v200,
        *v202, *v203, *v210, *v211, *v213, *v215, *v218;
    struct class_1420a2590 *v88;
    struct s_141909940_39 *v89;
    struct s_141909940_40 *v91;
    struct s_141909940_41 *v92;
    struct s_141909940_42 *v93;
    int16_t v98, v100, v102, v104, v113, v114, v120, v121;
    struct s_141909940_43 *v125;
    struct s_14174aa10_0 *v135;
    struct s_14174aa10_0 *v136;
    struct s_141909940_44 *v171;
    uint8_t v219;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];

    local_98 = 0xfffffffffffffffe;
    local_c0 = (uint64_t)this;
    v1 = a2->f0x0_32;
    v2 = v1 - 1;
    if (v2 < 2) {
        this->f0x8_32 = v1;
        *(uint128_u *)((void *)this + 272) = *(uint128_u *)((void *)a2 + 24);
        *(uint128_u *)((void *)this + 288) = *(uint128_u *)((void *)a2 + 40);
        this->f0x130_32 = a2->f0x38_32;
        this->f0x134_32 = a2->f0x3c_32;
        this->f0x138_32 = a2->f0x40_32;
        this->f0x13c_32 = a2->f0x44_32;
        this->f0x70_32 = a2->f0x50_32;
        this->f0x1c_32 = a2->f0x64_32;
        this->f0x14_32 = a2->f0x54_32;
        this->f0x18_32 = a2->f0x58_32;
        this->f0x10_32 = a2->f0x5c_32;
        this->f0x28_32 = a2->f0x68_32;
        this->f0x2c_32 = a2->f0x6c_32;
        this->f0x44_32 = a2->f0x70_32;
        this->f0x48_32 = a2->f0x7c_32;
        this->f0x78_32 = a2->f0x94_32;
        this->f0x7c_32 = a2->f0x98_32;
        this->f0x4c_32 = a2->f0x60_32;
        this->f0x24_32 = a2->f0x78_32;
        this->f0x20_32 = a2->f0x74_32;
        this->f0x30_32 = a2->f0x80_32;
        this->f0x34_32 = a2->f0x84_32;
        this->f0x38_f32 = 1.0f - a2->f0x88_f32;
        this->f0x3c_f32 = 1.0f - a2->f0x8c_f32;
        this->f0x40_32 = a2->f0x90_32;
        this->f0x50_32 = a2->f0x9c_32;
        this->f0x54_32 = a2->f0xa0_32;
        this->f0x58_32 = a2->f0xa4_32;
        this->f0x5c_32 = a2->f0xa8_32;
        this->f0x60_32 = a2->f0xac_32;
        this->f0x64_32 = a2->f0xb0_32;
        this->f0x84_32 = a2->f0xb4_32;
        this->f0x88_32 = a2->f0xb4_32;
        v3 = a2->f0xb8_f32;
        if (v3 >= 0.0f) {
            this->f0x80_f32 = v3;
        } else {
            v4 = *(ptr_u *)&g_14255b220;
            this->f0x80_f32 = f32_sqrt(as_f32((uint32_t)v4->vt->vf3(v4, 2) /* likely */));
        }
        *(uint128_u *)((void *)this + 384) = *(uint128_u *)((void *)a2 + 192);
        *(uint128_u *)((void *)this + 400) = *(uint128_u *)((void *)a2 + 208);
        *(uint128_u *)((void *)this + 416) = *(uint128_u *)((void *)a2 + 224);
        *(uint128_u *)((void *)this + 432) = *(uint128_u *)((void *)a2 + 240);
        *(uint128_u *)((void *)this + 448) = *(uint128_u *)((void *)a2 + 256);
        *(uint128_u *)((void *)this + 464) = *(uint128_u *)((void *)a2 + 272);
        *(uint128_u *)((void *)this + 480) = *(uint128_u *)((void *)a2 + 288);
        *(uint128_u *)((void *)this + 496) = *(uint128_u *)((void *)a2 + 304);
        *(uint128_u *)((void *)this + 512) = *(uint128_u *)((void *)a2 + 320);
        *(uint128_u *)((void *)this + 528) = *(uint128_u *)((void *)a2 + 336);
        *(uint128_u *)((void *)this + 544) = *(uint128_u *)((void *)a2 + 352);
        this->f0x142_16 = a2->f0x170_16;
        *(uint128_u *)((void *)this + 324) = *(uint128_u *)((void *)a2 + 372);
        this->f0x8c_32 = a2->f0x184_32;
        this->f0x90_32 = a2->f0x188_32;
        this->f0x94_32 = a2->f0x18c_32;
        this->f0x98_32 = a2->f0x190_32;
        this->f0x9c_32 = a2->f0x194_32;
        this->f0xa0_32 = a2->f0x198_32;
        this->f0x3f4_32 = a2->f0x19c_32;
        this->f0xc_32 = a2->f0x1a4_32;
        v5 = a2->f0x48_f32 * 0.5f;
        this->f0x68_f32 = v5;
        this->f0x6c_32 = a2->f0x4c_32;
        this->f0x158_64 = a2->f0x1b0_64;
        this->f0x160_64 = a2->f0x1a8_64;
        this->f0x140_16 = a2->f0x1a0_16;
        v6 = this->f0x8_32;
        if (v6 != 1) {
            if (v6 != 2) {
                v7 = NULL;
            } else {
                v8 = (struct s_141909940_32 *)a2->f0x10_64;
                v7 = (struct s_141909940_33 *)v8->f0x20_64;
            }
        } else {
            v9 = (struct s_141909940_32 *)a2->f0x8_64;
            v7 = (struct s_141909940_33 *)v9->f0x20_64;
        }
        this->f0x168_64 = (uint64_t)v7;
        v10 = v7->f0x10_64 - v7->f0x8_64;
        v11 = v10 / 12;
        v12 = this->vt->vf2(this, v5, mulhi_s64((uint64_t)v10, 0x2aaaaaaaaaaaaaab)) /* likely */ + 1216;
        v13 = *(uint64_u *)v12 + 6504;
        *(uint32_u *)v13 = *(uint32_u *)v13 + v11;
        v14 = *(uint32_u *)v13;
        v15 = *(uint64_u *)v12 + 6508;
        v16 = *(uint32_u *)v15;
        *(uint32_u *)v15 = v14 < v16 ? v16 : v14;
        if ((a2->f0x1a4_32 & 0x1000) != 0) {
            v17 = this->vt->vf2(this) /* likely */ + 1216;
            v18 = *(uint64_u *)v17 + 6456;
            *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
            v19 = *(uint32_u *)v18;
            v20 = *(uint64_u *)v17 + 6460;
            v21 = *(uint32_u *)v20;
            *(uint32_u *)v20 = v19 < v21 ? v21 : v19;
        }
        if ((uint8_t)this->vt->vf90(this) /* likely */ == 0) {
            v22 = this->vt->vf2(this) /* likely */ + 1216;
            v23 = *(uint64_u *)v22 + 6384;
            *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
            v24 = *(uint32_u *)v23;
            v25 = *(uint64_u *)v22 + 6388;
            v26 = *(uint32_u *)v25;
            v27 = v24 < v26 ? v26 : v24;
            *(uint32_u *)v25 = v27;
            v28 = this->vt->vf2(this, (uint32_t)v27) /* likely */ + 1216;
            v29 = *(uint64_u *)v28 + 6480;
            *(uint32_u *)v29 = *(uint32_u *)v29 + v11;
            v30 = *(uint32_u *)v29;
            v31 = *(uint64_u *)v28 + 6484;
            v32 = *(uint32_u *)v31;
            *(uint32_u *)v31 = v30 < v32 ? v32 : v30;
            if ((a2->f0x1a4_32 & 0x1000) != 0) {
                v33 = this->vt->vf2(this) /* likely */ + 1216;
                v34 = *(uint64_u *)v33 + 6432;
                *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
                v35 = *(uint32_u *)v34;
                v36 = *(uint64_u *)v33 + 6436;
                v37 = *(uint32_u *)v36;
                *(uint32_u *)v36 = v35 < v37 ? v37 : v35;
            }
        }
        local_d8 = 0;
        v38 = (struct s_141909940_33 *)this->f0x168_64;
        v39 = (void *)this->f0x3c0_64;
        v40 = this->f0x3b8_64;
        v41 = (uint32_t)((v38->f0x70_64 - v38->f0x68_64) >> 2);
        v42 = (uint32_t)(((uint64_t)v39 - v40) >> 2);
        if (v41 <= v42) {
            if (v41 < v42) {
                sub_141722ab0((void *)this + 952, v40 + ((uint64_t)v41 << 2), v39);
            }
        } else {
            sub_141753760((void *)this + 952, v39, v41 - v42, &local_d8);
        }
        v43 = this->f0x3b8_64;
        if (v43 == this->f0x3c0_64) {
            if (v43 != 0) {
                v44 = *(ptr_u *)&g_1425578d0;
                VCALL(v44, 5)(v44, v43) /* likely */;
            }
            this->f0x3b8_64 = 0;
            this->f0x3c0_64 = 0;
            this->f0x3c8_64 = 0;
        }
        v45 = this->f0x3c0_64;
        if (this->f0x3c8_64 > v45) {
            v46 = this->f0x3b8_64;
            v47 = v45 - v46;
            v48 = *(ptr_u *)&g_1425578d0;
            v49 = VCALL(v48, 4)(v48, v46, (uint64_t)(uint32_t)((uint64_t)v47 >> 2) << 2) /* likely */;
            this->f0x3b8_64 = v49;
            v50 = v49 + (v47 >> 2 << 2);
            this->f0x3c0_64 = v50;
            this->f0x3c8_64 = v50;
        }
        local_d8 = 0;
        v51 = (struct s_141909940_33 *)this->f0x168_64;
        sub_141922440((void *)this + 976, (int64_t)(v51->f0x70_64 - v51->f0x68_64) >> 2, &local_d8);
        v52 = (struct s_141909940_33 *)this->f0x168_64;
        v53 = (uint32_t)((v52->f0x70_64 - v52->f0x68_64) >> 2);
        if (v53 != 0) {
            v54 = 0;
            v55 = 0;
            do {
                *(uint32_u *)(v54 + this->f0x3b8_64) = *(uint32_u *)(v54 + *(uint64_u *)(this->f0x168_64 + 104));
                *(uint32_u *)(v54 + this->f0x3d0_64) = v55;
                v56 = v55 + 1;
                v54 = v54 + 4;
                v55 = v56;
            } while (v55 < v53);
        }
        local_d8 = 0;
        v57 = (struct s_141909940_33 *)this->f0x168_64;
        v58 = (void *)this->f0x390_64;
        v59 = this->f0x388_64;
        v60 = (uint32_t)((v57->f0x58_64 - v57->f0x50_64) >> 2);
        v61 = (uint32_t)(((uint64_t)v58 - v59) >> 2);
        if (v60 <= v61) {
            if (v60 < v61) {
                this->f0x390_64 = (uint64_t)v58 - (((uint64_t)v58 - (v59 + ((uint64_t)v60 << 2))) & 0xfffffffffffffffc);
            }
        } else {
            sub_14174e830((void *)this + 904, v58, v60 - v61, &local_d8);
        }
        v62 = this->f0x388_64;
        if (v62 == this->f0x390_64) {
            if (v62 != 0) {
                v63 = *(uint64_u *)(v62 - 8);
                if (v63 != 0) {
                    v64 = *(ptr_u *)&g_1425578d0;
                    VCALL(v64, 5)(v64, v63) /* likely */;
                }
            }
            this->f0x388_64 = 0;
            this->f0x390_64 = 0;
            this->f0x398_64 = 0;
        }
        v65 = this->f0x390_64;
        if (this->f0x398_64 > v65) {
            v66 = (void *)this->f0x388_64;
            v67 = v65 - (uint64_t)v66;
            v68 = sub_14174e770(v66, (uint64_t)(uint32_t)((uint64_t)v67 >> 2) << 2, 16);
            this->f0x388_64 = v68;
            v69 = v68 + (v67 >> 2 << 2);
            this->f0x390_64 = v69;
            this->f0x398_64 = v69;
        }
        local_d8 = 0;
        v70 = (struct s_141909940_33 *)this->f0x168_64;
        v71 = (void *)this->f0x3a8_64;
        v72 = this->f0x3a0_64;
        v73 = (uint32_t)((v70->f0x58_64 - v70->f0x50_64) >> 2);
        v74 = (uint32_t)(((uint64_t)v71 - v72) >> 2);
        if (v73 <= v74) {
            if (v73 < v74) {
                this->f0x3a8_64 = (uint64_t)v71 - (((uint64_t)v71 - (v72 + ((uint64_t)v73 << 2))) & 0xfffffffffffffffc);
            }
        } else {
            sub_14174e830((void *)this + 928, v71, v73 - v74, &local_d8);
        }
        v75 = this->f0x3a0_64;
        if (v75 == this->f0x3a8_64) {
            if (v75 != 0) {
                v76 = *(uint64_u *)(v75 - 8);
                if (v76 != 0) {
                    v77 = *(ptr_u *)&g_1425578d0;
                    VCALL(v77, 5)(v77, v76) /* likely */;
                }
            }
            this->f0x3a0_64 = 0;
            this->f0x3a8_64 = 0;
            this->f0x3b0_64 = 0;
        }
        v78 = this->f0x3a8_64;
        if (this->f0x3b0_64 > v78) {
            v79 = (void *)this->f0x3a0_64;
            v80 = v78 - (uint64_t)v79;
            v81 = sub_14174e770(v79, (uint64_t)(uint32_t)((uint64_t)v80 >> 2) << 2, 16);
            this->f0x3a0_64 = v81;
            v82 = v81 + (v80 >> 2 << 2);
            this->f0x3a8_64 = v82;
            this->f0x3b0_64 = v82;
        }
        v83 = (struct s_141909940_33 *)this->f0x168_64;
        v84 = (uint32_t)((v83->f0x58_64 - v83->f0x50_64) >> 2);
        if (v84 != 0) {
            v85 = 0;
            v86 = v84;
            do {
                *(uint32_u *)(v85 + this->f0x3a0_64) = *(uint32_u *)(v85 + *(uint64_u *)(this->f0x168_64 + 80));
                *(uint32_u *)(v85 + this->f0x388_64) = *(uint32_u *)(this->f0x3b8_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)(this->f0x168_64 + 80) + v85) << 2));
                v85 = v85 + 4;
                v86 = v86 - 1;
            } while (v86 != 0);
        }
        this->f0x2e0_64 = this->f0x2d8_64;
        local_c8 = (uint64_t)&this->f0x308_64;
        this->f0x310_64 = this->f0x308_64;
        local_a0 = (uint64_t)&this->f0x2f0_64;
        this->f0x2f8_64 = this->f0x2f0_64;
        local_d0 = (uint64_t)&this->f0x320_64;
        this->f0x328_64 = this->f0x320_64;
        local_b8 = (uint64_t)&this->f0x338_64;
        this->f0x340_64 = this->f0x338_64;
        local_d8 = 0;
        v87 = (struct s_141909940_33 *)this->f0x168_64;
        if ((uint32_t)((v87->f0xa0_64 - v87->f0x98_64) >> 3) == 0) {
            v88 = this;
            v89 = (void *)this + 776;
        } else {
            v88 = this;
            v90 = 0;
            v89 = (void *)this + 776;
            v91 = (void *)this + 800;
            v92 = (void *)this + 824;
            do {
                v93 = *(ptr_u *)(*(uint64_u *)(v88->f0x168_64 + 152) + (v90 << 3));
                v94 = v88->f0x8_32;
                if (v94 != 1) {
                    if (v94 != 2) goto continue_b101;
                    v95 = v93->f0x20_64;
                    if ((uint32_t)((v93->f0x28_64 - v95) >> 5) != 0) {
                        v96 = 0;
                        do {
                            v97 = ((uint64_t)v96 << 5) + v95;
                            v98 = *(uint16_u *)v97;
                            if (v98 == -1) {
                                v99 = 0xffffffff;
                            } else {
                                v99 = *(uint32_u *)(v93->f0x8_64 + ((uint64_t)(uint32_t)v98 << 2));
                            }
                            *(uint32_u *)local_90 = v99;
                            v100 = *(uint16_u *)(v97 + 2);
                            if (v100 == -1) {
                                v101 = 0xffffffff;
                            } else {
                                v101 = *(uint32_u *)(v93->f0x8_64 + ((uint64_t)(uint32_t)v100 << 2));
                            }
                            *(uint32_u *)&local_90[4] = v101;
                            v102 = *(uint16_u *)(v97 + 4);
                            if (v102 == -1) {
                                v103 = 0xffffffff;
                            } else {
                                v103 = *(uint32_u *)(v93->f0x8_64 + ((uint64_t)(uint32_t)v102 << 2));
                            }
                            *(uint32_u *)&local_90[8] = v103;
                            v104 = *(uint16_u *)(v97 + 6);
                            if (v104 == -1) {
                                v105 = 0xffffffff;
                            } else {
                                v105 = *(uint32_u *)(v93->f0x8_64 + ((uint64_t)(uint32_t)v104 << 2));
                            }
                            *(uint32_u *)&local_90[12] = v105;
                            *(uint32_u *)&local_70[8] = *(uint32_u *)(v97 + 8);
                            *(uint32_u *)local_80 = (uint32_t)*(uint16_u *)(v97 + 12) << 16;
                            *(uint32_u *)&local_80[4] = (uint32_t)*(uint16_u *)(v97 + 14) << 16;
                            *(uint32_u *)&local_80[8] = (uint32_t)*(uint16_u *)(v97 + 16) << 16;
                            *(uint32_u *)&local_80[12] = (uint32_t)*(uint16_u *)(v97 + 18) << 16;
                            *(uint32_u *)local_70 = (uint32_t)*(uint16_u *)(v97 + 20) << 16;
                            *(uint32_u *)&local_70[4] = (uint32_t)*(uint16_u *)(v97 + 22) << 16;
                            *(uint16_u *)&local_70[12] = *(uint16_u *)(v97 + 28);
                            v106 = v92->f0x8_64;
                            if (v92->f0x10_64 <= v106) {
                                v107 = (((int64_t)(v106 - v92->f0x0_64) / 48) << 1) + 2;
                                sub_141921f00(v92, v107);
                            }
                            v108 = (void *)v92->f0x8_64;
                            *(uint128_u *)v108 = *(uint128_u *)local_90;
                            *(uint128_u *)(v108 + 16) = *(uint128_u *)local_80;
                            *(uint128_u *)(v108 + 32) = *(uint128_u *)local_70;
                            v92->f0x8_64 = v92->f0x8_64 + 48;
                            v109 = v96 + 1;
                            v95 = v93->f0x20_64;
                            v96 = v109;
                        } while (v96 < (uint32_t)((v93->f0x28_64 - v95) >> 5));
                        v89 = (struct s_141909940_39 *)local_c8;
                    }
                    v91 = (struct s_141909940_40 *)local_d0;
                } else {
                    v110 = v93->f0x20_64;
                    if ((uint32_t)((v93->f0x28_64 - v110) >> 5) != 0) {
                        v111 = 0;
                        do {
                            v112 = ((uint64_t)v111 << 5) + v110;
                            v113 = *(uint16_u *)v112;
                            if (v113 >= 0) {
                                v114 = *(uint16_u *)(v112 + 2);
                                if (v114 >= 0) {
                                    if ((*(uint8_t *)(v112 + 28) & 1) == 0) {
                                        v115 = (void *)v93->f0x8_64;
                                        v116 = *(uint32_u *)(v115 + ((uint64_t)(uint32_t)v114 << 2));
                                        *(uint32_u *)local_b0 = *(uint32_u *)(v115 + ((uint64_t)(uint32_t)v113 << 2));
                                        *(uint32_u *)&local_b0[4] = v116;
                                        v117 = this->f0x2e0_64;
                                        if (this->f0x2e8_64 <= v117) {
                                            sub_141921c00((void *)this + 728, (uint32_t)(((int64_t)(v117 - this->f0x2d8_64) >> 3 << 1) + 2));
                                        }
                                        *(uint64_u *)this->f0x2e0_64 = *(uint64_u *)local_b0;
                                        this->f0x2e0_64 = this->f0x2e0_64 + 8;
                                        local_d4 = *(uint32_u *)(v112 + 12);
                                        v118 = (local_d4 & 0xfffffffc) | 2;
                                        v119 = v89->f0x8_64;
                                        if (v89->f0x10_64 <= v119) {
                                            sub_14174ed30(v89, (uint32_t)(((int64_t)(v119 - v89->f0x0_64) >> 2 << 1) + 2));
                                        }
                                        *(uint32_u *)v89->f0x8_64 = v118;
                                        v89->f0x8_64 = v89->f0x8_64 + 4;
                                        v91 = (struct s_141909940_40 *)local_d0;
                                    }
                                }
                            }
                            v120 = *(uint16_u *)(v112 + 4);
                            if (v120 < 0) goto continue_b78;
                            v121 = *(uint16_u *)(v112 + 6);
                            if (v121 < 0 || (*(uint8_t *)(v112 + 28) & 2) != 0) goto continue_b78;
                            if (*(int8_t *)(local_c0 + 12) < 0) {
                                v122 = (void *)v93->f0x8_64;
                                *(uint32_u *)local_90 = *(uint32_u *)(v122 + ((uint64_t)(uint32_t)*(int16_u *)v112 << 2));
                                *(uint32_u *)&local_90[4] = *(uint32_u *)(v122 + ((uint64_t)(uint32_t)*(int16_u *)(v112 + 2) << 2));
                                *(uint32_u *)&local_90[8] = *(uint32_u *)(v122 + ((uint64_t)(uint32_t)v120 << 2));
                                *(uint32_u *)&local_90[12] = *(uint32_u *)(v122 + ((uint64_t)(uint32_t)v121 << 2));
                                *(uint32_u *)local_80 = *(uint32_u *)(v112 + 20);
                                v123 = v91->f0x8_64;
                                if (v91->f0x10_64 <= v123) {
                                    v124 = (((int64_t)(v123 - v91->f0x0_64) / 20) << 1) + 2;
                                    sub_14174f020(v91, v124);
                                }
                                v125 = (struct s_141909940_43 *)v91->f0x8_64;
                                *(uint128_u *)v125 = *(uint128_u *)local_90;
                                v125->f0x10_32 = *(uint32_u *)local_80;
                                v91->f0x8_64 = v91->f0x8_64 + 20;
                            } else {
                                v126 = (void *)v93->f0x8_64;
                                v127 = *(uint32_u *)(v126 + ((uint64_t)(uint32_t)v121 << 2));
                                *(uint32_u *)local_a8 = *(uint32_u *)(v126 + ((uint64_t)(uint32_t)v120 << 2));
                                *(uint32_u *)&local_a8[4] = v127;
                                v128 = this->f0x2e0_64;
                                if (this->f0x2e8_64 <= v128) {
                                    sub_141921c00((void *)this + 728, (uint32_t)(((int64_t)(v128 - this->f0x2d8_64) >> 3 << 1) + 2));
                                }
                                *(uint64_u *)this->f0x2e0_64 = *(uint64_u *)local_a8;
                                this->f0x2e0_64 = this->f0x2e0_64 + 8;
                                local_d4 = *(uint32_u *)(v112 + 16);
                                v129 = (local_d4 & 0xfffffffc) | 1;
                                v130 = v89->f0x8_64;
                                if (v89->f0x10_64 <= v130) {
                                    sub_14174ed30(v89, (uint32_t)(((int64_t)(v130 - v89->f0x0_64) >> 2 << 1) + 2));
                                }
                                *(uint32_u *)v89->f0x8_64 = v129;
                                v89->f0x8_64 = v89->f0x8_64 + 4;
                            }
                        continue_b78:
                            v131 = v111 + 1;
                            v110 = v93->f0x20_64;
                            v91 = (struct s_141909940_40 *)local_d0;
                            v111 = v131;
                        } while (v111 < (uint32_t)((v93->f0x28_64 - v110) >> 5));
                        v92 = (struct s_141909940_41 *)local_b8;
                    }
                    v88 = (struct class_1420a2590 *)local_c0;
                }
            continue_b101:
                v132 = local_d8 + 1;
                local_d8 = v132;
                v133 = (struct s_141909940_33 *)v88->f0x168_64;
                v90 = v132;
            } while (v132 < (uint32_t)((v133->f0xa0_64 - v133->f0x98_64) >> 3));
        }
        if (*(int32_u *)(v88->f0x168_64 + 176) >= 1) {
            v134 = *(ptr_u *)&g_1425578d0;
            v135 = (struct s_14174aa10_0 *)VCALL(v134, 2)(v134, 704, 296) /* likely */;
            local_c8 = (uint64_t)v135;
            if (v135 == NULL) {
                v136 = NULL;
            } else {
                v136 = (struct s_14174aa10_0 *)sub_14174aa10(v135);
            }
            v88->f0x568_64 = (uint64_t)v136;
            sub_14174c420(v136, v88->f0x168_64 + 176);
        }
        sub_14190cb40(v88);
        v137 = (uint32_t)((this->f0x2e0_64 - this->f0x2d8_64) >> 3);
        if (v137 != 0) {
            v138 = 0;
            v139 = v137;
            do {
                v140 = v138 + this->f0x2d8_64;
                v141 = *(uint32_u *)v140;
                v142 = (void *)v88->f0x278_64;
                if ((*(uint16_u *)(v142 + (v141 << 1)) & 0x802) == 0) {
                    v143 = *(float_u *)(v88->f0x248_64 + (v141 << 4) + 12);
                } else {
                    v143 = 0.0f;
                }
                v144 = *(uint32_u *)(v140 + 4);
                if ((*(uint16_u *)(v142 + (v144 << 1)) & 0x802) == 0) {
                    v145 = *(float_u *)(v88->f0x248_64 + (v144 << 4) + 12);
                } else {
                    v145 = 0.0f;
                }
                v146 = v145 + v143;
                if (!f32_lessgreater(v146, 0.0f)) {
                    v147 = 0.0f;
                } else {
                    v147 = 1.0f / v146;
                }
                v148 = v88->f0x2f8_64;
                if (v88->f0x300_64 <= v148) {
                    sub_14174ed30((void *)v88 + 752, (uint32_t)(((int64_t)(v148 - v88->f0x2f0_64) >> 2 << 1) + 2));
                }
                *(float_u *)v88->f0x2f8_64 = v147;
                v88->f0x2f8_64 = v88->f0x2f8_64 + 4;
                v138 = v138 + 8;
                v139 = v139 - 1;
            } while (v139 != 0);
            v89 = (void *)v88 + 776;
        }
        *(uint128_u *)local_90 = 0;
        *(uint64_u *)local_80 = 0;
        local_d8 = 0;
        v149 = this->f0x2e0_64 - this->f0x2d8_64;
        v150 = v149 >> 3;
        local_d0 = v150;
        v151 = *(uint64_u *)local_90;
        if ((uint32_t)((uint64_t)v149 >> 3) != 0) {
            v152 = 0;
            v153 = *(ptr_u *)&local_90[8];
            v154 = 0;
            do {
                if (((uint8_t)v152 & 3) == 0) {
                    *(uint64_u *)&local_90[8] = v151;
                    v153 = (void *)v151;
                } else {
                    v155 = v152;
                    if ((uint32_t)v152 < (uint32_t)v150) {
                        v156 = (void *)this->f0x2d8_64;
                        for (;;) {
                            v157 = (uint32_t)(((uint64_t)v153 - v151) >> 2);
                            if (v157 == 0) {
                                v158 = 0;
                            } else {
                                v159 = v156 + ((uint64_t)v155 << 3);
                                v160 = *(uint32_u *)v159;
                                v158 = 0;
                                for (;;) {
                                    v161 = *(uint32_u *)(v151 + ((uint64_t)v158 << 2));
                                    if (v161 == v160 || v161 == *(uint32_u *)(v159 + 4)) break;
                                    v162 = v158 + 1;
                                    if (v162 >= v157) {
                                        v158 = v162;
                                        break;
                                    }
                                    v158 = v162;
                                }
                                v150 = local_d0;
                            }
                            if (v158 == v157) break;
                            v163 = v155 + 1;
                            if (v163 >= (uint32_t)v150) {
                                v155 = v163;
                                break;
                            }
                            v155 = v163;
                        }
                        v152 = local_d8;
                        v154 = *(uint64_u *)local_80;
                    }
                    if (v155 == (uint32_t)v150) {
                        v164 = (uint32_t)v152;
                        v165 = v164 << 3;
                        v166 = *(uint64_u *)(this->f0x2d8_64 + v165);
                        v167 = this->f0x2e0_64;
                        if (this->f0x2e8_64 <= v167) {
                            sub_141921c00((void *)this + 728, (uint32_t)(((int64_t)(v167 - this->f0x2d8_64) >> 3 << 1) + 2));
                        }
                        *(uint64_u *)this->f0x2e0_64 = v166;
                        this->f0x2e0_64 = this->f0x2e0_64 + 8;
                        v168 = v164 << 2;
                        v169 = *(uint32_u *)(v89->f0x0_64 + v168);
                        v170 = v89->f0x8_64;
                        if (v89->f0x10_64 <= v170) {
                            sub_14174ed30(v89, (uint32_t)(((int64_t)(v170 - v89->f0x0_64) >> 2 << 1) + 2));
                        }
                        *(uint32_u *)v89->f0x8_64 = v169;
                        v89->f0x8_64 = v89->f0x8_64 + 4;
                        v171 = (struct s_141909940_44 *)local_a0;
                        v172 = *(uint32_u *)(v171->f0x0_64 + v168);
                        v173 = v171->f0x8_64;
                        if (v171->f0x10_64 <= v173) {
                            sub_14174ed30(v171, (uint32_t)(((int64_t)(v173 - v171->f0x0_64) >> 2 << 1) + 2));
                        }
                        *(uint32_u *)v171->f0x8_64 = v172;
                        v171->f0x8_64 = v171->f0x8_64 + 4;
                        v174 = (void *)this->f0x2d8_64;
                        *(uint64_u *)(v174 + v165) = *(uint64_u *)(v174 + ((uint64_t)(uint32_t)(v152 - 1) << 3));
                        *(uint32_u *)(v89->f0x0_64 + v168) = 0;
                        *(uint32_u *)(v171->f0x0_64 + v168) = 0;
                        v150 = (uint32_t)local_d0 + 1;
                        local_d0 = v150;
                        goto continue_b171;
                    }
                    if (v155 > (uint32_t)v152) {
                        v175 = v155;
                        v176 = (void *)this->f0x2d8_64;
                        v177 = v176 + (v175 << 3);
                        v178 = *(uint64_u *)v177;
                        v179 = (uint32_t)v152;
                        v180 = v179 << 3;
                        *(uint64_u *)v177 = *(uint64_u *)(v176 + v180);
                        *(uint64_u *)(this->f0x2d8_64 + v180) = v178;
                        v181 = (void *)v89->f0x0_64;
                        v182 = v175 << 2;
                        v183 = v181 + v182;
                        v184 = *(uint32_u *)v183;
                        v185 = v179 << 2;
                        *(uint32_u *)v183 = *(uint32_u *)(v181 + v185);
                        *(uint32_u *)(v89->f0x0_64 + v185) = v184;
                        v186 = (void *)local_a0;
                        v187 = *(ptr_u *)v186;
                        v188 = v187 + v182;
                        v189 = *(uint32_u *)v188;
                        *(uint32_u *)v188 = *(uint32_u *)(v187 + v185);
                        *(uint32_u *)(*(uint64_u *)v186 + v185) = v189;
                    }
                }
                v190 = (uint32_t)v152;
                local_b8 = v190;
                v191 = *(uint32_u *)(this->f0x2d8_64 + (v190 << 3));
                local_d4 = v191;
                if (v154 > (uint64_t)v153) {
                    v192 = v191;
                } else {
                    v193 = (uint64_t)v153 - v151;
                    v194 = (v193 >> 2 << 1) + 2;
                    if (v151 != 0) {
                        v195 = (int64_t)(v154 - v151) >> 2;
                    } else {
                        v195 = 0;
                    }
                    if (v195 >= v194) {
                        v192 = v191;
                    } else {
                        v196 = (uint64_t)v194 << 2;
                        local_c8 = v196;
                        v197 = *(ptr_u *)&g_1425578d0;
                        v198 = (void *)VCALL(v197, 2)(v197, v196, 289) /* likely */;
                        v199 = v151 > (uint64_t)v153 ? 0 : (uint64_t)(v193 + 3) >> 2;
                        v200 = v198;
                        v201 = 0;
                        while (v201 != v199) {
                            *(uint32_u *)v200 = *(uint32_u *)(v200 + (v151 - (uint64_t)v198));
                            v201 = v201 + 1;
                            v200 = v200 + 4;
                        }
                        if (v151 != 0) {
                            v202 = *(ptr_u *)&g_1425578d0;
                            VCALL(v202, 5)(v202, v151, v199) /* likely */;
                        }
                        v154 = local_c8 + (uint64_t)v198;
                        *(uint64_u *)local_80 = v154;
                        *(ptr_u *)local_90 = v198;
                        v192 = local_d4;
                        v153 = v198 + ((uint64_t)(uint32_t)((uint64_t)v193 >> 2) << 2);
                        v190 = local_b8;
                        v151 = (uint64_t)v198;
                    }
                }
                *(uint32_u *)v153 = v192;
                v203 = v153 + 4;
                *(ptr_u *)&local_90[8] = v203;
                v204 = *(uint32_u *)(this->f0x2d8_64 + (v190 << 3) + 4);
                local_d4 = v204;
                if (v154 > (uint64_t)v203) {
                    v205 = v204;
                } else {
                    v206 = (uint64_t)v203 - v151;
                    v207 = (v206 >> 2 << 1) + 2;
                    if (v151 != 0) {
                        v208 = (int64_t)(v154 - v151) >> 2;
                    } else {
                        v208 = 0;
                    }
                    if (v208 >= v207) {
                        v205 = v204;
                    } else {
                        v209 = (uint64_t)v207 << 2;
                        local_c8 = v209;
                        v210 = *(ptr_u *)&g_1425578d0;
                        v211 = (void *)VCALL(v210, 2)(v210, v209, 289) /* likely */;
                        v212 = v151 > (uint64_t)v203 ? 0 : (uint64_t)(v206 + 3) >> 2;
                        v213 = v211;
                        v214 = 0;
                        while (v214 != v212) {
                            *(uint32_u *)v213 = *(uint32_u *)(v213 + (v151 - (uint64_t)v211));
                            v214 = v214 + 1;
                            v213 = v213 + 4;
                        }
                        if (v151 != 0) {
                            v215 = *(ptr_u *)&g_1425578d0;
                            VCALL(v215, 5)(v215, v151, v212) /* likely */;
                        }
                        *(ptr_u *)local_80 = v211 + local_c8;
                        *(ptr_u *)local_90 = v211;
                        v205 = local_d4;
                        v203 = v211 + ((uint64_t)(uint32_t)((uint64_t)v206 >> 2) << 2);
                        v151 = (uint64_t)v211;
                    }
                }
                *(uint32_u *)v203 = v205;
                v153 = v203 + 4;
                *(ptr_u *)&local_90[8] = v153;
                v152 = local_d8;
                v150 = local_d0;
            continue_b171:
                v216 = (uint32_t)v152 + 1;
                local_d8 = v216;
                v152 = v216;
                v154 = *(uint64_u *)local_80;
            } while (v216 < (uint32_t)v150);
            v88 = (struct class_1420a2590 *)local_c0;
        }
        v88->f0x237_8 = 1;
        v217 = (struct s_141909940_33 *)v88->f0x168_64;
        if ((v217->f0x3cc_32 & 0x100) != 0) {
            if (v88->f0x8_32 != 2) {
                sub_141916d30(v88, /*out rax*/ &v217);
            } else {
                sub_1419179a0(v88, /*out rax*/ &v217);
            }
        }
        if (v151 != 0) {
            v218 = *(ptr_u *)&g_1425578d0;
            VCALL(v218, 5)(v218, v151, /*out rax*/ &v217) /* likely */;
        }
        v219 = 1;
    } else {
        v219 = 0;
    }
    return v219;
}
