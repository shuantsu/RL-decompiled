/* sub_1407f26a0 @ 0x1407f26a0
 * 4659 bytes, 101 blocks, 1009 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f2a78 sub_14038bc00
 *   0x1407f2c06 sub_140382070
 *   0x1407f2c38 sub_1407d5b20
 *   0x1407f2c71 atexit
 *   0x1407f2ca8 sub_140324c10
 *   0x1407f2ce0 atexit
 *   0x1407f2d11 sub_140324c10
 *   0x1407f2d33 sub_1407f63e0
 *   0x1407f2d65 sub_1403963c0
 *   0x1407f3055 sqrt (import)
 *   0x1407f30aa sqrt (import)
 *   0x1407f30fd sqrt (import)
 *   0x1407f314b sqrt (import)
 *   0x1407f324b sqrt (import)
 *   0x1407f327c sub_14080a340
 *   0x1407f32b8 sub_1407a6030
 *   0x1407f32d8 sub_1403963c0
 *   0x1407f35c5 sqrt (import)
 *   0x1407f361a sqrt (import)
 *   0x1407f366d sqrt (import)
 *   0x1407f36bb sqrt (import)
 *   0x1407f37bb sqrt (import)
 *   0x1407f37e5 sub_14080a340
 *   0x1407f382b sub_1407a6030
 *   0x1407f3836 sub_1407ec0e0
 * structure: 46 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141c9fe90 u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dbf6c g_1422dbf6c read 4
 *   0x1422dbf70 g_1422dbf70 read 4
 *   0x1424fe8c0 g_1424fe8c0 read|write|arg 8
 *   0x1424fe8c8 g_1424fe8c8 read|write 4,8
 *   0x1424fe8cc g_1424fe8cc read|write 4
 *   0x1424fe8d0 g_1424fe8d0 read|write 4
 *   0x1424fe8d8 g_1424fe8d8 read|write|arg|stored 8
 *   0x1424fe8e0 g_1424fe8e0 read|write 4,8
 *   0x1424fe8e4 g_1424fe8e4 read|write 4
 * interface:
 *   signature: i32@rax sub_1407f26a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407f26a0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407f26a0_2) == 12, "");

struct s_1407f26a0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407f26a0_1) == 12, "");

struct s_1407f26a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1407f26a0_32 * */
    uint8_t _pad_0xd8[484];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[160];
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
_Static_assert(sizeof(struct s_1407f26a0_0) == 924, "");

struct s_1407f26a0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_3) == 12, "");

struct s_1407f26a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f26a0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407f26a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_32) == 24, "");

struct s_1407f26a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f26a0_34 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[44];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_33) == 164, "");

struct s_1407f26a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_34) == 704, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f26a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_35) == 12, "");

struct s_1407f26a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_36) == 36, "");

struct s_1407f26a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_37) == 24, "");

struct s_1407f26a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_38) == 1396, "");

struct s_1407f26a0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_39) == 12, "");

struct s_1407f26a0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_40) == 36, "");

struct s_1407f26a0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_41) == 24, "");

struct s_1407f26a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f26a0_42) == 1396, "");

