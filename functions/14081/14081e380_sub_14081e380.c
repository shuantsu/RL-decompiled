/* sub_14081e380 @ 0x14081e380
 * 5642 bytes, 190 blocks, 1302 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce390, unwind sub_1419ce3c0, unwind sub_1419ce3e0
 * calls:
 *   0x14081e457 (indirect)
 *   0x14081e48d (indirect)
 *   0x14081e4c9 (indirect)
 *   0x14081e4db (indirect)
 *   0x14081e50d (indirect)
 *   0x14081e51f (indirect)
 *   0x14081e54a sub_1406536a0
 *   0x14081e5a6 sub_1406565a0
 *   0x14081e684 sub_140437600
 *   0x14081e896 sub_140a21720
 *   0x14081e8fa sub_1406a43b0
 *   0x14081e956 sub_140633890
 *   0x14081ea15 sub_14081d070
 *   0x14081ea70 sub_14094d1d0
 *   0x14081ea78 sub_140730c10
 *   0x14081eae3 sqrt (import)
 *   0x14081eb49 sub_140a54520
 *   0x14081eb81 sub_14057bc90
 *   0x14081ec98 (indirect)
 *   0x14081ecb4 (indirect)
 *   0x14081ecf6 sub_1403a6150
 *   0x14081ed05 sub_14094d1d0
 *   0x14081ed4d (indirect)
 *   0x14081ed80 (indirect)
 *   0x14081eddb (indirect)
 *   0x14081ee75 sub_14053af80
 *   0x14081ee81 sub_14053e2c0
 *   0x14081ef13 sub_1402d7bd0
 *   0x14081ef39 sub_140324c10
 *   0x14081ef51 sub_1402d58b0
 *   0x14081f1ce sub_140324c10
 *   0x14081f209 sub_140324c10
 *   0x14081f289 sub_140324c10
 *   0x14081f2b4 sub_140396550
 *   0x14081f2ee sub_140396550
 *   0x14081f342 sub_1402d86e0
 *   0x14081f500 memmove (import)
 *   0x14081f514 sub_1402d7bd0
 *   0x14081f53a sub_140324c10
 *   0x14081f58a (indirect)
 *   0x14081f5a2 sub_1406b86b0
 *   0x14081f5d3 sub_14062e1e0
 *   0x14081f609 sub_1405b9020
 *   0x14081f615 sub_1405bc530
 *   0x14081f68c sub_14038f5c0
 *   0x14081f706 (indirect)
 *   0x14081f843 class_141b5d378::class_141b5d378 (2)
 *   0x14081f865 sub_140324820
 *   0x14081f874 sub_14094d1d0
 *   0x14081f87f sub_1407354e0
 *   0x14081f8cd sub_1402d7bd0
 *   0x14081f8ef sub_140324c10
 *   0x14081f911 sub_140324820
 *   0x14081f924 sub_1402d3ad0
 *   0x14081f93a __security_check_cookie
 * structure: 90 ifs, 0 switches, 8 loops, 9 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 16 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141ca6168 u"RimLightColor"
 * globals:
 *   0x141ca6164 g_141ca6164 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b1448 g_1422b1448 read 4
 *   0x1422b1520 g_1422b1520 read 16
 *   0x1422b1540 g_1422b1540 read|stored 16
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f7cd0 g_1424f7cd0 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424febb0 g_1424febb0 read 4
 *   0x1424fec70 g_1424fec70 read 8
 *   0x1424fec78 g_1424fec78 read 4
 *   0x1424fec80 g_1424fec80 read 8
 *   0x1424fec88 g_1424fec88 read 4
 *   0x1424feca0 g_1424feca0 read|arg 8
 *   0x1424feca8 g_1424feca8 read|write 4
 *   (2 more)
 * interface:
 *   signature: i64@rax sub_14081e380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14081e380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14081e380_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_3) == 12, "");

struct s_14081e380_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_2) == 12, "");

struct s_14081e380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[52];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_1) == 104, "");

struct s_14081e380_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[112];
            uint64_t f0x78_64; /* struct s_14081e380_32 * */
            uint8_t _pad_0x80[88];
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            uint64_t f0xe8_64; /* struct s_14081e380_42 * */
            uint8_t _pad_0xf0[16];
            uint8_t f0x100_8;
            uint8_t _pad_0x101[7];
            uint64_t f0x108_64;
            uint8_t _pad_0x110[24];
            union { uint32_t f0x128_32; float f0x128_f32; };
            union { uint32_t f0x12c_32; float f0x12c_f32; };
            union { uint32_t f0x130_32; float f0x130_f32; };
            uint8_t _pad_0x134[40];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[8];
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint8_t _pad_0x178[688];
            uint64_t f0x428_64; /* struct s_14062e1e0_1 * */
            uint8_t _pad_0x430[8];
            uint8_t f0x438_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint32_t f0x100_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_0) == 1081, "");

struct class_141ca7df0; /* likely: a class, its layout is in types.h */

