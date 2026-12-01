/* sub_14107e820 @ 0x14107e820
 * 3189 bytes, 90 blocks, 747 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14107e90a __chkstk
 *   0x14107e92b __chkstk
 * structure: 47 ifs, 0 switches, 18 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14107e9e9
 *   warning[unlifted-instruction] at 0x14107ea0d
 *   warning[unlifted-instruction] at 0x14107ea3a
 *   warning[unlifted-instruction] at 0x14107ea5e
 *   warning[unlifted-instruction] at 0x14107ee4c
 *   warning[unlifted-instruction] at 0x14107ee5d
 * globals:
 *   0x141f208a0 g_141f208a0 read 32
 *   0x141f20a20 g_141f20a20 read 32
 *   0x141f20a40 g_141f20a40 read 32
 *   0x141f20a60 g_141f20a60 read 32
 *   0x141f20ae0 g_141f20ae0 read 32
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_14107e820(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, gs_base}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107e820_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[24];
            uint64_t f0x50_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_3) == 88, "");

struct s_14107e820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_0) == 20, "");

struct s_14107e820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_32) == 18, "");

struct s_14107e820_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_33) == 18, "");

struct s_14107e820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_34) == 18, "");

struct s_14107e820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_35) == 8, "");

struct s_14107e820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_36) == 8, "");

struct s_14107e820_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_37) == 8, "");

struct s_14107e820_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_38) == 8, "");

struct s_14107e820_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_39) == 8, "");

struct s_14107e820_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_40) == 18, "");

struct s_14107e820_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_41) == 18, "");

struct s_14107e820_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_42) == 20, "");

struct s_14107e820_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e820_43) == 20, "");

// 0x14107e820 sub_14107e820 (3189 bytes)
// likely: the result (heuristic)
int32_t sub_14107e820(struct s_14107e820_0 *a1, uint64_t a2, uint32_t a3, struct s_14107e820_3 *a4)
{
    uint64_t r13; // = r13 at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint64_t v1, v2, v8, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v26, v39, v43, v49,
        v56, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v82, v85, v89,
        v90, v91, v92, v94, v96, v98, v100, v103, v107, v108, v109, v111, v122, v126, v127, v139, v140,
        v149, v150, v161, v162, v163, v164, v166, v167, v168, v169, v170, v171, v175, v180, v181, v182,
        v183, v184, v185, v190, v193, v194, v196, v197, v198, v199, v200, v202, v204, v207, v208, v209,
        v212, v214, v215, v216, v219, v220, v222, v224, v230, v235, v239, v240, v251, v255, v256, v257,
        v258, v260;
    uint32_t v3, v4, v5, v6, v7, v9, v10, v27, v44, v59, v76, v78, v79, v80, v81, v83, v86, v88, v114,
        v115, v116, v119, v120, v121, v123, v125, v131, v134, v135, v136, v137, v138, v141, v144, v165,
        v172, v174, v177, v178, v179, v191, v192, v195, v201, v205, v210, v211, v245, v246, v247, v248,
        v249, v250, v253, v254, v261, v264;
    bool v17, v25;
    v256_t v22, v29, v30, v32, v33, v34, v36, v37, v41, v42, v45, v48, v52, v55, v117, v118, v124, v128,
        v129, v130, v145, v146, v147, v148, v160, v173, v176, v187, v188, v189;
    struct s_14107e820_32 *v28;
    void *v31, *v93, *v97, *v101, *v104, *v110, *v151, *v152, *v153, *v157, *v186, *v217, *v218, *v225,
        *v226, *v229, *v231, *v234, *v236, *v241, *v242;
    uint128_t v35, v38, v40, v46, v47, v50, v51, v53, v54, v57, v58, v132, v133, v142, v143, v154, v155,
        v156, v158, v159;
    struct s_14107e820_33 *v60;
    struct s_14107e820_34 *v66;
    float v84, v87, v95, v99, v102, v105, v106, v112, v113, v206, v213, v221, v223, v227, v228, v232,
        v233, v237, v238, v243, v244;
    int64_t v203;
    struct s_14107e820_40 *v252;
    struct s_14107e820_41 *v259;
    struct s_14107e820_42 *v262;
    struct s_14107e820_43 *v263;
    uint8_t local_1a8[64];
    uint8_t local_168[160];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_8 = r13;
    local_10 = rbp;
    local_18 = rbx;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = r12;
    local_38 = r14;
    local_40 = r15;
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = xmm9;
    local_98 = xmm10;
    local_a8 = xmm11;
    local_b8 = xmm12;
    local_c8 = xmm13;
    v1 = (uint64_t)local_168 & 0xffffffffffffffe0;
    v2 = v1 + 8;
    *(uint32_u *)v2 = a1->f0x12_16;
    v3 = a4->f0x2c_32;
    v4 = a3 - v3;
    shadow_2 = v4;
    v5 = a4->f0x34_32;
    v6 = a4->f0x30_32;
    *(uint32_u *)v1 = v5;
    v7 = (v5 - v6 + 0xffff) / v5;
    v8 = v1 + 4;
    *(uint32_u *)v8 = v4 < v7 ? v4 : v7;
    v9 = a1->f0x8_32;
    v10 = (uint8_t)v9;
    v11 = (uint8_t)v9;
    v12 = v1 + 40;
    *(uint32_u *)v12 = v9;
    v13 = v1 + 56;
    *(uint32_u *)v13 = v10;
    v14 = v1 + 88;
    *(uint64_u *)v14 = v11;
    v15 = v11 << 3;
    v16 = v15 + 15;
    v17 = v16 > v15;
    if (v17) {
        v18 = v16;
    } else {
        v18 = 0xffffffffffffff0;
    }
    __chkstk();
    v19 = (uint64_t)local_1a8 - (v18 & 0xfffffffffffffff0);
    v20 = v19 + 32;
    v21 = v1 + 24;
    *(uint64_u *)v21 = v20;
    if (!v17) {
        v16 = 0xffffffffffffff0;
    }
    __chkstk();
    v22 = *(v256_t *)&g_141f208a0;
    v23 = v19 - (v16 & 0xfffffffffffffff0) + 32;
    v24 = v1 + 80;
    *(uint64_u *)v24 = v23;
    v25 = (uint8_t)v9 == 0;
    if (!v25) {
        if ((uint8_t)v9 < 8 || *(int32_u *)&g_1423a8898 < 6) {
            v26 = 0;
        } else {
            v27 = a4->f0x28_32;
            v28 = (struct s_14107e820_32 *)shadow_1;
            v29 = zext256_64(a1->f0x0_64);
            v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
            v31 = (void *)a4->f0x50_64;
            v32 = *(v256_t *)&g_141f20a20;
            v33 = zext256_64(v28->f0x0_64);
            v34 = v_shuffle64x4(v33, v33, 0, 0, 0, 0);
            v35 = a1->f0x10_16;
            v36 = v_zext16to64x4((uint64_t)v_shuffle16x8(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0));
            v37 = v_shl64x4(v_zext32to64x4(((uint128_t)v27 << 96) | (((uint128_t)v27 << 64) | (((uint64_t)v27 << 32) | v27))), 2);
            v38 = v28->f0x10_16;
            v39 = v1 + 128;
            *(v256_t *)v39 = v22;
            v40 = *(uint128_u *)v39;
            v41 = v_shl64x4(v_zext32to64x4(((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3))), 2);
            v42 = v_zext16to64x4((uint64_t)v_shuffle16x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0));
            v43 = 0;
            do {
                v44 = v43 + 4;
                v45 = v_zext32to64x4(v_add32x4(((uint128_t)(uint32_t)v43 << 96) | (((uint128_t)(uint32_t)v43 << 64) | (((uint64_t)(uint32_t)v43 << 32) | (uint32_t)v43)), v40));
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v45), /*xmm7*/ trunc128_256(v36), /*ymm1h*/ extract128_256(v45, 128), /*ymm7h*/ extract128_256(v36, 128), /*out ymm2h*/ &v46, /*out xmm2*/ &v47);
                v48 = v_zext8to64x4(*(uint32_u *)(v31 + v43));
                v49 = v43 << 3;
                *(v256_t *)(v20 + v49) = v_sub64x4(v_add64x4(v_add64x4(v_shl64x4(concat256_128(v46, v47), 2), v30), v37), v32);
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v48), /*xmm10*/ trunc128_256(v42), /*ymm1h*/ extract128_256(v48, 128), /*ymm10h*/ extract128_256(v42, 128), /*out ymm2h*/ &v50, /*out xmm2*/ &v51);
                *(v256_t *)(v23 + v49) = v_add64x4(v_add64x4(v_shl64x4(concat256_128(v50, v51), 2), v34), v41);
                v52 = v_zext32to64x4(v_add32x4(((uint128_t)v44 << 96) | (((uint128_t)v44 << 64) | (((uint64_t)v44 << 32) | v44)), v40));
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v52), /*xmm7*/ trunc128_256(v36), /*ymm1h*/ extract128_256(v52, 128), /*ymm7h*/ extract128_256(v36, 128), /*out ymm2h*/ &v53, /*out xmm2*/ &v54);
                v55 = v_zext8to64x4(*(uint32_u *)(v31 + v44));
                v56 = (uint64_t)v44 << 3;
                *(v256_t *)(v20 + v56) = v_sub64x4(v_add64x4(v_add64x4(v_shl64x4(concat256_128(v53, v54), 2), v30), v37), v32);
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v55), /*xmm10*/ trunc128_256(v42), /*ymm1h*/ extract128_256(v55, 128), /*ymm10h*/ extract128_256(v42, 128), /*out ymm2h*/ &v57, /*out xmm2*/ &v58);
                v59 = (uint32_t)v43 + 8;
                *(v256_t *)(v23 + v56) = v_add64x4(v_add64x4(v_shl64x4(concat256_128(v57, v58), 2), v34), v41);
                v43 = v59;
            } while (v59 < (v10 & 0xfffffff8));
            if (v59 >= v10) goto L_b13;
            v26 = v59;
        }
        v60 = (struct s_14107e820_33 *)shadow_1;
        v61 = a1->f0x0_64;
        v62 = *(uint64_u *)v21 - v23;
        v63 = v60->f0x0_64;
        v64 = v1 + 64;
        *(uint64_u *)v64 = a4->f0x50_64;
        v65 = v1 + 48;
        *(uint64_u *)v65 = v60->f0x10_16;
        v66 = (struct s_14107e820_34 *)shadow_0;
        v67 = v1 + 32;
        *(uint64_u *)v67 = v3;
        v68 = (uint32_t)v26;
        v69 = v66->f0x10_16;
        v70 = v1 + 16;
        *(uint64_u *)v70 = v69 << 2;
        v71 = *(uint64_u *)v64;
        v72 = *(uint64_u *)v70;
        v73 = (v69 * v68 + a4->f0x28_32) << 2;
        v74 = v23 + (v26 << 3);
        v75 = v10 - (uint32_t)v26;
        do {
            *(uint64_u *)(v62 + v74) = v61 - 4 + v73;
            *(uint64_u *)v74 = v63 + ((*(uint8_t *)(v68 + v71) * *(uint64_u *)v65 + *(uint64_u *)v67) << 2);
            v73 = v73 + v72;
            v74 = v74 + 8;
            v68 = v68 + 1;
            v75 = v75 - 1;
        } while (v75 != 0);
        v23 = *(uint64_u *)v24;
        a4 = (struct s_14107e820_3 *)shadow_3;
    }
