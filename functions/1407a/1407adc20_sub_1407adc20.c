/* sub_1407adc20 @ 0x1407adc20
 * 4364 bytes, 106 blocks, 937 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407adc96 sub_14080a340
 *   0x1407adfa4 atexit
 *   0x1407adfdd sub_140324c10
 *   0x1407ae0d3 sub_1407d1620
 *   0x1407ae106 atexit
 *   0x1407ae14a sub_140324820
 *   0x1407ae19a sub_140324820
 *   0x1407ae1e7 sub_140324c10
 *   0x1407ae21d sub_1407a6c70
 *   0x1407ae25e atexit
 *   0x1407ae297 sub_140324c10
 *   0x1407ae2ef (indirect)
 *   0x1407ae64f sub_14080a340
 *   0x1407ae665 sub_14080a340
 *   0x1407ae6c0 sqrt (import)
 *   0x1407ae7ca sub_14080a340
 *   0x1407ae849 sub_14080a340
 *   0x1407ae8d0 sub_14080a340
 *   0x1407ae934 sub_14080a340
 *   0x1407ae9e5 sub_14038f5c0
 *   0x1407aea45 (indirect)
 *   0x1407aeb06 sub_1407a56a0
 *   0x1407aeb3c sub_1417096b8
 *   0x1407aeb6a (indirect)
 *   0x1407aec0b sub_14038f5c0
 *   0x1407aecbf sub_14038f5c0
 *   0x1407aed24 (indirect)
 * structure: 57 ifs, 0 switches, 8 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x141ca2768 g_141ca2768 addr|stored
 *   0x1422dbfbc g_1422dbfbc read 4
 *   0x1422dc070 g_1422dc070 read 4
 *   0x1424fe468 g_1424fe468 read|write|arg 8
 *   0x1424fe470 g_1424fe470 read|write 4,8
 *   0x1424fe474 g_1424fe474 read|write 4
 *   0x1424fe478 g_1424fe478 read|write 4
 *   0x1424fe480 g_1424fe480 read|write|arg 8
 *   0x1424fe488 g_1424fe488 read|write 4,8
 *   0x1424fe48c g_1424fe48c read|write 4
 *   0x1424fe490 g_1424fe490 read|write|stored 8
 *   0x1424fe498 g_1424fe498 read|write 4,8
 *   0x1424fe49c g_1424fe49c read|write 4
 * interface:
 *   signature: i32@rax sub_1407adc20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407adc20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[136];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[448];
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
_Static_assert(sizeof(struct s_1407adc20_0) == 860, "");

struct s_1407adc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_32) == 28, "");

struct s_1407a6c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1407adc20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_33) == 1388, "");

struct s_1407adc20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_34) == 1388, "");

struct s_1407adc20_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1407adc20_35 * */
    uint64_t f0x30_64; /* struct s_1407adc20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_35) == 56, "");

struct s_1407adc20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_36) == 1388, "");

struct s_1407adc20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_37) == 1388, "");

struct s_1407adc20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_38) == 1388, "");

struct s_1407adc20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_39) == 1388, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407adc20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1407adc20_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_40) == 48, "");

struct s_1407adc20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_41) == 16, "");

struct s_1407adc20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_42) == 56, "");

struct s_1407adc20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1407adc20_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_43) == 56, "");

struct s_1407adc20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_44) == 56, "");

struct s_1407adc20_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1407adc20_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407adc20_45) == 48, "");

// 0x1407adc20 sub_1407adc20 (4364 bytes)
// likely: the result (heuristic)
int32_t sub_1407adc20(struct s_1407adc20_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v7, v10, v12, v13, v14, v30, v32, v33, v37, v47, v48, v49, v51, v52, v53, v54, v55,
        v57, v58, v62, v67, v70, v71, v73, v119, v139, v144;
    uint32_t v2, v31, v34, v35, v46, v145;
    int32_t v3, v5, v8, v11, v36, v44, v45, v59, v60, v61, v69, v143, v148, v149;
    struct s_1407adc20_32 *v4;
    void *v9, *v50, *v56, *v129, *v130, *v131;
    float v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v38, v39, v40, v41,
        v42, v43, v63, v64, v65, v66, v68, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v114, v115, v116, v117, v118, v120, v121, v123,
        v124, v125, v126, v127, v128, v133, v136;
    uint128_t v112;
    double v113;
    struct s_1407adc20_35 *v122, *v140;
    struct s_1407adc20_36 *v132;
    struct s_1407adc20_37 *v134;
    struct s_1407adc20_38 *v135;
    struct s_1407adc20_39 *v137;
    struct s_1407adc20_42 *v138;
    struct s_1407adc20_44 *v141;
    struct s_1407adc20_45 *v142;
    struct s_1407adc20_40 *v146;
    struct s_1407adc20_41 *v147;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint64_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint8_t local_1f0[16];
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_170[8];
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[8];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_1fc = 0;
    sub_14080a340();
    local_1c8 = 0;
    if ((int32_t)a1->f0xf8_32 < 1) {
        return 0;
    }
    local_160 = 0;
    local_148 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (struct s_1407adc20_32 *)(a1->f0xf0_64 + v1);
        local_118 = (uint64_t)v4;
        local_158 = *(uint32_u *)((void *)v4 + 160);
        v5 = v4->f0x18_32;
        if (v5 < 1) goto continue_b94;
        local_150 = 0;
        v6 = 0;
        v7 = 0;
        v8 = v5;
        do {
            v9 = (void *)v4->f0x10_64;
            v10 = *(uint16_u *)(v9 + v6);
            local_108 = v10;
            v11 = v7 + 1;
            local_168 = v11;
            v12 = *(uint16_u *)(v9 + ((int64_t)(v11 % v8) << 1));
            local_110 = v12;
            v13 = v10 * 56 + a1->f0x60_64;
            v14 = v12 * 56 + a1->f0x60_64;
            if (a1->f0x2bc_32 != 0) {
                v15 = *(float_u *)(v13 + 8);
                v16 = *(float_u *)(v13 + 4);
                v17 = *(float_u *)v13;
                v18 = v16 * a1->f0x330_f32 + v17 * a1->f0x320_f32 + v15 * a1->f0x340_f32 + a1->f0x350_f32;
                local_230 = as_u32(v18);
                *(float_u *)local_1a8 = v18;
                v19 = v17 * a1->f0x324_f32 + v16 * a1->f0x334_f32 + v15 * a1->f0x344_f32 + a1->f0x354_f32;
                *(uint64_u *)local_1d8 = (uint64_t)as_u32(v19);
                *(float_u *)&local_1a8[4] = v19;
                v20 = v17 * a1->f0x328_f32 + v16 * a1->f0x338_f32 + v15 * a1->f0x348_f32 + a1->f0x358_f32;
                local_238 = as_u32(v20);
                local_1a0 = as_u32(v20);
                v21 = *(float_u *)(v14 + 8);
                v22 = *(float_u *)(v14 + 4);
                v23 = *(float_u *)v14;
                v24 = v22 * a1->f0x330_f32 + v23 * a1->f0x320_f32 + v21 * a1->f0x340_f32 + a1->f0x350_f32;
                *(float_u *)local_1b8 = v24;
                v25 = v23 * a1->f0x324_f32 + v22 * a1->f0x334_f32 + v21 * a1->f0x344_f32 + a1->f0x354_f32;
                *(uint64_u *)local_170 = (uint64_t)as_u32(v25);
                *(float_u *)&local_1b8[4] = v25;
                v26 = v23 * a1->f0x328_f32 + v22 * a1->f0x338_f32 + v21 * a1->f0x348_f32 + a1->f0x358_f32;
                local_1b0 = as_u32(v26);
                v27 = v18;
                v28 = v19;
                v29 = v20;
            } else {
                v30 = *(uint64_u *)v13;
                v31 = *(uint32_u *)(v13 + 8);
                local_1a0 = v31;
                v32 = *(uint64_u *)v14;
                v26 = *(float_u *)(v14 + 8);
                local_1b0 = as_u32(v26);
                local_238 = v31;
                v33 = ((uint64_t)(uint32_t)(v30 >> 32) << 32) | (uint32_t)(v30 >> 32);
                *(uint64_u *)local_1d8 = v33;
                *(uint64_u *)local_1a8 = v30;
                v34 = *(uint32_u *)local_1a8;
                local_230 = v34;
                *(uint32_u *)local_170 = (uint32_t)(v32 >> 32);
                *(uint32_u *)&local_170[4] = (uint32_t)(v32 >> 32);
                *(uint64_u *)local_1b8 = v32;
                v24 = *(float_u *)local_1b8;
                v27 = as_f32(v34);
                v28 = as_f32((uint32_t)v33);
                v25 = as_f32((uint32_t)(v32 >> 32));
                v29 = as_f32(v31);
            }
            local_204 = as_u32(v26);
            local_200 = as_u32(v24);
            local_1f8 = (uint64_t)&g_141ca2768;
            *(uint128_u *)local_1f0 = 0;
            local_1e0 = 0;
            v35 = *(uint32_u *)&g_1424fe478;
            if (((uint8_t)v35 & 1) == 0) {
                *(uint32_u *)&g_1424fe478 = v35 | 1;
                *(uint64_u *)&g_1424fe468 = 0;
                *(uint64_u *)&g_1424fe470 = 0;
                atexit(sub_141a10d20);
            }
            v36 = *(uint32_u *)&g_1424fe474;
            *(uint32_u *)&g_1424fe470 = 0;
            if (v36 <= -1 && v36 != 0) {
                *(uint32_u *)&g_1424fe474 = 0;
                v37 = *(uint64_u *)&g_1424fe468;
                if (v37 != 0) {
                    *(uint64_u *)&g_1424fe468 = sub_140324c10(v37, 0, 8) /* likely */;
                }
            }
            v38 = f32_max_x86(v27, v24) + 5.0f;
            v39 = f32_max_x86(v28, v25) + 5.0f;
            v40 = f32_max_x86(v29, v26) + 5.0f;
            v41 = f32_min_x86(v27, v24) - 5.0f;
            v42 = f32_min_x86(v28, v25) - 5.0f;
            v43 = f32_min_x86(v29, v26) - 5.0f;
            local_140 = as_u32((v38 - v41) * 0.5f);
            local_13c = as_u32((v39 - v42) * 0.5f);
            local_138 = as_u32((v40 - v43) * 0.5f);
            local_134 = as_u32((v41 + v38) * 0.5f);
            local_130 = as_u32((v39 + v42) * 0.5f);
            local_12c = as_u32((v43 + v40) * 0.5f);
            sub_1407d1620(a1, &local_134, &local_140, &g_1424fe468, 1, 0, 0, 0, 0);
            if (((uint8_t)*(uint32_u *)&g_1424fe478 & 2) == 0) {
                *(uint32_u *)&g_1424fe478 = *(uint32_u *)&g_1424fe478 | 2;
                *(uint64_u *)&g_1424fe480 = 0;
                *(uint64_u *)&g_1424fe488 = 0;
                atexit(sub_141a11180);
            }
            v44 = *(uint32_u *)&g_1424fe48c;
            v45 = *(uint32_u *)&g_1424fe488;
            if (v44 < 0) {
                if (v45 < 1) {
                    v46 = v44;
                } else {
                    v47 = 0;
                    v48 = v45;
                    do {
                        v49 = v47 + *(uint64_u *)&g_1424fe480;
                        *(uint64_u *)(v49 + 32) = 0;
                        v50 = (void *)(v49 + 24);
                        v51 = *(uint64_u *)v50;
                        if (v51 != 0) {
                            sub_140324820(v51) /* likely */;
                            *(uint64_u *)v50 = 0;
                        }
                        v47 = v47 + 136;
                        v48 = v48 - 1;
                    } while (v48 != 0);
                    v46 = *(uint32_u *)&g_1424fe48c;
                }
                *(uint32_u *)&g_1424fe488 = 0;
                if (v46 != 0) {
                    *(uint32_u *)&g_1424fe48c = 0;
                    v52 = *(uint64_u *)&g_1424fe480;
                    if (v52 != 0) {
                        *(uint64_u *)&g_1424fe480 = sub_140324c10(v52, 0, 8) /* likely */;
                    }
                }
            } else {
                if (v45 >= 1) {
                    v53 = 0;
                    v54 = v45;
                    do {
                        v55 = v53 + *(uint64_u *)&g_1424fe480;
                        *(uint64_u *)(v55 + 32) = 0;
                        v56 = (void *)(v55 + 24);
                        v57 = *(uint64_u *)v56;
                        if (v57 != 0) {
                            sub_140324820(v57) /* likely */;
                            *(uint64_u *)v56 = 0;
                        }
                        v53 = v53 + 136;
                        v54 = v54 - 1;
                    } while (v54 != 0);
                }
                *(uint32_u *)&g_1424fe488 = 0;
            }
            if (*(int32_u *)&g_1424fe470 >= 1) {
                v58 = 0;
                v59 = 0;
                do {
                    sub_1407a6c70(__noarg, *(uint64_u *)(v58 + *(uint64_u *)&g_1424fe468), &g_1424fe480, 0, 1);
                    v60 = v59 + 1;
                    v58 = v58 + 8;
                    v59 = v60;
                } while (v59 < *(int32_u *)&g_1424fe470);
            }
            if (((uint8_t)*(uint32_u *)&g_1424fe478 & 4) == 0) {
                *(uint32_u *)&g_1424fe478 = *(uint32_u *)&g_1424fe478 | 4;
                *(uint64_u *)&g_1424fe490 = 0;
                *(uint64_u *)&g_1424fe498 = 0;
                atexit(sub_141a100b0);
            }
            v61 = *(uint32_u *)&g_1424fe49c;
            *(uint32_u *)&g_1424fe498 = 0;
            if (v61 <= -1 && v61 != 0) {
                *(uint32_u *)&g_1424fe49c = 0;
                v62 = *(uint64_u *)&g_1424fe490;
                if (v62 != 0) {
                    *(uint64_u *)&g_1424fe490 = sub_140324c10(v62, 0, 8) /* likely */;
                }
            }
            VCALL(a1, 82)(a1, &g_1424fe480, 0, 0, 0, 0, &g_1424fe490, 0xbf800000, 0x3f800000) /* likely */;
            local_234 = 0;
            if (*(int32_u *)&g_1424fe498 < 1) {
                v7 = (uint32_t)v11;
            } else {
                v63 = v26 - v29;
                local_220 = as_u32(v63);
                v64 = v25 - v28;
                local_21c = as_u32(v64);
                v65 = v24 - v27;
                local_218 = as_u32(v65);
                local_210 = 0;
                local_1d0 = as_u32(v63 * v63);
                v66 = v64 * v64;
                local_1cc = as_u32(v66);
                local_208 = as_u32(v65 * v65);
                v67 = 0;
                v68 = v29;
                v69 = 0;
                do {
                    v70 = v67 + *(uint64_u *)&g_1424fe490;
                    v71 = *(uint64_u *)v70;
                    local_1c0 = v71;
                    v72 = *(float_u *)(v70 + 8);
                    v73 = *(uint64_u *)(v70 + 12);
                    v74 = *(float_u *)(v70 + 20);
                    local_22c = as_u32(v74 - v72);
                    *(uint64_u *)local_e8 = v73;
                    *(uint64_u *)local_128 = v71;
                    local_224 = as_u32(as_f32((uint32_t)(v73 >> 32)) - as_f32((uint32_t)(v71 >> 32)));
                    v75 = *(float_u *)local_e8;
                    v76 = *(float_u *)local_128;
                    local_228 = as_u32(v75 - v76);
                    v77 = v72 - v68;
                    v78 = as_f32((uint32_t)*(uint64_u *)local_1d8);
                    v79 = as_f32((uint32_t)(v71 >> 32)) - v78;
                    v80 = v76 - as_f32(local_230);
                    v81 = v80 * as_f32(local_218) + v79 * as_f32(local_21c) + v77 * as_f32(local_220);
                    if (!(0.0f >= v81)) {
                        v82 = as_f32(local_208);
                        v83 = v82 + v66 + as_f32(local_1d0);
                        if (!(v81 >= v83)) {
                            v84 = v81 / v83;
                            v85 = as_f32(local_238);
                            v68 = as_f32(local_220) * v84 + v85;
                            v86 = v72 - v68;
                            v87 = as_f32((uint32_t)(v71 >> 32)) - (as_f32(local_21c) * v84 + v78);
                            v88 = v76 - (as_f32(local_218) * v84 + as_f32(local_230));
                            v66 = as_f32(local_1cc);
                            v89 = v88 * v88 + v87 * v87 + v86 * v86;
                            v82 = as_f32(local_208);
                        } else {
                            v68 = as_f32(local_204);
                            v90 = v72 - v68;
                            v91 = as_f32((uint32_t)(v71 >> 32)) - *(float_u *)local_170;
                            v92 = v76 - as_f32(local_200);
                            v85 = as_f32(local_238);
                            v89 = v92 * v92 + v91 * v91 + v90 * v90;
                        }
                    } else {
                        v85 = as_f32(local_238);
                        v89 = v79 * v79 + v80 * v80 + v77 * v77;
                        v82 = as_f32(local_208);
                    }
                    v93 = v74 - v85;
                    v94 = as_f32((uint32_t)(v73 >> 32)) - *(float_u *)local_1d8;
                    v95 = v75 - as_f32(local_230);
                    v96 = as_f32(local_218) * v95 + as_f32(local_21c) * v94 + as_f32(local_220) * v93;
                    if (!(0.0f >= v96)) {
                        v97 = as_f32(local_1d0) + (v66 + v82);
                        if (!(v96 >= v97)) {
                            v98 = v96 / v97;
                            v99 = as_f32(local_220) * v98 + as_f32(local_238);
                            v100 = v74 - v99;
                            v101 = as_f32((uint32_t)(v73 >> 32)) - (as_f32(local_21c) * v98 + *(float_u *)local_1d8);
                            v102 = v75 - (as_f32(local_218) * v98 + as_f32(local_230));
                            v103 = v102 * v102 + v101 * v101 + v100 * v100;
                        } else {
                            v99 = as_f32(local_204);
                            v104 = v74 - v99;
                            v105 = as_f32((uint32_t)(v73 >> 32)) - *(float_u *)local_170;
                            v106 = v75 - as_f32(local_200);
                            v103 = v106 * v106 + v105 * v105 + v104 * v104;
                        }
                    } else {
                        v99 = as_f32(local_238);
                        v103 = v94 * v94 + v95 * v95 + v93 * v93;
                    }
                    if (!(2.25f > v89) || !(2.25f > v103)) goto continue_b86;
                    if (!(*(float_u *)(sub_14080a340() + 1384) > as_f32(as_u32(v72 - v68) & 0x7fffffff))) goto continue_b86;
                    if (!(*(float_u *)(sub_14080a340() + 1384) > as_f32(as_u32(v74 - v99) & 0x7fffffff))) goto continue_b86;
                    v107 = as_f32(local_228);
                    v108 = as_f32(local_224);
                    v109 = as_f32(local_22c);
                    v110 = v109 * v109;
                    v111 = v107 * v107 + v108 * v108 + v110;
                    v112 = v_fconvert32to64x2((uint64_t)as_u32(v111));
                    if (0.0 > as_f64((uint64_t)v112)) {
                        v113 = as_f64((uint64_t)sqrt(v112, v110, v111) /* likely */);
                        v108 = as_f32(local_224);
                        v107 = as_f32(local_228);
                    } else {
                        v113 = as_f64((uint64_t)v_fsqrt64x2(v112));
                    }
                    if (*(float_u *)&g_1422dbfbc > (float)v113) goto continue_b86;
                    v114 = v109 * 0.5f + v72;
                    local_22c = as_u32(v114);
                    v115 = v108 * 0.5f + as_f32((uint32_t)(v71 >> 32));
                    local_224 = as_u32(v115);
                    v116 = v107 * 0.5f + v76;
                    local_228 = as_u32(v116);
                    v117 = as_f32(local_238);
                    v118 = v114 - v117;
                    v119 = *(uint64_u *)local_1d8;
                    v120 = v115 - as_f32((uint32_t)v119);
                    v121 = v116 - as_f32(local_230);
                    v122 = *(ptr_u *)local_1f0;
                    if (v122 != NULL) {
                        v123 = v117;
                        v124 = as_f32((uint32_t)v119);
                        v125 = *(float_u *)&g_1422dc070;
                        for (;;) {
                            v126 = v122->f0x20_f32 - v123;
                            v127 = v122->f0x1c_f32 - v124;
                            v128 = v122->f0x18_f32 - as_f32(local_230);
                            if (!(v125 > as_f32(as_u32(v122->f0x0_f32 - *(float_u *)local_128) & 0x7fffffff))) {
                                v129 = (void *)v122 + 4;
                                v130 = (void *)v122 + 8;
                                v131 = (void *)v122 + 12;
                            } else if (!(v125 > as_f32((uint32_t)((uint128_t)as_u32(v122->f0x4_f32 - as_f32((uint32_t)(v71 >> 32))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                v129 = (void *)v122 + 4;
                                v130 = (void *)v122 + 8;
                                v131 = (void *)v122 + 12;
                            } else {
                                v132 = (struct s_1407adc20_36 *)sub_14080a340();
                                v133 = *(float_u *)&g_1422dc070;
                                if (!(v132->f0x568_f32 > as_f32(as_u32(v122->f0x8_f32 - v72) & 0x7fffffff))) {
                                    v125 = v133;
                                    v129 = (void *)v122 + 4;
                                    v130 = (void *)v122 + 8;
                                    v131 = (void *)v122 + 12;
                                } else if (!(v133 > as_f32(as_u32(v122->f0xc_f32 - v75) & 0x7fffffff))) {
                                    v125 = v133;
                                    v129 = (void *)v122 + 4;
                                    v130 = (void *)v122 + 8;
                                    v131 = (void *)v122 + 12;
                                } else if (!(v133 > as_f32((uint32_t)((uint128_t)as_u32(v122->f0x10_f32 - as_f32((uint32_t)(v73 >> 32))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                    v125 = v133;
                                    v129 = (void *)v122 + 4;
                                    v130 = (void *)v122 + 8;
                                    v131 = (void *)v122 + 12;
                                } else {
                                    v134 = (struct s_1407adc20_37 *)sub_14080a340();
                                    if (v134->f0x568_f32 > as_f32(as_u32(v122->f0x14_f32 - v74) & 0x7fffffff)) break;
                                    v125 = *(float_u *)&g_1422dc070;
                                    v129 = (void *)v122 + 4;
                                    v130 = (void *)v122 + 8;
                                    v131 = (void *)v122 + 12;
                                }
                            }
                            if (v125 > as_f32(as_u32(v122->f0x0_f32 - v75) & 0x7fffffff)) {
                                if (v125 > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v129 - as_f32((uint32_t)(v73 >> 32))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v135 = (struct s_1407adc20_38 *)sub_14080a340();
                                    if (!(v135->f0x568_f32 > as_f32(as_u32(*(float_u *)v130 - v74) & 0x7fffffff))) {
                                        v125 = *(float_u *)&g_1422dc070;
                                    } else {
                                        v136 = *(float_u *)&g_1422dc070;
                                        if (!(v136 > as_f32(as_u32(*(float_u *)v131 - *(float_u *)local_128) & 0x7fffffff))) {
                                            v125 = v136;
                                        } else if (!(v136 > as_f32((uint32_t)((uint128_t)as_u32(v122->f0x10_f32 - as_f32((uint32_t)(v71 >> 32))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                            v125 = v136;
                                        } else {
                                            v137 = (struct s_1407adc20_39 *)sub_14080a340();
                                            if (v137->f0x568_f32 > as_f32(as_u32(v122->f0x14_f32 - v72) & 0x7fffffff)) break;
                                            v125 = *(float_u *)&g_1422dc070;
                                        }
                                    }
                                }
                            }
                            if (v128 * v128 + v127 * v127 + v126 * v126 >= v121 * v121 + v120 * v120 + v118 * v118) {
                                *(uint64_u *)local_198 = local_1c0;
                                *(float_u *)&local_198[8] = v72;
                                *(float_u *)&local_198[12] = v75;
                                *(uint32_u *)local_188 = (uint32_t)(v73 >> 32);
                                *(float_u *)&local_188[4] = v74;
                                *(uint32_u *)&local_188[8] = local_228;
                                *(uint32_u *)&local_188[12] = local_224;
                                if ((uint64_t)v122 == *(uint64_u *)local_1f0) {
                                    v138 = (struct s_1407adc20_42 *)sub_14038f5c0(56) /* likely */;
                                    local_1c0 = (uint64_t)v138;
                                    if (v138 == NULL) break;
                                    *(uint128_u *)v138 = *(uint128_u *)local_198;
                                    *(uint128_u *)((void *)v138 + 16) = *(uint128_u *)local_188;
                                    v138->f0x20_32 = local_22c;
                                    v138->f0x28_64 = 0;
                                    v138->f0x30_64 = 0;
                                    v139 = *(uint64_u *)local_1f0;
                                    if (v139 == 0) {
                                        *(ptr_u *)&local_1f0[8] = v138;
                                        *(ptr_u *)local_1f0 = v138;
                                    } else {
                                        v138->f0x28_64 = v139;
                                        *(ptr_u *)(*(uint64_u *)local_1f0 + 48) = v138;
                                        *(ptr_u *)local_1f0 = v138;
                                    }
                                } else {
                                    v140 = (struct s_1407adc20_35 *)sub_14038f5c0(56) /* likely */;
                                    local_1c0 = (uint64_t)v140;
                                    if (v140 == NULL) break;
                                    *(uint128_u *)v140 = *(uint128_u *)local_198;
                                    *(uint128_u *)&v140->f0x10_32 = *(uint128_u *)local_188;
                                    v140->f0x20_32 = local_22c;
                                    v140->f0x28_64 = 0;
                                    v140->f0x30_64 = 0;
                                    v140->f0x30_64 = v122->f0x30_64;
                                    v140->f0x28_64 = (uint64_t)v122;
                                    *(ptr_u *)(v122->f0x30_64 + 40) = v140;
                                    v122->f0x30_64 = (uint64_t)v140;
                                }
                                VCALL(&local_1f8, 1)(&local_1f8, local_1e0 + 1) /* likely */;
                                break;
                            }
                            v122 = (struct s_1407adc20_35 *)v122->f0x28_64;
                            if (v122 == NULL) {
                                v116 = as_f32(local_228);
                                v115 = as_f32(local_224);
                                v114 = as_f32(local_22c);
                                v69 = local_234;
                                v67 = local_210;
                                goto L_b101;
                            }
                            v123 = as_f32(local_238);
                            v124 = as_f32((uint32_t)*(uint64_u *)local_1d8);
                        }
                        v69 = local_234;
                        v67 = local_210;
                        goto continue_b86;
                    }
                L_b101:
                    *(uint64_u *)local_198 = local_1c0;
                    *(float_u *)&local_198[8] = v72;
                    *(float_u *)&local_198[12] = v75;
                    *(uint32_u *)local_188 = (uint32_t)(v73 >> 32);
                    *(float_u *)&local_188[4] = v74;
                    *(float_u *)&local_188[8] = v116;
                    *(float_u *)&local_188[12] = v115;
                    v141 = (struct s_1407adc20_44 *)sub_14038f5c0(56) /* likely */;
                    local_1c0 = (uint64_t)v141;
                    if (v141 == NULL) goto continue_b86;
                    *(uint128_u *)v141 = *(uint128_u *)local_198;
                    *(uint128_u *)((void *)v141 + 16) = *(uint128_u *)local_188;
                    v141->f0x20_f32 = v114;
                    v141->f0x28_64 = 0;
                    v141->f0x30_64 = 0;
                    v142 = *(ptr_u *)&local_1f0[8];
                    if (v142 == NULL) {
                        *(ptr_u *)local_1f0 = v141;
                    } else {
                        v142->f0x28_64 = (uint64_t)v141;
                        v141->f0x30_64 = *(uint64_u *)&local_1f0[8];
                    }
                    *(ptr_u *)&local_1f0[8] = v141;
                    VCALL(&local_1f8, 1)(&local_1f8, local_1e0 + 1) /* likely */;
                continue_b86:
                    v143 = v69 + 1;
                    local_234 = v143;
                    v67 = v67 + 64;
                    local_210 = v67;
                    v68 = as_f32(local_238);
                    v66 = as_f32(local_1cc);
                    v69 = v143;
                } while (v69 < *(int32_u *)&g_1424fe498);
                a1 = (struct s_1407adc20_0 *)shadow_0;
                v6 = local_150;
                v7 = local_168;
            }
            local_f8 = local_160;
            local_f0 = local_158;
            v4 = (struct s_1407adc20_32 *)local_118;
            v144 = sub_1407a56a0(a1, shadow_1, local_1a8, local_1b8, (uint16_t)local_108, (uint16_t)local_110, &local_1f8, &local_f8, v4, shadow_3, 1);
            v145 = (uint32_t)v144 != 0 ? 1 : local_1fc;
            local_1fc = v145;
            local_1f8 = (uint64_t)&g_141ca2768;
            v146 = *(ptr_u *)local_1f0;
            if (v146 == NULL) {
                v147 = (struct s_1407adc20_41 *)&g_141ca2768;
                v2 = v145;
                goto continue_b92;
            }
            do {
                v146 = (struct s_1407adc20_40 *)v146->f0x28_64;
                sub_14038f780();
                *(ptr_u *)local_1f0 = v146;
            } while (v146 != NULL);
            v147 = (struct s_1407adc20_41 *)local_1f8;
            v2 = local_1fc;
        continue_b92:
            *(uint64_u *)&local_1f0[8] = 0;
            *(uint64_u *)local_1f0 = 0;
            ((fn_t)v147->f0x8_64)(&local_1f8, 0, v147) /* likely */;
            v148 = v4->f0x18_32;
            v6 = v6 + 2;
            local_150 = v6;
            v8 = v148;
        } while ((int32_t)v7 < v8);
        v3 = local_1c8;
        v1 = local_148;
    continue_b94:
        v149 = v3 + 1;
        local_1c8 = v149;
        v1 = v1 + 176;
        local_148 = v1;
        v3 = v149;
    } while (v3 < (int32_t)a1->f0xf8_32);
    return v2;
}
