/* sub_1407de050 @ 0x1407de050
 * 5810 bytes, 248 blocks, 1266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407de111 sub_140324c10
 *   0x1407de12c memcpy (import)
 *   0x1407de16d sub_1402d7bd0
 *   0x1407de191 sub_140324c10
 *   0x1407de1f0 atexit
 *   0x1407de228 sub_140324c10
 *   0x1407de33a sub_1402d7bd0
 *   0x1407de361 sub_140324c10
 *   0x1407de3a8 sub_1407f1b10
 *   0x1407de3b7 sub_1407ec0e0
 *   0x1407de45b sub_14038bc00
 *   0x1407de525 sub_140785470
 *   0x1407de543 sub_140324820
 *   0x1407de583 atexit
 *   0x1407de5c0 sub_140324c10
 *   0x1407de709 sub_1402d7bd0
 *   0x1407de730 sub_140324c10
 *   0x1407de811 sub_1405b79a0
 *   0x1407de81d sub_1405bb570
 *   0x1407de8c6 atexit
 *   0x1407de900 sub_140324c10
 *   0x1407dea17 sub_1402d7bd0
 *   0x1407dea3e sub_140324c10
 *   0x1407dea8f sub_1407d76d0
 *   0x1407deac6 atexit
 *   0x1407deb02 atexit
 *   0x1407deb42 sub_140324c10
 *   0x1407deb8f sub_140324c10
 *   0x1407dec91 sub_140388900
 *   0x1407dece8 sqrt (import)
 *   0x1407ded6f sub_1402d7bd0
 *   0x1407ded96 sub_140324c10
 *   0x1407dedde sub_1402d7bd0
 *   0x1407dee06 sub_140324c10
 *   0x1407df0ac atexit
 *   0x1407df0e2 atexit
 *   0x1407df118 atexit
 *   0x1407df150 atexit
 *   0x1407df188 atexit
 *   0x1407df1bb sub_140324c10
 *   0x1407df1f5 sub_140324c10
 *   0x1407df22f sub_140324c10
 *   0x1407df269 sub_140324c10
 *   0x1407df293 sub_1407f63e0
 *   0x1407df2ba sub_1407f63e0
 *   0x1407df315 sub_1407cb0e0
 *   0x1407df389 sub_1407cb0e0
 *   0x1407df479 sub_1407a6030
 *   0x1407df4bb sub_1407a6030
 *   0x1407df4d2 sub_1407f1b10
 *   0x1407df553 sub_1407f1b10
 *   0x1407df55f sub_1407ec0e0
 *   0x1407df5b9 sub_140324820
 *   0x1407df60a sub_1407ec0e0
 *   0x1407df621 sub_140324820
 *   0x1407df631 sub_140324820
 *   0x1407df6b1 sub_1402d7bd0
 *   0x1407df6d8 sub_140324c10
 * structure: 127 ifs, 0 switches, 18 loops, 14 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fe538 g_1424fe538 read|write|arg 8
 *   0x1424fe540 g_1424fe540 read|write 4,8
 *   0x1424fe544 g_1424fe544 read|write 4
 *   0x1424fe548 g_1424fe548 read|write 4
 *   0x1424fe550 g_1424fe550 read|write|arg 8
 *   0x1424fe558 g_1424fe558 read|write 4,8
 *   0x1424fe55c g_1424fe55c read|write 4
 *   0x1424fe560 g_1424fe560 read|write|arg 8
 *   0x1424fe568 g_1424fe568 read|write 4,8
 *   0x1424fe56c g_1424fe56c read|write 4
 *   0x1424fe570 g_1424fe570 read|write 8
 *   0x1424fe578 g_1424fe578 read|write 4,8
 *   0x1424fe57c g_1424fe57c read|write 4
 *   0x1424fe580 g_1424fe580 read|write 8
 *   (16 more)
 * interface:
 *   signature: i64@rax sub_1407de050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm11, xmm12, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407ddf90_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407de050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407de050_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_0) == 928, "");

struct s_1407de050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_1) == 12, "");

struct s_1407de050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_32) == 1108, "");

struct s_1407de050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1407de050_37 * */
    uint64_t f0xd0_64; /* struct s_1407de050_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_33) == 216, "");

struct s_1407de050_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407de050_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_34) == 24, "");

struct s_1407de050_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407de050_36 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_35) == 28, "");

struct s_1407de050_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407de050_36) == 860, "");

struct s_1407de050_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407de050_38 * */
    uint64_t f0x8_64; /* struct s_1407de050_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_37) == 16, "");

struct s_1407de050_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407de050_39 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[76];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_38) == 116, "");

struct s_1407de050_39 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407de050_39) == 860, "");

struct s_1407de050_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407de050_41 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_40) == 28, "");

struct s_1407de050_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407de050_42 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64; /* struct s_1407de050_42 * */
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
_Static_assert(sizeof(struct s_1407de050_41) == 860, "");

struct s_1407de050_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407de050_43 * */
    uint8_t _pad_0x58[1036];
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_42) == 1125, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407de050_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407de050_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_43) == 136, "");

struct s_1407de050_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[196];
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_44) == 1125, "");

struct s_1407de050_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a6370_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[48];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[72];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_45) == 164, "");

