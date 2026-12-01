/* sub_1419a1200 @ 0x1419a1200
 * 4772 bytes, 56 blocks, 1050 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a125e (indirect)
 *   0x1419a12ea (indirect)
 *   0x1419a13ab sub_14196df90
 *   0x1419a13d8 sub_14196deb0
 *   0x1419a1468 (indirect)
 *   0x1419a1490 (indirect)
 *   0x1419a1d3c (indirect)
 *   0x1419a1d46 (indirect)
 *   0x1419a1e83 sub_1419a3320
 *   0x1419a1efb sub_1419a3320
 *   0x1419a1fab sub_1419a24b0
 *   0x1419a2058 (indirect)
 *   0x1419a2087 (indirect)
 *   0x1419a20ce (indirect)
 *   0x1419a20f1 (indirect)
 *   0x1419a2100 (indirect)
 *   0x1419a2282 (indirect)
 *   0x1419a2291 (indirect)
 *   0x1419a2309 (indirect)
 *   0x1419a231b (indirect)
 *   0x1419a2395 sub_1419af390
 * structure: 22 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419a1200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a1200_3 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_3) == 76, "");

struct s_1419a1200_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_2) == 76, "");

struct class_1420a6b08; /* likely: a class, its layout is in types.h */

struct s_1419a24b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1419a1200_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_32) == 12, "");

struct s_1419a1200_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_33) == 12, "");

struct s_1419a1200_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1419a1200_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_34) == 16, "");

struct s_1419a1200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_35) == 20, "");

struct s_14196df90_0; /* likely: accessed elsewhere (types.h) */

struct s_1419a1200_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_36) == 45, "");

struct s_14196deb0_1; /* likely: accessed elsewhere (types.h) */

struct s_1419a1200_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_37) == 42, "");

struct s_1419a1200_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_38) == 28, "");

struct s_1419a1200_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_39) == 44, "");

struct s_1419a1200_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_40) == 42, "");

struct s_1419a1200_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[42];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_41) == 44, "");

struct s_1419a1200_42 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_42) == 32, "");

struct s_1419a1200_43 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[18];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_43) == 32, "");

struct s_1419a1200_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_44) == 45, "");

struct s_1419a1200_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_45) == 12, "");

struct s_1419a1200_46 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_46) == 12, "");

struct s_1419a1200_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_47) == 40, "");

struct s_1419a1200_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_48) == 42, "");

struct s_1419a1200_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_49) == 40, "");

struct s_1419a1200_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_50) == 42, "");

struct s_1419a1200_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1200_51) == 20, "");

