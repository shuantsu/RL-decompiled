/* sub_14064b9e0 @ 0x14064b9e0
 * 6765 bytes, 120 blocks, 1349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064ba8d sub_140657a20
 *   0x14064bb02 sub_14036c500
 *   0x14064bb11 sub_1405b0210
 *   0x14064bc99 sub_14073d160
 *   0x14064bd6f sub_140657a20
 *   0x14064bdc5 sub_14038ce70
 *   0x14064bec0 sub_14073d160
 *   0x14064bf99 sub_14073d160
 *   0x14064c048 sub_140657a20
 *   0x14064c0d6 sub_14038ce70
 *   0x14064c15e sub_14073d160
 *   0x14064c1a2 sqrt (import)
 *   0x14064c1ce sub_140386ae0
 *   0x14064c1eb sub_140386ae0
 *   0x14064c25d sub_140377940
 *   0x14064c27f sub_14038ce70
 *   0x14064c2d4 sub_1405b6320
 *   0x14064c2e0 sub_1405ba7f0
 *   0x14064c415 sub_140388610
 *   0x14064c42b sub_14036c500
 *   0x14064c5e5 sub_14073d160
 *   0x14064c6c2 sub_14073d160
 *   0x14064c722 sub_140388610
 *   0x14064c761 sub_14038ce70
 *   0x14064c7f4 sub_14073d160
 *   0x14064c907 sub_140657a20
 *   0x14064c9a9 sub_1407307c0
 *   0x14064ca8d sub_14073d160
 *   0x14064cae4 sqrt (import)
 *   0x14064cb80 sub_14073d160
 *   0x14064cc4c sub_14073d160
 *   0x14064cd0b sub_14073d160
 *   0x14064cdf9 sub_140657a20
 *   0x14064ce58 sub_140657a20
 *   0x14064ce6e sub_140657a20
 *   0x14064cf0a sqrt (import)
 *   0x14064cf2e sub_140657a20
 *   0x14064cf70 sub_140388610
 *   0x14064cfee sub_140386ae0
 *   0x14064d012 sub_140386ae0
 *   0x14064d084 sub_140377940
 *   0x14064d0a8 sub_14036c500
 *   0x14064d0ca sub_140657a20
 *   0x14064d185 sub_140657c70
 *   0x14064d1d3 sub_14073d160
 *   0x14064d255 sub_14073d160
 *   0x14064d2d5 sub_140657c70
 *   0x14064d321 sub_14073d160
 *   0x14064d3a6 sub_14073d160
 *   0x14064d3de (indirect)
 *   0x14064d3ed sub_1408070f0
 * structure: 58 ifs, 0 switches, 4 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f7ca8 g_1424f7ca8 read|write 8
 *   0x1424fb670 g_1424fb670 read 16
 *   0x1424fb680 g_1424fb680 read 16
 *   0x1424fb690 g_1424fb690 read 16
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14064b9e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_14064b9e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[664];
            uint64_t f0x340_64; /* struct s_14064b9e0_41 * */
            uint8_t _pad_0x348[64];
            uint8_t f0x388_8;
            uint8_t _pad_0x389[3];
            union { uint32_t f0x38c_32; float f0x38c_f32; };
            uint64_t f0x390_64; /* pointer */
            uint32_t f0x398_32;
            uint8_t _pad_0x39c[44];
            union { uint32_t f0x3c8_32; float f0x3c8_f32; };
            union { uint32_t f0x3cc_32; float f0x3cc_f32; };
            union { uint32_t f0x3d0_32; float f0x3d0_f32; };
            union { uint32_t f0x3d4_32; float f0x3d4_f32; };
            union { uint32_t f0x3d8_32; float f0x3d8_f32; };
            uint8_t _pad_0x3dc[4];
            union { uint32_t f0x3e0_32; float f0x3e0_f32; };
            union { uint32_t f0x3e4_32; float f0x3e4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[156];
            uint64_t f0x9c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_0) == 1000, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14064b9e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_32) == 12, "");

struct s_14064b9e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_33) == 12, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_14064b9e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_34) == 12, "");

struct s_14064b9e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14064b9e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_35) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14064b9e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14064b9e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_36) == 136, "");

struct s_14064b9e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_37) == 8, "");

struct s_14064b9e0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_38) == 28, "");

struct s_14064b9e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_39) == 8, "");

struct s_14064b9e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_40) == 12, "");

struct s_14064b9e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_41) == 604, "");

struct s_14064b9e0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_42) == 12, "");

struct s_14064b9e0_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_43) == 12, "");

struct s_14064b9e0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_44) == 12, "");

struct s_14064b9e0_45 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b9e0_45) == 12, "");