struct s_14081e380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1144];
    uint64_t f0x480_64; /* struct s_14081e380_33 * */
    uint8_t _pad_0x488[8];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[60];
    union { uint32_t f0x4d0_32; float f0x4d0_f32; };
    union { uint32_t f0x4d4_32; float f0x4d4_f32; };
    uint8_t _pad_0x4d8[624];
    uint32_t f0x748_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_32) == 1868, "");

struct s_14081e380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    union { uint32_t f0x278_32; float f0x278_f32; };
    uint8_t f0x27c_8;
    uint8_t _pad_0x27d[7];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[12];
    uint8_t f0x294_8;
    uint8_t f0x295_8;
    uint8_t f0x296_8;
    uint8_t _pad_0x297[1];
    union { uint32_t f0x298_32; float f0x298_f32; };
    uint8_t _pad_0x29c[364];
    uint32_t f0x408_32;
    uint32_t f0x40c_32;
    uint32_t f0x410_32;
    uint32_t f0x414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_33) == 1048, "");

struct s_1406a43b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14081d070_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140730c10_0; /* likely: accessed elsewhere (types.h) */

struct s_14081e380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_14081e380_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_34) == 1616, "");

struct s_14081e380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* struct s_14081e380_35 * */
    uint8_t _pad_0x2b0[520];
    uint64_t f0x4b8_64; /* pointer */
    uint64_t f0x4c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_35) == 1224, "");

struct s_14081e380_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_36) == 16, "");

struct s_14081e380_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_37) == 140, "");

struct s_14081e380_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14081e380_39 * */
    uint8_t _pad_0x58[312];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_38) == 404, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14081e380_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14081e380_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_39) == 136, "");

struct s_14081e380_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_40) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14081e380_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_41) == 28, "");

struct s_1406b86b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14081e380_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_42) == 108, "");

struct s_14062e1e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14081e380_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14081e380_44 * */
    uint8_t _pad_0x58[52];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_43) == 168, "");

struct s_14081e380_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14081e380_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e380_44) == 136, "");

struct class_141b5d378; /* likely: a class, its layout is in types.h */

struct class_141d2a258; /* likely: a class, its layout is in types.h; fields used here: f0x560_32, f0x568_32 */