// 0x1407f26a0 sub_1407f26a0 (4659 bytes)
// likely: the result (heuristic)
int32_t sub_1407f26a0(struct s_1407f26a0_0 *a1, struct s_1407f26a0_1 *a2, struct s_1407f26a0_2 *a3, struct s_1407f26a0_3 *a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v83, v84, v85, v86,
        v89, v94, v98, v100, v101, v103, v105, v106, v107, v108, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v129, v130, v131, v132, v133, v134,
        v135, v136, v138, v139, v141, v143, v144, v145, v147, v150, v151, v154, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v177, v178, v179, v180, v183, v188, v192, v194, v195, v197,
        v199, v200, v201, v202, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v221, v223, v224, v225, v226, v227, v228, v229, v230, v232, v233, v235,
        v237, v238, v239, v241, v244, v245, v248, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v264;
    uint32_t v18, v45, v47, v49, v73, v74, v82, v88, v176, v182;
    uint64_t v20, v46, v53, v54, v58, v72, v76, v78, v87, v91, v92, v95, v96, v99, v109, v126, v128, v137,
        v146, v158, v159, v160, v181, v185, v186, v189, v190, v193, v203, v220, v222, v231, v240, v252,
        v253, v254;
    uint128_t v22, v23, v52, v55, v90, v142, v148, v184, v236, v242;
    struct s_1407f26a0_32 *v48;
    struct s_1407f26a0_33 *v50;
    struct s_1407f26a0_34 *v51;
    int32_t v75, v77, v79, v81, v173, v175;
    struct s_1407f26a0_35 *v80;
    struct s_1407f26a0_36 *v93;
    void *v97, *v102, *v104, *v191, *v196, *v198;
    double v140, v149, v152, v153, v155, v156, v171, v172, v234, v243, v246, v247, v249, v250, v265, v266;
    struct s_1407f26a0_37 *v157;
    struct s_1407f26a0_39 *v174;
    struct s_1407f26a0_40 *v187;
    struct s_1407f26a0_41 *v251;
    struct s_1407f26a0_42 *v267;
    uint32_t local_228;
    uint64_t local_218;
    uint8_t local_208[8];
    uint32_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint8_t local_1c8[8];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint8_t local_190[8];
    uint32_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint8_t local_160[24];
    uint32_t local_148;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x4_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x0_f32;
    v4 = a4->f0x4_f32;
    v5 = v1 - a3->f0x4_f32;
    v6 = v3 - a3->f0x0_f32;
    v7 = v1 + a3->f0x4_f32;
    v8 = v2 - a3->f0x8_f32;
    v9 = a4->f0x8_f32;
    v10 = v3 + a3->f0x0_f32;
    v11 = v2 + a3->f0x8_f32;
    shadow_3 = 0;
    v12 = v9 * v5 - v4 * v8;
    v13 = a4->f0x0_f32;
    v14 = v13 * v8 - v9 * v6;
    v15 = v4 * v6 - v13 * v5;
    v16 = v14 * v14 + v12 * v12 + v15 * v15;
    if (f32_unordered(v16, 1.0f) || f32_lessgreater(v16, 1.0f)) {
        if (1e-8f > v16) {
            v17 = 0.0f;
            v18 = 0;
            v19 = 0.0f;
            v15 = 0.0f;
            v20 = 0;
            goto L_b6;
        }
        v21 = 1.0f / f32_sqrt(v16);
        v22 = (uint128_t)as_u32(v12 * v21);
        v15 = v15 * v21;
        v23 = (uint128_t)as_u32(v14 * v21);
    } else {
        v22 = (uint128_t)as_u32(v12);
        v23 = (uint128_t)as_u32(v14);
    }
    v17 = as_f32((uint32_t)v23);
    v18 = as_u32(v15);
    v19 = as_f32((uint32_t)v22);
    v20 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
L_b6:
    local_130 = v18;
    local_138 = v20;
    local_12c = as_u32(v7 * 0.5f * v17 + v10 * 0.5f * v19 + v11 * 0.5f * v15);
    if (a1->f0x2bc_32 != 0) {
        v24 = a1->f0x370_f32;
        v25 = a1->f0x360_f32;
        v26 = a1->f0x378_f32;
        v27 = a1->f0x380_f32;
        v28 = a1->f0x390_f32;
        v29 = a1->f0x374_f32;
        v30 = a1->f0x364_f32;
        v31 = a1->f0x368_f32;
        v32 = a1->f0x388_f32;
        v33 = a1->f0x384_f32;
        v34 = a1->f0x398_f32;
        v35 = a1->f0x394_f32;
        v36 = v25 * a3->f0x0_f32;
        v37 = a2->f0x4_f32 * v29;
        v38 = a2->f0x8_f32 * v33;
        *(float_u *)local_190 = a2->f0x0_f32 * v25 + a2->f0x4_f32 * v24 + a2->f0x8_f32 * v27 + v28;
        v39 = a2->f0x0_f32;
        v40 = v31 * a3->f0x0_f32;
        v41 = v30 * a3->f0x0_f32;
        v42 = v39 * v31 + a2->f0x4_f32 * v26 + a2->f0x8_f32 * v32 + v34;
        *(float_u *)&local_190[4] = v39 * v30 + v37 + v38 + v35;
        v43 = a3->f0x8_f32;
        local_188 = as_u32(v42);
        v44 = a3->f0x4_f32;
        *(float_u *)local_1a0 = v36 + v44 * v24 + v43 * v27 + v28;
        local_198 = as_u32(v40 + v44 * v26 + v43 * v32 + v34);
        *(float_u *)&local_1a0[4] = v41 + v44 * v29 + v43 * v33 + v35;
    } else {
        v45 = a2->f0x8_32;
        *(uint64_u *)local_190 = a2->f0x0_64;
        v46 = a3->f0x0_64;
        local_188 = v45;
        v47 = a3->f0x8_32;
        *(uint64_u *)local_1a0 = v46;
        local_198 = v47;
    }
    v48 = (struct s_1407f26a0_32 *)a1->f0xd0_64;
    local_170 = 0;
    local_168 = 0;
    local_180 = 0;
    local_178 = 0;
    if (v48 == NULL) {
        v49 = 0;
    } else {
        do {
            v50 = (struct s_1407f26a0_33 *)v48->f0x0_64;
            v48 = (struct s_1407f26a0_32 *)v48->f0x10_64;
            v51 = (struct s_1407f26a0_34 *)v50->f0x0_64;
            if (v51 == NULL || v51->f0x2bc_32 == 0) {
                v52 = *(uint128_u *)((void *)v50 + 88);
                local_148 = v50->f0x70_32;
                v53 = v50->f0x68_64;
                *(uint128_u *)local_160 = v52;
                *(uint64_u *)&local_160[16] = v53;
                v54 = (uint64_t)local_160;
            } else {
                v54 = sub_14038bc00((void *)v50 + 88, local_108, (void *)v51 + 800);
                a2 = (struct s_1407f26a0_1 *)shadow_1;
                a3 = (struct s_1407f26a0_2 *)shadow_2;
            }
            v55 = *(uint128_u *)v54;
            local_128 = v55;
            *(uint64_u *)local_118 = *(uint64_u *)(v54 + 16);
            v56 = as_f32(a5);
            local_110 = *(uint32_u *)(v54 + 24);
            if (v56 > 0.0f) {
                v57 = v56 + a2->f0x8_f32;
                v58 = a2->f0x0_64;
                v59 = a3->f0x4_f32;
                v60 = a3->f0x8_f32;
                v61 = a2->f0x0_f32 + 0.0f;
                v62 = a2->f0x8_f32;
                v63 = a2->f0x4_f32 + 0.0f;
                v64 = v60 + as_f32(a5);
                *(uint64_u *)&local_160[12] = v58;
                v65 = *(float_u *)&local_160[16];
                v66 = a3->f0x0_f32;
                v67 = v59 + 0.0f;
                v68 = v66 + 0.0f;
                v69 = f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v58), v61), v66), v68);
                v70 = f32_max_x86(f32_max_x86(f32_max_x86(v65, v63), v59), v67);
                v71 = f32_max_x86(f32_max_x86(f32_max_x86(v62, v57), v60), v64);
                *(float_u *)&local_160[12] = v69;
                *(float_u *)&local_160[16] = v70;
                *(float_u *)&local_160[20] = v71;
                if (as_f32((uint32_t)v55) > v69) continue;
                if (f32_min_x86(f32_min_x86(f32_min_x86(as_f32((uint32_t)v58), v61), v66), v68) > as_f32((uint32_t)v_shuffle32x4(v55, v55, 3, 3, 7, 7))) continue;
                if (as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 5, 5)) > v70 || f32_min_x86(f32_min_x86(f32_min_x86(v65, v63), v59), v67) > *(float_u *)local_118) continue;
                if (as_f32((uint32_t)v_shuffle32x4(v55, v55, 2, 2, 6, 6)) > v71 || f32_min_x86(f32_min_x86(f32_min_x86(v62, v57), v60), v64) > *(float_u *)&local_118[4]) continue;
            }
            if (*(uint32_u *)&g_1422dbf70 != 0) {
                sub_140382070(&local_138, &local_128, /*out rax*/ &v72);
                if ((uint32_t)v72 == 0) {
                    a2 = (struct s_1407f26a0_1 *)shadow_1;
                    a3 = (struct s_1407f26a0_2 *)shadow_2;
                    continue;
                }
            }
            if (*(uint32_u *)&g_1422dbf6c != 0) {
                if ((uint32_t)sub_1407d5b20(v50, local_190, local_1a0, &local_170, &local_180, 0) == 0) {
                    a2 = (struct s_1407f26a0_1 *)shadow_1;
                    a3 = (struct s_1407f26a0_2 *)shadow_2;
                    continue;
                }
            }
            v73 = *(uint32_u *)&g_1424fe8d0;
            if (((uint8_t)v73 & 1) != 0) {
                v74 = v73;
            } else {
                *(uint32_u *)&g_1424fe8d0 = v73 | 1;
                *(uint64_u *)&g_1424fe8c0 = 0;
                *(uint64_u *)&g_1424fe8c8 = 0;
                atexit(sub_141a10990);
                v74 = *(uint32_u *)&g_1424fe8d0;
            }
            v75 = *(uint32_u *)&g_1424fe8cc;
            *(uint32_u *)&g_1424fe8c8 = 0;
            if (v75 <= -1 && v75 != 0) {
                v76 = *(uint64_u *)&g_1424fe8c0;
                *(uint32_u *)&g_1424fe8cc = 0;
                if (v76 != 0) {
                    *(uint64_u *)&g_1424fe8c0 = sub_140324c10(v76, 0, 8) /* likely */;
                    v74 = *(uint32_u *)&g_1424fe8d0;
                }
            }
            if (((uint8_t)v74 & 2) == 0) {
                *(uint32_u *)&g_1424fe8d0 = v74 | 2;
                *(uint64_u *)&g_1424fe8d8 = 0;
                *(uint64_u *)&g_1424fe8e0 = 0;
                atexit(sub_141a10a50);
            }
            v77 = *(uint32_u *)&g_1424fe8e4;
            *(uint32_u *)&g_1424fe8e0 = 0;
            if (v77 <= -1 && v77 != 0) {
                v78 = *(uint64_u *)&g_1424fe8d8;
                *(uint32_u *)&g_1424fe8e4 = 0;
                if (v78 != 0) {
                    *(uint64_u *)&g_1424fe8d8 = sub_140324c10(v78, 0, 8) /* likely */;
                }
            }
            if ((uint32_t)sub_1407f63e0(__noarg, v50, &local_138, &g_1424fe8c0, &g_1424fe8d8) == 0) {
                a2 = (struct s_1407f26a0_1 *)shadow_1;
                a3 = (struct s_1407f26a0_2 *)shadow_2;
            } else {
                v79 = *(uint32_u *)&g_1424fe8c8;
                shadow_3 = 1;
                if (v79 > 2) {
                    v80 = *(ptr_u *)&g_1424fe8c0;
                    v81 = v79 - 1;
                    v82 = v80->f0x8_32;
                    *(uint64_u *)local_208 = v80->f0x0_64;
                    local_200 = v82;
                    if (v81 < 2) {
                        v83 = 0.0f;
                    } else {
                        v84 = as_f32(local_200);
                        v85 = *(float_u *)&local_208[4];
                        v86 = *(float_u *)local_208;
                        if (v79 - 2 < 4) {
                            v87 = 1;
                            v88 = 1;
                            v89 = v85;
                            v90 = (uint128_t)as_u32(v84);
                            v83 = 0.0f;
                        } else {
                            v91 = ((uint32_t)(v79 - 6) >> 2) + 1;
                            v92 = (v91 << 2) + 1;
                            local_1b0 = v92;
                            v93 = (void *)v80 + 36;
                            v94 = 0.0f;
                            do {
                                v95 = v93->f0x0_64;
                                v96 = *(uint64_u *)((void *)v93 - 24);
                                v97 = (void *)v93 - 12;
                                v98 = v86 - as_f32((uint32_t)v96);
                                v99 = *(uint64_u *)v97;
                                v100 = as_f32((uint32_t)*(uint64_u *)v97) - as_f32((uint32_t)v96);
                                *(uint64_u *)local_1d8 = v96;
                                v101 = v85 - *(float_u *)&local_1d8[4];
                                v102 = (void *)v93 - 16;
                                v103 = v84 - *(float_u *)v102;
                                v104 = (void *)v93 - 4;
                                v105 = *(float_u *)v104 - *(float_u *)v102;
                                v106 = as_f32((uint32_t)(v99 >> 32)) - *(float_u *)&local_1d8[4];
                                v107 = v84 - *(float_u *)v104;
                                v108 = v100 * v103 - v105 * v98;
                                v109 = *(uint64_u *)v97;
                                v110 = *(float_u *)local_208;
                                *(uint64_u *)local_1d8 = v109;
                                v111 = v110 - as_f32((uint32_t)v109);
                                v112 = v106 * v98 - v100 * v101;
                                v113 = v85 - *(float_u *)&local_1d8[4];
                                v114 = as_f32((uint32_t)v95) - as_f32((uint32_t)v109);
                                v115 = v105 * v101 - v106 * v103;
                                v116 = v93->f0x8_f32 - *(float_u *)v104;
                                v117 = as_f32((uint32_t)(v95 >> 32)) - *(float_u *)&local_1d8[4];
                                *(uint64_u *)local_1d8 = v95;
                                v118 = *(float_u *)local_208 - as_f32((uint32_t)v95);
                                local_1e4 = as_u32(v116 * v113 - v117 * v107);
                                v119 = v84 - v93->f0x8_f32;
                                v120 = v93->f0x14_f32 - v93->f0x8_f32;
                                v121 = *(float_u *)&local_208[4] - *(float_u *)&local_1d8[4];
                                v122 = as_f32((uint32_t)v93->f0xc_64);
                                local_1e8 = as_u32(v114 * v107 - v116 * v111);
                                v123 = v122 - as_f32((uint32_t)v95);
                                local_1a8 = insert128(((uint128_t)(uint32_t)(v95 >> 32) << 96) | (((uint128_t)(uint32_t)(v95 >> 32) << 64) | (((uint64_t)(uint32_t)(v95 >> 32) << 32) | (uint32_t)(v95 >> 32))), as_u32(v117 * v111 - v114 * v113), 0, 32);
                                v124 = as_f32((uint32_t)(v93->f0xc_64 >> 32));
                                v125 = v124 - *(float_u *)&local_1d8[4];
                                local_1e0 = as_u32(v120 * v121 - v125 * v119);
                                v126 = v93->f0x18_64;
                                v127 = v123 * v119 - v120 * v118;
                                v128 = v93->f0xc_64;
                                v129 = as_f32(local_200) - v93->f0x14_f32;
                                v130 = *(float_u *)local_208 - as_f32((uint32_t)v128);
                                v131 = *(float_u *)&local_208[4];
                                *(uint64_u *)local_1d8 = v128;
                                v132 = v131 - *(float_u *)&local_1d8[4];
                                v133 = as_f32((uint32_t)v126) - as_f32((uint32_t)v128);
                                v134 = v93->f0x20_f32 - v93->f0x14_f32;
                                local_1b8 = insert128(((uint128_t)as_u32(v124) << 96) | (((uint128_t)as_u32(v124) << 64) | (((uint64_t)as_u32(v124) << 32) | as_u32(v124))), as_u32(v125 * v118 - v123 * v121), 0, 32);
                                v135 = as_f32((uint32_t)(v126 >> 32)) - *(float_u *)&local_1d8[4];
                                local_218 = v126;
                                v136 = v134 * v130;
                                local_218 = insert128(((uint128_t)(uint32_t)(v126 >> 32) << 96) | (((uint128_t)(uint32_t)(v126 >> 32) << 64) | (((uint64_t)(uint32_t)(v126 >> 32) << 32) | (uint32_t)(v126 >> 32))), as_u32(v135), 0, 32);
                                v137 = local_218;
                                v138 = as_f32((uint32_t)v137) * v130;
                                local_228 = as_u32(v134 * v132 - v135 * v129);
                                v139 = v133 * v129 - v136;
                                local_218 = insert128((uint128_t)v137, as_u32(v138), 0, 32);
                                v140 = (double)(v108 * v108 + v115 * v115 + v112 * v112);
                                v141 = v138 - v133 * v132;
                                if (0.0 > v140) {
                                    v142 = sqrt(v140, v140, v136, v129) /* likely */;
                                } else {
                                    v142 = v_fsqrt64x2((uint128_t)as_u64(v140));
                                }
                                v143 = as_f32(local_1e4);
                                v144 = as_f32((uint32_t)(insert128(v142, as_u32((float)as_f64((uint64_t)v142) * 0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                v145 = as_f32(local_1e8);
                                v146 = local_1a8;
                                v147 = as_f32((uint32_t)v146) * as_f32((uint32_t)v146);
                                v148 = v_fconvert32to64x2((uint64_t)as_u32(v145 * v145 + v143 * v143 + v147));
                                if (0.0 > as_f64((uint64_t)v148)) {
                                    v149 = as_f64((uint64_t)sqrt(v148, insert128((uint128_t)v146, as_u32(v147), 0, 32)) /* likely */);
                                } else {
                                    v149 = as_f64((uint64_t)v_fsqrt64x2(v148));
                                }
                                v150 = as_f32(local_1e0);
                                v151 = as_f32((uint32_t)local_1b8);
                                v152 = (double)(v127 * v127 + v150 * v150 + v151 * v151);
                                if (0.0 > v152) {
                                    v153 = as_f64((uint64_t)sqrt(v152) /* likely */);
                                } else {
                                    v153 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v152)));
                                }
                                v154 = as_f32(local_228);
                                v155 = (double)(v139 * v139 + v154 * v154 + v141 * v141);
                                if (0.0 > v155) {
                                    v156 = as_f64((uint64_t)sqrt(v155) /* likely */);
                                } else {
                                    v156 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v155)));
                                }
                                v84 = as_f32(local_200);
                                v85 = *(float_u *)&local_208[4];
                                v94 = v144 + v94 + as_f32(as_u32((float)v149 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v153 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v156 * 0.5f) & 0x7fffffff);
                                v83 = v94;
                                v86 = *(float_u *)local_208;
                                v93 = (void *)v93 + 48;
                                v91 = v91 - 1;
                            } while (v91 != 0);
                            if ((int32_t)v92 >= v81) {
                                a1 = (struct s_1407f26a0_0 *)shadow_0;
                                goto L_b65;
                            }
                            v87 = local_1b0;
                            v88 = v92;
                            v89 = v85;
                            v90 = (uint128_t)as_u32(v84);
                        }
                        v157 = (void *)v80 + v87 * 12;
                        v158 = v81 - v88;
                        do {
                            v159 = v157->f0xc_64;
                            v160 = v157->f0x0_64;
                            v161 = as_f32((uint32_t)v159) - as_f32((uint32_t)v160);
                            *(uint64_u *)local_1d8 = v160;
                            local_218 = v159;
                            v162 = as_f32((uint32_t)(v159 >> 32)) - *(float_u *)&local_1d8[4];
                            v163 = v86 - as_f32((uint32_t)v160);
                            v164 = v157->f0x14_f32 - v157->f0x8_f32;
                            v165 = v89 - *(float_u *)&local_1d8[4];
                            v166 = as_f32((uint32_t)v90) - v157->f0x8_f32;
                            v167 = v162 * v163 - v161 * v165;
                            v168 = v161 * v166 - v164 * v163;
                            v169 = v164 * v165 - v162 * v166;
                            v170 = v168 * v168 + v169 * v169 + v167 * v167;
                            v171 = (double)v170;
                            if (0.0 > v171) {
                                v172 = as_f64((uint64_t)sqrt(v157, insert128((uint128_t)v159, as_u32(v170), 0, 32), v171, insert128(v90, as_u32(v166), 0, 32)) /* likely */);
                            } else {
                                v172 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v171)));
                            }
                            v83 = v83 + as_f32(as_u32((float)v172 * 0.5f) & 0x7fffffff);
                            v157 = (void *)v157 + 12;
                            v86 = *(float_u *)local_208;
                            v158 = v158 - 1;
                        } while (v158 != 0);
                        a1 = (struct s_1407f26a0_0 *)shadow_0;
                    }
                } else {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, returning 0 Area") /* likely */;
                    v83 = 0.0f;
                }
            L_b65:
                if (v83 > *(float_u *)(sub_14080a340() + 1392)) {
                    sub_1407a6030(a1, &g_1424fe8c0, v50->f0xa0_32, 1, 0xbf800000, 0xbf800000);
                }
                v173 = *(uint32_u *)&g_1424fe8e0;
                if (v173 > 2) {
                    v174 = *(ptr_u *)&g_1424fe8d8;
                    v175 = v173 - 1;
                    v176 = v174->f0x8_32;
                    *(uint64_u *)local_1f8 = v174->f0x0_64;
                    local_1f0 = v176;
                    if (v175 < 2) {
                        v177 = 0.0f;
                    } else {
                        v178 = as_f32(local_1f0);
                        v179 = *(float_u *)&local_1f8[4];
                        v180 = *(float_u *)local_1f8;
                        if (v173 - 2 < 4) {
                            v181 = 1;
                            v182 = 1;
                            v183 = v179;
                            v184 = (uint128_t)as_u32(v178);
                            v177 = 0.0f;
                        } else {
                            v185 = ((uint32_t)(v173 - 6) >> 2) + 1;
                            v186 = (v185 << 2) + 1;
                            local_1a8 = v186;
                            v187 = (void *)v174 + 36;
                            v188 = 0.0f;
                            do {
                                v189 = v187->f0x0_64;
                                v190 = *(uint64_u *)((void *)v187 - 24);
                                v191 = (void *)v187 - 12;
                                v192 = v180 - as_f32((uint32_t)v190);
                                v193 = *(uint64_u *)v191;
                                v194 = as_f32((uint32_t)*(uint64_u *)v191) - as_f32((uint32_t)v190);
                                *(uint64_u *)local_1c8 = v190;
                                v195 = v179 - *(float_u *)&local_1c8[4];
                                v196 = (void *)v187 - 16;
                                v197 = v178 - *(float_u *)v196;
                                v198 = (void *)v187 - 4;
                                v199 = *(float_u *)v198 - *(float_u *)v196;
                                v200 = as_f32((uint32_t)(v193 >> 32)) - *(float_u *)&local_1c8[4];
                                v201 = v178 - *(float_u *)v198;
                                v202 = v194 * v197 - v199 * v192;
                                v203 = *(uint64_u *)v191;
                                v204 = *(float_u *)local_1f8;
                                *(uint64_u *)local_1c8 = v203;
                                v205 = v204 - as_f32((uint32_t)v203);
                                v206 = v200 * v192 - v194 * v195;
                                v207 = v179 - *(float_u *)&local_1c8[4];
                                v208 = as_f32((uint32_t)v189) - as_f32((uint32_t)v203);
                                v209 = v199 * v195 - v200 * v197;
                                v210 = v187->f0x8_f32 - *(float_u *)v198;
                                v211 = as_f32((uint32_t)(v189 >> 32)) - *(float_u *)&local_1c8[4];
                                *(uint64_u *)local_1c8 = v189;
                                v212 = *(float_u *)local_1f8 - as_f32((uint32_t)v189);
                                local_1e0 = as_u32(v210 * v207 - v211 * v201);
                                v213 = v178 - v187->f0x8_f32;
                                v214 = v187->f0x14_f32 - v187->f0x8_f32;
                                v215 = *(float_u *)&local_1f8[4] - *(float_u *)&local_1c8[4];
                                v216 = as_f32((uint32_t)v187->f0xc_64);
                                local_228 = as_u32(v208 * v201 - v210 * v205);
                                v217 = v216 - as_f32((uint32_t)v189);
                                local_1b0 = insert128(((uint128_t)(uint32_t)(v189 >> 32) << 96) | (((uint128_t)(uint32_t)(v189 >> 32) << 64) | (((uint64_t)(uint32_t)(v189 >> 32) << 32) | (uint32_t)(v189 >> 32))), as_u32(v211 * v205 - v208 * v207), 0, 32);
                                v218 = as_f32((uint32_t)(v187->f0xc_64 >> 32));
                                v219 = v218 - *(float_u *)&local_1c8[4];
                                local_1e4 = as_u32(v214 * v215 - v219 * v213);
                                v220 = v187->f0x18_64;
                                v221 = v217 * v213 - v214 * v212;
                                v222 = v187->f0xc_64;
                                v223 = as_f32(local_1f0) - v187->f0x14_f32;
                                v224 = *(float_u *)local_1f8 - as_f32((uint32_t)v222);
                                v225 = *(float_u *)&local_1f8[4];
                                *(uint64_u *)local_1c8 = v222;
                                v226 = v225 - *(float_u *)&local_1c8[4];
                                v227 = as_f32((uint32_t)v220) - as_f32((uint32_t)v222);
                                v228 = v187->f0x20_f32 - v187->f0x14_f32;
                                local_1b8 = insert128(((uint128_t)as_u32(v218) << 96) | (((uint128_t)as_u32(v218) << 64) | (((uint64_t)as_u32(v218) << 32) | as_u32(v218))), as_u32(v219 * v212 - v217 * v215), 0, 32);
                                v229 = as_f32((uint32_t)(v220 >> 32)) - *(float_u *)&local_1c8[4];
                                local_218 = v220;
                                v230 = v228 * v224;
                                local_218 = insert128(((uint128_t)(uint32_t)(v220 >> 32) << 96) | (((uint128_t)(uint32_t)(v220 >> 32) << 64) | (((uint64_t)(uint32_t)(v220 >> 32) << 32) | (uint32_t)(v220 >> 32))), as_u32(v229), 0, 32);
                                v231 = local_218;
                                v232 = as_f32((uint32_t)v231) * v224;
                                local_1e8 = as_u32(v228 * v226 - v229 * v223);
                                v233 = v227 * v223 - v230;
                                local_218 = insert128((uint128_t)v231, as_u32(v232), 0, 32);
                                v234 = (double)(v202 * v202 + v209 * v209 + v206 * v206);
                                v235 = v232 - v227 * v226;
                                if (0.0 > v234) {
                                    v236 = sqrt(v234, v234, v230, v223) /* likely */;
                                } else {
                                    v236 = v_fsqrt64x2((uint128_t)as_u64(v234));
                                }
                                v237 = as_f32(local_1e0);
                                v238 = as_f32((uint32_t)(insert128(v236, as_u32((float)as_f64((uint64_t)v236) * 0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                v239 = as_f32(local_228);
                                v240 = local_1b0;
                                v241 = as_f32((uint32_t)v240) * as_f32((uint32_t)v240);
                                v242 = v_fconvert32to64x2((uint64_t)as_u32(v239 * v239 + v237 * v237 + v241));
                                if (0.0 > as_f64((uint64_t)v242)) {
                                    v243 = as_f64((uint64_t)sqrt(v242, insert128((uint128_t)v240, as_u32(v241), 0, 32)) /* likely */);
                                } else {
                                    v243 = as_f64((uint64_t)v_fsqrt64x2(v242));
                                }
                                v244 = as_f32(local_1e4);
                                v245 = as_f32((uint32_t)local_1b8);
                                v246 = (double)(v221 * v221 + v244 * v244 + v245 * v245);
                                if (0.0 > v246) {
                                    v247 = as_f64((uint64_t)sqrt(v246) /* likely */);
                                } else {
                                    v247 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v246)));
                                }
                                v248 = as_f32(local_1e8);
                                v249 = (double)(v233 * v233 + v248 * v248 + v235 * v235);
                                if (0.0 > v249) {
                                    v250 = as_f64((uint64_t)sqrt(v249) /* likely */);
                                } else {
                                    v250 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v249)));
                                }
                                v178 = as_f32(local_1f0);
                                v179 = *(float_u *)&local_1f8[4];
                                v188 = v238 + v188 + as_f32(as_u32((float)v243 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v247 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v250 * 0.5f) & 0x7fffffff);
                                v177 = v188;
                                v180 = *(float_u *)local_1f8;
                                v187 = (void *)v187 + 48;
                                v185 = v185 - 1;
                            } while (v185 != 0);
                            if ((int32_t)v186 >= v175) goto L_b92;
                            v181 = local_1a8;
                            v182 = v186;
                            v183 = v179;
                            v184 = (uint128_t)as_u32(v178);
                        }
                        v251 = (void *)v174 + v181 * 12;
                        v252 = v175 - v182;
                        do {
                            v253 = v251->f0xc_64;
                            v254 = v251->f0x0_64;
                            v255 = as_f32((uint32_t)v253) - as_f32((uint32_t)v254);
                            *(uint64_u *)local_1c8 = v254;
                            local_218 = v253;
                            v256 = as_f32((uint32_t)(v253 >> 32)) - *(float_u *)&local_1c8[4];
                            v257 = v180 - as_f32((uint32_t)v254);
                            v258 = v251->f0x14_f32 - v251->f0x8_f32;
                            v259 = v183 - *(float_u *)&local_1c8[4];
                            v260 = as_f32((uint32_t)v184) - v251->f0x8_f32;
                            v261 = v256 * v257 - v255 * v259;
                            v262 = v255 * v260 - v258 * v257;
                            v263 = v258 * v259 - v256 * v260;
                            v264 = v262 * v262 + v263 * v263 + v261 * v261;
                            v265 = (double)v264;
                            if (0.0 > v265) {
                                v266 = as_f64((uint64_t)sqrt(v251, insert128((uint128_t)v253, as_u32(v264), 0, 32), v265, insert128(v184, as_u32(v260), 0, 32)) /* likely */);
                            } else {
                                v266 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v265)));
                            }
                            v177 = v177 + as_f32(as_u32((float)v266 * 0.5f) & 0x7fffffff);
                            v251 = (void *)v251 + 12;
                            v180 = *(float_u *)local_1f8;
                            v252 = v252 - 1;
                        } while (v252 != 0);
                    }
                } else {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, returning 0 Area") /* likely */;
                    v177 = 0.0f;
                }
            L_b92:
                v267 = (struct s_1407f26a0_42 *)sub_14080a340();
                a1 = (struct s_1407f26a0_0 *)shadow_0;
                if (!(v177 > v267->f0x570_f32)) {
                    sub_1407ec0e0(a1, v50);
                    a2 = (struct s_1407f26a0_1 *)shadow_1;
                    a3 = (struct s_1407f26a0_2 *)shadow_2;
                } else {
                    sub_1407a6030(a1, &g_1424fe8d8, v50->f0xa0_32, 1, 0xbf800000, 0xbf800000);
                    sub_1407ec0e0(a1, v50);
                    a2 = (struct s_1407f26a0_1 *)shadow_1;
                    a3 = (struct s_1407f26a0_2 *)shadow_2;
                }
            }
        } while (v48 != NULL);
        v49 = shadow_3;
    }
    return v49;
}
