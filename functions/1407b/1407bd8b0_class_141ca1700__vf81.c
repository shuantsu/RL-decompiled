/* class_141ca1700::vf81 @ 0x1407bd8b0
 * name: class_141ca1700::vf81 (vtable); C name class_141ca1700__vf81
 * 5278 bytes, 132 blocks, 1134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407bd94a sub_1405b79a0
 *   0x1407bd956 sub_1405bb570
 *   0x1407bd999 sub_14080a340
 *   0x1407bd9f9 (indirect)
 *   0x1407bda10 (indirect)
 *   0x1407bdb5b sub_1407d0ae0
 *   0x1407bdb6e sub_1407d0ae0
 *   0x1407bdb90 (indirect)
 *   0x1407bdba7 (indirect)
 *   0x1407bdd0c sub_140388900
 *   0x1407be2c6 sub_1407d4190
 *   0x1407be2de sub_1407d3350
 *   0x1407be327 sub_1407d4190
 *   0x1407be33f sub_1407d3350
 *   0x1407be396 sub_1407d3350
 *   0x1407be3ab sub_1407d3350
 *   0x1407be751 sub_14080a340
 *   0x1407be792 sub_14080a340
 *   0x1407be8a2 sub_14080a340
 *   0x1407be922 sub_14080a340
 *   0x1407be939 sub_14080a340
 *   0x1407be985 sub_140324c10
 *   0x1407be9a1 memcpy (import)
 *   0x1407be9ed sub_140324c10
 *   0x1407bea0e memcpy (import)
 *   0x1407beb04 sub_1407a4f90
 *   0x1407beb20 sub_140324820
 *   0x1407beb77 (indirect)
 *   0x1407bec1c sub_1417096b8
 *   0x1407bec51 (indirect)
 *   0x1407bec85 sub_140324820
 *   0x1407becbc sub_1417096b8
 *   0x1407becf7 (indirect)
 * structure: 63 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 18 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141c99cd0 g_141c99cd0 addr|stored
 *   0x1422dbf94 g_1422dbf94 read 4
 *   0x1422dbf98 g_1422dbf98 read 4
 *   0x1422dc068 g_1422dc068 read 4
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * class: class_141ca1700 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141ca1700 vtable_141ca1700 [code]
 * interface:
 *   signature: void class_141ca1700__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ca1700::vf80 at 0x1407bcb2f, through class_141ca1700::vf81
 * virtual caller (likely): class_141ca1700::vf80 at 0x1407bd4db, through class_141ca1700::vf81
 */
struct s_1407bd8b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_1) == 12, "");

struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1407bd8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407bd8b0_33 * */
    uint8_t _pad_0x58[952];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_32) == 1041, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407bd8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407bd8b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_33) == 136, "");

struct s_1407bd8b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1428];
    uint32_t f0x594_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_34) == 1432, "");

struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407bd8b0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1040];
            uint8_t f0x410_8;
            uint8_t _pad_0x411[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1040];
            uint32_t f0x410_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_35) == 1044, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_1407bd8b0_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407bd8b0_36) == 12, "");

struct s_1407bd8b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_37) == 12, "");

struct s_1407bd8b0_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407bd8b0_38) == 12, "");

struct s_1407bd8b0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_39) == 12, "");

struct s_1407bd8b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    uint32_t f0x558_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_40) == 1372, "");

struct s_1407bd8b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    uint32_t f0x558_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_41) == 1372, "");

struct s_1407bd8b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1420];
    uint32_t f0x58c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_42) == 1424, "");

struct s_1407bd8b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_43) == 1388, "");

struct s_1407bd8b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_44) == 1388, "");

struct s_1407bd8b0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_45) == 16, "");

struct s_1407a4f90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407bd8b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407bd8b0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_46) == 16, "");

struct s_1407bd8b0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_47) == 16, "");

struct s_1407bd8b0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407bd8b0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_48) == 16, "");

struct s_1407bd8b0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bd8b0_49) == 16, "");