// 0x14064b9e0 sub_14064b9e0 (6765 bytes)
// likely: the result (heuristic)
int32_t sub_14064b9e0(struct s_14064b9e0_0 *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v22, v37, v40, v42, v80, v85, v86, v87, v102, v107, v111, v126, v127, v128, v129, v130,
        v131, v176, v177;
    uint64_t v2, v3, v5, v27, v36, v43, v65, v66, v89, v113, v142, v145, v157, v160, v178;
    void *v4, *v6, *v14, *v39, *v61, *v67, *v68, *v159, *v179;
    uint8_t v7, v20, v21, v156;
    float v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v23, v24, v25, v26, v28, v29, v30, v31, v33,
        v34, v35, v38, v41, v44, v45, v47, v48, v49, v50, v51, v59, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v81, v82, v83, v84, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101,
        v103, v104, v105, v108, v109, v110, v112, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v125, v132, v133, v134, v135, v136, v137, v138, v139, v140, v143, v144, v151, v152, v153, v155,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v173, v174;
    struct s_14064b9e0_32 *v19;
    bool v32, v154;
    struct s_14064b9e0_33 *v46;
    uint128_t v52, v56, v57, v63, v123, v148, v149, v170;
    double v53, v124, v171;
    struct s_140386ae0_1 *v54;
    struct s_140386ae0_1 *v55;
    struct s_14064b9e0_34 *v58;
    struct s_14064b9e0_35 *v60;
    struct s_14064b9e0_36 *v62;
    int32_t v64, v106, v158;
    struct s_14064b9e0_38 *v69;
    struct s_14064b9e0_40 *v100;
    struct s_14064b9e0_42 *v141;
    struct s_140386ae0_1 *v146;
    struct s_140386ae0_1 *v147;
    struct s_14064b9e0_45 *v150;
    struct s_14064b9e0_43 *v172;
    struct s_14064b9e0_44 *v175;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint32_t local_3d0;
    uint8_t local_3c8[8];
    uint32_t local_3c0;
    uint8_t local_3b8[8];
    uint32_t local_3b0;
    uint8_t local_3a8[8];
    uint32_t local_3a0;
    uint8_t local_398[8];
    uint32_t local_390;
    uint8_t local_388[8];
    uint32_t local_380;
    uint8_t local_378[8];
    uint32_t local_370;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint8_t local_348[8];
    uint32_t local_340;
    uint32_t local_338;
    uint32_t local_328;
    uint32_t local_324;
    uint32_t local_320;
    uint32_t local_318;
    uint32_t local_308;
    uint32_t local_2f8;
    uint32_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2d8;
    uint32_t local_2c8;
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[16];
    uint8_t local_258[8];
    uint8_t local_248[8];
    uint32_t local_240;
    uint8_t local_238[8];
    uint64_t local_230;
    uint8_t local_228[32];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[8];
    uint128_t local_1c8;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[8];
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = a3;
    v2 = a2;
    if (a2 < 0) {
        return 0;
    }
    if (a2 >= (int32_t)a1->f0x398_32) {
        return 0;
    }
    local_2c8 = 0;
    v3 = v2 * 152;
    *(uint64_u *)local_348 = v3;
    v4 = (void *)a1->f0x390_64;
    *(ptr_u *)local_3c8 = v4;
    sub_140657a20(a1, local_3b8, (uint32_t)a2);
    v5 = v3 + (uint64_t)v4;
    v6 = (void *)(v5 + 13);
    v7 = *(uint8_t *)v6;
    *(uint64_u *)&local_2b8[8] = 0;
    *(uint128_u *)local_2a8 = 0;
    *(uint64_u *)local_298 = 0;
    *(uint32_u *)&local_298[8] = 0;
    *(uint32_u *)&local_298[12] = 0xffffffff;
    local_288 = 0;
    local_278 = 0;
    *(uint64_u *)local_268 = 0;
    *(uint64_u *)&local_268[8] = 0;
    *(uint32_u *)local_258 = 0xffffffff;
    *(uint32_u *)&local_258[4] = 0;
    sub_14036c500(&local_1b8, (void *)a1 + 156);
    sub_1405b0210(a1, local_248);
    local_178 = 0;
    local_170 = 0;
    shadow_3 = local_180;
    shadow_1 = local_184;
    local_338 = local_188;
    v8 = as_f32(local_190);
    local_2e8 = as_u32(v8);
    v9 = as_f32(local_194);
    local_2f0 = as_u32(v9);
    v10 = as_f32(local_198);
    local_318 = as_u32(v10);
    v11 = as_f32(local_1a0);
    local_2f8 = as_u32(v11);
    local_328 = local_1a4;
    v12 = as_f32(local_1a8);
    local_308 = as_u32(v12);
    local_320 = local_1b0;
    local_324 = local_1b4;
    v13 = as_f32(local_1b8);
    local_2d8 = as_u32(v13);
    if (*(uint32_u *)&g_1423c1728 == 0 || a3 == 0) {
        v14 = (void *)(v5 + 144);
        if ((*(uint32_u *)v14 & 0x40000) == 0 && a3 == 0) {
            *(uint32_u *)local_3a8 = 0x3f800000;
            *(uint32_u *)&local_3a8[4] = 0x3f800000;
            local_3a0 = 0x3f800000;
            local_368 = as_u32(*(float_u *)local_3b8 - 0.0f);
            local_364 = as_u32(*(float_u *)&local_3b8[4] - 0.0f);
            local_360 = as_u32(as_f32(local_3b0) - a1->f0x3d8_f32 * 4.0f);
            if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, &local_368, local_3b8, 8326, local_3a8, 0) == 0) {
                v15 = *(float_u *)local_2a8 + 0.0f - a1->f0x90_f32 - as_f32(local_338);
                v16 = *(float_u *)&local_2a8[4] + 0.0f - a1->f0x94_f32 - as_f32(shadow_1);
                v17 = *(float_u *)&local_2a8[8] + as_f32(local_240) - a1->f0x98_f32 - as_f32(shadow_3);
                v18 = v12 * v15 + v16 * as_f32(local_328) + v17 * v11;
                *(float_u *)(v5 + 16) = v13 * v15 + v16 * as_f32(local_324) + v17 * as_f32(local_320);
                *(float_u *)(v5 + 20) = v18;
                *(float_u *)(v5 + 24) = v10 * v15 + v16 * v9 + v17 * v8;
                v19 = (struct s_14064b9e0_32 *)sub_140657a20(a1, local_388, (uint32_t)a2);
                *(uint64_u *)local_3b8 = v19->f0x0_64;
                local_3b0 = v19->f0x8_32;
            }
        }
        v20 = *(uint8_t *)(v5 + 12);
        if (v20 != 0) {
            v21 = v20;
        } else {
            *(uint32_u *)local_3a8 = a1->f0x9c_32 + *(uint32_u *)(v5 + 28);
            *(uint32_u *)&local_3a8[4] = *(uint32_u *)(v5 + 32) + a1->f0xa0_32;
            local_3a0 = *(uint32_u *)(v5 + 36) + a1->f0xa4_32;
            sub_14038ce70(local_3a8, local_378);
            v22 = *(uint32_u *)local_3b8;
            local_358 = v22;
            v23 = *(float_u *)&local_3b8[4];
            local_354 = as_u32(v23);
            v24 = a1->f0x3e4_f32;
            v25 = v24 - as_f32(local_240) + as_f32(local_3b0);
            local_350 = as_u32(v25);
            v26 = a1->f0x3e0_f32 - v24;
            if (!(v26 > 0.0f)) {
                v21 = 1;
                v1 = shadow_2;
            } else {
                v27 = 1;
                v28 = as_f32(v22);
                v29 = v25;
                v30 = v26;
                for (;;) {
                    if ((uint32_t)v27 != 0) {
                        *(uint64_u *)local_3a8 = 0;
                        local_3a0 = 0;
                        v31 = a1->f0x3d8_f32 * 4.0f;
                        local_368 = as_u32(v31 * *(float_u *)local_378 + v28);
                        local_364 = as_u32(v31 * *(float_u *)&local_378[4] + v23);
                        local_360 = as_u32(v31 * as_f32(local_370) + v29);
                        v32 = (uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, &local_368, &local_358, 0x220df, local_3a8, 0) == 0;
                        v33 = v30 + -16.0f;
                        v34 = as_f32(local_350) + 16.0f;
                        local_350 = as_u32(v34);
                        if (v33 > 0.0f) goto continue_14064bee7;
                        if (v32) {
                            v21 = 1;
                            break;
                        }
                        v27 = v32;
                    }
                    if (*(uint32_u *)&g_1423c1728 != 0) {
                        *(uint32_u *)local_3a8 = 0x3f800000;
                        *(uint32_u *)&local_3a8[4] = 0x3f800000;
                        local_3a0 = 0x3f800000;
                        v35 = a1->f0x3d8_f32 * 4.0f;
                        local_368 = as_u32(v35 * *(float_u *)local_378 + *(float_u *)local_3b8);
                        local_364 = as_u32(v35 * *(float_u *)&local_378[4] + *(float_u *)&local_3b8[4]);
                        local_360 = as_u32(v35 * as_f32(local_370) + as_f32(local_3b0));
                        v27 = sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, &local_368, local_3b8, 8326, local_3a8, 0);
                        if ((uint32_t)v27 != 0) {
                            *(uint32_u *)v14 = *(uint32_u *)v14 & 0xffffefff;
                        }
                    }
                    v21 = 2;
                    break;
                continue_14064bee7:
                    v27 = v32;
                    v28 = as_f32(local_358);
                    v23 = as_f32(local_354);
                    v29 = v34;
                    v30 = v33;
                }
                v1 = shadow_2;
            }
        }
        *(uint8_t *)v6 = v21;
        local_2c8 = v7 != v21;
    }
    if ((a1->f0x388_8 & 0x10) != 0) {
        if (v1 != 0) {
            v36 = v3;
        } else {
            *(uint32_u *)local_3a8 = a1->f0x9c_32 + *(uint32_u *)(v5 + 28);
            v37 = a1->f0xa0_32 + *(uint32_u *)(v5 + 32);
            *(uint32_u *)&local_3a8[4] = v37;
            local_3a0 = a1->f0xa4_32 + *(uint32_u *)(v5 + 36);
            *(uint64_u *)local_378 = 0;
            *(uint64_u *)&local_228[12] = 0;
            *(uint32_u *)&local_228[20] = 0;
            sub_140657a20(a1, &local_368, (uint32_t)a2);
            local_360 = as_u32(as_f32(local_360) - as_f32(local_240) * 0.5f);
            v38 = a1->f0x3d8_f32 * 4.0f;
            v39 = (void *)(v5 + 144);
            *(uint32_u *)v39 = *(uint32_u *)v39 & 0xff7fffff;
            v40 = 0;
            v41 = 0.0f;
            v42 = v37;
            v43 = *(uint64_u *)local_378;
            v44 = 0.0f;
            for (;;) {
                v45 = v41 + as_f32((uint32_t)v_sitof32x4((uint128_t)v40)) * 512.0f;
                *(uint32_u *)&local_3a8[4] = v42 + f32_to_i32_trunc(v45);
                v46 = (struct s_14064b9e0_33 *)sub_14038ce70(local_3a8, local_388);
                v47 = v38 * v46->f0x8_f32;
                v48 = v38 * v46->f0x4_f32;
                *(float_u *)local_378 = v38 * v46->f0x0_f32 + as_f32(local_368);
                *(float_u *)&local_378[4] = as_f32(local_364) + v48;
                local_370 = as_u32(v47 + as_f32(local_360));
                local_358 = 0x3f800000;
                local_354 = 0x3f800000;
                local_350 = 0x3f800000;
                if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, local_378, &local_368, 8326, &local_358, 0) == 0) {
                    v49 = *(float_u *)&local_2a8[4] - *(float_u *)&local_3b8[4];
                    v50 = *(float_u *)local_2a8 - *(float_u *)local_3b8;
                    v51 = v49 * v49;
                    v52 = v_fconvert32to64x2((uint64_t)as_u32(v50 * v50 + v51));
                    if (0.0 > as_f64((uint64_t)v52)) {
                        v53 = as_f64((uint64_t)sqrt(v52, v51) /* likely */);
                    } else {
                        v53 = as_f64((uint64_t)v_fsqrt64x2(v52));
                    }
                    if (a2 >= (int32_t)a1->f0x398_32) {
                        *(uint64_u *)local_398 = a1->f0x9c_64;
                        local_390 = a1->f0xa4_32;
                    } else {
                        v54 = (struct s_140386ae0_1 *)sub_140386ae0((void *)a1 + 156, local_f8);
                        v55 = (struct s_140386ae0_1 *)sub_140386ae0(a1->f0x390_64 + 28 + v3, local_e8);
                        v56 = *(uint128_u *)v54;
                        v57 = *(uint128_u *)v55;
                        local_1c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_shuffle32x4(v56, v56, 0, 0, 4, 4)), *(uint128_u *)&g_1424fb690), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v57)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 2, 3, 4, 5), v_shuffle32x4(v56, v56, 1, 1, 5, 5)), *(uint128_u *)&g_1424fb680)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_shuffle32x4(v56, v56, 2, 2, 6, 6)), *(uint128_u *)&g_1424fb670));
                        sub_140377940(local_398, &local_1c8);
                    }
                    v58 = (struct s_14064b9e0_34 *)sub_14038ce70(local_398, &local_3d8);
                    v59 = 1.0f - (float)v53 / v38 - (*(float_u *)local_298 * v58->f0x4_f32 + *(float_u *)&local_2a8[12] * v58->f0x0_f32 + *(float_u *)&local_298[4] * v58->f0x8_f32) * 0.5f;
                    v60 = *(ptr_u *)&local_2b8[8];
                    if (v60 != NULL) {
                        v61 = *(ptr_u *)&g_1424f7ca8;
                        if (v61 == NULL) {
                            *(uint64_u *)&g_1424f7ca8 = sub_1405b6320(u"Engine");
                            sub_1405ba7f0();
                            v61 = *(ptr_u *)&g_1424f7ca8;
                            if (v61 == NULL) {
                                v59 = v59 * 1.25f;
                                goto L_b42;
                            }
                            v60 = *(ptr_u *)&local_2b8[8];
                        }
                        v62 = (struct s_14064b9e0_36 *)v60->f0x50_64;
                        if (v62 != NULL) {
                            while (v62 != v61) {
                                v62 = (struct s_14064b9e0_36 *)v62->f0x80_64;
                                if (v62 == NULL) goto L_b42;
                            }
                            v59 = v59 * 1.25f;
                        }
                    }
                L_b42:
                    if (v59 > 0.0f && (v43 == 0 || v59 > v44)) {
                        v63 = *(uint128_u *)local_2b8;
                        *(uint128_u *)local_228 = *(uint128_u *)local_2a8;
                        *(uint128_u *)&local_228[16] = *(uint128_u *)local_298;
                        local_208 = local_288;
                        local_1f8 = local_278;
                        *(uint128_u *)local_1e8 = *(uint128_u *)local_268;
                        *(uint64_u *)local_1d8 = *(uint64_u *)local_258;
                        v43 = v_shuffle8x16(v63, v63, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                        v44 = v59;
                    }
                }
                v64 = v40 + 1;
                if (v64 > 127) break;
                v40 = v64;
                v41 = v45;
                v42 = *(uint32_u *)&local_3a8[4];
            }
            v36 = *(uint64_u *)local_348;
            v4 = *(ptr_u *)local_3c8;
            if (v43 == 0) {
                v65 = v36 + (uint64_t)v4 + 144;
                *(uint32_u *)v65 = *(uint32_u *)v65 | 0x800000;
            } else {
                v66 = v36 + (uint64_t)v4;
                v67 = (void *)(v66 + 28);
                local_358 = a1->f0x9c_32 + *(uint32_u *)v67;
                v68 = (void *)(v66 + 36);
                local_350 = *(uint32_u *)v68 + a1->f0xa4_32;
                *(float_u *)local_398 = *(float_u *)&local_228[12] * -1.0f;
                *(float_u *)&local_398[4] = *(float_u *)&local_228[16] * -1.0f;
                local_390 = as_u32(*(float_u *)&local_228[20] * -1.0f);
                local_354 = *(uint32_u *)(sub_140388610(local_398, &local_3d8) + 4);
                v69 = (struct s_14064b9e0_38 *)sub_14036c500(&local_1b8, &local_358);
                v70 = v69->f0x0_f32;
                v71 = v69->f0x4_f32;
                v72 = v69->f0x8_f32;
                v73 = v69->f0x10_f32;
                v74 = v69->f0x14_f32;
                v75 = v69->f0x18_f32;
                local_160 = 0;
                *(uint128_u *)local_158 = 0;
                *(uint64_u *)local_148 = 0;
                local_140 = 0;
                local_13c = 0xffffffff;
                local_138 = 0;
                local_128 = 0;
                local_118 = 0;
                local_110 = 0;
                local_108 = 0xffffffff;
                local_104 = 0;
                local_230 = 0;
                *(uint128_u *)local_228 = 0;
                *(uint64_u *)&local_228[16] = 0;
                *(uint32_u *)&local_228[24] = 0;
                *(uint32_u *)&local_228[28] = 0xffffffff;
                local_208 = 0;
                local_1f8 = 0;
                *(uint64_u *)local_1e8 = 0;
                *(uint64_u *)&local_1e8[8] = 0;
                *(uint32_u *)local_1d8 = 0xffffffff;
                *(uint32_u *)&local_1d8[4] = 0;
                *(uint32_u *)local_398 = 0x3f800000;
                *(uint32_u *)&local_398[4] = 0x3f800000;
                local_390 = 0x3f800000;
                v76 = v75 * 31.0f;
                v77 = v74 * 31.0f;
                v78 = v73 * 31.0f;
                *(float_u *)local_378 = v78 + *(float_u *)local_3b8;
                *(float_u *)&local_378[4] = v77 + *(float_u *)&local_3b8[4];
                local_370 = as_u32(v76 + as_f32(local_3b0));
                v79 = a1->f0x3d8_f32 * 4.0f;
                local_3d8 = as_u32(v79 * v70 + v78 + *(float_u *)local_3b8);
                local_3d4 = as_u32(v79 * v71 + v77 + *(float_u *)&local_3b8[4]);
                local_3d0 = as_u32(v79 * v72 + v76 + as_f32(local_3b0));
                if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_168, a1, &local_3d8, local_378, 8326, local_398, 0) != 0) {
                    v80 = local_354;
                } else {
                    local_3d8 = 0x3f800000;
                    local_3d4 = 0x3f800000;
                    local_3d0 = 0x3f800000;
                    v81 = *(float_u *)local_3b8;
                    *(float_u *)local_398 = v81 - v78;
                    v82 = *(float_u *)&local_3b8[4];
                    *(float_u *)&local_398[4] = v82 - v77;
                    v83 = as_f32(local_3b0);
                    local_390 = as_u32(v83 - v76);
                    v84 = a1->f0x3d8_f32 * 4.0f;
                    *(float_u *)local_378 = v84 * v70 - v78 + v81;
                    *(float_u *)&local_378[4] = v84 * v71 - v77 + v82;
                    local_370 = as_u32(v84 * v72 - v76 + v83);
                    if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_238, a1, local_378, local_398, 8326, &local_3d8, 0) != 0) {
                        v80 = local_354;
                    } else {
                        local_3d8 = as_u32((*(float_u *)&local_158[12] + *(float_u *)&local_228[12]) * -1.0f);
                        local_3d4 = as_u32((*(float_u *)local_148 + *(float_u *)&local_228[16]) * -1.0f);
                        local_3d0 = as_u32((*(float_u *)&local_148[4] + *(float_u *)&local_228[20]) * -1.0f);
                        v85 = *(uint32_u *)(sub_140388610(&local_3d8, local_398) + 4);
                        local_354 = v85;
                        v80 = v85;
                    }
                }
                v86 = local_350 - a1->f0xa4_32;
                v87 = v80 - a1->f0xa0_32;
                *(uint32_u *)v67 = local_358 - a1->f0x9c_32;
                *(uint32_u *)(v66 + 32) = v87;
                *(uint32_u *)v68 = v86;
                sub_14038ce70(&local_358, local_348);
                local_3d8 = 0x3f800000;
                local_3d4 = 0x3f800000;
                local_3d0 = 0x3f800000;
                v88 = a1->f0x3d8_f32 * 4.0f;
                *(float_u *)local_398 = v88 * *(float_u *)local_348 + *(float_u *)local_3b8;
                *(float_u *)&local_398[4] = v88 * *(float_u *)&local_348[4] + *(float_u *)&local_3b8[4];
                local_390 = as_u32(v88 * as_f32(local_340) + as_f32(local_3b0));
                v89 = sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, local_398, local_3b8, 8326, &local_3d8, 0);
                v90 = as_f32(local_340);
                v91 = *(float_u *)&local_348[4];
                v92 = *(float_u *)local_348;
                v93 = as_f32(local_318);
                if ((uint32_t)v89 == 0) {
                    v94 = as_f32(a1->f0x3d8_32 ^ 0x80000000);
                    v95 = v92 * v94 + *(float_u *)local_2a8 - a1->f0x90_f32 - as_f32(local_338);
                    v96 = v91 * v94 + *(float_u *)&local_2a8[4] - a1->f0x94_f32 - as_f32(shadow_1);
                    v97 = v90 * v94 + *(float_u *)&local_2a8[8] - a1->f0x98_f32 - as_f32(shadow_3);
                    v98 = as_f32(local_308) * v95 + as_f32(local_328) * v96 + as_f32(local_2f8) * v97;
                    v99 = v93 * v95 + as_f32(local_2f0) * v96 + as_f32(local_2e8) * v97;
                    *(float_u *)(v66 + 16) = as_f32(local_2d8) * v95 + as_f32(local_324) * v96 + as_f32(local_320) * v97;
                    *(float_u *)(v66 + 20) = v98;
                    *(float_u *)(v66 + 24) = v99;
                    v100 = (struct s_14064b9e0_40 *)sub_140657a20(a1, &local_3d8, (uint32_t)a2);
                    *(uint64_u *)local_3b8 = v100->f0x0_64;
                    local_3b0 = v100->f0x8_32;
                }
                v101 = *(float_u *)(a1->f0x340_64 + 600) * 0.5f;
                v102 = a1->f0x3d8_32;
                *(uint32_u *)local_388 = v102;
                *(uint32_u *)&local_388[4] = v102;
                local_380 = as_u32(v101);
                v103 = as_f32(local_3b0) + 8.0f;
                v104 = *(float_u *)&local_3b8[4] + 0.0f;
                v105 = *(float_u *)local_3b8 + 0.0f;
                v106 = 16;
                v107 = 0;
                for (;;) {
                    local_3c0 = as_u32(v103);
                    *(float_u *)&local_3c8[4] = v104;
                    *(float_u *)local_3c8 = v105;
                    if (v106 < 1) {
                        v108 = v105;
                        v109 = v104;
                        v110 = v103;
                        break;
                    }
                    v111 = (uint32_t)sub_1407307c0(*(uint64_u *)&g_1424ffc98, local_388, local_3c8, 0, 0);
                    v92 = *(float_u *)local_348;
                    v91 = *(float_u *)&local_348[4];
                    v90 = as_f32(local_340);
                    if (v111 != 0) {
                        v108 = *(float_u *)local_3c8;
                        v109 = *(float_u *)&local_3c8[4];
                        v110 = as_f32(local_3c0);
                        v107 = v111;
                        break;
                    }
                    v103 = v103 - v90 * 4.0f;
                    v104 = v104 - v91 * 4.0f;
                    v105 = v105 - v92 * 4.0f;
                    v106 = v106 - 1;
                    v107 = v111;
                }
                local_3d8 = 0x3f800000;
                local_3d4 = 0x3f800000;
                local_3d0 = 0x3f800000;
                v112 = a1->f0x3d8_f32 * 4.0f;
                *(float_u *)local_398 = v112 * v92 + v108;
                *(float_u *)&local_398[4] = v112 * v91 + v109;
                local_390 = as_u32(v112 * v90 + v110);
                v113 = sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, local_398, local_3c8, 8326, &local_3d8, 0);
                v114 = *(float_u *)local_3c8;
                if ((uint32_t)v113 != 0) {
                    v115 = v114;
                    v116 = *(float_u *)&local_3c8[4];
                    v117 = as_f32(local_3c0);
                } else {
                    v118 = as_f32(local_3c0) - *(float_u *)&local_2a8[8];
                    v119 = *(float_u *)&local_3c8[4] - *(float_u *)&local_2a8[4];
                    v120 = v114 - *(float_u *)local_2a8;
                    v121 = v118 * v118;
                    v122 = v120 * v120 + v119 * v119 + v121;
                    v123 = v_fconvert32to64x2((uint64_t)as_u32(v122));
                    if (0.0 > as_f64((uint64_t)v123)) {
                        v124 = as_f64((uint64_t)sqrt(v123, v122, v121) /* likely */);
                    } else {
                        v124 = as_f64((uint64_t)v_fsqrt64x2(v123));
                    }
                    v125 = a1->f0x3d8_f32 - (float)v124;
                    *(float_u *)local_378 = *(float_u *)local_348 * v125 + *(float_u *)local_3b8;
                    *(float_u *)&local_378[4] = *(float_u *)&local_348[4] * v125 + *(float_u *)&local_3b8[4];
                    local_370 = as_u32(as_f32(local_340) * v125 + as_f32(local_3b0));
                    local_3d8 = 0x3f800000;
                    local_3d4 = 0x3f800000;
                    local_3d0 = 0x3f800000;
                    if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, local_378, local_3c8, 8326, &local_3d8, 0) != 0) {
                        v126 = *(uint32_u *)local_378;
                        *(uint32_u *)local_3c8 = v126;
                        v127 = *(uint32_u *)&local_378[4];
                        *(uint32_u *)&local_3c8[4] = v127;
                        v128 = local_370;
                        local_3c0 = v128;
                        v115 = as_f32(v126);
                        v116 = as_f32(v127);
                        v117 = as_f32(v128);
                    } else {
                        v129 = *(uint32_u *)local_2a8;
                        *(uint32_u *)local_3c8 = v129;
                        v130 = *(uint32_u *)&local_2a8[4];
                        *(uint32_u *)&local_3c8[4] = v130;
                        v131 = *(uint32_u *)&local_2a8[8];
                        local_3c0 = v131;
                        v115 = as_f32(v129);
                        v116 = as_f32(v130);
                        v117 = as_f32(v131);
                    }
                }
                v132 = a1->f0x3d8_f32;
                local_3d8 = as_u32(v132);
                local_3d4 = as_u32(v132);
                local_3d0 = 0x3f800000;
                *(float_u *)local_398 = v115 - 0.0f;
                *(float_u *)&local_398[4] = v116 - 0.0f;
                local_390 = as_u32(v117 - v132 * 4.0f);
                if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, local_398, local_3c8, 8326, &local_3d8, 0) != 0) {
                    v133 = as_f32(local_3c0);
                } else {
                    v134 = as_f32(local_3c0);
                    if (v107 != 0) {
                        v135 = *(float_u *)&local_2a8[8];
                        if (f32_unordered(v134, v135) || f32_lessgreater(v134, v135)) {
                            v133 = v135 + *(float_u *)(a1->f0x340_64 + 600);
                            local_3c0 = as_u32(v133);
                            goto L_b76;
                        }
                    }
                    local_3d8 = 0x3f800000;
                    local_3d4 = 0x3f800000;
                    local_3d0 = 0x3f800000;
                    *(float_u *)local_398 = *(float_u *)local_3c8 - 0.0f;
                    *(float_u *)&local_398[4] = *(float_u *)&local_3c8[4] - 0.0f;
                    local_390 = as_u32(v134 - a1->f0x3d8_f32 * 4.0f);
                    if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, local_398, local_3c8, 8326, &local_3d8, 0) != 0) {
                        v133 = as_f32(local_3c0);
                    } else {
                        v133 = *(float_u *)&local_2a8[8] + *(float_u *)(a1->f0x340_64 + 600);
                        local_3c0 = as_u32(v133);
                    }
                }
            L_b76:
                v136 = *(float_u *)local_3c8 - a1->f0x90_f32 - as_f32(local_338);
                v137 = *(float_u *)&local_3c8[4] - a1->f0x94_f32 - as_f32(shadow_1);
                v138 = v133 - a1->f0x98_f32 - as_f32(shadow_3);
                v139 = as_f32(local_308) * v136 + as_f32(local_328) * v137 + as_f32(local_2f8) * v138;
                v140 = v93 * v136 + as_f32(local_2f0) * v137 + as_f32(local_2e8) * v138;
                *(float_u *)(v66 + 16) = as_f32(local_2d8) * v136 + as_f32(local_324) * v137 + as_f32(local_320) * v138;
                *(float_u *)(v66 + 20) = v139;
                *(float_u *)(v66 + 24) = v140;
                v141 = (struct s_14064b9e0_42 *)sub_140657a20(a1, &local_3d8, (uint32_t)a2);
                *(uint64_u *)local_3b8 = v141->f0x0_64;
                local_3b0 = v141->f0x8_32;
            }
            v142 = v36 + (uint64_t)v4;
            *(uint32_u *)(v142 + 28) = 0;
            *(uint32_u *)(v142 + 36) = 0;
        }
        if ((a1->f0x388_8 & 0x20) == 0 || (int32_t)a1->f0x398_32 < 2) {
            v143 = a1->f0x38c_f32;
            if (0.0f >= v143) {
                a1->f0x38c_32 = 0x42800000;
                v143 = 64.0f;
            }
            v144 = v143 + a1->f0x3d8_f32;
            v145 = v36 + (uint64_t)v4 + 144;
            *(uint32_u *)v145 = *(uint32_u *)v145 & 0xfffffffc;
            if (a2 >= (int32_t)a1->f0x398_32) {
                *(uint64_u *)local_388 = a1->f0x9c_64;
                local_380 = a1->f0xa4_32;
            } else {
                v146 = (struct s_140386ae0_1 *)sub_140386ae0((void *)a1 + 156, local_e8);
                v147 = (struct s_140386ae0_1 *)sub_140386ae0(a1->f0x390_64 + (v3 + 28), local_f8);
                v148 = *(uint128_u *)v146;
                v149 = *(uint128_u *)v147;
                local_1c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v149, v149, 3, 2, 5, 4), v_shuffle32x4(v148, v148, 0, 0, 4, 4)), *(uint128_u *)&g_1424fb690), v_fmul32x4(v_shuffle32x4(v148, v148, 3, 3, 7, 7), v149)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v149, v149, 2, 3, 4, 5), v_shuffle32x4(v148, v148, 1, 1, 5, 5)), *(uint128_u *)&g_1424fb680)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v149, v149, 1, 0, 7, 6), v_shuffle32x4(v148, v148, 2, 2, 6, 6)), *(uint128_u *)&g_1424fb670));
                sub_140377940(local_388, &local_1c8);
            }
            v150 = (struct s_14064b9e0_45 *)sub_14036c500(&local_1b8, local_388);
            v151 = v150->f0x0_f32;
            v152 = v150->f0x4_f32;
            v153 = v150->f0x8_f32;
            sub_140657a20(a1, &local_368, (uint32_t)a2);
            v154 = a2 >= (int32_t)a1->f0x398_32;
            if (v154) {
                v155 = 0.0f;
            } else {
                v156 = *(uint8_t *)(v3 + a1->f0x390_64 + 13);
                if (v156 == 1 || v156 != 2) {
                    v155 = a1->f0x3e0_f32;
                } else {
                    v155 = a1->f0x3e4_f32;
                }
            }
            local_360 = as_u32(as_f32(local_360) + v155 * 0.375f);
            if ((a1->f0x388_8 & 0x60) == 0) {
                if (!v154) {
                    if (a2 >= 1) {
                        v157 = v3 + a1->f0x390_64;
                        if ((*(uint32_u *)(v157 - 8) & 0x1000) != 0 && *(uint8_t *)(v157 - 139) <= *(uint8_t *)(v157 + 13)) goto L_b104;
                    }
                    sub_140657c70(a1, local_3a8, (uint32_t)a2, 0, 3);
                    *(uint32_u *)local_388 = 0x3f800000;
                    *(uint32_u *)&local_388[4] = 0x3f800000;
                    local_380 = 0x3f800000;
                    if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, local_3a8, &local_368, 8326, local_388, 0) != 0) {
                        *(uint64_u *)local_388 = 0;
                        local_380 = 0;
                        local_3d8 = as_u32(v151 * v144 + *(float_u *)local_3a8);
                        local_3d4 = as_u32(v152 * v144 + *(float_u *)&local_3a8[4]);
                        local_3d0 = as_u32(v153 * v144 + as_f32(local_3a0));
                        if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, &local_3d8, local_3a8, 0x220df, local_388, 0) != 0) {
                            *(uint32_u *)v145 = *(uint32_u *)v145 | 1;
                        }
                    }
                }
            }
        L_b104:
            if ((a1->f0x388_8 & 0x60) == 0) {
                v158 = a1->f0x398_32;
                if (a2 != v158 - 1 && a2 < v158) {
                    v159 = (void *)a1->f0x390_64;
                    v160 = (v2 + 1) * 152 + (uint64_t)v159;
                    if ((*(uint32_u *)(v160 + 144) & 0x1000) != 0 && *(uint8_t *)(v160 + 13) <= *(uint8_t *)(v159 + v3 + 13)) goto L_b112;
                }
                sub_140657c70(a1, local_3a8, (uint32_t)a2, 0, 4);
                *(uint32_u *)local_388 = 0x3f800000;
                *(uint32_u *)&local_388[4] = 0x3f800000;
                local_380 = 0x3f800000;
                if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, local_3a8, &local_368, 8326, local_388, 0) != 0) {
                    *(uint64_u *)local_388 = 0;
                    local_380 = 0;
                    local_3d8 = as_u32(v151 * v144 + *(float_u *)local_3a8);
                    local_3d4 = as_u32(v152 * v144 + *(float_u *)&local_3a8[4]);
                    local_3d0 = as_u32(v153 * v144 + as_f32(local_3a0));
                    if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_2b8, a1, &local_3d8, local_3a8, 0x220df, local_388, 0) != 0) {
                        *(uint32_u *)v145 = *(uint32_u *)v145 | 2;
                    }
                }
            }
        } else {
            sub_140657a20(a1, local_388, 0);
            sub_140657a20(a1, &local_3d8, 1);
            v161 = as_f32(local_380);
            v162 = as_f32(local_3d0);
            v163 = *(float_u *)&local_388[4];
            v164 = as_f32(local_3d4);
            v165 = *(float_u *)local_388;
            v166 = as_f32(local_3d8);
            a1->f0x3c8_f32 = (v165 + v166) * 0.5f;
            a1->f0x3cc_f32 = (v163 + v164) * 0.5f;
            a1->f0x3d0_f32 = (v161 + v162) * 0.5f;
            v167 = v161 - v162;
            v168 = v163 - v164;
            v169 = v165 - v166;
            v170 = v_fconvert32to64x2((uint64_t)as_u32(v169 * v169 + v168 * v168 + v167 * v167));
            if (0.0 > as_f64((uint64_t)v170)) {
                v171 = as_f64((uint64_t)sqrt(v170, v170, v166, v164) /* likely */);
            } else {
                v171 = as_f64((uint64_t)v_fsqrt64x2(v170));
            }
            a1->f0x3d4_f32 = (float)v171 * 0.5f;
            v172 = (struct s_14064b9e0_43 *)sub_140657a20(a1, &local_3d8, (uint32_t)a2);
            v173 = a1->f0x3d0_f32 - v172->f0x8_f32;
            v174 = a1->f0x3cc_f32 - v172->f0x4_f32;
            *(float_u *)local_388 = a1->f0x3c8_f32 - v172->f0x0_f32;
            *(float_u *)&local_388[4] = v174;
            local_380 = as_u32(v173);
            v175 = (struct s_14064b9e0_44 *)sub_140388610(local_388, local_398);
            v176 = v175->f0x8_32 - a1->f0xa4_32;
            v177 = v175->f0x4_32 - a1->f0xa0_32;
            v178 = v36 + (uint64_t)v4;
            *(uint32_u *)(v178 + 28) = v175->f0x0_32 - a1->f0x9c_32;
            *(uint32_u *)(v178 + 32) = v177;
            *(uint32_u *)(v178 + 36) = v176;
            v179 = (void *)(v178 + 144);
            *(uint32_u *)v179 = *(uint32_u *)v179 | 3;
        }
    L_b112:
        if (*(uint32_u *)&g_1423c1728 == 0) {
            return local_2c8;
        }
        if ((*(uint32_u *)(v4 + v36 + 144) & 0x1000) != 0) {
            VCALL(a1, 224)(a1, (uint32_t)a2, 0, 0) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return local_2c8;
    }
    sub_1408070f0();
    return local_2c8;
}