// 0x1419a1200 sub_1419a1200 (4772 bytes)
// likely: the result (heuristic)
int8_t sub_1419a1200(void *a1, struct class_1420a6b08 *a2, struct s_1419a1200_2 *a3, struct s_1419a1200_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1419a1200_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v18, v20, v22, v23, v30, v31, v32,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v64, v66, v68, v69, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v107, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v130, v131, v132, v133, v146, v147, v148, v149, v150, v152,
        v153, v154, v155, v156, v157, v158, v160, v161, v162, v163, v164, v165;
    struct s_1419a1200_33 *v11;
    struct s_1419a1200_34 *v12;
    struct s_1419a1200_35 *v17;
    void *v19, *v174;
    struct s_14196df90_0 *v21;
    struct s_1419a1200_36 *v24;
    struct s_1419a1200_3 *v25;
    uint64_t v26, v105, v134, v136, v140, v141, v168, v170, v172, v173, v175, v178, v179;
    struct s_1419a1200_37 *v27;
    struct s_1419a1200_38 *v28;
    uint32_t v29, v33, v34, v46, v47, v48, v70, v71, v103, v104, v106, v110, v128, v129, v135, v137, v139,
        v142, v143, v169;
    struct s_1419a1200_39 *v63;
    uint8_t v65, v151, v166, v167, v181;
    uint16_t v67;
    uint128_t v108, v138;
    struct s_1419a1200_42 *v144;
    struct s_1419a1200_43 *v145;
    struct s_1419a1200_44 *v159;
    struct s_1419a1200_46 *v171;
    struct s_1419a24b0_2 *v176;
    struct s_1419a1200_45 *v177;
    struct s_1419a1200_51 *v180;
    struct s_1419a1200_49 *v182;
    struct s_1419a1200_50 *v183;
    struct s_1419a1200_47 *v184;
    struct s_1419a1200_48 *v185;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint32_t local_278;
    uint64_t local_270;
    uint8_t local_268;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint64_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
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
    uint8_t local_f0[4];
    uint8_t local_ec[4];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_3 = a4;
    *(ptr_u *)shadow_2 = a3;
    v1 = (struct s_1419a1200_32 *)VCALL(a1, 4)(a1) /* likely */;
    v2 = v1->f0x4_f32;
    v3 = v1->f0x0_f32;
    v4 = v1->f0x8_f32;
    v5 = v2 * a3->f0x2c_f32;
    v6 = v2 * a3->f0x30_f32;
    v7 = v4 * a3->f0x34_f32;
    v8 = v3 * a3->f0x1c_f32 + v2 * a3->f0x28_f32 + v7 + a3->f0x40_f32;
    v9 = v3 * a3->f0x20_f32 + v5 + v4 * a3->f0x38_f32 + a3->f0x44_f32;
    v10 = v3 * a3->f0x24_f32 + v6 + v4 * a3->f0x3c_f32 + a3->f0x48_f32;
    v11 = (struct s_1419a1200_33 *)a2->vt->vf4(a2, v5, v6, v7) /* likely */;
    v12 = (struct s_1419a1200_34 *)a6;
    v13 = v11->f0x4_f32;
    v14 = v11->f0x0_f32;
    v15 = v11->f0x8_f32;
    v16 = v14 * a4->f0x1c_f32;
    v17 = (struct s_1419a1200_35 *)v12->f0x8_64;
    v18 = v14 * a4->f0x20_f32;
    v19 = (void *)v12->f0x0_64;
    v20 = v14 * a4->f0x24_f32;
    local_1c0 = (uint64_t)v17;
    v21 = v19 + 1096;
    v22 = v18 + v13 * a4->f0x2c_f32 + v15 * a4->f0x38_f32 + a4->f0x44_f32 - v9;
    v23 = v20 + v13 * a4->f0x30_f32 + v15 * a4->f0x3c_f32 + a4->f0x48_f32 - v10;
    local_218 = as_u32(v16 + v13 * a4->f0x28_f32 + v15 * a4->f0x34_f32 + a4->f0x40_f32 - v8);
    local_214 = as_u32(v22);
    local_210 = as_u32(v23);
    v24 = (struct s_1419a1200_36 *)sub_14196df90(v21, v17);
    local_238 = (uint64_t)v24;
    if (v24 == NULL) {
        *(uint128_u *)v17 = *(uint128_u *)sub_14196deb0(v12->f0x0_64 + 1096, &local_170, 46, 0, &local_238);
        v24 = (struct s_1419a1200_36 *)local_238;
        *(ptr_u *)shadow_0 = v24;
        if (v24 == NULL) {
            v21 = (struct s_14196df90_0 *)__clobbered_rcx;
        } else {
            v24->f0x28_32 = 0xffffffff;
            v24->f0x2c_8 = 0;
            v24->f0x1c_64 = 0;
            v24->f0x24_32 = 0;
            v24->f0xc_64 = 0;
            v24->f0x14_64 = 0;
            v24->f0x0_64 = 0;
            v24->f0x8_32 = 0;
            v24 = (struct s_1419a1200_36 *)local_238;
            v21 = NULL;
        }
    }
    if (v17->f0x10_32 != 0) {
        v25 = a4;
    } else {
        if (f32_lessgreater(0.0f, v24->f0x1c_f32) || f32_lessgreater(0.0f, v24->f0x20_f32) || f32_lessgreater(0.0f, v24->f0x24_f32)) {
            v26 = (uint64_t)&v24->f0x1c_32;
        } else {
            v26 = (uint64_t)&local_218;
        }
        VCALL(a1, 2)(a1, v26, (void *)a3 + 28, v12, &local_244, shadow_0) /* likely */;
        a2->vt->vf2(a2, v26, (void *)a4 + 28, v12, &shadow_1, &local_240) /* likely */;
        if (!(*(float_u *)shadow_0 >= as_f32(shadow_1))) {
            v27 = (struct s_1419a1200_37 *)local_238;
            v27->f0x28_16 = 0xffff;
            return 0;
        }
        if (!(as_f32(local_240) >= as_f32(local_244))) {
            v27 = (struct s_1419a1200_37 *)local_238;
            v27->f0x28_16 = 0xffff;
            return 0;
        }
        v25 = *(ptr_u *)shadow_3;
        v21 = (struct s_14196df90_0 *)__clobbered_rcx;
    }
    v28 = *(ptr_u *)shadow_2;
    v17->f0x10_32 = 0;
    v29 = v25->f0x10_32;
    v30 = v28->f0x10_f32;
    v31 = v28->f0x14_f32;
    v32 = v28->f0xc_f32;
    v33 = v25->f0x14_32;
    v34 = v25->f0xc_32;
    v35 = v28->f0x18_f32;
    v36 = v25->f0x18_f32;
    local_228 = as_u32(v35);
    v37 = as_f32(v33 ^ 0x80000000);
    v38 = as_f32(v29 ^ 0x80000000);
    v39 = as_f32(v34 ^ 0x80000000);
    *(float_u *)shadow_2 = v31 * v38 - v30 * v37;
    v40 = v28->f0x0_f32 - v25->f0x0_f32;
    v41 = v28->f0x4_f32 - v25->f0x4_f32;
    *(float_u *)shadow_2 = *(float_u *)shadow_2 + v32 * v36 + v35 * v39;
    v42 = as_f32(local_228) * v36;
    local_208 = as_u32(v30 * v39 - v32 * v38 + v31 * v36 + v35 * v37);
    local_230 = as_u32(v32 * v37 - v31 * v39 + v30 * v36 + v35 * v38);
    v43 = v28->f0x8_f32;
    local_228 = as_u32(v42 - (v30 * v38 + v32 * v39 + v31 * v37));
    v44 = v43 - v25->f0x8_f32;
    v45 = v41 * v38 + v40 * v39 + v44 * v37;
    v46 = v28->f0x10_32;
    v47 = v28->f0x14_32;
    v48 = v28->f0xc_32;
    v49 = v36 * 2.0f * v36 - 1.0f;
    v50 = v28->f0x18_f32;
    v51 = v25->f0x14_f32;
    v52 = v25->f0x10_f32;
    local_240 = as_u32(v49 * v44 + (v41 * v39 - v40 * v38) * v36 * 2.0f + v45 * v37 * 2.0f);
    local_22c = as_u32(v49 * v40 + (v44 * v38 - v41 * v37) * v36 * 2.0f + v45 * v39 * 2.0f);
    v53 = v25->f0x18_f32;
    local_244 = as_u32(v49 * v41 + (v40 * v37 - v44 * v39) * v36 * 2.0f + v45 * v38 * 2.0f);
    v54 = v25->f0xc_f32;
    v55 = as_f32(v48 ^ 0x80000000);
    v56 = as_f32(v46 ^ 0x80000000);
    local_224 = as_u32(v53 * v55);
    local_220 = as_u32(v53 * v56);
    v57 = as_f32(v47 ^ 0x80000000);
    local_248 = as_u32(v53 * v57);
    v58 = v25->f0x8_f32 - v43;
    local_224 = as_u32(as_f32(local_224) + (v51 * v56 - v52 * v57 + v54 * v50));
    local_220 = as_u32(as_f32(local_220) + (v54 * v57 - v51 * v55 + v52 * v50));
    local_248 = as_u32(as_f32(local_248) + (v52 * v55 - v54 * v56 + v51 * v50));
    v59 = v25->f0x0_f32 - v28->f0x0_f32;
    v60 = v25->f0x4_f32 - v28->f0x4_f32;
    *(float_u *)local_1c8 = v50 * v53 - (v52 * v56 + v54 * v55 + v51 * v57);
    v61 = v60 * v56 + v59 * v55 + v58 * v57;
    v62 = v50 * 2.0f * v50 - 1.0f;
    v63 = (struct s_1419a1200_39 *)local_238;
    v64 = as_f32(local_230);
    v65 = 0;
    v66 = as_f32(local_208);
    v67 = v63->f0x28_16;
    v68 = as_f32(local_228);
    v69 = *(float_u *)shadow_2;
    *(uint8_t *)shadow_3 = 0;
    local_204 = as_u32(v62 * v59 + (v58 * v56 - v60 * v57) * v50 * 2.0f + v61 * v55 * 2.0f);
    local_200 = as_u32(v62 * v60 + (v59 * v57 - v58 * v55) * v50 * 2.0f + v61 * v56 * 2.0f);
    *(float_u *)local_1f8 = v62 * v58 + (v60 * v55 - v59 * v56) * v50 * 2.0f + v61 * v57 * 2.0f;
    if (v67 == 0xffff) {
        v70 = *(uint32_u *)shadow_3;
        v71 = *(uint32_u *)shadow_3;
    } else {
        v72 = as_f32(local_22c);
        v73 = as_f32(local_244);
        v74 = as_f32(local_240);
        if (f32_max_x86(as_f32(as_u32(v63->f0x18_f32 - v68) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v63->f0x14_f32 - v66) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v63->f0x10_f32 - v64) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v63->f0xc_f32 - v69) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v63->f0x8_f32 - v74) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v63->f0x4_f32 - v73) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v63->f0x0_f32 - v72) & 0x7fffffff), 0.0f))))))) >= 0.01f) {
            v63->f0x0_f32 = v72;
            v63->f0x4_f32 = v73;
            v63->f0x8_f32 = v74;
            v63->f0xc_f32 = v69;
            v63->f0x10_f32 = v64;
            v63->f0x14_f32 = v66;
            v63->f0x18_f32 = v68;
            v70 = *(uint32_u *)shadow_3;
            v71 = *(uint32_u *)shadow_3;
        } else {
            v71 = v63->f0x2a_16;
            *(uint8_t *)shadow_3 = 1;
            v70 = v67;
            v65 = 1;
        }
    }
    *(uint32_u *)shadow_0 = v70;
    v75 = v69 + v69;
    shadow_1 = v71;
    v76 = v64 + v64;
    v77 = v66 + v66;
    v78 = v75 * v69;
    v79 = v75 * v64;
    v80 = v76 * v64;
    v81 = v77 * v66;
    v82 = v76 * v68;
    v83 = v75 * v68;
    v84 = v75 * v66;
    v85 = v77 * v68;
    v86 = v76 * v66;
    local_160 = as_u32(1.0f - (v81 + v80));
    local_15c = as_u32(v85 + v79);
    local_154 = as_u32(v79 - v85);
    local_138 = local_244;
    v87 = as_f32(local_224);
    local_158 = as_u32(v84 - v82);
    v88 = v87 + v87;
    local_148 = as_u32(v82 + v84);
    local_14c = as_u32(v86 + v83);
    local_13c = local_22c;
    v89 = as_f32(local_220);
    v90 = v88 * v87;
    local_150 = as_u32(1.0f - (v81 + v78));
    v91 = v89 + v89;
    local_144 = as_u32(v86 - v83);
    v92 = v88 * v89;
    v93 = v91 * v89;
    v94 = *(float_u *)local_1c8;
    local_140 = as_u32(1.0f - (v80 + v78));
    local_134 = local_240;
    v95 = as_f32(local_248);
    v96 = v88 * v95;
    v97 = v95 + v95;
    v98 = v88 * v94;
    v99 = v91 * v95;
    v100 = v91 * v94;
    v101 = v97 * v95;
    v102 = v97 * v94;
    local_128 = as_u32(1.0f - (v101 + v93));
    local_124 = as_u32(v102 + v92);
    local_11c = as_u32(v92 - v102);
    local_120 = as_u32(v96 - v100);
    local_114 = as_u32(v99 + v98);
    v103 = local_200;
    local_110 = as_u32(v100 + v96);
    local_10c = as_u32(v99 - v98);
    local_118 = as_u32(1.0f - (v101 + v90));
    local_104 = local_204;
    v104 = *(uint32_u *)local_1f8;
    local_108 = as_u32(1.0f - (v93 + v90));
    local_fc = v104;
    local_100 = v103;
    v105 = ((uint64_t)v63 & 0xffffffffffffff00) | 1;
    for (;;) {
        *(uint8_t *)shadow_2 = v105;
        if (v65 == 0) {
            if ((uint8_t)v105 == 0) {
                if ((uint8_t)sub_1419a24b0(a1, a2, (void *)a3 + 28, (void *)a4 + 28, &local_160, &local_128, &local_218, &local_22c, &local_230, v12, local_1f8, &local_258, &local_248) == 0) {
                    v106 = local_258;
                    goto L_b49;
                }
                v107 = as_f32(local_254);
                v108 = local_258;
                v109 = as_f32(local_250);
                v110 = local_248;
            } else {
                VCALL(a1, 4)(a1) /* likely */;
                a2->vt->vf4(a2) /* likely */;
                v111 = as_f32(local_218);
                v112 = as_f32(local_214);
                v113 = as_f32(local_210);
                v114 = v112 * a3->f0x38_f32;
                v115 = v112 * a4->f0x20_f32;
                v116 = v111 * a3->f0x28_f32;
                v117 = v112 * a4->f0x2c_f32;
                v118 = v111 * a3->f0x1c_f32 + v112 * a3->f0x20_f32 + v113 * a3->f0x24_f32;
                local_244 = 0x7f7fffff;
                local_240 = 0x7f7fffff;
                v119 = v113 * a3->f0x30_f32;
                local_1b8 = as_u32(v118);
                v120 = v112 * a4->f0x38_f32;
                v121 = v111 * a4->f0x1c_f32;
                v122 = v114 + v111 * a3->f0x34_f32 + v113 * a3->f0x3c_f32;
                local_1b4 = as_u32(v112 * a3->f0x2c_f32 + v116 + v119);
                v123 = v111 * a4->f0x34_f32;
                v124 = v111 * a4->f0x28_f32;
                v125 = v115 + v121 + v113 * a4->f0x24_f32;
                local_1b0 = as_u32(v122);
                v126 = v117 + v124 + v113 * a4->f0x30_f32;
                v127 = v120 + v123 + v113 * a4->f0x3c_f32;
                if ((uint8_t)sub_1419a3320(a1, a2, (void *)a3 + 28, (void *)a4 + 28, &local_128, local_1f8, &local_1b8, &local_244, &local_1d8, &local_22c, v12) == 0) {
                    v128 = local_1d0;
                    v106 = local_1d8;
                    local_254 = local_1d4;
                    local_250 = v128;
                    goto L_b49;
                }
                local_1a8 = as_u32(v125) ^ 0x80000000;
                local_1a4 = as_u32(v126) ^ 0x80000000;
                local_1a0 = as_u32(v127) ^ 0x80000000;
                if ((uint8_t)sub_1419a3320(a2, a1, (void *)a4 + 28, (void *)a3 + 28, &local_160, local_1f8, &local_1a8, &local_240, &local_1e8, &local_230, v12) == 0) {
                    v129 = local_1e0;
                    v106 = local_1e8;
                    local_254 = local_1e4;
                    local_250 = v129;
                    goto L_b49;
                }
                v130 = as_f32(local_240);
                v131 = as_f32(local_244);
                local_248 = 0;
                if (v130 >= v131) {
                    v108 = local_1d8;
                    v107 = as_f32(local_1d4);
                    v109 = as_f32(local_1d0);
                    v110 = 0;
                } else {
                    v108 = local_1e8;
                    v107 = as_f32(local_1e4);
                    v109 = as_f32(local_1e0);
                    local_248 = 1;
                    v110 = 1;
                }
                local_258 = v108;
                local_254 = as_u32(v107);
                local_250 = as_u32(v109);
            }
            if (v107 * as_f32(local_214) + as_f32((uint32_t)v108) * as_f32(local_218) + v109 * as_f32(local_210) >= 0.0f) {
                v132 = v107;
                v133 = v109;
            } else {
                v108 = v108 ^ 0x80000000;
                local_258 = v108;
                v132 = as_f32(as_u32(v107) ^ 0x80000000);
                local_254 = as_u32(v132);
                v133 = as_f32(as_u32(v109) ^ 0x80000000);
                local_250 = as_u32(v133);
            }
            if (v110 != 0) {
                if (v110 == 1) {
                    v134 = VCALL(a1, 1)(a1, &local_258, (void *)a3 + 28, &local_204) /* likely */;
                    v135 = local_230;
                    *(uint32_u *)shadow_0 = v134;
                    shadow_1 = v135;
                    v70 = v134;
                    v71 = v135;
                    goto L_b36;
                }
                if (v110 != 2) goto L_b36;
                v136 = VCALL(a1, 1)(a1, &local_258, (void *)a3 + 28, local_f0) /* likely */;
                v137 = local_258;
                v138 = local_254;
                *(uint32_u *)shadow_0 = v136;
                local_170 = v137 ^ 0x80000000;
                v139 = (uint128_t)local_250 ^ 0x80000000;
                local_16c = v138 ^ 0x80000000;
                local_168 = v139;
                v140 = (uint64_t)&local_170;
                v141 = (uint64_t)local_ec;
                v70 = v136;
            } else {
                v142 = local_22c;
                *(uint32_u *)shadow_0 = v142;
                local_19c = v108 ^ 0x80000000;
                local_198 = as_u32(v132) ^ 0x80000000;
                local_194 = as_u32(v133) ^ 0x80000000;
                v140 = (uint64_t)&local_19c;
                v141 = (uint64_t)&local_200;
                v70 = v142;
            }
            v143 = (uint32_t)a2->vt->vf1(a2, v140, (void *)a4 + 28, v141) /* likely */;
            shadow_1 = v143;
            v71 = v143;
        L_b36:
            *(uint16_u *)(local_238 + 40) = v70;
            *(uint16_u *)(local_238 + 42) = v71;
        }
        v144 = (struct s_1419a1200_42 *)VCALL(a1, 6)(a1, v70) /* likely */;
        v145 = (struct s_1419a1200_43 *)a2->vt->vf6(a2, v71) /* likely */;
        v146 = v144->f0x18_f32;
        v147 = v144->f0x1c_f32;
        v148 = v144->f0x14_f32;
        v149 = v146 * a3->f0x28_f32;
        *(ptr_u *)local_1f8 = v145;
        v150 = v146 * a3->f0x2c_f32;
        v151 = *(uint8_t *)shadow_3;
        v152 = v146 * a3->f0x30_f32;
        *(ptr_u *)local_1c8 = (void *)v145 + 20;
        v153 = v148 * a3->f0x1c_f32 + v149 + v147 * a3->f0x34_f32;
        v154 = v148 * a3->f0x20_f32 + v150 + v147 * a3->f0x38_f32;
        v155 = v148 * a3->f0x24_f32 + v152 + v147 * a3->f0x3c_f32;
        local_190 = as_u32(v153);
        local_18c = as_u32(v154);
        local_188 = as_u32(v155);
        v156 = v145->f0x18_f32;
        v157 = v145->f0x14_f32;
        v158 = v145->f0x1c_f32;
        v159 = (struct s_1419a1200_44 *)local_238;
        v160 = v156 * a4->f0x2c_f32;
        v161 = v156 * a4->f0x30_f32;
        v162 = v158 * a4->f0x34_f32;
        v163 = v157 * a4->f0x1c_f32 + v156 * a4->f0x28_f32 + v162;
        v164 = v157 * a4->f0x20_f32 + v160 + v158 * a4->f0x38_f32;
        v165 = v157 * a4->f0x24_f32 + v161 + v158 * a4->f0x3c_f32;
        local_180 = as_u32(v163);
        local_17c = as_u32(v164);
        local_178 = as_u32(v165);
        if (v151 != 0) {
            v166 = v159->f0x2c_8;
        } else {
            v167 = as_f32((uint32_t)((uint128_t)as_u32(v154 * as_f32(local_254) + v153 * as_f32(local_258) + v155 * as_f32(local_250)) & 0x7fffffff)) > as_f32((uint32_t)((uint128_t)as_u32(v164 * as_f32(local_254) + v163 * as_f32(local_258) + v165 * as_f32(local_250)) & 0x7fffffff));
            v159->f0x2c_8 = v167;
            v166 = v167;
        }
        if (v166 == 0) {
            v168 = VCALL(a1, 10)(a1, v160, v161, v162) /* likely */;
            v169 = v144->f0x0_16;
            v170 = a2->vt->vf10(a2) /* likely */;
            v171 = *(ptr_u *)local_1f8;
            local_268 = 0;
            local_270 = a5;
            v172 = v171->f0x0_16;
            local_278 = 0;
            local_280 = 0;
            local_288 = (uint64_t)&local_160;
            local_290 = (uint64_t)&local_128;
            local_298 = (uint64_t)&local_180;
            local_2a0 = (uint64_t)&v144->f0x14_32;
            v173 = v144->f0x4_64;
            local_2a8 = (uint64_t)&a3->f0x1c_32;
            local_2b0 = v173;
            v174 = (void *)v171 + 20;
            v175 = v171->f0x4_64;
            v176 = (void *)a4 + 28;
        } else {
            v168 = a2->vt->vf10(a2, v160, v161, v162) /* likely */;
            v169 = v145->f0x0_16;
            v170 = VCALL(a1, 10)(a1) /* likely */;
            v177 = *(ptr_u *)local_1f8;
            v172 = v144->f0x0_16;
            v178 = a5;
            local_268 = 1;
            local_270 = v178;
            local_278 = 0;
            local_280 = 0;
            local_288 = (uint64_t)&local_128;
            local_290 = (uint64_t)&local_160;
            local_298 = (uint64_t)&local_190;
            local_2a0 = *(uint64_u *)local_1c8;
            v179 = v177->f0x4_64;
            v175 = v144->f0x4_64;
            local_2a8 = (uint64_t)&a4->f0x1c_32;
            local_2b0 = v179;
            v174 = (void *)v144 + 20;
            v176 = (void *)a3 + 28;
        }
        v105 = sub_1419af390(v172, v170, v175, v176, v174, v169, v168, local_2b0, local_2a8, local_2a0, local_298, local_290, local_288, local_280, local_278, local_270, local_268);
        if ((uint8_t)v105 != 0) {
            v180 = (struct s_1419a1200_51 *)local_1c0;
            v180->f0x10_32 = 1;
            v181 = 1;
            break;
        }
        if (*(uint8_t *)shadow_2 == (uint8_t)v105) {
            v182 = (struct s_1419a1200_49 *)local_238;
            v182->f0x20_64 = 0;
            v182->f0x1c_32 = 0;
            v183 = (struct s_1419a1200_50 *)local_238;
            v183->f0x28_16 = 0xffff;
            v181 = 0;
            break;
        }
        v65 = *(uint8_t *)shadow_3;
        v12 = (struct s_1419a1200_34 *)a6;
        v70 = *(uint32_u *)shadow_0;
        v71 = shadow_1;
    }
    return v181;
L_b49:
    v184 = (struct s_1419a1200_47 *)local_238;
    v184->f0x1c_32 = v106;
    v184->f0x20_32 = local_254;
    v184->f0x24_32 = local_250;
    v185 = (struct s_1419a1200_48 *)local_238;
    v185->f0x28_16 = 0xffff;
    return 0;
}