struct s_1407354e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14081e380 sub_14081e380 (5642 bytes)
// likely: the result (heuristic)
void *sub_14081e380(struct s_14081e380_0 *a1, struct s_14081e380_1 *a2, struct s_14081e380_2 *a3, struct s_14081e380_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v69, *v72, *v73, *v82, *v90, *v156;
    uint64_t v2, v4, v6, v7, v9, v10, v23, v48, v78, v85, v86, v87, v96, v97, v98, v100, v104, v114, v115,
        v116, v120, v121, v124, v125, v127, v129, v134, v144, v145, v147, v148, v155, v164, v171, v174,
        v178, v179, v180;
    uint32_t v3, v5, v8, v11, v16, v17, v18, v40, v41, v44, v47, v49, v51, v67, v68, v70, v92, v105, v106,
        v107, v108, v109, v110, v111, v112, v118, v122, v126, v128, v135, v136, v137, v138, v139, v140,
        v141, v142, v151, v157, v165, v166;
    uint128_t v12, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39,
        v43, v57, v59, v169, v170, v172, v173;
    struct s_14081e380_32 *v13, *v36, *v60, *v74, *v75, *v153, *v163;
    struct s_14081e380_33 *v14, *v37, *v46, *v61, *v66;
    float v15, v42, v52, v53, v54, v55, v56, v62, v63, v64, v65, v167, v168;
    struct s_1406a43b0_0 *v38;
    struct s_14081d070_0 *v45;
    uint8_t v50;
    double v58;
    struct s_14081e380_35 *v71;
    struct s_14081e380_36 *v76;
    int32_t v77, v79, v80, v81, v84, v88, v93, v94, v95, v101, v103, v113, v117, v119, v130, v131, v132,
        v133, v143, v146, v149, v150, v152, v160, v175, v176, v177;
    struct s_14081e380_37 *v83;
    struct s_14081e380_38 *v89;
    struct s_14081e380_39 *v91;
    struct s_14081e380_40 *v99;
    bool v102, v123;
    struct s_14081e380_42 *v154;
    struct s_14081e380_43 *v158;
    struct s_14081e380_44 *v159;
    struct class_141b5d378 *v161;
    struct class_141d2a258 *v162;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint32_t local_310;
    uint32_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint8_t local_2a0[4];
    uint32_t local_29c;
    uint32_t local_298;
    uint8_t local_290[16];
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[16];
    uint64_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint64_t local_228;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint64_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[16];
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint64_t local_f0;

    local_250 = (uint64_t)a3;
    local_278 = (uint64_t)a2;
    *(ptr_u *)local_1f8 = a1;
    v1 = (void *)a5;
    local_1e8 = a6;
    *(uint32_u *)local_2a0 = 0;
    if (a1->f0x78_64 == 0) {
        return NULL;
    }
    if (0.0f >= a1->f0xe0_f32) {
        return NULL;
    }
    if (0.0f >= a1->f0xe4_f32) {
        return NULL;
    }
    if ((a1->f0x100_8 & 0x10) == 0) {
        v2 = VCALL(v1, 2)(v1) /* likely */;
        v3 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)v2 * a1->f0xd8_f32);
    } else {
        v3 = 0;
    }
    local_2b8 = v3;
    local_2bc = v3;
    if ((a1->f0x100_8 & 0x10) == 0) {
        v4 = VCALL(v1, 3)(v1) /* likely */;
        v5 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)v4 * a1->f0xdc_f32);
        local_2b8 = local_2bc;
    } else {
        v5 = 0;
    }
    local_2b0 = v5;
    local_2b4 = v5;
    v6 = *(uint64_u *)(*(uint64_u *)v1 + 16);
    if ((a1->f0x100_8 & 0x10) == 0) {
        v7 = ((fn_t)v6)(v1) /* likely */;
        v8 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)v7 * a1->f0xe0_f32);
    } else {
        v8 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)((fn_t)v6)(v1) /* likely */);
    }
    local_2c8 = v8;
    v9 = *(uint64_u *)(*(uint64_u *)v1 + 24);
    if ((a1->f0x100_8 & 0x10) == 0) {
        v10 = ((fn_t)v9)(v1) /* likely */;
        v11 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)v10 * a1->f0xe4_f32);
    } else {
        v11 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)((fn_t)v9)(v1) /* likely */);
    }
    local_29c = v11;
    local_2c4 = v11;
    local_298 = local_2c8;
    sub_1406536a0(a1->f0x78_64, /*out xmm0*/ &v12);
    local_2a4 = 0;
    if (*(uint32_u *)&g_1424febb0 == 0) {
        sub_1406565a0(a1->f0x78_64, a3, a4);
        v13 = (struct s_14081e380_32 *)a1->f0x78_64;
        local_2a4 = (v13->f0x490_32 >> 12) & 1;
    } else {
        a3->f0x0_64 = *(uint64_u *)&g_1424fec70;
        a3->f0x8_32 = *(uint32_u *)&g_1424fec78;
        a4->f0x0_64 = *(uint64_u *)&g_1424fec80;
        a4->f0x8_32 = *(uint32_u *)&g_1424fec88;
        v13 = (struct s_14081e380_32 *)a1->f0x78_64;
        v12 = v13->f0x4d0_32;
    }
    v14 = (struct s_14081e380_33 *)v13->f0x480_64;
    if (v14 == NULL) {
        v15 = v13->f0x4d0_f32;
    } else {
        v15 = v14->f0x278_f32;
    }
    v13->f0x4d4_f32 = as_f32((uint32_t)v12) / f32_max_x86(0.01f, v15);
    v16 = a3->f0x0_32;
    v17 = a3->f0x4_32;
    v18 = a3->f0x8_32;
    *(uint32_u *)&local_208[12] = 0x3f800000;
    local_1d8 = 0x3f800000;
    local_1c8 = 0x3f80000000000000;
    local_1b8 = u128(0x3f800000, 0x0);
    v19 = insert128(*(uint128_u *)local_208, v16 ^ 0x80000000, 0, 32);
    v20 = insert128(v_shuffle32x4(v19, v19, 1, 0, 6, 7), v17 ^ 0x80000000, 0, 32);
    v21 = insert128(v_shuffle32x4(v20, v20, 2, 1, 4, 7), v18 ^ 0x80000000, 0, 32);
    v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    *(uint128_u *)local_208 = v22;
    local_1a8 = v22;
    v23 = sub_140437600(&local_238, a4);
    v24 = *(uint128_u *)(v23 + 16);
    v25 = *(uint128_u *)(v23 + 32);
    v26 = *(uint128_u *)(v23 + 48);
    v27 = *(uint128_u *)v23;
    v28 = local_1d8;
    v29 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v27), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v24)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v25)), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v26));
    v30 = local_1c8;
    v31 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v27), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v24)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v25)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v26));
    v32 = local_1b8;
    v33 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v27), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v24)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v25)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v26));
    v34 = local_1a8;
    v35 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v27), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v24)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v25)), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v26));
    local_1d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_1c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_1b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_1a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    sub_140a21720();
    v36 = (struct s_14081e380_32 *)a1->f0x78_64;
    if (v36 != NULL) {
        v37 = (struct s_14081e380_33 *)v36->f0x480_64;
        if (v37 != NULL && (v37->f0x27c_8 & 2) != 0) {
            v38 = (struct s_1406a43b0_0 *)sub_1406a43b0(&local_238, insert128(v12, as_u32(as_f32((uint32_t)v12) * 3.1415927f / 360.0f), 0, 32), v37->f0x284_32, 1.0f, *(uint32_u *)&g_1422b1448);
            local_198 = *(uint128_u *)v38;
            local_188 = *(uint128_u *)((void *)v38 + 16);
            local_178 = *(uint128_u *)((void *)v38 + 32);
            local_168 = *(uint128_u *)((void *)v38 + 48);
            sub_140633890(v1, *(uint32_u *)(v36->f0x480_64 + 644), &local_2bc, &local_2b4, &local_2c8, &local_2c4);
            goto L_b31;
        }
    }
    v39 = insert128(v12, as_u32(as_f32((uint32_t)v12) * 3.1415927f / 360.0f), 0, 32);
    v40 = local_2c8;
    v41 = local_2c4;
    if ((v40 <= v41 || a1->f0x438_8 != 2) && a1->f0x438_8 != 1) {
        v42 = 1.0f;
        v43 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v41 / (float)(int64_t)(uint64_t)v40);
    } else {
        v42 = (float)(int64_t)(uint64_t)v40 / (float)(int64_t)(uint64_t)v41;
        v43 = 0x3f800000;
    }
    v44 = *(uint32_u *)&g_1422b1448;
    v45 = (struct s_14081d070_0 *)sub_14081d070(&local_238, v39, v39, v43, v42, v44, v44);
    local_198 = *(uint128_u *)v45;
    local_188 = *(uint128_u *)((void *)v45 + 16);
    local_178 = *(uint128_u *)((void *)v45 + 32);
    local_168 = *(uint128_u *)((void *)v45 + 48);