L_b13:
    v76 = *(uint32_u *)v8;
    if (v76 == 0) {
        v77 = v6;
    } else {
        v78 = v76;
        v79 = (uint16_t)v6;
        v80 = v6;
        v81 = *(uint32_u *)v1;
        do {
            if ((uint8_t)v9 < 4) {
                if (v25) goto continue_b25;
                v82 = 0;
                v83 = 0;
                v84 = (float)(int64_t)(uint64_t)v79;
                v85 = *(uint64_u *)v21 - v23;
            } else {
                v85 = *(uint64_u *)v21 - v23;
                v84 = (float)(int64_t)(uint64_t)v79;
                v86 = ((uint32_t)(v11 - 4) >> 2) + 1;
                v87 = v84 * 1.5258789e-5f;
                v88 = v86 << 2;
                v89 = 0;
                v90 = v23 + 8;
                v82 = 0;
                v91 = v86;
                do {
                    v89 = v89 + 16;
                    v92 = v90 - 8;
                    v93 = *(ptr_u *)v92;
                    v94 = v90 + 32;
                    v95 = *(float_u *)(v89 + a4->f0x20_64 - 16);
                    v96 = v94 + v85;
                    *(float_u *)v93 = f32_fma(v87, *(float_u *)(*(uint64_u *)(v96 - 40) + 4) - v95, v95);
                    v97 = *(ptr_u *)v90;
                    *(ptr_u *)v92 = v93 + 4;
                    v98 = v82 << 2;
                    v99 = *(float_u *)(a4->f0x20_64 + v98 + 4);
                    *(float_u *)v97 = f32_fma(v87, *(float_u *)(*(uint64_u *)(v96 - 32) + 4) - v99, v99);
                    v100 = v90 + 8;
                    v101 = *(ptr_u *)v100;
                    *(ptr_u *)v90 = v97 + 4;
                    v102 = *(float_u *)(a4->f0x20_64 + v98 + 8);
                    *(float_u *)v101 = f32_fma(v87, *(float_u *)(*(uint64_u *)(v96 - 24) + 4) - v102, v102);
                    v103 = v90 + 16;
                    v104 = *(ptr_u *)v103;
                    *(ptr_u *)v100 = v101 + 4;
                    v105 = *(float_u *)(a4->f0x20_64 + v98 + 12);
                    v82 = v82 + 4;
                    v106 = *(float_u *)(*(uint64_u *)(v96 - 16) + 4);
                    *(ptr_u *)v103 = v104 + 4;
                    *(float_u *)v104 = f32_fma(v87, v106 - v105, v105);
                    v90 = v94;
                    v91 = v91 - 1;
                } while (v91 != 0);
                if (v88 >= v10) {
                    v81 = *(uint32_u *)v1;
                    goto continue_b25;
                }
                v83 = v88;
            }
            v107 = v23 + (v82 << 3);
            v108 = v82 << 2;
            v109 = v10 - v83;
            do {
                v110 = *(ptr_u *)v107;
                v108 = v108 + 4;
                v111 = v107 + 8;
                v112 = *(float_u *)(v108 + a4->f0x20_64 - 4);
                v113 = *(float_u *)(*(uint64_u *)(v111 + v85 - 8) + 4);
                *(ptr_u *)v107 = v110 + 4;
                *(float_u *)v110 = f32_fma(v84 * 1.5258789e-5f, v113 - v112, v112);
                v107 = v111;
                v109 = v109 - 1;
            } while (v109 != 0);
            v81 = *(uint32_u *)v1;
        continue_b25:
            v114 = v80 + v81;
            v78 = v78 - 1;
            v79 = (uint16_t)v114;
            v80 = v114;
        } while (v78 != 0);
        v77 = v114;
    }
    v115 = *(uint32_u *)v1;
    v116 = shadow_2 - *(uint32_u *)v8;
    v117 = *(v256_t *)&g_141f20ae0;
    v118 = *(v256_t *)&g_141f20a40;
    v119 = *(uint32_u *)v2 << 16;
    v120 = (v119 - (uint32_t)v77 - 1 + v115) / v115;
    v121 = v116 >= v120 ? v120 : v116;
    v122 = v1 + 64;
    *(uint32_u *)v122 = v121;
    v123 = v121 >> 3;
    v124 = *(v256_t *)&g_141f20a60;
    v125 = v115 << 3;
    v126 = v1 + 16;
    *(uint32_u *)v126 = v121 - (v121 & 0xfffffff8);
    v127 = v1 + 48;
    *(uint32_u *)v127 = v125;
    v128 = zext256_32((uint32_t)v77);
    v129 = v_shuffle32x8(zext256_32(v125), zext256_32(v125), 0, 0, 0, 0, 0, 0, 0, 0);
    v130 = v_add32x8(v_mul32x8(v22, v_shuffle32x8(zext256_32(v115), zext256_32(v115), 0, 0, 0, 0, 0, 0, 0, 0)), v_shuffle32x8(v128, v128, 0, 0, 0, 0, 0, 0, 0, 0));
    if (v115 > 0xffff) {
        v131 = v123;
        v132 = trunc128_256(v130);
        v133 = extract128_256(v130, 128);
    } else {
        v134 = v77 + 0x40000;
        if (v119 <= v134) {
            v135 = 0;
        } else {
            v135 = (v119 - v134 - 1 + v115) / v115;
        }
        v136 = v135 >> 3;
        v137 = v136 < v123 ? v136 : v123;
        v138 = v123 - v137;
        v139 = v1 + 32;
        *(uint32_u *)v139 = v138;
        if (v137 == 0) {
            v131 = v138;
            v132 = trunc128_256(v130);
            v133 = extract128_256(v130, 128);
        } else {
            v140 = *(uint64_u *)v21;
            v141 = *(uint32_u *)v12;
            v142 = trunc128_256(v130);
            v143 = extract128_256(v130, 128);
            v144 = v137;
            do {
                v145 = concat256_128(v143, v142);
                v146 = v_ashr32x8(v145, 16);
                v147 = v_sub32x8(v146, v_shuffle32x8(v146, v146, 0, 0, 8, 8, 4, 4, 12, 12));
                v148 = v_add32x8(v145, v129);
                if (v25) goto continue_b42;
                v149 = v23;
                v150 = v11;
                do {
                    v151 = *(ptr_u *)(v149 + (v140 - v23));
                    v152 = v151 + ((uint64_t)(uint32_t)v77 >> 16 << 2);
                    v153 = v151 + ((uint64_t)(uint32_t)(v77 + ((uint64_t)v115 << 2)) >> 16 << 2);
                    v154 = *(uint128_u *)(v152 + 4);
                    __unknown("unlifted vpermilps", /*xmm2*/ *(uint128_u *)v152, /*xmm7*/ trunc128_256(v147), /*ymm2h*/ *(uint128_u *)v153, /*ymm7h*/ extract128_256(v147, 128), /*out ymm4h*/ &v155, /*out xmm4*/ &v156);
                    v157 = *(ptr_u *)v149;
                    __unknown("unlifted vpermilps", /*xmm2*/ v154, /*xmm7*/ trunc128_256(v147), /*ymm2h*/ *(uint128_u *)(v153 + 4), /*ymm7h*/ extract128_256(v147, 128), /*out ymm3h*/ &v158, /*out xmm3*/ &v159);
                    v160 = concat256_128(v155, v156);
                    *(v256_t *)v157 = v_fmuladd32x8(v_fsub32x8(concat256_128(v158, v159), v160), v_fmul32x8(v_sitof32x8(and256(v124, v145)), v117), v160);
                    v149 = v149 + 8;
                    v150 = v150 - 1;
                } while (v150 != 0);
                if ((uint8_t)v9 < 16) {
                    v161 = 0;
                } else {
                    v162 = 0;
                    v163 = 8;
                    do {
                        v164 = v23 + (v162 << 3);
                        *(v256_t *)v164 = v_add64x4(v118, *(v256_t *)v164);
                        v165 = (uint32_t)v162 + 16;
                        v166 = v23 + ((uint64_t)(uint32_t)(v163 - 4) << 3);
                        *(v256_t *)v166 = v_add64x4(v118, *(v256_t *)v166);
                        v167 = v23 + ((uint64_t)(uint32_t)v163 << 3);
                        *(v256_t *)v167 = v_add64x4(v118, *(v256_t *)v167);
                        v168 = v23 + ((uint64_t)(uint32_t)(v163 + 4) << 3);
                        *(v256_t *)v168 = v_add64x4(v118, *(v256_t *)v168);
                        v162 = v165;
                        v163 = (uint32_t)v163 + 16;
                    } while (v165 < (v141 & 0xf0));
                    if (v165 >= v10) goto continue_b42;
                    v161 = v165;
                }
                v169 = v23 + (v161 << 3);
                v170 = v10 - (uint32_t)v161;
                do {
                    *(uint64_u *)v169 = *(uint64_u *)v169 + 32;
                    v169 = v169 + 8;
                    v170 = v170 - 1;
                } while (v170 != 0);
            continue_b42:
                v77 = (uint32_t)v77 + v125;
                v142 = trunc128_256(v148);
                v143 = extract128_256(v148, 128);
                v144 = v144 - 1;
            } while (v144 != 0);
            v131 = *(uint32_u *)v139;
            v132 = trunc128_256(v148);
            v133 = extract128_256(v148, 128);
            a4 = (struct s_14107e820_3 *)shadow_3;
        }
    }
    if (v131 == 0) {
        v171 = v115;
    } else {
        v171 = v115;
        v172 = v125;
        do {
            v173 = concat256_128(v133, v132);
            v174 = v131 - 1;
            v175 = v1 + 32;
            *(uint32_u *)v175 = v174;
            v176 = v_add32x8(v173, v129);
            if ((uint32_t)v11 == 0) {
                v131 = v174;
                goto continue_b56;
            }
            v177 = *(uint32_u *)v1;
            v178 = v77 + (v171 << 2);
            v179 = v77 + (v171 << 1);
            v180 = v1 + 96;
            *(uint64_u *)v180 = (uint64_t)(uint32_t)(v77 + ((uint64_t)(v177 * 3) << 1)) >> 16;
            v181 = *(uint64_u *)v180;
            v182 = *(uint64_u *)v14;
            v183 = v1 + 104;
            *(uint64_u *)v183 = (uint64_t)(v177 * 7 + (uint32_t)v77) >> 16;
            v184 = *(uint64_u *)v183;
            v185 = *(uint64_u *)v21 - v23;
            for (;;) {
                v186 = *(ptr_u *)(v185 + v23);
                v187 = concat256_128(((uint128_t)*(uint64_u *)(v186 + ((uint64_t)(v178 + (uint32_t)v171) >> 16 << 2)) << 64) | *(uint64_u *)(v186 + ((uint64_t)v178 >> 16 << 2)), ((uint128_t)*(uint64_u *)(v186 + ((uint64_t)(uint32_t)(v171 + v77) >> 16 << 2)) << 64) | *(uint64_u *)(v186 + ((uint64_t)(uint32_t)v77 >> 16 << 2)));
                v188 = concat256_128(((uint128_t)*(uint64_u *)(v186 + (v184 << 2)) << 64) | *(uint64_u *)(v186 + (v181 << 2)), ((uint128_t)*(uint64_u *)(v186 + ((uint64_t)((uint32_t)v171 + v179) >> 16 << 2)) << 64) | *(uint64_u *)(v186 + ((uint64_t)v179 >> 16 << 2)));
                v189 = v_shuffle32x8(v187, v188, 0, 2, 8, 10, 4, 6, 12, 14);
                *(v256_t *)*(uint64_u *)v23 = v_fmuladd32x8(v_fsub32x8(v_shuffle32x8(v187, v188, 1, 3, 9, 11, 5, 7, 13, 15), v189), v_fmul32x8(v_sitof32x8(and256(v124, v173)), v117), v189);
                v190 = v182 - 1;
                if (v182 != 1) {
                    v23 = v23 + 8;
                    v182 = v190;
                } else {
                    break;
                }
            }
            v191 = *(uint32_u *)v13;
            v23 = *(uint64_u *)v24;
            if (v191 >= 16) {
                v192 = *(uint32_u *)v12 & 0xf0;
                v193 = 8;
                do {
                    v194 = v23 + (v190 << 3);
                    *(v256_t *)v194 = v_add64x4(v118, *(v256_t *)v194);
                    v195 = (uint32_t)v190 + 16;
                    v196 = v23 + ((uint64_t)(uint32_t)(v193 - 4) << 3);
                    *(v256_t *)v196 = v_add64x4(v118, *(v256_t *)v196);
                    v197 = v23 + ((uint64_t)(uint32_t)v193 << 3);
                    *(v256_t *)v197 = v_add64x4(v118, *(v256_t *)v197);
                    v198 = v23 + ((uint64_t)(uint32_t)(v193 + 4) << 3);
                    *(v256_t *)v198 = v_add64x4(v118, *(v256_t *)v198);
                    v190 = v195;
                    v193 = (uint32_t)v193 + 16;
                } while (v195 < v192);
                if (v195 >= v191) {
                    v172 = *(uint32_u *)v127;
                    v131 = *(uint32_u *)v175;
                    v11 = v191;
                    v171 = *(uint32_u *)v1;
                    goto continue_b56;
                }
                v190 = v195;
            }
            v199 = v23 + (v190 << 3);
            v200 = v191 - (uint32_t)v190;
            do {
                *(uint64_u *)v199 = *(uint64_u *)v199 + 32;
                v199 = v199 + 8;
                v200 = v200 - 1;
            } while (v200 != 0);
            v172 = *(uint32_u *)v127;
            v131 = *(uint32_u *)v175;
            v11 = v191;
            v171 = *(uint32_u *)v1;
        continue_b56:
            v77 = (uint32_t)v77 + v172;
            v132 = trunc128_256(v176);
            v133 = extract128_256(v176, 128);
        } while (v131 != 0);
        a4 = (struct s_14107e820_3 *)shadow_3;
    }
    if (*(uint32_u *)v126 != 0) {
        v201 = *(uint32_u *)v126;
        v202 = (uint32_t)v77 >> 16;
        do {
            v203 = (uint16_t)v77;
            if ((uint32_t)v11 < 4) {
                if ((uint32_t)v11 == 0) goto continue_b68;
                v204 = 0;
                v205 = 0;
                v206 = (float)v203;
                v207 = *(uint64_u *)v21 - v23;
                v208 = (uint32_t)v202;
                v209 = (uint32_t)(v202 + 1);
            } else {
                v209 = (uint32_t)(v202 + 1);
                v208 = (uint32_t)v202;
                v207 = *(uint64_u *)v21 - v23;
                v210 = ((uint32_t)(v11 - 4) >> 2) + 1;
                v206 = (float)v203;
                v211 = v210 << 2;
                v212 = v1 + 72;
                *(uint64_u *)v212 = (uint64_t)v210 << 2;
                v213 = v206 * 1.5258789e-5f;
                v214 = v23 + 8;
                v215 = v210;
                do {
                    v216 = v214 - 8;
                    v217 = *(ptr_u *)v216;
                    v218 = *(ptr_u *)(v214 + v207 - 8);
                    v219 = v214 + 32;
                    v220 = v208 << 2;
                    v221 = *(float_u *)(v218 + v220);
                    v222 = v209 << 2;
                    v223 = *(float_u *)(v218 + v222);
                    *(ptr_u *)v216 = v217 + 4;
                    v224 = v219 + v207;
                    v225 = *(ptr_u *)(v224 - 32);
                    *(float_u *)v217 = f32_fma(v213, v223 - v221, v221);
                    v226 = *(ptr_u *)v214;
                    v227 = *(float_u *)(v225 + v220);
                    v228 = *(float_u *)(v225 + v222) - v227;
                    *(ptr_u *)v214 = v226 + 4;
                    v229 = *(ptr_u *)(v224 - 24);
                    *(float_u *)v226 = f32_fma(v213, v228, v227);
                    v230 = v214 + 8;
                    v231 = *(ptr_u *)v230;
                    v232 = *(float_u *)(v229 + v220);
                    v233 = *(float_u *)(v229 + v222) - v232;
                    *(ptr_u *)v230 = v231 + 4;
                    v234 = *(ptr_u *)(v224 - 16);
                    *(float_u *)v231 = f32_fma(v213, v233, v232);
                    v235 = v214 + 16;
                    v236 = *(ptr_u *)v235;
                    v237 = *(float_u *)(v234 + v220);
                    v238 = *(float_u *)(v234 + v222) - v237;
                    *(ptr_u *)v235 = v236 + 4;
                    *(float_u *)v236 = f32_fma(v213, v238, v237);
                    v214 = v219;
                    v215 = v215 - 1;
                } while (v215 != 0);
                if (v211 >= (uint32_t)v11) {
                    v171 = *(uint32_u *)v1;
                    goto continue_b68;
                }
                v204 = *(uint64_u *)v212;
                v205 = v211;
            }
            v239 = v23 + (v204 << 3);
            v240 = (uint32_t)v11 - v205;
            do {
                v241 = *(ptr_u *)(v239 + v207);
                v242 = *(ptr_u *)v239;
                v243 = *(float_u *)(v241 + (v208 << 2));
                v244 = *(float_u *)(v241 + (v209 << 2));
                *(ptr_u *)v239 = v242 + 4;
                *(float_u *)v242 = f32_fma(v206 * 1.5258789e-5f, v244 - v243, v243);
                v239 = v239 + 8;
                v240 = v240 - 1;
            } while (v240 != 0);
            v171 = *(uint32_u *)v1;
        continue_b68:
            v245 = (uint32_t)v77 + (uint32_t)v171;
            v201 = v201 - 1;
            v77 = v245;
            v202 = v245 >> 16;
        } while (v201 != 0);
        v77 = v245;
        a4 = (struct s_14107e820_3 *)shadow_3;
    }
    v246 = *(uint32_u *)v2;
    v247 = (uint32_t)v77 >> 16;
    v248 = v247 < v246 ? v247 : v246;
    *(uint32_u *)v126 = v248;
    if (v248 == 0) {
        v249 = v248;
    } else {
        if ((uint32_t)v11 < 4) {
            if ((uint32_t)v11 == 0) {
                v249 = v248;
                goto L_b83;
            }
            v250 = 0;
            v251 = 0;
        } else {
            v252 = (struct s_14107e820_40 *)shadow_0;
            v253 = ((uint32_t)(v11 - 4) >> 2) + 1;
            v254 = v253 << 2;
            v255 = 0;
            v251 = 0;
            v256 = 2;
            v257 = v253;
            do {
                v255 = v255 + 16;
                *(uint32_u *)(v255 + a4->f0x20_64 - 16) = *(uint32_u *)(v252->f0x0_64 + ((a4->f0x28_32 + (v252->f0x10_16 * v251 + v248)) << 2) - 4);
                v258 = v251 << 2;
                *(uint32_u *)(a4->f0x20_64 + v258 + 4) = *(uint32_u *)(v252->f0x0_64 + ((a4->f0x28_32 + (v252->f0x10_16 * (v256 - 1) + v248)) << 2) - 4);
                *(uint32_u *)(a4->f0x20_64 + v258 + 8) = *(uint32_u *)(v252->f0x0_64 + ((a4->f0x28_32 + (v252->f0x10_16 * v256 + v248)) << 2) - 4);
                *(uint32_u *)(a4->f0x20_64 + v258 + 12) = *(uint32_u *)(v252->f0x0_64 + ((a4->f0x28_32 + (v252->f0x10_16 * (v256 + 1) + v248)) << 2) - 4);
                v251 = v251 + 4;
                v256 = v256 + 4;
                v257 = v257 - 1;
            } while (v257 != 0);
            v249 = *(uint32_u *)v126;
            if (v254 >= (uint32_t)v11) goto L_b83;
            v250 = v254;
        }
        v259 = (struct s_14107e820_41 *)shadow_0;
        v260 = (uint32_t)v11 - v250;
        do {
            *(uint32_u *)(a4->f0x20_64 + (v251 << 2)) = *(uint32_u *)(v259->f0x0_64 + ((a4->f0x28_32 + (v259->f0x10_16 * v251 + v248)) << 2) - 4);
            v251 = v251 + 1;
            v260 = v260 - 1;
        } while (v260 != 0);
        v249 = *(uint32_u *)v126;
    }
L_b83:
    v261 = *(uint32_u *)v122 + *(uint32_u *)v8;
    v262 = (struct s_14107e820_42 *)shadow_1;
    v263 = (struct s_14107e820_43 *)shadow_0;
    a4->f0x30_32 = (uint32_t)v77 - (v249 << 16);
    v263->f0x12_16 = v263->f0x12_16 - (uint16_t)v249;
    v262->f0x12_16 = (uint16_t)v261 + a4->f0x2c_16;
    if (v249 != *(uint32_u *)v2) {
        a4->f0x28_32 = a4->f0x28_32 + v249;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v261 != shadow_2) {
        a4->f0x2c_32 = a4->f0x2c_32 + v261;
        v264 = 43;
    } else {
        v264 = 45;
    }
    return v264;
}