struct s_1407de050_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a6370_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de050_46) == 164, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ec0e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1407de050 sub_1407de050 (5810 bytes)
// likely: the result (heuristic)
uint64_t sub_1407de050(struct s_1407de050_0 *a1, struct s_1407de050_1 *a2)
{
    struct s_1407de050_32 *v1;
    uint32_t v2, v3, v6, v12, v14, v17, v32, v43, v44, v46, v54, v64, v90, v105, v109, v135, v145, v147,
        v150, v190, v196, v200, v213;
    void *v4, *v33, *v69, *v77, *v102, *v107, *v113, *v114, *v139, *v152, *v153, *v155, *v199, *v201,
        *v212, *v214, *v228;
    int32_t v5, v8, v13, v25, v26, v30, v45, v65, v66, v70, v73, v82, v91, v95, v96, v98, v106, v112,
        v124, v125, v129, v130, v131, v136, v137, v138, v140, v141, v144, v151, v176, v178, v180, v182,
        v185, v187, v189, v191, v193, v195, v197, v208, v209, v221, v222, v223, v224, v225;
    struct s_1407de050_34 *v7;
    uint64_t v9, v10, v15, v16, v19, v23, v27, v28, v29, v36, v38, v47, v51, v56, v63, v67, v68, v72,
        v79, v80, v81, v84, v88, v92, v93, v94, v97, v99, v100, v101, v103, v104, v108, v110, v111, v115,
        v132, v133, v134, v142, v143, v146, v148, v149, v154, v177, v179, v181, v183, v186, v192, v198,
        v210, v211, v226, v227, v229, v230;
    struct s_1407de050_35 *v11;
    struct s_1407de050_36 *v18;
    float v20, v21, v22, v24, v39, v40, v41, v42, v48, v49, v50, v52, v53, v57, v58, v59, v60, v61, v62,
        v71, v85, v86, v87, v89, v116, v117, v118, v119, v120, v121, v126, v127, v128, v156, v157, v158,
        v159, v160, v161, v162, v163, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v202,
        v203, v204, v205, v206, v207, v215, v216, v217, v218, v219, v220;
    struct s_1407de050_37 *v31;
    struct s_1407de050_38 *v34;
    struct s_1407de050_39 *v35, *v55;
    uint128_t v37, v122, v123, v164;
    struct s_1407de050_40 *v74;
    struct s_1407de050_41 *v75, *v83;
    struct s_1407de050_42 *v76;
    struct s_1407de050_43 *v78;
    struct s_1407de050_45 *v165;
    struct s_1407de050_46 *v184;
    uint16_t v188, v194;
    uint64_t local_258;
    uint8_t local_250[8];
    uint64_t local_248;
    uint8_t local_240[8];
    uint64_t local_238;
    uint8_t local_230[8];
    uint64_t local_228;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint8_t local_210[8];
    uint32_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_158[8];
    uint8_t local_148[8];
    uint128_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_108[8];
    uint8_t local_f8[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v1->f0x450_32 > -1) {
        return (uint64_t)v1;
    }
    local_238 = 0;
    *(uint64_u *)local_230 = 0;
    if ((void *)&local_238 == a2) {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
        v1 = (struct s_1407de050_32 *)&local_238;
    } else {
        v5 = a2->f0x8_32;
        *(uint32_u *)local_230 = 0;
        if (v5 < 1) {
            v2 = 0;
            v3 = 0;
            v4 = NULL;
            v1 = (struct s_1407de050_32 *)&local_238;
        } else {
            *(uint32_u *)&local_230[4] = v5;
            v4 = (void *)sub_140324c10(0, (uint32_t)(v5 << 3), 8) /* likely */;
            local_238 = (uint64_t)v4;
            v1 = (struct s_1407de050_32 *)memcpy(v4, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 3) /* likely */;
            v6 = a2->f0x8_32;
            *(uint32_u *)local_230 = v6;
            v2 = v6;
            v3 = v5;
        }
    }
    v7 = *(ptr_u *)(a1->f0x398_64 + 208);
    if (v7 != NULL) {
        do {
            v8 = v2 + 1;
            *(uint32_u *)local_230 = v8;
            if (v8 <= (int32_t)v3) goto continue_b10;
            v9 = sub_1402d7bd0((uint32_t)v8, v3, 8);
            v3 = v9;
            *(uint32_u *)&local_230[4] = v9;
            if (v4 != NULL || (int32_t)v9 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v9 << 3), 8) /* likely */;
                local_238 = (uint64_t)v4;
            }
        continue_b10:
            v1 = (struct s_1407de050_32 *)v7->f0x0_64;
            *(ptr_u *)(v4 + ((int64_t)(int32_t)v2 << 3)) = v1;
            v7 = (struct s_1407de050_34 *)v7->f0x10_64;
            v2 = v8;
        } while (v7 != NULL);
        v2 = v8;
    }
    if ((int32_t)v2 >= 1) {
        v10 = v2;
        do {
            v11 = *(ptr_u *)v4;
            v12 = *(uint32_u *)&g_1424fe548;
            if (((uint8_t)v12 & 1) == 0) {
                *(uint32_u *)&g_1424fe548 = v12 | 1;
                *(uint64_u *)&g_1424fe538 = 0;
                *(uint64_u *)&g_1424fe540 = 0;
                atexit(sub_141a10c30);
            }
            v13 = *(uint32_u *)&g_1424fe544;
            *(uint32_u *)&g_1424fe540 = 0;
            if (v13 > -1 || v13 == 0) {
                v14 = v13;
            } else {
                *(uint32_u *)&g_1424fe544 = 0;
                v15 = *(uint64_u *)&g_1424fe538;
                if (v15 == 0) {
                    v14 = 0;
                } else {
                    *(uint64_u *)&g_1424fe538 = sub_140324c10(v15, 0, 8) /* likely */;
                    v14 = *(uint32_u *)&g_1424fe544;
                }
            }
            if ((int32_t)v11->f0x18_32 >= 1) {
                v16 = 0;
                v17 = 0;
                for (;;) {
                    v18 = (struct s_1407de050_36 *)v11->f0x0_64;
                    v19 = (uint64_t)*(uint16_u *)(v11->f0x10_64 + v16) * 56 + v18->f0x60_64;
                    if (v18->f0x2bc_32 != 0) {
                        v20 = *(float_u *)(v19 + 8);
                        v21 = *(float_u *)(v19 + 4);
                        v22 = *(float_u *)v19;
                        v23 = ((uint64_t)as_u32(v22 * v18->f0x324_f32 + v21 * v18->f0x334_f32 + v20 * v18->f0x344_f32 + v18->f0x354_f32) << 32) | as_u32(v21 * v18->f0x330_f32 + v22 * v18->f0x320_f32 + v20 * v18->f0x340_f32 + v18->f0x350_f32);
                        v24 = v22 * v18->f0x328_f32 + v21 * v18->f0x338_f32 + v20 * v18->f0x348_f32 + v18->f0x358_f32;
                    } else {
                        v23 = *(uint64_u *)v19;
                        v24 = *(float_u *)(v19 + 8);
                    }
                    v25 = *(uint32_u *)&g_1424fe540;
                    v26 = v25 + 1;
                    *(uint32_u *)&g_1424fe540 = v26;
                    if (v26 > (int32_t)v14) {
                        v27 = sub_1402d7bd0((uint32_t)v26, v14, 12);
                        *(uint32_u *)&g_1424fe544 = v27;
                        v28 = *(uint64_u *)&g_1424fe538;
                        if (v28 != 0 || (int32_t)v27 >= 1) {
                            *(uint64_u *)&g_1424fe538 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 2, 8) /* likely */;
                        }
                    }
                    v29 = *(uint64_u *)&g_1424fe538 + (int64_t)v25 * 12;
                    *(uint64_u *)v29 = v23;
                    *(float_u *)(v29 + 8) = v24;
                    v30 = v17 + 1;
                    if (v30 >= (int32_t)v11->f0x18_32) break;
                    v16 = v16 + 2;
                    v14 = *(uint32_u *)&g_1424fe544;
                    v17 = v30;
                }
            }
            v1 = (struct s_1407de050_32 *)sub_1407f1b10(&g_1424fe538, v11, 0);
            if ((uint32_t)(uint64_t)v1 != 0) {
                v1 = (struct s_1407de050_32 *)sub_1407ec0e0(v11->f0x0_64, v11);
            }
            v4 = v4 + 8;
            v10 = v10 - 1;
        } while (v10 != 0);
        a1 = (struct s_1407de050_0 *)shadow_0;
    }
    local_248 = 0;
    *(uint64_u *)local_240 = 0;
    v31 = *(ptr_u *)(a1->f0x398_64 + 200);
    local_1f8 = (uint64_t)v31;
    if (v31 == NULL) {
        v32 = 0;
        v33 = NULL;
    } else {
        v32 = 0;
        v33 = NULL;
        do {
            v34 = (struct s_1407de050_38 *)v31->f0x0_64;
            local_1b0 = (uint64_t)v34;
            local_258 = 0;
            *(uint64_u *)local_250 = 0;
            v35 = (struct s_1407de050_39 *)v34->f0x0_64;
            if (v35 == NULL || v35->f0x2bc_32 == 0) {
                local_138 = *(uint128_u *)((void *)v34 + 88);
                local_128 = v34->f0x68_64;
                local_120 = v34->f0x70_32;
                v36 = (uint64_t)&local_138;
            } else {
                v36 = sub_14038bc00((void *)v34 + 88, local_f8, (void *)v35 + 800);
            }
            v37 = *(uint128_u *)v36;
            v38 = *(uint64_u *)(v36 + 16);
            v39 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 3, 3, 7, 7));
            local_1d8 = as_u32((v39 - as_f32((uint32_t)v37)) * 0.5f);
            *(uint64_u *)local_108 = v38;
            v40 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 5, 5));
            local_1d4 = as_u32((as_f32((uint32_t)v38) - v40) * 0.5f);
            v41 = *(float_u *)&local_108[4];
            v42 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 2, 2, 6, 6));
            local_1d0 = as_u32((v41 - v42) * 0.5f);
            local_1cc = as_u32((v39 + as_f32((uint32_t)v37)) * 0.5f);
            local_1c8 = as_u32((as_f32((uint32_t)v38) + v40) * 0.5f);
            local_1c4 = as_u32((v41 + v42) * 0.5f);
            v1 = (struct s_1407de050_32 *)sub_140785470(&local_1cc, &local_1d8, &local_258, 1, 0, 0, 0);
            if (*(int32_u *)local_250 > 0) {
                v43 = *(uint32_u *)&g_1424fe548;
                if (((uint8_t)v43 & 2) != 0) {
                    v44 = v43;
                } else {
                    *(uint32_u *)&g_1424fe548 = v43 | 2;
                    *(uint64_u *)&g_1424fe550 = 0;
                    *(uint64_u *)&g_1424fe558 = 0;
                    v1 = (struct s_1407de050_32 *)atexit(sub_141a10a20);
                    v44 = *(uint32_u *)&g_1424fe548;
                }
                v45 = *(uint32_u *)&g_1424fe55c;
                *(uint32_u *)&g_1424fe558 = 0;
                if (v45 > -1 || v45 == 0) {
                    v46 = v45;
                } else {
                    *(uint32_u *)&g_1424fe55c = 0;
                    v47 = *(uint64_u *)&g_1424fe550;
                    if (v47 == 0) {
                        v46 = 0;
                    } else {
                        v1 = (struct s_1407de050_32 *)sub_140324c10(v47, 0, 8) /* likely */;
                        *(ptr_u *)&g_1424fe550 = v1;
                        v46 = *(uint32_u *)&g_1424fe55c;
                        v44 = *(uint32_u *)&g_1424fe548;
                    }
                }
                if ((int32_t)v34->f0x18_32 < 1) {
                    v48 = 0.0f;
                    v49 = 0.0f;
                    v50 = 0.0f;
                } else {
                    v51 = 0;
                    v48 = 0.0f;
                    v52 = 0.0f;
                    v53 = 0.0f;
                    v54 = 0;
                    for (;;) {
                        v55 = (struct s_1407de050_39 *)v34->f0x0_64;
                        v56 = (uint64_t)*(uint16_u *)(v34->f0x10_64 + v51) * 56 + v55->f0x60_64;
                        if (v55->f0x2bc_32 != 0) {
                            v57 = *(float_u *)(v56 + 8);
                            v58 = *(float_u *)(v56 + 4);
                            v59 = *(float_u *)v56;
                            v60 = v58 * v55->f0x330_f32 + v59 * v55->f0x320_f32 + v57 * v55->f0x340_f32 + v55->f0x350_f32;
                            v61 = v59 * v55->f0x324_f32 + v58 * v55->f0x334_f32 + v57 * v55->f0x344_f32 + v55->f0x354_f32;
                            v62 = v59 * v55->f0x328_f32 + v58 * v55->f0x338_f32 + v57 * v55->f0x348_f32 + v55->f0x358_f32;
                            v63 = ((uint64_t)as_u32(v61) << 32) | as_u32(v60);
                            v64 = as_u32(v62);
                        } else {
                            v63 = *(uint64_u *)v56;
                            v62 = *(float_u *)(v56 + 8);
                            *(uint64_u *)local_158 = v63;
                            v64 = as_u32(v62);
                            v60 = *(float_u *)local_158;
                            v61 = as_f32((uint32_t)(v63 >> 32));
                        }
                        v65 = *(uint32_u *)&g_1424fe558;
                        v66 = v65 + 1;
                        *(uint32_u *)&g_1424fe558 = v66;
                        if (v66 > (int32_t)v46) {
                            v67 = sub_1402d7bd0((uint32_t)v66, v46, 12);
                            *(uint32_u *)&g_1424fe55c = v67;
                            v68 = *(uint64_u *)&g_1424fe550;
                            if (v68 != 0 || (int32_t)v67 >= 1) {
                                *(uint64_u *)&g_1424fe550 = sub_140324c10(v68, (uint32_t)(v67 * 3) << 2, 8) /* likely */;
                            }
                        }
                        v1 = *(ptr_u *)&g_1424fe550;
                        v69 = (void *)v1 + (int64_t)v65 * 12;
                        *(uint64_u *)v69 = v63;
                        *(uint32_u *)(v69 + 8) = v64;
                        v48 = v48 + v60;
                        v49 = v52 + v61;
                        v50 = v53 + v62;
                        v70 = v54 + 1;
                        if (v70 >= (int32_t)v34->f0x18_32) break;
                        v51 = v51 + 2;
                        v46 = *(uint32_u *)&g_1424fe55c;
                        v52 = v49;
                        v53 = v50;
                        v54 = v70;
                    }
                    v44 = *(uint32_u *)&g_1424fe548;
                    v33 = (void *)local_248;
                }
                v71 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)&g_1424fe558));
                local_21c = as_u32(v49 * v71);
                local_218 = as_u32(v50 * v71);
                shadow_2 = 0;
                local_228 = 0;
                if (*(int32_u *)local_250 >= 1) {
                    v72 = 0;
                    v73 = 0;
                    do {
                        v74 = *(ptr_u *)(local_258 + (v72 << 3));
                        local_1a8 = (uint64_t)v74;
                        v75 = (struct s_1407de050_41 *)v74->f0x0_64;
                        if (v75 == NULL) {
                            v76 = NULL;
                        } else {
                            v76 = (struct s_1407de050_42 *)v75->f0x2c0_64;
                            if (v76 == NULL) {
                                v76 = (struct s_1407de050_42 *)v75->f0x40_64;
                                if (v76 != NULL) {
                                    v77 = *(ptr_u *)&g_1424f7d70;
                                    if (v77 == NULL) {
                                        *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                                        sub_1405bb570();
                                        v44 = *(uint32_u *)&g_1424fe548;
                                        v77 = *(ptr_u *)&g_1424f7d70;
                                        v73 = shadow_2;
                                        if (v77 == NULL) goto L_b73;
                                    }
                                    v78 = (struct s_1407de050_43 *)v76->f0x50_64;
                                    while (v78 != NULL) {
                                        if (v78 == v77) goto L_b73;
                                        v78 = (struct s_1407de050_43 *)v78->f0x80_64;
                                    }
                                }
                                v76 = NULL;
                            L_b73:
                                v75->f0x2c0_64 = (uint64_t)v76;
                                v72 = local_228;
                            }
                        }
                        v1 = (struct s_1407de050_32 *)shadow_0;
                        if ((uint64_t)v75 == *(uint64_u *)((void *)v1 + 920)) goto continue_b226;
                        if (*(uint8_t *)((void *)v1 + 1124) != 1 && (v76 == NULL || v76->f0x464_8 != 1)) goto continue_b226;
                        if (((uint8_t)v44 & 4) == 0) {
                            *(uint32_u *)&g_1424fe548 = v44 | 4;
                            *(uint64_u *)&g_1424fe560 = 0;
                            *(uint64_u *)&g_1424fe568 = 0;
                            atexit(sub_141a10ae0);
                            v44 = *(uint32_u *)&g_1424fe548;
                        }
                        *(uint32_u *)&g_1424fe568 = 0;
                        if (*(int32_u *)&g_1424fe56c > -1) {
                            v79 = 0;
                        } else {
                            *(uint32_u *)&g_1424fe56c = 0;
                            v80 = *(uint64_u *)&g_1424fe560;
                            if (v80 == 0) {
                                v79 = 0;
                            } else {
                                *(uint64_u *)&g_1424fe560 = sub_140324c10(v80, 0, 8) /* likely */;
                                v79 = *(uint32_u *)&g_1424fe568;
                                v44 = *(uint32_u *)&g_1424fe548;
                            }
                        }
                        if ((int32_t)v74->f0x18_32 >= 1) {
                            v81 = 0;
                            v82 = 0;
                            do {
                                v83 = (struct s_1407de050_41 *)v74->f0x0_64;
                                v84 = (uint64_t)*(uint16_u *)(v74->f0x10_64 + v81) * 56 + v83->f0x60_64;
                                if (v83->f0x2bc_32 != 0) {
                                    v85 = *(float_u *)(v84 + 8);
                                    v86 = *(float_u *)(v84 + 4);
                                    v87 = *(float_u *)v84;
                                    v88 = ((uint64_t)as_u32(v87 * v83->f0x324_f32 + v86 * v83->f0x334_f32 + v85 * v83->f0x344_f32 + v83->f0x354_f32) << 32) | as_u32(v86 * v83->f0x330_f32 + v87 * v83->f0x320_f32 + v85 * v83->f0x340_f32 + v83->f0x350_f32);
                                    v89 = v87 * v83->f0x328_f32 + v86 * v83->f0x338_f32 + v85 * v83->f0x348_f32 + v83->f0x358_f32;
                                } else {
                                    v88 = *(uint64_u *)v84;
                                    v89 = *(float_u *)(v84 + 8);
                                }
                                v90 = v79 + 1;
                                *(uint32_u *)&g_1424fe568 = v90;
                                v91 = *(uint32_u *)&g_1424fe56c;
                                if ((int32_t)v90 <= v91) goto continue_b93;
                                v92 = sub_1402d7bd0(v90, (uint32_t)v91, 12);
                                *(uint32_u *)&g_1424fe56c = v92;
                                v93 = *(uint64_u *)&g_1424fe560;
                                if (v93 != 0 || (int32_t)v92 >= 1) {
                                    *(uint64_u *)&g_1424fe560 = sub_140324c10(v93, (uint32_t)(v92 * 3) << 2, 8) /* likely */;
                                }
                            continue_b93:
                                v94 = *(uint64_u *)&g_1424fe560 + (int64_t)(int32_t)v79 * 12;
                                *(uint64_u *)v94 = v88;
                                *(float_u *)(v94 + 8) = v89;
                                v95 = v82 + 1;
                                v79 = *(uint32_u *)&g_1424fe568;
                                v81 = v81 + 2;
                                v82 = v95;
                            } while (v82 < (int32_t)v74->f0x18_32);
                            v44 = *(uint32_u *)&g_1424fe548;
                        }
                        v1 = (struct s_1407de050_32 *)sub_1407d76d0(&g_1424fe550, &g_1424fe560);
                        if ((uint32_t)(uint64_t)v1 == 0) {
                            if (((uint8_t)v44 & 8) == 0) {
                                *(uint32_u *)&g_1424fe548 = v44 | 8;
                                *(uint64_u *)&g_1424fe570 = 0;
                                *(uint64_u *)&g_1424fe578 = 0;
                                v1 = (struct s_1407de050_32 *)atexit(sub_141a10620);
                                v44 = *(uint32_u *)&g_1424fe548;
                                v79 = *(uint32_u *)&g_1424fe568;
                            }
                            if (((uint8_t)v44 & 0x10) == 0) {
                                *(uint32_u *)&g_1424fe548 = v44 | 0x10;
                                *(uint64_u *)&g_1424fe580 = 0;
                                *(uint64_u *)&g_1424fe588 = 0;
                                v1 = (struct s_1407de050_32 *)atexit(sub_141a105f0);
                                v79 = *(uint32_u *)&g_1424fe568;
                                v44 = *(uint32_u *)&g_1424fe548;
                            }
                            *(uint32_u *)&g_1424fe578 = 0;
                            if (*(int32_u *)&g_1424fe57c > -1) {
                                v96 = 0;
                            } else {
                                *(uint32_u *)&g_1424fe57c = 0;
                                v97 = *(uint64_u *)&g_1424fe570;
                                if (v97 == 0) {
                                    v96 = 0;
                                } else {
                                    v1 = (struct s_1407de050_32 *)sub_140324c10(v97, 0, 8) /* likely */;
                                    *(ptr_u *)&g_1424fe570 = v1;
                                    v79 = *(uint32_u *)&g_1424fe568;
                                    v44 = *(uint32_u *)&g_1424fe548;
                                    v96 = *(uint32_u *)&g_1424fe578;
                                }
                            }
                            *(uint32_u *)&g_1424fe588 = 0;
                            if (*(int32_u *)&g_1424fe58c > -1) {
                                v98 = 0;
                            } else {
                                *(uint32_u *)&g_1424fe58c = 0;
                                v99 = *(uint64_u *)&g_1424fe580;
                                if (v99 == 0) {
                                    v98 = 0;
                                } else {
                                    v1 = (struct s_1407de050_32 *)sub_140324c10(v99, 0, 8) /* likely */;
                                    *(ptr_u *)&g_1424fe580 = v1;
                                    v79 = *(uint32_u *)&g_1424fe568;
                                    v44 = *(uint32_u *)&g_1424fe548;
                                    v96 = *(uint32_u *)&g_1424fe578;
                                    v98 = *(uint32_u *)&g_1424fe588;
                                }
                            }
                            if (*(int32_u *)&g_1424fe558 >= 1) {
                                local_200 = 0;
                                v100 = 0;
                                v101 = 0;
                                do {
                                    v102 = *(ptr_u *)&g_1424fe550;
                                    v103 = v100 + (uint64_t)v102;
                                    v104 = *(uint64_u *)v103;
                                    v105 = *(uint32_u *)(v103 + 8);
                                    v106 = v101 + 1;
                                    local_220 = v106;
                                    v107 = v102 + (int64_t)(v106 % *(int32_u *)&g_1424fe558) * 12;
                                    v108 = *(uint64_u *)v107;
                                    v109 = *(uint32_u *)(v107 + 8);
                                    shadow_3 = v109;
                                    if ((int32_t)v79 < 1) {
                                        v1 = (struct s_1407de050_32 *)(uint64_t)v109;
                                        goto continue_b131;
                                    }
                                    v110 = 0;
                                    v111 = 0;
                                    do {
                                        v112 = v110 + 1;
                                        v113 = *(ptr_u *)&g_1424fe560;
                                        v114 = v113 + (int64_t)(v112 % (int32_t)v79) * 12;
                                        local_198 = *(uint64_u *)v114;
                                        local_190 = *(uint32_u *)(v114 + 8);
                                        v115 = v111 + (uint64_t)v113;
                                        local_188 = *(uint64_u *)v115;
                                        local_180 = *(uint32_u *)(v115 + 8);
                                        local_178 = v108;
                                        local_170 = v109;
                                        local_168 = v104;
                                        local_160 = v105;
                                        v1 = (struct s_1407de050_32 *)sub_140388900(&local_168, &local_178, &local_188, &local_198, local_210, &local_1c0);
                                        v116 = as_f32(local_208);
                                        v117 = v116 - as_f32(local_1b8);
                                        v118 = *(float_u *)&local_210[4];
                                        v119 = v118 - as_f32(local_1bc);
                                        v120 = *(float_u *)local_210;
                                        v121 = v120 - as_f32(local_1c0);
                                        v122 = v_fconvert32to64x2((uint64_t)as_u32(v121 * v121 + v119 * v119 + v117 * v117));
                                        if (0.0 > as_f64((uint64_t)v122)) {
                                            v1 = (struct s_1407de050_32 *)sqrt(&local_168, &local_178, &local_188, &local_198, /*out xmm0*/ &v123) /* likely */;
                                        } else {
                                            v123 = v_fsqrt64x2(v122);
                                        }
                                        if (1.0f > (float)as_f64((uint64_t)v123)) {
                                            v124 = *(uint32_u *)&g_1424fe578;
                                            if (v124 >= 1) {
                                                v1 = (struct s_1407de050_32 *)(*(uint64_u *)&g_1424fe570 + 4);
                                                v125 = 0;
                                                do {
                                                    v126 = *(float_u *)((void *)v1 + 4) - v116;
                                                    v127 = *(float_u *)v1 - v118;
                                                    v128 = *(float_u *)((void *)v1 - 4) - v120;
                                                    if (1.0f > v128 * v128 + v127 * v127 + v126 * v126) {
                                                        v96 = v124;
                                                        goto continue_b129;
                                                    }
                                                    v129 = v125 + 1;
                                                    v1 = (void *)v1 + 12;
                                                    v125 = v129;
                                                } while (v125 < v124);
                                            }
                                            v130 = v124 + 1;
                                            *(uint32_u *)&g_1424fe578 = v130;
                                            v131 = *(uint32_u *)&g_1424fe57c;
                                            if (v130 > v131) {
                                                v132 = sub_1402d7bd0((uint32_t)v130, (uint32_t)v131, 12);
                                                *(uint32_u *)&g_1424fe57c = v132;
                                                v133 = *(uint64_u *)&g_1424fe570;
                                                if (v133 != 0 || (int32_t)v132 >= 1) {
                                                    *(uint64_u *)&g_1424fe570 = sub_140324c10(v133, (uint32_t)(v132 * 3) << 2, 8) /* likely */;
                                                }
                                            }
                                            v134 = *(uint64_u *)&g_1424fe570 + (int64_t)v124 * 12;
                                            *(uint64_u *)v134 = *(uint64_u *)local_210;
                                            v135 = local_208;
                                            *(uint32_u *)(v134 + 8) = v135;
                                            v136 = *(uint32_u *)&g_1424fe588;
                                            v137 = v136 + 1;
                                            *(uint32_u *)&g_1424fe588 = v137;
                                            v138 = *(uint32_u *)&g_1424fe58c;
                                            if (v137 <= v138) {
                                                v139 = *(ptr_u *)&g_1424fe580;
                                                v1 = (struct s_1407de050_32 *)(uint64_t)v135;
                                            } else {
                                                v1 = (struct s_1407de050_32 *)sub_1402d7bd0((uint32_t)v137, (uint32_t)v138, 4);
                                                *(uint32_u *)&g_1424fe58c = (uint32_t)(uint64_t)v1;
                                                v139 = *(ptr_u *)&g_1424fe580;
                                                if (v139 != NULL || (int32_t)(uint64_t)v1 >= 1) {
                                                    v139 = (void *)sub_140324c10(v139, (uint32_t)((uint64_t)v1 << 2), 8) /* likely */;
                                                    *(ptr_u *)&g_1424fe580 = v139;
                                                    v1 = (struct s_1407de050_32 *)v139;
                                                }
                                            }
                                            *(uint32_u *)(v139 + ((int64_t)v136 << 2)) = v101;
                                        }
                                        v96 = *(uint32_u *)&g_1424fe578;
                                    continue_b129:
                                        v140 = *(uint32_u *)&g_1424fe568;
                                        v110 = (uint32_t)v112;
                                        v79 = (uint32_t)v140;
                                        v111 = v111 + 12;
                                    } while (v112 < v140);
                                    v100 = local_200;
                                    v79 = (uint32_t)v140;
                                    v98 = *(uint32_u *)&g_1424fe588;
                                continue_b131:
                                    v141 = local_220;
                                    v100 = v100 + 12;
                                    local_200 = v100;
                                    v101 = (uint32_t)v141;
                                } while (v141 < *(int32_u *)&g_1424fe558);
                                v44 = *(uint32_u *)&g_1424fe548;
                                v31 = (struct s_1407de050_37 *)local_1f8;
                            }
                            if (v96 >= 2) {
                                if (v96 < 3) {
                                    v142 = 0;
                                    v143 = 1;
                                } else if (v98 < 1) {
                                    v142 = 0;
                                    v143 = 1;
                                } else {
                                    v144 = 1;
                                    v145 = 0;
                                    v146 = 0;
                                    v142 = 0;
                                    v143 = 1;
                                    while (v145 == 0) {
                                        v147 = *(uint32_u *)(*(uint64_u *)&g_1424fe580 + (v146 << 2));
                                        v148 = v146 + 1;
                                        if (v144 >= v98) goto continue_b144;
                                        v149 = v148;
                                        v150 = v144;
                                        while (*(uint32_u *)(*(uint64_u *)&g_1424fe580 + (v149 << 2)) != v147) {
                                            v151 = v150 + 1;
                                            if (v151 >= v98) goto continue_b144;
                                            v149 = v149 + 1;
                                            v150 = v151;
                                        }
                                        v145 = 1;
                                        v142 = v146;
                                        v143 = v149;
                                    continue_b144:
                                        if (v144 >= v98) break;
                                        v144 = v144 + 1;
                                        v146 = v148;
                                    }
                                }
                                v152 = *(ptr_u *)&g_1424fe570;
                                v153 = v152 + v142 * 12;
                                v154 = *(uint64_u *)v153;
                                v155 = v152 + v143 * 12;
                                v156 = *(float_u *)(v153 + 8);
                                v157 = *(float_u *)(v155 + 8) - v156;
                                v158 = *(float_u *)(v155 + 4);
                                *(uint64_u *)local_148 = v154;
                                v159 = v158 - as_f32((uint32_t)(v154 >> 32));
                                v160 = *(float_u *)local_148;
                                v161 = *(float_u *)v155 - v160;
                                v162 = v161 * v161 + v159 * v159 + v157 * v157;
                                if (f32_unordered(v162, 1.0f) || f32_lessgreater(v162, 1.0f)) {
                                    if (!(1e-8f > v162)) {
                                        v163 = 1.0f / f32_sqrt(v162);
                                        v157 = v163 * v157;
                                        v164 = insert128(0x3f800000, as_u32(v163 * v159), 0, 32);
                                        v161 = v163 * v161;
                                    } else {
                                        v157 = 0.0f;
                                        v164 = 0;
                                        v161 = 0.0f;
                                    }
                                } else {
                                    v164 = (uint128_t)as_u32(v159);
                                }
                                v165 = (struct s_1407de050_45 *)local_1b0;
                                v166 = v165->f0x4c_f32;
                                v167 = v165->f0x50_f32;
                                v168 = as_f32(as_u32(v161) ^ 0x80000000);
                                v169 = as_f32((uint32_t)(v164 ^ 0x80000000));
                                v170 = v167 * v168 - v166 * v169;
                                v171 = v165->f0x54_f32;
                                v172 = as_f32(as_u32(v157) ^ 0x80000000);
                                v173 = v166 * v172 - v171 * v168;
                                v174 = v171 * v169 - v167 * v172;
                                if (!(0.0f > (v160 - v48 * v71) * v174 + (as_f32((uint32_t)(v154 >> 32)) - as_f32(local_21c)) * v173 + (v156 - as_f32(local_218)) * v170)) {
                                    v175 = v174;
                                } else {
                                    v175 = v174 * -1.0f;
                                    v173 = v173 * -1.0f;
                                    v170 = v170 * -1.0f;
                                }
                                local_1e8 = as_u32(v175);
                                local_1e4 = as_u32(v173);
                                local_1e0 = as_u32(v170);
                                local_1dc = as_u32(v175 * v160 + v173 * as_f32((uint32_t)(v154 >> 32)) + v170 * v156);
                                if (((uint8_t)v44 & 0x20) == 0) {
                                    *(uint32_u *)&g_1424fe548 = v44 | 0x20;
                                    *(uint64_u *)&g_1424fe590 = 0;
                                    *(uint64_u *)&g_1424fe598 = 0;
                                    atexit(sub_141a109c0);
                                    v44 = *(uint32_u *)&g_1424fe548;
                                }
                                if (((uint8_t)v44 & 0x40) == 0) {
                                    *(uint32_u *)&g_1424fe548 = v44 | 0x40;
                                    *(uint64_u *)&g_1424fe5a0 = 0;
                                    *(uint64_u *)&g_1424fe5a8 = 0;
                                    atexit(sub_141a109f0);
                                    v44 = *(uint32_u *)&g_1424fe548;
                                }
                                if ((int8_t)v44 >= 0) {
                                    *(uint32_u *)&g_1424fe548 = v44 | 0x80;
                                    *(uint64_u *)&g_1424fe5b0 = 0;
                                    *(uint64_u *)&g_1424fe5b8 = 0;
                                    atexit(sub_141a10a80);
                                    v44 = *(uint32_u *)&g_1424fe548;
                                }
                                if (!((v44 >> 8) & 1)) {
                                    *(uint32_u *)&g_1424fe548 = v44 | 0x100;
                                    *(uint64_u *)&g_1424fe5c0 = 0;
                                    *(uint64_u *)&g_1424fe5c8 = 0;
                                    atexit(sub_141a10ab0);
                                    v44 = *(uint32_u *)&g_1424fe548;
                                }
                                if (!((v44 >> 9) & 1)) {
                                    *(uint32_u *)&g_1424fe548 = v44 | 0x200;
                                    *(uint64_u *)&g_1424fe5d0 = 0;
                                    *(uint64_u *)&g_1424fe5d8 = 0;
                                    atexit(sub_141a107a0);
                                }
                                v176 = *(uint32_u *)&g_1424fe59c;
                                *(uint32_u *)&g_1424fe598 = 0;
                                if (v176 <= -1 && v176 != 0) {
                                    *(uint32_u *)&g_1424fe59c = 0;
                                    v177 = *(uint64_u *)&g_1424fe590;
                                    if (v177 != 0) {
                                        *(uint64_u *)&g_1424fe590 = sub_140324c10(v177, 0, 8) /* likely */;
                                    }
                                }
                                v178 = *(uint32_u *)&g_1424fe5ac;
                                *(uint32_u *)&g_1424fe5a8 = 0;
                                if (v178 <= -1 && v178 != 0) {
                                    *(uint32_u *)&g_1424fe5ac = 0;
                                    v179 = *(uint64_u *)&g_1424fe5a0;
                                    if (v179 != 0) {
                                        *(uint64_u *)&g_1424fe5a0 = sub_140324c10(v179, 0, 8) /* likely */;
                                    }
                                }
                                v180 = *(uint32_u *)&g_1424fe5bc;
                                *(uint32_u *)&g_1424fe5b8 = 0;
                                if (v180 <= -1 && v180 != 0) {
                                    *(uint32_u *)&g_1424fe5bc = 0;
                                    v181 = *(uint64_u *)&g_1424fe5b0;
                                    if (v181 != 0) {
                                        *(uint64_u *)&g_1424fe5b0 = sub_140324c10(v181, 0, 8) /* likely */;
                                    }
                                }
                                v182 = *(uint32_u *)&g_1424fe5cc;
                                *(uint32_u *)&g_1424fe5c8 = 0;
                                if (v182 <= -1 && v182 != 0) {
                                    *(uint32_u *)&g_1424fe5cc = 0;
                                    v183 = *(uint64_u *)&g_1424fe5c0;
                                    if (v183 != 0) {
                                        *(uint64_u *)&g_1424fe5c0 = sub_140324c10(v183, 0, 8) /* likely */;
                                    }
                                }
                                sub_1407f63e0(v165->f0x0_64, v165, &local_1e8, &g_1424fe590, &g_1424fe5a0);
                                v184 = (struct s_1407de050_46 *)local_1a8;
                                sub_1407f63e0(v184->f0x0_64, v184, &local_1e8, &g_1424fe5b0, &g_1424fe5c0);
                                v185 = v165->f0x18_32;
                                if ((uint32_t)v185 == *(uint32_u *)&g_1424fe5a8) {
                                    if (v185 >= 1) {
                                        v186 = 0;
                                        v187 = 0;
                                        do {
                                            v188 = *(uint16_u *)(v186 + v165->f0x10_64);
                                            if ((uint16_t)sub_1407cb0e0(v165->f0x0_64, *(uint64_u *)&g_1424fe5a0 + (int64_t)v187 * 12, 1, -1.0f, 0, 0xbf800000) != v188) goto L_b204;
                                            v189 = v187 + 1;
                                            v186 = v186 + 2;
                                            v187 = v189;
                                        } while (v187 < (int32_t)v165->f0x18_32);
                                    }
                                    v190 = 1;
                                    goto L_b185;
                                }
                            L_b204:
                                if (*(int32_u *)&g_1424fe5a8 < 3) {
                                    v190 = 0;
                                } else {
                                    sub_1407a6030(v165->f0x0_64, &g_1424fe5a0, v165->f0xa0_32, 1, 0xbf800000, 0xbf800000);
                                    v190 = 0;
                                }
                            L_b185:
                                v191 = v184->f0x18_32;
                                if ((uint32_t)v191 == *(uint32_u *)&g_1424fe5b8) {
                                    if (v191 < 1) {
                                        v1 = (struct s_1407de050_32 *)(uint64_t)(uint32_t)v191;
                                    } else {
                                        v192 = 0;
                                        v193 = 0;
                                        do {
                                            v194 = *(uint16_u *)(v192 + v184->f0x10_64);
                                            v1 = (struct s_1407de050_32 *)sub_1407cb0e0(v184->f0x0_64, *(uint64_u *)&g_1424fe5b0 + (int64_t)v193 * 12, 1, -1.0f, 0, 0xbf800000);
                                            if ((uint16_t)(uint64_t)v1 != v194) goto L_b206;
                                            v195 = v193 + 1;
                                            v192 = v192 + 2;
                                            v193 = v195;
                                        } while (v193 < (int32_t)v184->f0x18_32);
                                    }
                                    v196 = 1;
                                    goto L_b191;
                                }
                                v1 = (struct s_1407de050_32 *)(uint64_t)(uint32_t)v191;
                            L_b206:
                                if (*(int32_u *)&g_1424fe5b8 < 3) {
                                    v196 = 0;
                                } else {
                                    v1 = (struct s_1407de050_32 *)sub_1407a6030(v184->f0x0_64, &g_1424fe5b0, v184->f0xa0_32, 1, 0xbf800000, 0xbf800000);
                                    v196 = 0;
                                }
                            L_b191:
                                if (v190 == 0) {
                                    v197 = *(uint32_u *)&g_1424fe598;
                                    if ((uint32_t)v197 == *(uint32_u *)&g_1424fe5a8) {
                                        if (v197 < 1) goto L_b209;
                                        v1 = *(ptr_u *)&g_1424fe5a0;
                                        v198 = *(uint64_u *)&g_1424fe590 - (uint64_t)v1;
                                        v199 = (void *)v1 + 4;
                                        v200 = 0;
                                        for (;;) {
                                            v201 = v199 + v198;
                                            v202 = *(float_u *)(v201 - 4);
                                            v203 = *(float_u *)(v199 - 4);
                                            if (f32_unordered(v202, v203) || f32_lessgreater(v202, v203)) break;
                                            v204 = *(float_u *)v201;
                                            v205 = *(float_u *)v199;
                                            if (f32_unordered(v204, v205) || f32_lessgreater(v204, v205)) break;
                                            v206 = *(float_u *)(v201 + 4);
                                            v207 = *(float_u *)(v199 + 4);
                                            if (f32_unordered(v206, v207) || f32_lessgreater(v206, v207)) break;
                                            v208 = v200 + 1;
                                            if (v208 >= v197) goto L_b209;
                                            v199 = v199 + 12;
                                            v200 = v208;
                                        }
                                    }
                                    v1 = (struct s_1407de050_32 *)sub_1407f1b10(&g_1424fe590, v165, v184);
                                }
                            L_b209:
                                if (v196 == 0) {
                                    v209 = *(uint32_u *)&g_1424fe5c8;
                                    if ((uint32_t)v209 == *(uint32_u *)&g_1424fe5b8) {
                                        if (v209 < 1) goto L_b222;
                                        v210 = *(uint64_u *)&g_1424fe5b0;
                                        v211 = *(uint64_u *)&g_1424fe5c0 - v210;
                                        v212 = (void *)(v210 + 4);
                                        v213 = 0;
                                        for (;;) {
                                            v214 = v212 + v211;
                                            v215 = *(float_u *)(v214 - 4);
                                            v216 = *(float_u *)(v212 - 4);
                                            if (f32_unordered(v215, v216) || f32_lessgreater(v215, v216)) break;
                                            v217 = *(float_u *)v214;
                                            v218 = *(float_u *)v212;
                                            if (f32_unordered(v217, v218) || f32_lessgreater(v217, v218)) break;
                                            v219 = *(float_u *)(v214 + 4);
                                            v220 = *(float_u *)(v212 + 4);
                                            if (f32_unordered(v219, v220) || f32_lessgreater(v219, v220)) break;
                                            v221 = v213 + 1;
                                            if (v221 >= v209) goto L_b222;
                                            v212 = v212 + 12;
                                            v213 = v221;
                                        }
                                    }
                                    sub_1407f1b10(&g_1424fe5c0, v184, v165);
                                L_b222:
                                    v1 = (struct s_1407de050_32 *)sub_1407ec0e0(v184->f0x0_64, v184);
                                }
                                if (v190 == 0) {
                                    v222 = *(uint32_u *)local_240;
                                    v223 = v222 + 1;
                                    *(uint32_u *)local_240 = v223;
                                    v224 = *(uint32_u *)&local_240[4];
                                    if (v223 <= v224) {
                                        v33 = (void *)local_248;
                                        v1 = (struct s_1407de050_32 *)(uint64_t)(uint32_t)v223;
                                    } else {
                                        v1 = (struct s_1407de050_32 *)sub_1402d7bd0((uint32_t)v223, (uint32_t)v224, 8);
                                        *(uint32_u *)&local_240[4] = (uint32_t)(uint64_t)v1;
                                        v33 = (void *)local_248;
                                        if (v33 != NULL || (int32_t)(uint64_t)v1 >= 1) {
                                            v33 = (void *)sub_140324c10(v33, (uint32_t)((uint64_t)v1 << 3), 8) /* likely */;
                                            local_248 = (uint64_t)v33;
                                            *(ptr_u *)(v33 + ((int64_t)v222 << 3)) = v165;
                                            v32 = v223;
                                            v1 = (struct s_1407de050_32 *)v33;
                                            goto L_b229;
                                        }
                                    }
                                    *(ptr_u *)(v33 + ((int64_t)v222 << 3)) = v165;
                                    v32 = v223;
                                    goto L_b229;
                                }
                                v44 = *(uint32_u *)&g_1424fe548;
                            }
                        }
                        v73 = shadow_2;
                        v72 = local_228;
                    continue_b226:
                        v225 = v73 + 1;
                        shadow_2 = v225;
                        v72 = v72 + 1;
                        local_228 = v72;
                        v73 = v225;
                    } while (v73 < *(int32_u *)local_250);
                    v33 = (void *)local_248;
                }
                v32 = *(uint32_u *)local_240;
            L_b229:
                *(uint64_u *)local_250 = 0;
                v226 = local_258;
                if (v226 != 0) {
                    v1 = (struct s_1407de050_32 *)sub_140324820(v226) /* likely */;
                    local_258 = 0;
                }
            } else {
                *(uint64_u *)local_250 = 0;
                v227 = local_258;
                if (v227 != 0) {
                    v1 = (struct s_1407de050_32 *)sub_140324820(v227) /* likely */;
                    local_258 = 0;
                }
            }
            v31 = (struct s_1407de050_37 *)v31->f0x8_64;
            local_1f8 = (uint64_t)v31;
        } while (v31 != NULL);
        a1 = (struct s_1407de050_0 *)shadow_0;
    }
    if ((int32_t)v32 >= 1) {
        v228 = v33;
        v229 = v32;
        do {
            v1 = (struct s_1407de050_32 *)sub_1407ec0e0(a1->f0x398_64, *(uint64_u *)v228);
            v228 = v228 + 8;
            v229 = v229 - 1;
        } while (v229 != 0);
    }
    if (v33 != NULL) {
        v1 = (struct s_1407de050_32 *)sub_140324820(v33) /* likely */;
    }
    v230 = local_238;
    if (v230 != 0) {
        v1 = (struct s_1407de050_32 *)sub_140324820(v230) /* likely */;
    }
    return (uint64_t)v1;
}