L_b31:
    v46 = *(ptr_u *)(a1->f0x78_64 + 1152);
    if (v46 == NULL) {
        v47 = local_298 | 0x1f;
    } else {
        v47 = v46->f0x408_32;
    }
    local_2c0 = v47;
    v48 = sub_140730c10(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0));
    v49 = local_2c0;
    if ((uint32_t)v48 != 0) {
        v50 = v49;
    } else {
        v51 = v49 & 0xfffffff7;
        local_2c0 = v51;
        v50 = v51;
    }
    v52 = a3->f0x8_f32 - a1->f0x130_f32;
    v53 = a3->f0x4_f32 - a1->f0x12c_f32;
    v54 = a3->f0x0_f32 - a1->f0x128_f32;
    v55 = v52 * v52;
    v56 = v54 * v54 + v53 * v53 + v55;
    v57 = v_fconvert32to64x2((uint64_t)as_u32(v56));
    if (0.0 > as_f64((uint64_t)v57)) {
        v58 = as_f64((uint64_t)sqrt(v57, v56, v55) /* likely */);
    } else {
        v58 = as_f64((uint64_t)v_fsqrt64x2(v57));
    }
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)&local_108[8] = a2->f0x28_64 & 0x80000000000;
    v59 = *(uint128_u *)local_108;
    sub_140a54520(&local_268, __noarg, local_2c8, local_2c4, (float)v58);
    local_260 = as_u32(as_f32(local_260) / *(float_u *)(a1->f0x78_64 + 1236));
    sub_14057bc90(&g_1422c3e00, &local_2bc, &local_2b4, &local_2c8, &local_2c4);
    *(uint128_u *)local_290 = 0;
    *(uint128_u *)local_248 = *(uint128_u *)&g_1422b1520;
    v60 = (struct s_14081e380_32 *)a1->f0x78_64;
    if (v60 != NULL) {
        v61 = (struct s_14081e380_33 *)v60->f0x480_64;
        if (v61 != NULL) {
            if ((v61->f0x27c_8 & 4) != 0) {
                v62 = as_f32((uint32_t)v_sitof32x4((uint128_t)v61->f0x294_8)) / 255.0f;
                v63 = as_f32((uint32_t)v_sitof32x4((uint128_t)v61->f0x295_8)) / 255.0f;
                *(float_u *)local_290 = as_f32((uint32_t)v_sitof32x4((uint128_t)v61->f0x296_8)) / 255.0f;
                *(float_u *)&local_290[4] = v63;
                *(float_u *)&local_290[8] = v62;
                v64 = *(float_u *)(v60->f0x480_64 + 664);
                if (0.0f > v64) {
                    v65 = 0.0f;
                } else {
                    v65 = f32_min_x86(v64, 1.0f);
                }
                *(float_u *)&local_290[12] = v65;
            }
            v66 = (struct s_14081e380_33 *)v60->f0x480_64;
            if ((v66->f0x27c_8 & 0x20) != 0) {
                v67 = v66->f0x414_32;
                v68 = v66->f0x410_32;
                *(uint32_u *)local_248 = v66->f0x40c_32;
                *(uint32_u *)&local_248[4] = v68;
                *(uint32_u *)&local_248[8] = v67;
                *(uint32_u *)&local_248[12] = 0x3f800000;
            }
            if ((*(uint8_t *)(v60->f0x480_64 + 636) & 0x10) != 0) {
                local_2c0 = local_2c0 & 0xfffffff7;
            }
        }
    }
    v69 = *(ptr_u *)&g_142511828;
    if (v69 != NULL) {
        if ((uint32_t)VCALL(v69, 8)(v69, &g_141ca6164) /* likely */ != 0) {
            *(uint128_u *)local_290 = *(uint128_u *)&g_1422b1540;
        }
    }
    VCALL(a1, 80)(a1, a3) /* likely */;
    a2->f0x64_32 = (a1->f0x100_32 >> 5) & 1;
    v70 = *(uint32_u *)&g_1424feca8;
    if (((uint8_t)v70 & 1) == 0) {
        *(uint32_u *)&g_1424feca8 = v70 | 1;
        sub_1403a6150(&g_1424feca0, u"RimLightColor", 1);
    }
    v71 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1608);
    while (v71 != NULL) {
        v72 = (void *)v71->f0x4b8_64;
        if (v72 != NULL) {
            *(uint128_u *)local_108 = *(uint128_u *)((void *)a1 + 488);
            VCALL(v72, 128)(v72, *(uint64_u *)&g_1424feca0, local_108) /* likely */;
        }
        v73 = (void *)v71->f0x4c0_64;
        if (v73 != NULL) {
            *(uint128_u *)local_108 = *(uint128_u *)((void *)a1 + 488);
            VCALL(v73, 128)(v73, *(uint64_u *)&g_1424feca0, local_108) /* likely */;
        }
        v71 = (struct s_14081e380_35 *)v71->f0x2a8_64;
    }
    *(ptr_u *)local_108 = &local_158;
    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    local_138 = 0;
    *(uint64_u *)local_130 = 0;
    *(uint64_u *)local_128 = 0;
    local_118 = 0;
    local_110 = 0;
    v74 = (struct s_14081e380_32 *)a1->f0x78_64;
    VCALL(v74, 261)(v74, a3) /* likely */;
    v75 = (struct s_14081e380_32 *)a1->f0x78_64;
    v76 = (void *)v75 + 1856;
    *(ptr_u *)local_108 = v76;
    local_2ac = 0;
    v77 = v75->f0x748_32;
    if (v77 >= 1) {
        local_2a8 = 1;
        local_258 = 0;
        v78 = 0;
        v79 = 0;
        v80 = v77;
        v81 = 1;
        do {
            v82 = (void *)v76->f0x0_64;
            v83 = *(ptr_u *)(v82 + v78);
            if (v83 == NULL) {
                v84 = ~v79 + v80;
                if (v84 != 0) {
                    memmove(v82 + ((int64_t)v79 << 3), v82 + ((int64_t)v81 << 3), (int64_t)v84 << 3) /* likely */;
                }
                v76->f0x8_32 = v76->f0x8_32 - 1;
                v85 = sub_1402d7bd0(v76->f0x8_32, v76->f0xc_32, 8);
                if ((uint32_t)v85 != v76->f0xc_32) {
                    v76->f0xc_32 = v85;
                    v86 = v76->f0x0_64;
                    if (v86 != 0 || (int32_t)v85 >= 1) {
                        v76->f0x0_64 = sub_140324c10(v86, (uint32_t)(v85 << 3), 8) /* likely */;
                    }
                }
                v79 = v79 - 1;
                v81 = v81 - 1;
                v78 = v78 - 8;
            } else {
                if ((int32_t)v83->f0x88_32 < 1) goto continue_b147;
                v87 = 0;
                v88 = 0;
                do {
                    v89 = *(ptr_u *)(v87 + v83->f0x80_64);
                    if (v89 == NULL) goto continue_b138;
                    if (*(uint64_u *)&g_1424f66d0 == 0) {
                        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                        sub_14053e2c0();
                    }
                    v90 = *(ptr_u *)&g_1424f66d0;
                    if (v90 != NULL) {
                        v91 = (struct s_14081e380_39 *)v89->f0x50_64;
                        if (v91 == NULL) goto continue_b138;
                        while (v91 != v90) {
                            v91 = (struct s_14081e380_39 *)v91->f0x80_64;
                            if (v91 == NULL) goto continue_b138;
                        }
                    }
                    if ((v89->f0x190_32 & 0x200000) != 0) goto continue_b138;
                    if (*(int32_u *)&local_128[4] < 1) {
                        v92 = *(uint32_u *)local_150;
                        v93 = v92 + 1;
                        *(uint32_u *)local_150 = v93;
                        v94 = *(uint32_u *)&local_150[4];
                        if (v93 > v94) {
                            v95 = (uint32_t)sub_1402d7bd0((uint32_t)v93, (uint32_t)v94, 16);
                            *(uint32_u *)&local_150[4] = v95;
                            v96 = local_158;
                            if (v96 != 0 || v95 >= 1) {
                                local_158 = sub_140324c10(v96, (uint32_t)(v95 << 4), 8) /* likely */;
                            }
                        }
                        sub_1402d58b0(local_148, 1);
                        v97 = v92;
                    } else {
                        v97 = *(int32_u *)local_128;
                        *(uint32_u *)local_128 = *(uint32_u *)(local_158 + (v97 << 4));
                        *(uint32_u *)&local_128[4] = *(uint32_u *)&local_128[4] - 1;
                    }
                    v98 = (int64_t)(int32_t)v97 << 4;
                    v99 = (struct s_14081e380_40 *)(v98 + local_158);
                    v100 = local_138;
                    v101 = v97;
                    v102 = (int32_t)v97 > -1;
                    if (v102) {
                        v103 = v101;
                    } else {
                        v103 = v97 + 31;
                    }
                    v104 = ((v100 != 0 ? 0 : (uint64_t)local_148) | v100) + ((int64_t)(v103 >> 5) << 2);
                    *(uint32_u *)v104 = *(uint32_u *)v104 | ((uint32_t)1 << ((uint8_t)v97 & 0x1f));
                    if (v99 != NULL) {
                        v99->f0x0_64 = (uint64_t)v89;
                        v99->f0x8_32 = 0xffffffff;
                    }
                    v105 = v99->f0x0_32;
                    v106 = (v105 << 8) ^ (0x9e3779b9 - v105);
                    v107 = -(v105 + v106) ^ (v106 >> 13);
                    v108 = (v105 - v107 - v106) ^ (v107 >> 12);
                    v109 = (v106 - v108 - v107) ^ (v108 << 16);
                    v110 = (v107 - v109 - v108) ^ (v109 >> 5);
                    v111 = (v108 - v110 - v109) ^ (v110 >> 3);
                    v112 = (v109 - v111 - v110) ^ (v111 << 10);
                    v113 = (v110 - v112 - v111) ^ (v112 >> 15);
                    v114 = local_118;
                    if (*(uint32_u *)local_150 - *(uint32_u *)&local_128[4] == 1) {
                        v115 = local_110;
                    } else {
                        v116 = v99->f0x0_64;
                        v117 = local_110;
                        if (v117 == 0) {
                            v115 = v117;
                        } else {
                            v118 = *(uint32_u *)(((v114 != 0 ? 0 : (uint64_t)local_120) | v114) + ((((int64_t)v117 - 1) & v113) << 2));
                            if (v118 == -1) {
                                v115 = v117;
                            } else {
                                v119 = v118;
                                for (;;) {
                                    v120 = (int64_t)v119 << 4;
                                    v121 = local_158 + v120;
                                    if (*(uint64_u *)v121 == v116) break;
                                    v122 = *(uint32_u *)(v121 + 8);
                                    if (v122 == -1) {
                                        v115 = v117;
                                        goto L_b105;
                                    }
                                    v119 = v122;
                                }
                                v123 = v119 == -1;
                                if (v123) {
                                    v115 = v117;
                                } else {
                                    *(uint64_u *)(local_158 + v120) = v99->f0x0_64;
                                    *(uint32_u *)(local_158 + v98) = *(int32_u *)&local_128[4] > 0 ? *(uint32_u *)local_128 : 0xffffffff;
                                    *(uint32_u *)local_128 = v97;
                                    *(uint32_u *)&local_128[4] = *(uint32_u *)&local_128[4] + 1;
                                    v124 = local_138;
                                    if (!v102) {
                                        v101 = v97 + 31;
                                    }
                                    v125 = ((v124 != 0 ? 0 : (uint64_t)local_148) | v124) + ((int64_t)(v101 >> 5) << 2);
                                    *(uint32_u *)v125 = *(uint32_u *)v125 & ~shl32(1, (uint8_t)((uint32_t)v97 & 0x1f));
                                    v115 = local_110;
                                    v114 = local_118;
                                    v101 = v119;
                                }
                                if (!v123) goto continue_b138;
                            }
                        }
                    }
                L_b105:
                    v126 = *(uint32_u *)local_150 - *(uint32_u *)&local_128[4];
                    if (v126 < 4) {
                        v127 = 1;
                    } else {
                        v128 = v126 >> 1;
                        v127 = (uint32_t)1 << ((uint8_t)((32 - clz32(v128 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v128 + 8)) << 26)) >> 31)) & 0x1f);
                    }
                    if ((int32_t)v126 >= 1) {
                        if ((uint32_t)v115 == 0 || (int32_t)v115 < (int32_t)v127) {
                            local_110 = v127;
                            if (v114 != 0) {
                                v114 = sub_140324c10(v114, 0, 8) /* likely */;
                                local_118 = v114;
                                v127 = local_110;
                            }
                            if ((uint32_t)v127 == 0) goto continue_b138;
                            if ((v127 >> 31) & 1) {
                                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v127, 0) /* likely */;
                                v127 = local_110;
                                v114 = local_118;
                            } else {
                                if ((uint32_t)v127 > 1) {
                                    if (v114 == 0) {
                                        if ((int32_t)v127 >= 1) {
                                            v114 = sub_140324c10(0, (uint32_t)(v127 << 2), 8) /* likely */;
                                            local_118 = v114;
                                            if (v114 != 0) {
                                                v127 = local_110;
                                                goto L_b121;
                                            }
                                        }
                                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!", v114) /* likely */;
                                        v114 = local_118;
                                        v127 = local_110;
                                        goto L_b121;
                                    }
                                    v129 = (uint32_t)(v127 << 2);
                                } else {
                                    if (v114 == 0) goto L_b121;
                                    v129 = 0;
                                }
                                v114 = sub_140324c10(v114, v129, 8) /* likely */;
                                local_118 = v114;
                                v127 = local_110;
                            }
                        L_b121:
                            if ((int32_t)v127 >= 1) {
                                v130 = 0;
                                for (;;) {
                                    *(uint32_u *)(((v114 != 0 ? 0 : (uint64_t)local_120) | v114) + ((((int64_t)(int32_t)v127 - 1) & v130) << 2)) = 0xffffffff;
                                    v131 = v130 + 1;
                                    v132 = local_110;
                                    if (v131 >= v132) {
                                        v127 = (uint32_t)v132;
                                        break;
                                    }
                                    v127 = (uint32_t)v132;
                                    v130 = v131;
                                    v114 = local_118;
                                }
                            }
                            local_238 = (uint64_t)&local_158;
                            local_230 = 0;
                            local_22c = 1;
                            local_228 = (uint64_t)local_148;
                            local_220 = 0xffffffff;
                            local_21c = 0;
                            local_218 = 0;
                            if (*(uint32_u *)local_130 == 0) {
                                v133 = 0;
                            L_b133:
                                if (v133 < 0 || v133 >= *(int32_u *)(local_228 + 24)) goto continue_b138;
                                v134 = *(uint64_u *)local_238 + ((int64_t)v133 << 4);
                                v135 = *(uint32_u *)v134;
                                v136 = (0x9e3779b9 - v135) ^ (v135 << 8);
                                v137 = -(v136 + v135) ^ (v136 >> 13);
                                v138 = (v135 - v137 - v136) ^ (v137 >> 12);
                                v139 = (v136 - v138 - v137) ^ (v138 << 16);
                                v140 = (v137 - v139 - v138) ^ (v139 >> 5);
                                v141 = (v138 - v140 - v139) ^ (v140 >> 3);
                                v142 = (v139 - v141 - v140) ^ (v141 << 10);
                                v143 = ((v140 - v142 - v141) ^ (v142 >> 15)) & (uint32_t)(v127 - 1);
                                *(uint32_u *)(v134 + 12) = v143;
                                v144 = local_118;
                                *(uint32_u *)(v134 + 8) = *(uint32_u *)(((v144 != 0 ? 0 : (uint64_t)local_120) | v144) + (((int32_t)(local_110 - 1) & (int64_t)v143) << 2));
                                v145 = local_118;
                                *(uint32_u *)(((v145 != 0 ? 0 : (uint64_t)local_120) | v145) + (((int32_t)(local_110 - 1) & (int64_t)v143) << 2)) = v133;
                                local_220 = local_220 & ~local_22c;
                            }
                            sub_1402d86e0(&local_230);
                            v133 = local_21c;
                            v127 = local_110;
                            goto L_b133;
                        }
                    }
                    v146 = (uint32_t)(v115 - 1) & v113;
                    v99->f0xc_32 = v146;
                    v147 = local_118;
                    v99->f0x8_32 = *(uint32_u *)(((v147 != 0 ? 0 : (uint64_t)local_120) | v147) + ((((int64_t)(int32_t)local_110 - 1) & v146) << 2));
                    v148 = local_118;
                    *(uint32_u *)(((v148 != 0 ? 0 : (uint64_t)local_120) | v148) + ((((int64_t)(int32_t)local_110 - 1) & v146) << 2)) = v101;
                continue_b138:
                    v149 = v88 + 1;
                    v87 = v87 + 8;
                    v88 = v149;
                } while (v88 < (int32_t)v83->f0x88_32);
                v79 = local_2ac;
                v81 = local_2a8;
                v78 = local_258;
                v76 = *(ptr_u *)local_108;
            }
        continue_b147:
            v150 = v79 + 1;
            local_2ac = v150;
            v151 = v81 + 1;
            local_2a8 = v151;
            v78 = v78 + 8;
            local_258 = v78;
            v152 = v76->f0x8_32;
            v79 = v150;
            v80 = v152;
            v81 = v151;
        } while (v79 < v80);
        a1 = *(ptr_u *)local_1f8;
        a3 = (struct s_14081e380_2 *)local_250;
        a2 = (struct s_14081e380_1 *)local_278;
    }
    v153 = (struct s_14081e380_32 *)a1->f0x78_64;
    VCALL(v153, 262)(v153, a3, &local_158) /* likely */;
    if ((a1->f0x100_8 & 1) == 0) {
        v154 = (struct s_14081e380_42 *)a1->f0xe8_64;
    } else {
        v154 = (struct s_14081e380_42 *)sub_1406b86b0(*(uint64_u *)&g_1424fb810);
    }
    if ((a1->f0x100_8 & 0x20) != 0) {
        sub_14062e1e0((void *)a1 + 312, a1->f0x428_64);
        if ((int32_t)v154->f0x68_32 >= 1) {
            v155 = 0;
            v156 = *(ptr_u *)&g_1424f7cd0;
            v157 = 0;
            for (;;) {
                v158 = *(ptr_u *)(v155 + v154->f0x60_64);
                if (v158 == NULL) goto continue_b162;
                if (v156 == NULL) {
                    *(uint64_u *)&g_1424f7cd0 = sub_1405b9020(u"Engine");
                    sub_1405bc530();
                    v156 = *(ptr_u *)&g_1424f7cd0;
                    if (v156 == NULL) break;
                }
                v159 = (struct s_14081e380_44 *)v158->f0x50_64;
                if (v159 == NULL) goto continue_b162;
                do {
                    if (v159 == v156) goto break_b164;
                    v159 = (struct s_14081e380_44 *)v159->f0x80_64;
                } while (v159 != NULL);
            continue_b162:
                v160 = v157 + 1;
                if (v160 >= (int32_t)v154->f0x68_32) goto L_b165;
                v155 = v155 + 8;
                v157 = v160;
            }
        break_b164:
            v158->f0xa4_32 = a1->f0x174_32;
            v158->f0xa0_32 = a1->f0x170_32;
            v158->f0x8c_32 = a1->f0x15c_32;
            v158->f0x98_32 = a1->f0x168_32;
        }
    }
