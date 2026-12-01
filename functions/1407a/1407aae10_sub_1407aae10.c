/* sub_1407aae10 @ 0x1407aae10
 * 4788 bytes, 163 blocks, 1042 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407aaeb9 sub_1407dba00
 *   0x1407aaeea sub_1402d7bd0
 *   0x1407aaf07 sub_140324c10
 *   0x1407aaf2b sub_1407d48c0
 *   0x1407aaf3d sub_1407ceaa0
 *   0x1407aafac sub_140785140
 *   0x1407aafcd sub_1407d48c0
 *   0x1407ab00f sub_1402d7bd0
 *   0x1407ab032 sub_140324c10
 *   0x1407ab08b sub_1406c8860
 *   0x1407ab0d6 sub_140324c10
 *   0x1407ab1fe sub_1402d7bd0
 *   0x1407ab224 sub_140324c10
 *   0x1407ab280 sub_1407d1020
 *   0x1407ab2d1 sub_1405b79a0
 *   0x1407ab2dd sub_1405bb570
 *   0x1407ab339 sub_1407d1020
 *   0x1407ab3a0 sub_1405b79a0
 *   0x1407ab3ac sub_1405bb570
 *   0x1407ab41d sub_1407c5280
 *   0x1407ab456 sub_1407a3030
 *   0x1407ab4b6 sub_1402d7bd0
 *   0x1407ab4db sub_140324c10
 *   0x1407ab7ab sub_1405b79a0
 *   0x1407ab7b7 sub_1405bb570
 *   0x1407ab851 sqrt (import)
 *   0x1407abc2a sub_14080a340
 *   0x1407abd49 sub_1407a8470
 *   0x1407abd5c sub_1407d8740
 *   0x1407abd6c sub_14080a340
 *   0x1407abdcb sub_1407b8ab0
 *   0x1407abea5 sqrt (import)
 *   0x1407abeb1 sub_14080a340
 *   0x1407abed2 sub_1407a39c0
 *   0x1407abfab sub_140324820
 *   0x1407abfee sub_140324820
 *   0x1407ac042 sub_140324820
 *   0x1407ac059 sub_140324820
 *   0x1407ac06b sub_140324820
 * structure: 90 ifs, 0 switches, 14 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422dc06c g_1422dc06c read 4
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * interface:
 *   signature: void sub_1407aae10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_1407dba00_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ceaa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407aae10_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_32) == 24, "");

struct s_1407aae10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407aae10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_33) == 928, "");

struct s_1407aae10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_34) == 160, "");

struct s_1407aae10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[128];
    uint64_t f0xc8_64; /* struct s_1407aae10_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_35) == 208, "");

struct s_1407aae10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407aae10_37 * */
    uint64_t f0x8_64; /* struct s_1407aae10_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_36) == 16, "");

struct s_1407aae10_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407aae10_38 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_37) == 28, "");

struct s_1407aae10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_38) == 860, "");

struct s_1407aae10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407aae10_41 * */
    uint8_t _pad_0x48[632];
    uint64_t f0x2c0_64; /* struct s_1407aae10_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_39) == 712, "");

struct s_1407aae10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d1020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_40) == 928, "");

struct s_1407aae10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407aae10_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_41) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407aae10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407aae10_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_42) == 136, "");

struct s_1407d1020_0; /* likely: accessed elsewhere (types.h) */

struct s_1407aae10_43 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407aae10_44 * */
            uint16_t f0x8_16;
            uint8_t _pad_0xa[42];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[100];
            uint16_t f0xa4_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_43) == 166, "");

struct s_1407aae10_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407aae10_45 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[312];
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[272];
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64; /* struct s_1407aae10_45 * */
    uint8_t _pad_0x2c8[88];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_44) == 860, "");

struct s_1407aae10_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407aae10_46 * */
    uint8_t _pad_0x58[952];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_45) == 1041, "");

struct s_1407aae10_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407aae10_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_46) == 136, "");

struct s_1407aae10_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1407aae10_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_47) == 32, "");

struct s_1407aae10_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_48) == 252, "");

struct s_1407aae10_49 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407aae10_50 * */
            uint8_t _pad_0x8[44];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_49) == 64, "");

struct s_1407aae10_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407aae10_51 * */
    uint8_t _pad_0x48[628];
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64; /* struct s_1407aae10_51 * */
    uint8_t _pad_0x2c8[88];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_50) == 860, "");

struct s_1407aae10_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407aae10_52 * */
    uint8_t _pad_0x58[952];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_51) == 1041, "");

struct s_1407aae10_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407aae10_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_52) == 136, "");

struct s_1407aae10_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_53) == 1372, "");

struct s_1407aae10_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_54) == 1388, "");

struct s_1407aae10_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1428];
    union { uint32_t f0x594_32; float f0x594_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aae10_55) == 1432, "");