// 0x1407bd8b0 class_141ca1700__vf81 (5278 bytes)
// likely: that there is no result (heuristic)
void class_141ca1700__vf81(struct class_141ca1700 *this, struct s_1407bd8b0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct s_1407bd8b0_32 *v1;
    void *v2, *v7, *v8, *v19, *v20, *v22, *v153, *v157;
    struct s_1407bd8b0_33 *v3;
    uint64_t v4, v15, v16, v95, v100, v105, v155, v161;
    uint32_t v5, v6, v9, v11, v12, v13, v14, v27, v28, v30, v74, v149, v156;
    float v10, v17, v18, v25, v26, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v96, v97, v101, v102, v103, v104, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148;
    struct s_1407d0620_0 *v21;
    struct s_1407d0620_0 *v23;
    struct s_1407bd8b0_35 *v24;
    uint128_t v29, v45, v68;
    struct s_1407d3350_0 *v91;
    struct s_1407d3350_0 *v92;
    struct s_1407bd8b0_36 *v93;
    struct s_1407bd8b0_37 *v94;
    struct s_1407bd8b0_38 *v98;
    struct s_1407bd8b0_39 *v99;
    struct s_1407bd8b0_40 *v131;
    int32_t v150, v152, v154, v158, v159, v164, v167;
    struct s_1407bd8b0_45 *v151;
    struct s_1407a4f90_0 *v160;
    struct s_1407bd8b0_48 *v162;
    struct s_1407bd8b0_49 *v163;
    struct s_1407bd8b0_46 *v165;
    struct s_1407bd8b0_47 *v166;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint8_t local_348[8];
    uint32_t local_340;
    uint8_t local_338[8];
    uint32_t local_330;
    uint32_t local_328;
    uint32_t local_324;
    uint32_t local_320;
    uint32_t local_31c;
    uint64_t local_318;
    uint8_t local_310[8];
    uint64_t local_308;
    uint32_t local_300;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint8_t local_2c0[8];
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint8_t local_2a8[8];
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_240[8];
    uint32_t local_238;
    uint8_t local_230[8];
    uint32_t local_228;
    uint64_t local_220;
    uint8_t local_218[16];
    uint32_t local_208;
    uint32_t local_200;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint128_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_14c;
    uint32_t local_144;
    uint16_t local_140;
    uint16_t local_13e;
    uint16_t local_13c;
    uint16_t local_13a;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint8_t local_108[12];
    uint8_t local_fc[12];
    uint8_t local_f0[12];
    uint8_t local_e4[12];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    v1 = (struct s_1407bd8b0_32 *)this->f0x40_64;
    local_248 = (uint64_t)v1;
    if (v1 == NULL) {
        local_248 = 0;
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)&g_1424f7d70;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
            sub_1405bb570();
            v2 = *(ptr_u *)&g_1424f7d70;
            if (v2 == NULL) goto L_b7;
        }
        v3 = (struct s_1407bd8b0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            local_248 = 0;
            v1 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_1407bd8b0_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    local_248 = 0;
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b7:
    if (!(as_f32(a8) > -1.0f)) {
        a8 = *(uint32_u *)(sub_14080a340() + 1428);
    }
    local_294 = 0;
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    local_308 = 0;
    v4 = 0;
    v5 = a4;
    v6 = 0;
    for (;;) {
        v7 = (void *)(v4 * 136 + a2->f0x0_64);
        v8 = v7 + 8;
        if (*(uint64_u *)v8 == (uint64_t)this) {
            VCALL(v7, 11)(v7, &local_260, 0, 1) /* likely */;
            VCALL(v7, 11)(v7, &local_270, 1, 1) /* likely */;
            v9 = local_260;
            v10 = as_f32(local_25c);
            v11 = local_270;
            v12 = local_26c;
            local_2fc = v9;
            local_358 = as_u32(v10);
            local_2cc = as_u32(v10);
            local_2f0 = as_u32(v10);
            local_324 = as_u32(v10);
            local_2e4 = v11;
            local_2e0 = v12;
            local_2f4 = v9;
            if ((v1->f0x410_8 & 1) != 0) {
                v13 = local_258;
                v14 = local_268;
                local_320 = v9;
                local_328 = v9;
            } else {
                local_320 = v9;
                local_328 = v9;
                v14 = 0;
                v13 = 0;
            }
            local_2dc = v14;
            local_2b8 = v13;
            local_220 = (uint64_t)&g_141c99cd0;
            *(uint128_u *)local_218 = 0;
            local_208 = 0;
            local_298 = 0;
            local_1f8 = 0;
            if ((int32_t)a2->f0x8_32 >= 1) {
                local_250 = 0;
                local_1f0 = v13;
                local_190 = ((uint64_t)as_u32(v10) << 32) | v9;
                local_200 = v14;
                local_198 = ((uint64_t)v12 << 32) | v11;
                v15 = 0;
                v16 = 0;
                v17 = v10;
                v18 = v10;
                do {
                    v19 = (void *)(a2->f0x0_64 + v15);
                    if ((v5 != 0 && *(uint64_u *)(v19 + 8) == *(uint64_u *)v8) || v16 == v4) goto continue_b114;
                    v20 = v19 + 24;
                    v21 = *(ptr_u *)*(uint64_u *)v20;
                    v22 = v7 + 24;
                    v23 = *(ptr_u *)*(uint64_u *)v22;
                    if ((void *)v21 != v23) {
                        if (sub_1407d0ae0(v21, v23, 0) != 0) {
                            if (sub_1407d0ae0(v23, v21, 0) != 0) {
                                this = (struct class_141ca1700 *)shadow_0;
                                v5 = shadow_3;
                                v4 = local_308;
                                goto continue_b114;
                            }
                        }
                        VCALL(v19, 11)(v19, &local_280, 0, 1) /* likely */;
                        VCALL(v19, 11)(v19, &local_290, 1, 1) /* likely */;
                        v24 = (struct s_1407bd8b0_35 *)local_248;
                        v25 = as_f32(local_280);
                        v26 = as_f32(local_27c);
                        v27 = local_290;
                        v28 = local_28c;
                        local_2f4 = v9;
                        local_2cc = as_u32(v10);
                        local_2f0 = as_u32(v17);
                        local_354 = v27;
                        local_2ec = v28;
                        local_2c8 = as_u32(v25);
                        local_2d8 = as_u32(v26);
                        if ((v24->f0x410_8 & 1) != 0) {
                            v29 = local_278;
                            v30 = local_288;
                            local_320 = local_320;
                            local_328 = local_328;
                            local_324 = local_324;
                        } else {
                            local_320 = local_320;
                            local_328 = local_328;
                            local_324 = local_324;
                            v30 = 0;
                            v29 = 0;
                        }
                        *(uint32_u *)local_2c0 = v30;
                        *(uint64_u *)local_230 = 0;
                        local_228 = 0;
                        *(uint64_u *)local_240 = 0;
                        local_238 = 0;
                        local_188 = ((uint64_t)v28 << 32) | v27;
                        local_180 = v30;
                        local_1e8 = as_u32(v25);
                        local_1e4 = as_u32(v26);
                        local_1e0 = v29;
                        local_178 = local_198;
                        local_170 = local_200;
                        local_168 = local_190;
                        local_160 = local_1f0;
                        sub_140388900(&local_168, &local_178, &local_1e8, &local_188, local_230, local_240);
                        v31 = as_f32(local_238) - as_f32(local_228);
                        v32 = *(float_u *)&local_240[4] - *(float_u *)&local_230[4];
                        v33 = *(float_u *)local_240 - *(float_u *)local_230;
                        v34 = *(float_u *)&g_1422dbf94;
                        if (v33 * v33 + v32 * v32 + v31 * v31 > v34 * v34) {
                            this = (struct class_141ca1700 *)shadow_0;
                            v5 = shadow_3;
                            v4 = local_308;
                            goto continue_b114;
                        }
                        v35 = as_f32(local_2b8);
                        v36 = as_f32(local_2dc) - v35;
                        v37 = as_f32(local_2e0) - v18;
                        v38 = as_f32(local_2e4) - as_f32(local_2fc);
                        v39 = (v25 - as_f32(local_2f4)) * v38 + (v26 - v10) * v37 + (as_f32((uint32_t)v29) - v35) * v36;
                        v40 = v38 * v38;
                        v41 = v37 * v37;
                        if (!(0.0f >= v39)) {
                            v42 = v36 * v36 + (v40 + v41);
                            if (!(v39 >= v42)) {
                                v43 = v39 / v42;
                                *(float_u *)local_2a8 = v43;
                                v44 = v36 * v43 + v35;
                                v45 = (uint128_t)as_u32(v38 * v43 + as_f32(local_328));
                                v46 = v37 * v43 + as_f32(local_324);
                            } else {
                                *(uint32_u *)local_2a8 = 0x3f800000;
                                v44 = as_f32(local_2dc);
                                v45 = local_2e4;
                                v46 = as_f32(local_2e0);
                            }
                            local_340 = as_u32(v44);
                        } else {
                            *(uint32_u *)local_2a8 = 0;
                            v45 = local_2fc;
                            v46 = as_f32(local_358);
                            local_340 = as_u32(v35);
                            v44 = v35;
                        }
                        *(uint32_u *)local_348 = v45;
                        *(float_u *)&local_348[4] = v46;
                        v47 = as_f32(local_2b8);
                        v48 = (as_f32(local_354) - as_f32(local_2fc)) * v38 + (as_f32(local_2ec) - as_f32(local_358)) * v37 + (*(float_u *)local_2c0 - v47) * v36;
                        if (!(0.0f >= v48)) {
                            v49 = v40 + v41 + v36 * v36;
                            if (!(v48 >= v49)) {
                                v50 = v48 / v49;
                                local_300 = as_u32(v50);
                                v51 = v38 * v50 + as_f32(local_320);
                                v52 = v37 * v50 + as_f32(local_2f0);
                                v47 = v36 * v50 + v47;
                                local_330 = as_u32(v47);
                                *(float_u *)&local_338[4] = v52;
                            } else {
                                local_300 = 0x3f800000;
                                v51 = as_f32(local_2e4);
                                v52 = as_f32(local_2e0);
                                *(float_u *)&local_338[4] = v52;
                                v47 = as_f32(local_2dc);
                                local_330 = as_u32(v47);
                            }
                        } else {
                            local_300 = 0;
                            v51 = as_f32(local_2fc);
                            v52 = as_f32(local_358);
                            local_330 = as_u32(v47);
                            *(float_u *)&local_338[4] = v52;
                        }
                        *(float_u *)local_338 = v51;
                        v53 = v44 - v47;
                        v54 = v46 - v52;
                        v55 = as_f32((uint32_t)v45) - v51;
                        v56 = as_f32(a8);
                        v57 = v56 * v56;
                        local_2b4 = as_u32(v57);
                        if (v57 > v55 * v55 + v54 * v54 + v53 * v53) {
                            v18 = as_f32(local_358);
                            this = (struct class_141ca1700 *)shadow_0;
                            v5 = shadow_3;
                            v4 = local_308;
                            goto continue_b114;
                        }
                        v58 = *(float_u *)local_2c0 - as_f32((uint32_t)v29);
                        v59 = as_f32(local_2ec) - v26;
                        local_2e8 = as_u32(v59);
                        v60 = as_f32(local_354) - v25;
                        local_350 = as_u32(v60);
                        v61 = (as_f32((uint32_t)v45) - v25) * v60 + (v46 - v26) * v59 + (v44 - as_f32((uint32_t)v29)) * v58;
                        v62 = v60 * v60;
                        local_2f8 = as_u32(v62);
                        v63 = v59 * v59;
                        if (!(0.0f >= v61)) {
                            v64 = v58 * v58 + (v62 + v63);
                            if (!(v61 >= v64)) {
                                v65 = v61 / v64;
                                local_34c = as_u32(v65);
                                v66 = as_f32(local_350);
                                local_31c = as_u32(v65 * as_f32(local_2e8) + v26);
                                v67 = v65 * v66 + v25;
                                v68 = insert128(v45, as_u32(v65 * v58 + as_f32((uint32_t)v29)), 0, 32);
                                v62 = as_f32(local_2f8);
                            } else {
                                local_34c = 0x3f800000;
                                v67 = as_f32(local_354);
                                local_31c = local_2ec;
                                v68 = *(uint32_u *)local_2c0;
                                v66 = as_f32(local_350);
                            }
                            local_2d0 = as_u32(v67);
                            local_1a8 = v68;
                        } else {
                            local_34c = 0;
                            local_2d0 = as_u32(v25);
                            local_31c = as_u32(v26);
                            local_1a8 = v29;
                            v66 = as_f32(local_350);
                        }
                        local_2f8 = as_u32(v58 * v58);
                        v69 = as_f32(local_2e8);
                        v70 = (v51 - v25) * v66 + (v52 - v26) * v69 + (v47 - as_f32((uint32_t)v29)) * v58;
                        if (!(0.0f >= v70)) {
                            v71 = v63 + v62 + as_f32(local_2f8);
                            if (!(v70 >= v71)) {
                                v72 = v70 / v71;
                                v26 = v72 * v69 + as_f32(local_2d8);
                                v25 = v72 * as_f32(local_350) + as_f32(local_2c8);
                                v73 = v72 * v58 + as_f32((uint32_t)v29);
                            } else {
                                v72 = 1.0f;
                                v26 = as_f32(local_2ec);
                                v25 = as_f32(local_354);
                                v73 = *(float_u *)local_2c0;
                            }
                        } else {
                            v72 = 0.0f;
                            v73 = as_f32((uint32_t)v29);
                        }
                        v74 = v24->f0x410_32 & 1;
                        if (v74 != 0) {
                            v75 = v46;
                        } else {
                            v76 = as_f32(local_258);
                            v77 = as_f32(local_268) - v76;
                            v78 = as_f32(local_25c);
                            v79 = as_f32(local_26c) - v78;
                            v80 = as_f32(local_260);
                            v81 = as_f32(local_270) - v80;
                            v82 = as_f32(local_278);
                            v83 = as_f32(local_288) - v82;
                            v84 = as_f32(local_27c);
                            v85 = as_f32(local_28c) - v84;
                            v86 = as_f32(local_280);
                            v87 = as_f32(local_290) - v86;
                            v88 = v81 * *(float_u *)local_2a8 + v80;
                            *(float_u *)local_348 = v88;
                            v75 = v79 * *(float_u *)local_2a8 + v78;
                            *(float_u *)&local_348[4] = v75;
                            v89 = v77 * *(float_u *)local_2a8 + v76;
                            local_340 = as_u32(v89);
                            v51 = v81 * as_f32(local_300) + v80;
                            *(float_u *)local_338 = v51;
                            v52 = v79 * as_f32(local_300) + v78;
                            *(float_u *)&local_338[4] = v52;
                            v47 = v77 * as_f32(local_300) + v76;
                            local_330 = as_u32(v47);
                            v90 = as_f32(local_34c);
                            local_2d0 = as_u32(v87 * v90 + v86);
                            local_31c = as_u32(v85 * v90 + v84);
                            local_1a8 = (uint128_t)as_u32(v83 * v90 + v82);
                            v44 = v89;
                            v45 = (uint128_t)as_u32(v88);
                            v26 = v85 * v72 + v84;
                            v25 = v87 * v72 + v86;
                            v73 = v83 * v72 + v82;
                        }
                        if (*(uint32_u *)&g_1422dc068 != 0 && v74 != 0) {
                            v91 = *(ptr_u *)*(uint64_u *)v20;
                            v92 = *(ptr_u *)*(uint64_u *)v22;
                            v93 = (struct s_1407bd8b0_36 *)sub_1407d4190(v91, local_108, 1);
                            v94 = (struct s_1407bd8b0_37 *)sub_1407d3350(v91, local_fc, 1);
                            v95 = v94->f0x0_64;
                            v96 = v93->f0x8_f32;
                            v97 = as_f32((uint32_t)(v95 >> 32)) * v93->f0x4_f32;
                            *(uint64_u *)local_2a8 = v95;
                            *(uint64_u *)local_2c0 = insert128(((uint128_t)(uint32_t)(v95 >> 32) << 96) | (((uint128_t)(uint32_t)(v95 >> 32) << 64) | (((uint64_t)(uint32_t)(v95 >> 32) << 32) | (uint32_t)(v95 >> 32))), as_u32(v97 + as_f32((uint32_t)v95) * v93->f0x0_f32 + v94->f0x8_f32 * v93->f0x8_f32), 0, 32);
                            v98 = (struct s_1407bd8b0_38 *)sub_1407d4190(v92, local_e4, 1);
                            v99 = (struct s_1407bd8b0_39 *)sub_1407d3350(v92, local_f0, 1);
                            v100 = v99->f0x0_64;
                            *(uint64_u *)local_1b8 = v98->f0x0_64;
                            local_2d8 = v98->f0x8_32;
                            v101 = as_f32((uint32_t)(v100 >> 32)) * v98->f0x4_f32;
                            *(uint64_u *)local_2a8 = v100;
                            *(uint64_u *)local_2a8 = insert128(((uint128_t)(uint32_t)(v100 >> 32) << 96) | (((uint128_t)(uint32_t)(v100 >> 32) << 64) | (((uint64_t)(uint32_t)(v100 >> 32) << 32) | (uint32_t)(v100 >> 32))), as_u32(v101 + as_f32((uint32_t)v100) * v98->f0x0_f32 + v99->f0x8_f32 * v98->f0x8_f32), 0, 32);
                            sub_1407d3350(v91, &local_1d8, 1);
                            sub_1407d3350(v92, &local_1c8, 1);
                            v102 = v44 - v47;
                            v103 = v75 - v52;
                            local_2f8 = as_u32(v103);
                            v104 = as_f32((uint32_t)v45) - v51;
                            v105 = v93->f0x0_64;
                            *(uint64_u *)local_118 = v105;
                            v106 = as_f32((uint32_t)v105) * v103 - v104 * *(float_u *)&local_118[4];
                            local_350 = as_u32(v106);
                            v107 = v104 * v96 - as_f32((uint32_t)v105) * v102;
                            local_354 = as_u32(v107);
                            v108 = v102 * *(float_u *)&local_118[4] - v103 * v96;
                            local_34c = as_u32(v108);
                            v109 = v108 * v108 + v107 * v107 + v106 * v106;
                            if (f32_unordered(v109, 1.0f) || f32_lessgreater(v109, 1.0f)) {
                                if (!(1e-8f > v109)) {
                                    v110 = 1.0f / f32_sqrt(v109);
                                    v106 = v106 * v110;
                                    local_350 = as_u32(v106);
                                    v107 = v107 * v110;
                                    local_354 = as_u32(v107);
                                    v108 = v108 * v110;
                                    local_34c = as_u32(v108);
                                } else {
                                    local_350 = 0;
                                    local_354 = 0;
                                    local_34c = 0;
                                    v108 = 0.0f;
                                    v107 = 0.0f;
                                    v106 = 0.0f;
                                }
                            }
                            v111 = as_f32(local_1d0) - v44;
                            v112 = as_f32(local_1d4) - v75;
                            v113 = as_f32(local_1d8) - as_f32((uint32_t)v45);
                            v114 = as_f32(local_34c);
                            v115 = as_f32(local_350);
                            v116 = as_f32(local_354);
                            if (as_f32(as_u32(v107) ^ 0x80000000) * v112 - v114 * v113 - v115 * v111 > v108 * v113 + v107 * v112 + v106 * v111) {
                                v115 = v115 * -1.0f;
                                v116 = v116 * -1.0f;
                                v114 = v114 * -1.0f;
                            }
                            v117 = *(float_u *)&g_1422dbf98;
                            local_300 = as_u32(v117);
                            local_2e8 = as_u32(v117 * v115);
                            local_34c = as_u32(v117 * v116);
                            local_2c8 = as_u32(v117 * v114);
                            v118 = *(float_u *)local_1b8;
                            v119 = as_f32(local_2f8);
                            v120 = v118 * v119 - v104 * *(float_u *)&local_1b8[4];
                            v121 = as_f32(local_2d8);
                            v122 = v104 * v121 - v118 * v102;
                            v123 = v102 * *(float_u *)&local_1b8[4] - v119 * v121;
                            v124 = v123 * v123 + v122 * v122 + v120 * v120;
                            if (f32_unordered(v124, 1.0f) || f32_lessgreater(v124, 1.0f)) {
                                if (!(1e-8f > v124)) {
                                    v125 = 1.0f / f32_sqrt(v124);
                                    v123 = v123 * v125;
                                    v122 = v122 * v125;
                                    v120 = v120 * v125;
                                } else {
                                    v123 = 0.0f;
                                    v122 = 0.0f;
                                    v120 = 0.0f;
                                }
                            }
                            v126 = as_f32(local_1c4) - v75;
                            v127 = (as_f32(local_1c8) - as_f32((uint32_t)v45)) * v123;
                            v128 = (as_f32(local_1c0) - v44) * v120;
                            if (as_f32(as_u32(v122) ^ 0x80000000) * v126 - v127 - v128 > v127 + v126 * v122 + v128) {
                                v122 = v122 * -1.0f;
                                v123 = v123 * -1.0f;
                                v120 = v120 * -1.0f;
                            }
                            local_34c = as_u32((as_f32(local_34c) + v75) * *(float_u *)&local_1b8[4] + (as_f32(local_2c8) + as_f32((uint32_t)v45)) * *(float_u *)local_1b8 + (as_f32(local_2e8) + v44) * v121 - *(float_u *)local_2a8);
                            v129 = as_f32(local_300);
                            v130 = (v129 * v122 + v75) * *(float_u *)&local_118[4] + (v129 * v123 + as_f32((uint32_t)v45)) * as_f32((uint32_t)v93->f0x0_64) + (v129 * v120 + v44) * v96 - *(float_u *)local_2c0;
                            v131 = (struct s_1407bd8b0_40 *)sub_14080a340();
                            if (!(as_f32(local_34c) > as_f32((uint32_t)((uint128_t)v131->f0x558_32 ^ 0x80000000)))) {
                                v132 = -1.0f;
                            } else {
                                v132 = 1.0f;
                            }
                            if (!(v130 > as_f32(*(uint32_u *)(sub_14080a340() + 1368) ^ 0x80000000))) {
                                v133 = -1.0f;
                            } else {
                                v133 = 1.0f;
                            }
                            v15 = local_250;
                            if (f32_unordered(v132, v133) || f32_lessgreater(v132, v133)) {
                                v18 = as_f32(local_358);
                                goto L_b112;
                            }
                            v44 = as_f32(local_340);
                            v47 = as_f32(local_330);
                            v75 = *(float_u *)&local_348[4];
                            v52 = *(float_u *)&local_338[4];
                            v45 = *(uint32_u *)local_348;
                            v51 = *(float_u *)local_338;
                            v24 = (struct s_1407bd8b0_35 *)local_248;
                        }
                        v134 = v44 - v47;
                        v135 = v75 - v52;
                        v136 = as_f32((uint32_t)v45) - v51;
                        if (as_f32(local_2b4) > v136 * v136 + v135 * v135 + v134 * v134) {
                            v18 = as_f32(local_358);
                        } else {
                            v137 = as_f32(local_31c) - v75;
                            local_31c = as_u32(v137);
                            v138 = as_f32(local_2d0) - as_f32((uint32_t)v45);
                            v139 = as_f32((uint32_t)local_1a8);
                            v140 = v26 - v52;
                            v141 = v25 - v51;
                            if ((v24->f0x410_8 & 1) != 0) {
                                v142 = v139 - v44;
                                v143 = v73 - v47;
                            } else {
                                v142 = 0.0f;
                                v143 = 0.0f;
                            }
                            v144 = as_f32(a7);
                            if (!(0.0f > v144)) {
                                v145 = v144;
                                v146 = v137;
                                v147 = v44;
                            } else {
                                v145 = *(float_u *)(sub_14080a340() + 1420);
                                v146 = as_f32(local_31c);
                                v147 = as_f32(local_340);
                                v47 = as_f32(local_330);
                            }
                            v148 = v145 * v145;
                            if (v138 * v138 + v146 * v146 + v142 * v142 > v148) {
                                v18 = as_f32(local_358);
                            } else if (v140 * v140 + v141 * v141 + v143 * v143 > v148) {
                                v18 = as_f32(local_358);
                            } else if (!(*(float_u *)(sub_14080a340() + 1384) > as_f32(as_u32(v139 - v147) & 0x7fffffff))) {
                                v18 = as_f32(local_358);
                            } else {
                                if (*(float_u *)(sub_14080a340() + 1384) > as_f32(as_u32(v73 - v47) & 0x7fffffff)) {
                                    local_318 = 0;
                                    *(uint64_u *)local_310 = 0;
                                    if ((void *)&local_318 == v22) {
                                        v149 = 0;
                                        v150 = 0;
                                        v151 = NULL;
                                        v152 = 0;
                                    } else {
                                        v153 = v7 + 32;
                                        v154 = *(uint32_u *)v153;
                                        if (v154 < 1) {
                                            v149 = 0;
                                            v150 = 0;
                                            v151 = NULL;
                                            v152 = 0;
                                        } else {
                                            *(uint32_u *)&local_310[4] = v154;
                                            v155 = sub_140324c10(0, (uint32_t)(v154 << 3), 8) /* likely */;
                                            local_318 = v155;
                                            memcpy(v155 + ((int64_t)*(int32_u *)local_310 << 3), *(uint64_u *)v22, (int64_t)*(int32_u *)v153 << 3) /* likely */;
                                            v156 = *(uint32_u *)local_310 + *(uint32_u *)v153;
                                            *(uint32_u *)local_310 = v156;
                                            v149 = v156;
                                            v150 = *(uint32_u *)&local_310[4];
                                            v151 = (struct s_1407bd8b0_45 *)local_318;
                                            v152 = v156;
                                        }
                                    }
                                    if ((void *)&local_318 != v20) {
                                        v157 = v19 + 32;
                                        v158 = *(uint32_u *)v157;
                                        if (v158 >= 1) {
                                            v159 = v158 + v149;
                                            if (v159 > v150) {
                                                *(uint32_u *)&local_310[4] = v159;
                                                if (v151 != NULL || v159 >= 1) {
                                                    v151 = (struct s_1407bd8b0_45 *)sub_140324c10(v151, (uint32_t)(v159 << 3), 8) /* likely */;
                                                    local_318 = (uint64_t)v151;
                                                    v152 = *(uint32_u *)local_310;
                                                }
                                            }
                                            memcpy((void *)v151 + ((int64_t)v152 << 3), *(uint64_u *)v20, (int64_t)*(int32_u *)v157 << 3, v151) /* likely */;
                                            *(uint32_u *)local_310 = *(uint32_u *)local_310 + *(uint32_u *)v157;
                                            v151 = (struct s_1407bd8b0_45 *)local_318;
                                        }
                                    }
                                    if (5.0f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)local_348 - *(float_u *)local_338) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                        if (5.0f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_348[4] - *(float_u *)&local_338[4]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                            if (5.0f > as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_340) - as_f32(local_330)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                this = (struct class_141ca1700 *)shadow_0;
                                                goto L_b105;
                                            }
                                        }
                                    }
                                    v160 = (struct s_1407a4f90_0 *)a6;
                                    if (v160 == NULL) {
                                        this = (struct class_141ca1700 *)shadow_0;
                                        if ((uint32_t)this->vt->vf83(this, local_348, local_338, &local_318, a5, 0, 0, v7, v19, a9) /* likely */ == 0) {
                                            *(uint64_u *)local_310 = 0;
                                            v161 = local_318;
                                            if (v161 != 0) {
                                                sub_140324820(v161) /* likely */;
                                                local_318 = 0;
                                            }
                                            local_220 = (uint64_t)&g_141c99cd0;
                                            v162 = *(ptr_u *)local_218;
                                            if (v162 == NULL) {
                                                v163 = (struct s_1407bd8b0_49 *)&g_141c99cd0;
                                            } else {
                                                do {
                                                    v162 = (struct s_1407bd8b0_48 *)v162->f0x8_64;
                                                    sub_14038f780();
                                                    *(ptr_u *)local_218 = v162;
                                                } while (v162 != NULL);
                                                v163 = (struct s_1407bd8b0_49 *)local_220;
                                            }
                                            *(ptr_u *)&local_218[8] = v162;
                                            *(ptr_u *)local_218 = v162;
                                            ((fn_t)v163->f0x8_64)(&local_220, 0) /* likely */;
                                            return;
                                        }
                                        v151 = (struct s_1407bd8b0_45 *)local_318;
                                    } else {
                                        local_158 = *(uint64_u *)local_348;
                                        local_150 = local_340;
                                        local_14c = *(uint64_u *)local_338;
                                        local_144 = local_330;
                                        local_140 = *(uint16_u *)(v7 + 20);
                                        local_13e = *(uint16_u *)(v7 + 22);
                                        local_13c = *(uint16_u *)(v19 + 20);
                                        local_13a = *(uint16_u *)(v19 + 22);
                                        local_138 = v151->f0x0_64;
                                        local_130 = v151->f0x8_64;
                                        local_128 = (uint64_t)v7;
                                        local_120 = (uint64_t)v19;
                                        sub_1407a4f90(v160, &local_158);
                                        v151 = (struct s_1407bd8b0_45 *)local_318;
                                        this = (struct class_141ca1700 *)shadow_0;
                                    }
                                L_b105:
                                    *(uint64_u *)local_310 = 0;
                                    if (v151 == NULL) {
                                        v18 = as_f32(local_358);
                                    } else {
                                        sub_140324820(v151) /* likely */;
                                        local_318 = 0;
                                        v18 = as_f32(local_358);
                                    }
                                    v5 = shadow_3;
                                    v4 = local_308;
                                    goto continue_b114;
                                }
                                v18 = as_f32(local_358);
                            }
                        }
                    }
                L_b112:
                    this = (struct class_141ca1700 *)shadow_0;
                    v5 = shadow_3;
                    v4 = local_308;
                continue_b114:
                    v164 = local_298 + 1;
                    local_298 = v164;
                    local_1f8 = local_1f8 + 1;
                    v15 = v15 + 136;
                    local_250 = v15;
                    a2 = (struct s_1407bd8b0_1 *)shadow_1;
                    v16 = local_1f8;
                    v9 = local_2f4;
                    v10 = as_f32(local_2cc);
                    v17 = as_f32(local_2f0);
                } while (v164 < (int32_t)a2->f0x8_32);
                v6 = local_294;
            }
            local_220 = (uint64_t)&g_141c99cd0;
            v165 = *(ptr_u *)local_218;
            if (v165 == NULL) {
                v166 = (struct s_1407bd8b0_47 *)&g_141c99cd0;
            } else {
                do {
                    v165 = (struct s_1407bd8b0_46 *)v165->f0x8_64;
                    sub_14038f780();
                    *(ptr_u *)local_218 = v165;
                } while (v165 != NULL);
                v166 = (struct s_1407bd8b0_47 *)local_220;
            }
            *(uint64_u *)&local_218[8] = 0;
            *(uint64_u *)local_218 = 0;
            ((fn_t)v166->f0x8_64)(&local_220, 0, v166) /* likely */;
        }
        v167 = v6 + 1;
        local_294 = v167;
        v4 = v4 + 1;
        local_308 = v4;
        if (v167 >= (int32_t)a2->f0x8_32) break;
        v1 = (struct s_1407bd8b0_32 *)local_248;
        v6 = v167;
    }
    return;
}