L_b165:
    v161 = (struct class_141b5d378 *)sub_14038f5c0(1504) /* likely */;
    local_250 = (uint64_t)v161;
    if (v161 == NULL) {
        v162 = NULL;
    } else {
        v163 = (struct s_14081e380_32 *)a1->f0x78_64;
        local_f8 = 0;
        local_f0 = 0;
        *(uint32_u *)local_2a0 = 1;
        *(uint128_u *)local_1f8 = 0;
        v164 = local_268;
        v165 = local_260;
        v166 = v163->f0x4d4_32;
        v167 = (float)(int64_t)(uint64_t)local_2c4;
        v168 = (float)(int64_t)(uint64_t)local_2c8;
        v169 = v_sitof32x4((uint128_t)local_2b4);
        v170 = v_sitof32x4((uint128_t)local_2bc);
        v171 = VCALL(v163, 232)(v163) /* likely */;
        local_278 = v164;
        local_270 = v165;
        v172 = v_sitof32x4((uint128_t)local_2b0);
        v173 = v_sitof32x4((uint128_t)local_2b8);
        local_2d8 = (uint64_t)v163;
        local_2e0 = (uint64_t)local_108;
        local_2e8 = 0;
        local_2f0 = (uint64_t)local_1f8;
        local_2f8 = 1;
        local_300 = (uint64_t)&local_278;
        local_308 = local_2a4;
        local_310 = v166;
        local_318 = (uint64_t)&local_2c0;
        local_320 = (uint64_t)&local_158;
        local_328 = (uint64_t)local_248;
        v162 = (struct class_141d2a258 *)class_141b5d378__ctor_2(v161, a2, a1->f0x108_64, 0xffffffff, 0, 0, v171, v154, (void *)a1 + 312, local_1e8, (uint32_t)v170, (uint32_t)v169, (uint32_t)v173, (uint32_t)v172, v168, v167, &local_1d8, &local_198, &g_1422b1540, local_290, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8));
    }
    if ((*(uint8_t *)local_2a0 & 1) != 0) {
        v174 = local_f8;
        if (v174 != 0) {
            sub_140324820(v174) /* likely */;
        }
    }
    v162->f0x560_32 = (uint32_t)sub_1407354e0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), a3);
    if (local_2bc != local_2b8 || local_2b4 != local_2b0 || local_2c8 != local_298 || local_2c4 != local_29c) {
        v162->f0x568_32 = 1;
    }
    v175 = a2->f0x8_32;
    v176 = v175 + 1;
    a2->f0x8_32 = v176;
    v177 = a2->f0xc_32;
    if (v176 > v177) {
        v178 = sub_1402d7bd0((uint32_t)v176, (uint32_t)v177, 8);
        a2->f0xc_32 = v178;
        v179 = a2->f0x0_64;
        if (v179 != 0 || (int32_t)v178 >= 1) {
            a2->f0x0_64 = sub_140324c10(v179, (uint32_t)(v178 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v175 << 3)) = v162;
    local_110 = 0;
    v180 = local_118;
    if (v180 != 0) {
        sub_140324820(v180) /* likely */;
        local_118 = 0;
    }
    sub_1402d3ad0(&local_158);
    return (void *)v162;
}