// 0x1407aae10 sub_1407aae10 (4788 bytes)
// likely: that there is no result (heuristic)
void sub_1407aae10(struct class_141ca1700 *a1, uint64_t a2)
{
    struct s_1407dba00_0 *v1;
    uint32_t v2, v29, v31, v32, v60, v75, v152, v154, v163, v168, v170;
    void *v3, *v34, *v46, *v53, *v58, *v65, *v69, *v74, *v77, *v85, *v86, *v111;
    uint64_t v4, v11, v13, v17, v20, v21, v28, v30, v33, v37, v43, v45, v49, v59, v68, v70, v73, v76,
        v79, v83, v87, v93, v102, v103, v104, v105, v106, v107, v132, v138, v142, v153, v184, v186;
    struct s_1407aae10_32 *v5;
    float v6, v7, v8, v9, v10, v38, v39, v40, v41, v42, v88, v89, v90, v91, v92, v94, v95, v96, v98, v100,
        v113, v114, v115, v116, v117, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v133,
        v134, v135, v136, v139, v140, v141, v143, v144, v145, v146, v147, v148, v149, v150, v151, v155,
        v156, v157, v158, v159, v160, v161, v162, v164, v165, v166, v167, v169, v171, v172, v173, v174,
        v175, v178, v179, v180, v181;
    int32_t v12, v15, v16, v18, v19, v22, v23, v24, v35, v44, v47, v50, v56, v57, v61, v72, v78, v81,
        v82, v182, v183, v185;
    struct s_1407aae10_34 *v14;
    struct s_1407aae10_35 *v25;
    struct s_1407aae10_36 *v26;
    struct s_1407aae10_37 *v27;
    struct s_1407aae10_38 *v36;
    struct s_1407aae10_39 *v48;
    struct s_1407aae10_40 *v51;
    struct s_1407aae10_41 *v52;
    struct s_1407aae10_42 *v54;
    struct s_1407d1020_0 *v55;
    struct s_1407aae10_43 *v62;
    struct s_1407aae10_44 *v63, *v67, *v84, *v137;
    struct s_1407aae10_45 *v64;
    struct s_1407aae10_46 *v66;
    int64_t v71;
    struct s_1407aae10_48 *v80;
    uint128_t v97, v99, v101, v130, v176, v177;
    struct s_1407aae10_49 *v108;
    struct s_1407aae10_50 *v109, *v131;
    struct s_1407aae10_51 *v110;
    struct s_1407aae10_52 *v112;
    double v118, v119;
    uint64_t local_2a8;
    uint8_t local_2a0[8];
    uint32_t local_298;
    uint64_t local_290;
    uint8_t local_288[8];
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint64_t local_268;
    uint8_t local_260[8];
    uint64_t local_258;
    uint8_t local_250[8];
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint8_t local_238[12];
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint8_t local_208[8];
    uint32_t local_200;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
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
    uint64_t local_14c;
    uint32_t local_144;
    uint64_t local_140;
    uint32_t local_138;
    uint8_t local_134[8];
    uint8_t local_128[8];
    uint8_t local_11c[8];
    uint8_t local_110[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    if (*(uint32_u *)&g_1422dc06c != 0) {
        return;
    }
    v1 = (struct s_1407dba00_0 *)a1->f0x98_64;
    if (v1 != NULL) {
        *(uint32_u *)local_238 = 0x3f800000;
        *(uint64_u *)&local_238[4] = 0x3f800000;
        sub_1407dba00(v1, local_238, 0);
    }
    local_258 = 0;
    *(uint64_u *)local_250 = 0;
    if (a1->f0x98_64 == 0) {
        v2 = 0;
        v3 = NULL;
    } else {
        *(uint32_u *)local_250 = 1;
        v4 = sub_1402d7bd0(1, 0, 8);
        *(uint32_u *)&local_250[4] = v4;
        if ((int32_t)v4 < 1) {
            v3 = NULL;
        } else {
            v3 = (void *)sub_140324c10(0, (uint32_t)(v4 << 3), 8) /* likely */;
            local_258 = (uint64_t)v3;
        }
        *(uint64_u *)v3 = a1->f0x98_64;
        v2 = v4;
    }
    local_268 = 0;
    *(uint64_u *)local_260 = 0;
    v5 = (struct s_1407aae10_32 *)sub_1407ceaa0(sub_1407d48c0(a1), &local_1b8, 1);
    v6 = (v5->f0x14_f32 - v5->f0x8_f32) * 0.5f;
    v7 = (v5->f0x10_f32 - v5->f0x4_f32) * 0.5f;
    v8 = (v5->f0xc_f32 - v5->f0x0_f32) * 0.5f;
    local_178 = as_u32(v8);
    local_174 = as_u32(v7);
    local_170 = as_u32(v6);
    v9 = v6 + v5->f0x8_f32;
    v10 = v7 + v5->f0x4_f32;
    local_168 = as_u32(v8 + v5->f0x0_f32);
    local_164 = as_u32(v10);
    local_160 = as_u32(v9);
    sub_140785140(&local_168, &local_178, &local_268);
    if (*(int32_u *)local_260 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(uint64_u *)(local_268 + v11);
            if (v13 == sub_1407d48c0(a1)) goto continue_b17;
            v14 = *(ptr_u *)(*(uint64_u *)(local_268 + v11) + 920);
            if (v14 == NULL) goto continue_b17;
            if (v14->f0x98_64 == 0) goto continue_b17;
            v15 = *(uint32_u *)local_250;
            v16 = v15 + 1;
            *(uint32_u *)local_250 = v16;
            if (v16 > (int32_t)v2) {
                v17 = sub_1402d7bd0((uint32_t)v16, v2, 8);
                v2 = v17;
                *(uint32_u *)&local_250[4] = v17;
                if (v3 != NULL || (int32_t)v17 >= 1) {
                    v3 = (void *)sub_140324c10(v3, (uint32_t)(v17 << 3), 8) /* likely */;
                    local_258 = (uint64_t)v3;
                }
            }
            *(uint64_u *)(v3 + ((int64_t)v15 << 3)) = v14->f0x98_64;
        continue_b17:
            v18 = v12 + 1;
            v11 = v11 + 8;
            v12 = v18;
        } while (v12 < *(int32_u *)local_260);
    }
    local_2a8 = 0;
    *(uint64_u *)local_2a0 = 0;
    local_270 = 0;
    v19 = *(uint32_u *)local_250;
    if (v19 < 1) {
        v20 = 0;
    } else {
        local_1d0 = 0;
        v21 = 0;
        v22 = 0;
        v20 = 0;
        v23 = 0;
        v24 = v19;
        do {
            v25 = *(ptr_u *)(v3 + v21);
            if (v25->f0x40_64 != 0) {
                sub_1406c8860();
                v21 = local_1d0;
                v23 = local_270;
                v24 = *(uint32_u *)local_250;
            }
            v26 = (struct s_1407aae10_36 *)v25->f0xc8_64;
            local_198 = (uint64_t)v26;
            if (v26 == NULL) goto continue_b155;
            do {
                *(uint32_u *)local_2a0 = 0;
                if (v22 <= -1 && v22 != 0) {
                    *(uint32_u *)&local_2a0[4] = 0;
                    if (v20 != 0) {
                        local_2a8 = sub_140324c10(v20, 0, 8) /* likely */;
                    }
                }
                v27 = (struct s_1407aae10_37 *)v26->f0x0_64;
                local_1b8 = 0;
                *(uint64_u *)local_1b0 = 0;
                if ((int32_t)v27->f0x18_32 >= 1) {
                    v28 = 0;
                    v29 = 0;
                    v30 = 0;
                    v31 = 0;
                    v32 = 0;
                    v33 = 0;
                    v34 = NULL;
                    v35 = 0;
                    do {
                        v36 = (struct s_1407aae10_38 *)v27->f0x0_64;
                        v37 = (uint64_t)*(uint16_u *)(v27->f0x10_64 + v28) * 56 + v36->f0x60_64;
                        if (v36->f0x2bc_32 != 0) {
                            v38 = *(float_u *)(v37 + 8);
                            v39 = *(float_u *)(v37 + 4);
                            v40 = *(float_u *)v37;
                            v41 = v39 * v36->f0x330_f32 + v40 * v36->f0x320_f32 + v38 * v36->f0x340_f32 + v36->f0x350_f32;
                            v42 = v40 * v36->f0x324_f32 + v39 * v36->f0x334_f32 + v38 * v36->f0x344_f32 + v36->f0x354_f32;
                            shadow_2 = as_u32(v40 * v36->f0x328_f32 + v39 * v36->f0x338_f32 + v38 * v36->f0x348_f32 + v36->f0x358_f32);
                            v31 = v29;
                            v33 = v30;
                            v43 = ((uint64_t)as_u32(v42) << 32) | as_u32(v41);
                        } else {
                            v43 = *(uint64_u *)v37;
                            shadow_2 = *(uint32_u *)(v37 + 8);
                        }
                        v44 = v31 + 1;
                        *(uint32_u *)local_1b0 = v44;
                        if (v44 <= (int32_t)v32) goto continue_b37;
                        v45 = sub_1402d7bd0((uint32_t)v44, v32, 12);
                        v32 = v45;
                        *(uint32_u *)&local_1b0[4] = v45;
                        v34 = (void *)local_1b8;
                        if (v34 != NULL || (int32_t)v45 >= 1) {
                            v34 = (void *)sub_140324c10(v34, (uint32_t)(v45 * 3) << 2, 8) /* likely */;
                            local_1b8 = (uint64_t)v34;
                        }
                    continue_b37:
                        v46 = v34 + v33 * 12;
                        *(uint64_u *)v46 = v43;
                        *(uint32_u *)(v46 + 8) = shadow_2;
                        v47 = v35 + 1;
                        v30 = v33 + 1;
                        v28 = v28 + 2;
                        v29 = v44;
                        v31 = v44;
                        v33 = v30;
                        v35 = v47;
                    } while (v35 < (int32_t)v27->f0x18_32);
                }
                v48 = (struct s_1407aae10_39 *)shadow_0;
                sub_1407d1020(v48, &local_1b8, &local_2a8, 1, 0);
                if (*(int32_u *)local_260 >= 1) {
                    v49 = 0;
                    v50 = 0;
                    do {
                        v51 = *(ptr_u *)(local_268 + v49);
                        v52 = (struct s_1407aae10_41 *)v48->f0x2c0_64;
                        if (v52 == NULL) {
                            v52 = (struct s_1407aae10_41 *)v48->f0x40_64;
                            if (v52 != NULL) {
                                v53 = *(ptr_u *)&g_1424f7d70;
                                if (v53 == NULL) {
                                    *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                                    sub_1405bb570();
                                    v53 = *(ptr_u *)&g_1424f7d70;
                                    if (v53 == NULL) goto L_b48;
                                }
                                v54 = (struct s_1407aae10_42 *)v52->f0x50_64;
                                while (v54 != NULL) {
                                    if (v54 == v53) goto L_b48;
                                    v54 = (struct s_1407aae10_42 *)v54->f0x80_64;
                                }
                            }
                            v52 = NULL;
                        L_b48:
                            v48->f0x2c0_64 = (uint64_t)v52;
                        }
                        if ((void *)v51 == v52) goto continue_b52;
                        v55 = (struct s_1407d1020_0 *)v51->f0x398_64;
                        if (v55 != NULL) {
                            sub_1407d1020(v55, &local_1b8, &local_2a8, 1, 0);
                        }
                    continue_b52:
                        v56 = v50 + 1;
                        v49 = v49 + 8;
                        v50 = v56;
                    } while (v50 < *(int32_u *)local_260);
                }
                local_274 = 0;
                v57 = *(uint32_u *)local_2a0;
                if (v57 >= 1) {
                    local_190 = 0;
                    v58 = (void *)local_2a8;
                    v59 = 0;
                    v60 = v57;
                    v61 = 0;
                    do {
                        v62 = *(ptr_u *)(v58 + v59);
                        v63 = (struct s_1407aae10_44 *)v62->f0x0_64;
                        v64 = (struct s_1407aae10_45 *)v63->f0x2c0_64;
                        if (v64 == NULL) {
                            v64 = (struct s_1407aae10_45 *)v63->f0x40_64;
                            if (v64 != NULL) {
                                v65 = *(ptr_u *)&g_1424f7d70;
                                if (v65 == NULL) {
                                    *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                                    sub_1405bb570();
                                    v65 = *(ptr_u *)&g_1424f7d70;
                                    if (v65 == NULL) goto L_b63;
                                }
                                v66 = (struct s_1407aae10_46 *)v64->f0x50_64;
                                while (v66 != NULL) {
                                    if (v66 == v65) goto L_b63;
                                    v66 = (struct s_1407aae10_46 *)v66->f0x80_64;
                                }
                            }
                            v64 = NULL;
                        L_b63:
                            v63->f0x2c0_64 = (uint64_t)v64;
                            v61 = local_274;
                        }
                        if ((v64->f0x410_8 & 1) != 0) goto continue_b149;
                        local_290 = 0;
                        *(uint64_u *)local_288 = 0;
                        v67 = (struct s_1407aae10_44 *)v62->f0x0_64;
                        if (v62->f0xa4_16 == 0) {
                            if ((int32_t)v67->f0x1a8_32 < 1) {
                                v68 = 0;
                                v69 = NULL;
                                goto L_b80;
                            }
                            v70 = 0;
                            v68 = 0;
                            v71 = 0;
                            v69 = NULL;
                            v72 = 0;
                            do {
                                v73 = v70 + v67->f0x1a0_64;
                                v74 = (void *)(v73 + 4);
                                if (*(uint16_u *)v74 != v62->f0x8_16) goto continue_b78;
                                v75 = v68 + 1;
                                *(uint32_u *)local_288 = v75;
                                if ((int32_t)v75 > (int32_t)v71) {
                                    v76 = sub_1402d7bd0(v75, v71, 6);
                                    *(uint32_u *)&local_288[4] = v76;
                                    v69 = (void *)local_290;
                                    if (v69 != NULL || (int32_t)v76 >= 1) {
                                        v69 = (void *)sub_140324c10(v69, (uint32_t)(v76 * 3) << 1, 8) /* likely */;
                                        local_290 = (uint64_t)v69;
                                    }
                                }
                                v77 = v69 + (int64_t)(int32_t)v68 * 6;
                                *(uint32_u *)v77 = *(uint32_u *)v73;
                                *(uint16_u *)(v77 + 4) = *(uint16_u *)v74;
                                v68 = *(uint32_u *)local_288;
                                v71 = *(uint32_u *)&local_288[4];
                                v69 = (void *)local_290;
                            continue_b78:
                                v78 = v72 + 1;
                                v67 = (struct s_1407aae10_44 *)v62->f0x0_64;
                                v70 = v70 + 6;
                                v72 = v78;
                            } while (v72 < (int32_t)v67->f0x1a8_32);
                        } else {
                            v79 = sub_1407c5280((void *)v67 + 432, v62->f0x8_16) + 24;
                            v80 = *(ptr_u *)v79;
                            if ((int32_t)v80->f0xf8_32 < 1) {
                                v68 = 0;
                                v69 = NULL;
                            } else {
                                v81 = 0;
                                do {
                                    sub_1407a3030((int64_t)v81 * 176 + v80->f0xf0_64, &local_290);
                                    v82 = v81 + 1;
                                    v80 = *(ptr_u *)v79;
                                    v81 = v82;
                                } while (v81 < (int32_t)v80->f0xf8_32);
                                v68 = *(uint32_u *)local_288;
                                v69 = (void *)local_290;
                            }
                        }
                        v60 = *(uint32_u *)local_2a0;
                        v58 = (void *)local_2a8;
                    L_b80:
                        local_210 = 0;
                        if ((int32_t)v68 >= 1) {
                            local_188 = 0;
                            v83 = 0;
                            do {
                                v84 = (struct s_1407aae10_44 *)v62->f0x0_64;
                                v85 = (void *)v84->f0x60_64;
                                v86 = v69 + v83;
                                v87 = (uint64_t)*(uint16_u *)v86 * 56 + (uint64_t)v85;
                                if (v84->f0x2bc_32 != 0) {
                                    v88 = *(float_u *)(v87 + 8);
                                    v89 = *(float_u *)(v87 + 4);
                                    v90 = *(float_u *)v87;
                                    v91 = v89 * v84->f0x330_f32 + v90 * v84->f0x320_f32 + v88 * v84->f0x340_f32 + v84->f0x350_f32;
                                    local_278 = as_u32(v91);
                                    v92 = v90 * v84->f0x324_f32 + v89 * v84->f0x334_f32 + v88 * v84->f0x344_f32 + v84->f0x354_f32;
                                    local_1f8 = (uint64_t)as_u32(v92);
                                    shadow_3 = as_u32(v90 * v84->f0x328_f32 + v89 * v84->f0x338_f32 + v88 * v84->f0x348_f32 + v84->f0x358_f32);
                                    v93 = (uint64_t)*(uint16_u *)(v86 + 2) * 56 + (uint64_t)v85;
                                    v94 = *(float_u *)(v93 + 8);
                                    v95 = *(float_u *)(v93 + 4);
                                    v96 = *(float_u *)v93;
                                    v97 = (uint128_t)as_u32(v95 * v84->f0x330_f32 + v96 * v84->f0x320_f32 + v94 * v84->f0x340_f32 + v84->f0x350_f32);
                                    v98 = v96 * v84->f0x324_f32 + v95 * v84->f0x334_f32 + v94 * v84->f0x344_f32 + v84->f0x354_f32;
                                    local_180 = (uint64_t)as_u32(v98);
                                    v99 = (uint128_t)as_u32(v96 * v84->f0x328_f32 + v95 * v84->f0x338_f32 + v94 * v84->f0x348_f32 + v84->f0x358_f32);
                                    v100 = as_f32(shadow_3);
                                    v101 = (uint128_t)as_u32(v98);
                                } else {
                                    v102 = *(uint64_u *)v87;
                                    v103 = (uint64_t)*(uint16_u *)(v86 + 2) * 56 + (uint64_t)v85;
                                    v104 = *(uint64_u *)v103;
                                    v100 = *(float_u *)(v87 + 8);
                                    shadow_3 = as_u32(v100);
                                    local_1f8 = ((uint64_t)(uint32_t)(v102 >> 32) << 32) | (uint32_t)(v102 >> 32);
                                    *(uint64_u *)local_128 = v102;
                                    v91 = *(float_u *)local_128;
                                    local_278 = as_u32(v91);
                                    v99 = *(uint32_u *)(v103 + 8);
                                    v105 = ((uint64_t)(uint32_t)(v104 >> 32) << 32) | (uint32_t)(v104 >> 32);
                                    local_180 = v105;
                                    *(uint64_u *)local_11c = v104;
                                    v97 = *(uint32_u *)local_11c;
                                    v101 = ((uint128_t)(uint32_t)(v104 >> 32) << 96) | (((uint128_t)(uint32_t)(v104 >> 32) << 64) | v105);
                                    v92 = as_f32((uint32_t)(v102 >> 32));
                                }
                                local_218 = v99;
                                local_214 = v97;
                                if ((int32_t)v60 < 1) goto continue_b144;
                                v106 = shadow_1;
                                v107 = v60;
                                do {
                                    v108 = *(ptr_u *)v58;
                                    if ((void *)v108 == v62) goto continue_b142;
                                    v109 = (struct s_1407aae10_50 *)v108->f0x0_64;
                                    v110 = (struct s_1407aae10_51 *)v109->f0x2c0_64;
                                    if (v110 == NULL) {
                                        v110 = (struct s_1407aae10_51 *)v109->f0x40_64;
                                        if (v110 != NULL) {
                                            v111 = *(ptr_u *)&g_1424f7d70;
                                            if (v111 == NULL) {
                                                *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                                                sub_1405bb570();
                                                v111 = *(ptr_u *)&g_1424f7d70;
                                                if (v111 == NULL) goto L_b96;
                                            }
                                            v112 = (struct s_1407aae10_52 *)v110->f0x50_64;
                                            while (v112 != NULL) {
                                                if (v112 == v111) goto L_b96;
                                                v112 = (struct s_1407aae10_52 *)v112->f0x80_64;
                                            }
                                        }
                                        v110 = NULL;
                                    L_b96:
                                        v109->f0x2c0_64 = (uint64_t)v110;
                                    }
                                    if ((v110->f0x410_8 & 1) != 0) goto continue_b142;
                                    local_298 = 0;
                                    v113 = as_f32((uint32_t)v99) - v100;
                                    v114 = as_f32((uint32_t)v101) - v92;
                                    v115 = as_f32((uint32_t)v97) - v91;
                                    v116 = v113 * v113;
                                    v117 = v115 * v115 + v114 * v114 + v116;
                                    v118 = (double)v117;
                                    if (0.0 > v118) {
                                        v119 = as_f64((uint64_t)sqrt(v118, insert128(v99, as_u32(v116), 0, 32), insert128(v97, as_u32(v117), 0, 32)) /* likely */);
                                    } else {
                                        v119 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v118)));
                                    }
                                    v120 = (float)v119;
                                    local_1e0 = as_u32(v120);
                                    v121 = 1.0f / v120;
                                    shadow_2 = as_u32(v114 * v121);
                                    v122 = v115 * 0.0f - v114 * 0.0f;
                                    v123 = v113 * 0.0f;
                                    v124 = v123 - v115;
                                    v125 = v114 - v123;
                                    v126 = v125 * v125 + v124 * v124 + v122 * v122;
                                    if (f32_unordered(v126, 1.0f) || f32_lessgreater(v126, 1.0f)) {
                                        if (!(1e-8f > v126)) {
                                            v127 = 1.0f / f32_sqrt(v126);
                                            v128 = v127 * v124;
                                            v129 = v125 * v127;
                                            v122 = v127 * v122;
                                        } else {
                                            v128 = 0.0f;
                                            v129 = 0.0f;
                                            v122 = 0.0f;
                                        }
                                    } else {
                                        v130 = v_shuffle32x4(insert128(v101, as_u32(v125), 0, 32), insert128(v99, as_u32(v124), 0, 32), 0, 4, 1, 5);
                                        *(uint64_u *)local_110 = v130;
                                        v128 = as_f32((uint32_t)v_shuffle32x4(v130, v130, 1, 1, 5, 5));
                                        v129 = *(float_u *)local_110;
                                    }
                                    v131 = (struct s_1407aae10_50 *)v108->f0x0_64;
                                    if (v131 == NULL) {
                                        local_14c = v108->f0x34_64;
                                        local_144 = v108->f0x3c_32;
                                        v132 = (uint64_t)&local_14c;
                                    } else if (v131->f0x2bc_32 != 0) {
                                        v133 = v108->f0x3c_f32;
                                        v134 = v108->f0x38_f32;
                                        v135 = v108->f0x34_f32;
                                        *(float_u *)local_1c8 = v134 * v131->f0x330_f32 + v135 * v131->f0x320_f32 + v133 * v131->f0x340_f32 + v131->f0x350_f32;
                                        *(float_u *)&local_1c8[4] = v135 * v131->f0x324_f32 + v134 * v131->f0x334_f32 + v133 * v131->f0x344_f32 + v131->f0x354_f32;
                                        local_1c0 = as_u32(v135 * v131->f0x328_f32 + v134 * v131->f0x338_f32 + v133 * v131->f0x348_f32 + v131->f0x358_f32);
                                        v132 = (uint64_t)local_1c8;
                                    } else {
                                        *(uint64_u *)local_1c8 = v108->f0x34_64;
                                        local_1c0 = v108->f0x3c_32;
                                        v132 = (uint64_t)local_1c8;
                                    }
                                    *(uint64_u *)local_134 = *(uint64_u *)v132;
                                    v136 = *(float_u *)(v132 + 8);
                                    v137 = (struct s_1407aae10_44 *)v62->f0x0_64;
                                    if (v137 == NULL) {
                                        local_140 = v62->f0x34_64;
                                        local_138 = v62->f0x3c_32;
                                        v138 = (uint64_t)&local_140;
                                    } else if (v137->f0x2bc_32 != 0) {
                                        v139 = v62->f0x3c_f32;
                                        v140 = v62->f0x38_f32;
                                        v141 = v62->f0x34_f32;
                                        *(float_u *)local_238 = v140 * v137->f0x330_f32 + v141 * v137->f0x320_f32 + v139 * v137->f0x340_f32 + v137->f0x350_f32;
                                        *(float_u *)&local_238[4] = v141 * v137->f0x324_f32 + v140 * v137->f0x334_f32 + v139 * v137->f0x344_f32 + v137->f0x354_f32;
                                        *(float_u *)&local_238[8] = v141 * v137->f0x328_f32 + v140 * v137->f0x338_f32 + v139 * v137->f0x348_f32 + v137->f0x358_f32;
                                        v138 = (uint64_t)local_238;
                                    } else {
                                        *(uint64_u *)local_238 = v62->f0x34_64;
                                        *(uint32_u *)&local_238[8] = v62->f0x3c_32;
                                        v138 = (uint64_t)local_238;
                                    }
                                    v142 = *(uint64_u *)v138;
                                    v143 = v136 - *(float_u *)(v138 + 8);
                                    v144 = *(float_u *)&local_134[4] - as_f32((uint32_t)(v142 >> 32));
                                    v145 = *(float_u *)local_134 - as_f32((uint32_t)v142);
                                    v146 = v145 * v145 + v144 * v144 + v143 * v143;
                                    if (f32_unordered(v146, 1.0f) || f32_lessgreater(v146, 1.0f)) {
                                        if (!(1e-8f > v146)) {
                                            v147 = 1.0f / f32_sqrt(v146);
                                            v148 = v147 * v144;
                                            v145 = v147 * v145;
                                            v143 = v147 * v143;
                                        } else {
                                            v148 = 0.0f;
                                            v145 = 0.0f;
                                            v143 = 0.0f;
                                        }
                                    } else {
                                        v148 = v144;
                                    }
                                    if (0.0f > v148 * v128 + v145 * v129 + v143 * v122) {
                                        v122 = v122 * -1.0f;
                                        v128 = v128 * -1.0f;
                                        v129 = v129 * -1.0f;
                                    }
                                    v149 = *(float_u *)(sub_14080a340() + 1368);
                                    v150 = v149 * v122;
                                    local_1dc = as_u32(v150);
                                    v151 = v149 * v128;
                                    local_1d8 = as_u32(v151);
                                    v152 = local_278;
                                    local_1f0 = v152;
                                    v153 = local_1f8;
                                    local_1ec = v153;
                                    v154 = shadow_3;
                                    local_1e8 = v154;
                                    local_248 = v152;
                                    local_244 = v153;
                                    local_240 = v154;
                                    local_228 = v152;
                                    local_224 = v153;
                                    local_220 = v154;
                                    *(uint64_u *)local_208 = 0;
                                    local_200 = 0;
                                    v155 = v120 + 10.0f;
                                    if (v155 > 0.0f) {
                                        v156 = v113 * v121 * 5.0f;
                                        local_27c = as_u32(v156);
                                        v157 = as_f32(shadow_2) * 5.0f;
                                        shadow_2 = as_u32(v157);
                                        v158 = v115 * v121 * 5.0f;
                                        local_280 = as_u32(v158);
                                        v159 = 0.0f;
                                        v160 = as_f32(v154);
                                        v161 = as_f32((uint32_t)v153);
                                        v162 = as_f32(v152);
                                        v163 = 0;
                                        v164 = v157;
                                        do {
                                            if (!(v159 > as_f32(local_1e0))) {
                                                v165 = v150 + v160;
                                                v166 = v151 + v161;
                                                v167 = v149 * v129 + v162;
                                                *(float_u *)local_208 = v167;
                                                *(float_u *)&local_208[4] = v166;
                                                local_200 = as_u32(v165);
                                                sub_1407a8470(v108, local_208, 0.0f, 1);
                                                v168 = (uint32_t)sub_1407d8740(v62, v108, &local_1f0, local_208);
                                                v169 = as_f32(local_200) - v160;
                                                if (as_f32(*(uint32_u *)(sub_14080a340() + 1384) ^ 0x80000000) > v169 && v168 != 0) {
                                                    local_158 = as_u32(v167);
                                                    local_154 = as_u32(v166);
                                                    local_150 = as_u32(v165);
                                                    if ((uint32_t)sub_1407b8ab0(v108, &local_158, 1, 1.0f) != 0) {
                                                        local_228 = as_u32(v162);
                                                        local_224 = as_u32(v161);
                                                        local_220 = as_u32(v160);
                                                        v159 = as_f32(local_298);
                                                        v158 = as_f32(local_280);
                                                        v156 = as_f32(local_27c);
                                                        v164 = as_f32(shadow_2);
                                                        if (v163 != 0) {
                                                            v170 = 1;
                                                            goto continue_b140;
                                                        }
                                                        local_248 = as_u32(v162);
                                                        local_244 = as_u32(v161);
                                                        local_240 = as_u32(v160);
                                                        v170 = 1;
                                                        goto continue_b140;
                                                    }
                                                }
                                                v158 = as_f32(local_280);
                                                v164 = as_f32(shadow_2);
                                                v156 = as_f32(local_27c);
                                                v159 = as_f32(local_298);
                                            }
                                            if (v163 == 0) {
                                                v170 = 0;
                                                goto continue_b140;
                                            }
                                            v171 = as_f32(local_220) - as_f32(local_240);
                                            v172 = as_f32(local_224) - as_f32(local_244);
                                            v173 = as_f32(local_228) - as_f32(local_248);
                                            v174 = v171 * v171;
                                            v175 = v173 * v173 + v172 * v172 + v174;
                                            v176 = v_fconvert32to64x2((uint64_t)as_u32(v175));
                                            if (0.0 > as_f64((uint64_t)v176)) {
                                                v177 = sqrt(v176, v175, v174) /* likely */;
                                            } else {
                                                v177 = v_fsqrt64x2(v176);
                                            }
                                            if ((float)as_f64((uint64_t)v177) >= *(float_u *)(sub_14080a340() + 1428)) {
                                                sub_1407a39c0(v62, v108, &local_248, &local_228, v106);
                                            }
                                            v170 = 0;
                                            v164 = as_f32(shadow_2);
                                        continue_b140:
                                            v178 = v162 + v158;
                                            local_1f0 = as_u32(v178);
                                            v179 = v161 + v164;
                                            local_1ec = as_u32(v179);
                                            v180 = v160 + v156;
                                            local_1e8 = as_u32(v180);
                                            v181 = v159 + 5.0f;
                                            local_298 = as_u32(v181);
                                            v159 = v181;
                                            v150 = as_f32(local_1dc);
                                            v160 = v180;
                                            v151 = as_f32(local_1d8);
                                            v161 = v179;
                                            v162 = v178;
                                            v163 = v170;
                                        } while (v155 > v159);
                                    }
                                    v100 = as_f32(shadow_3);
                                    v92 = as_f32((uint32_t)local_1f8);
                                continue_b142:
                                    v58 = v58 + 8;
                                    v99 = local_218;
                                    v101 = local_180;
                                    v97 = local_214;
                                    v91 = as_f32(local_278);
                                    v107 = v107 - 1;
                                } while (v107 != 0);
                                v83 = local_188;
                                v68 = *(uint32_u *)local_288;
                                v69 = (void *)local_290;
                                v60 = *(uint32_u *)local_2a0;
                            continue_b144:
                                v182 = local_210 + 1;
                                local_210 = v182;
                                v83 = v83 + 6;
                                local_188 = v83;
                                v58 = (void *)local_2a8;
                            } while (v182 < (int32_t)v68);
                            v59 = local_190;
                        }
                        *(uint64_u *)local_288 = 0;
                        if (v69 != NULL) {
                            sub_140324820(v69) /* likely */;
                            local_290 = 0;
                        }
                        v61 = local_274;
                        v58 = (void *)local_2a8;
                    continue_b149:
                        v183 = v61 + 1;
                        local_274 = v183;
                        v59 = v59 + 8;
                        local_190 = v59;
                        v61 = v183;
                    } while (v61 < (int32_t)v60);
                    v26 = (struct s_1407aae10_36 *)local_198;
                }
                *(uint64_u *)local_1b0 = 0;
                v184 = local_1b8;
                if (v184 != 0) {
                    sub_140324820(v184) /* likely */;
                    local_1b8 = 0;
                }
                v26 = (struct s_1407aae10_36 *)v26->f0x8_64;
                local_198 = (uint64_t)v26;
                v22 = *(uint32_u *)&local_2a0[4];
                v20 = local_2a8;
            } while (v26 != NULL);
            v23 = local_270;
            v21 = local_1d0;
            v24 = *(uint32_u *)local_250;
            v3 = (void *)local_258;
        continue_b155:
            v185 = v23 + 1;
            local_270 = v185;
            v21 = v21 + 8;
            local_1d0 = v21;
            v23 = v185;
        } while (v23 < v24);
    }
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    *(uint64_u *)local_260 = 0;
    v186 = local_268;
    if (v186 != 0) {
        sub_140324820(v186) /* likely */;
        local_268 = 0;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
