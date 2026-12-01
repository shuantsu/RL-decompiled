/* sub_1410f6500 @ 0x1410f6500
 * 3241 bytes, 31 blocks, 678 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410f68b1 __chkstk
 *   0x1410f68d5 __chkstk
 * structure: 14 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f3fe20 g_141f3fe20 read|addr|indexed 16
 *   0x141f3fe30 g_141f3fe30 read|addr|indexed 16
 *   0x141f3fe40 g_141f3fe40 read|addr|indexed 16
 *   0x141f3fe50 g_141f3fe50 read|addr|indexed 16
 *   0x141f40220 g_141f40220 addr
 * interface:
 *   signature: void sub_1410f6500(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f6500_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f6500_1) == 20, "");

struct s_1410f6500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f6500_32 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64;
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[192];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    uint8_t _pad_0x244[16];
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f6500_0) == 600, "");

struct s_1410f6500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f6500_32) == 36, "");

struct s_1410f6500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f6500_33) == 18, "");

// 0x1410f6500 sub_1410f6500 (3241 bytes)
// likely: that there is no result (heuristic)
void sub_1410f6500(struct s_1410f6500_0 *a1, struct s_1410f6500_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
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
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    struct s_1410f6500_32 *v1;
    uint32_t v2, v8, v15, v19, v21, v26, v45, v66, v68, v69, v71, v76, v78, v83, v84, v85, v87, v92, v94,
        v103, v109, v111, v118, v123, v129, v131, v135, v139, v140, v146, v150, v155, v183, v185, v187;
    float v3, v5, v6, v7, v9, v10, v11, v14, v16, v17, v54, v64, v65, v145, v147, v154, v161, v173;
    int64_t v4;
    uint16_t v12;
    uint128_t v13, v18, v20, v22, v31, v32, v33, v34, v36, v38, v40, v42, v44, v46, v75, v90, v91, v108,
        v128, v134, v143, v144, v148, v149, v152, v156, v157, v158, v159, v160, v172, v175, v176;
    void *v23, *v24, *v25, *v27, *v28, *v29, *v30, *v55, *v56, *v61, *v80, *v102, *v105, *v115, *v119,
        *v122, *v125, *v133, *v136, *v162, *v165, *v166, *v167, *v168, *v169, *v170, *v171;
    uint64_t v35, v37, v39, v41, v43, v47, v48, v49, v51, v52, v53, v57, v58, v59, v60, v62, v63, v67,
        v70, v72, v73, v74, v77, v79, v81, v82, v86, v88, v89, v93, v95, v96, v97, v98, v99, v100, v101,
        v104, v106, v107, v110, v112, v113, v114, v116, v117, v120, v121, v124, v126, v127, v130, v132,
        v138, v141, v142, v151, v153, v163, v164, v174, v177, v178, v179, v180, v181, v182, v184, v186,
        v188, v189, v190;
    bool v50;
    struct s_1410f6500_33 *v137;
    uint8_t local_368[32];
    uint64_t local_348;
    uint32_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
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
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = (struct s_1410f6500_32 *)a1->f0x10_64;
    v2 = a1->f0x44_32;
    v3 = a1->f0x23c_f32;
    v4 = v1->f0x18_32;
    v5 = a1->f0x240_f32;
    v6 = v1->f0x10_f32 - v3;
    local_58 = xmm6;
    v7 = v1->f0x14_f32;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = xmm9;
    local_98 = xmm10;
    local_a8 = xmm11;
    local_b8 = xmm12;
    local_c8 = xmm13;
    local_d8 = xmm14;
    local_e8 = xmm15;
    local_138 = ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2));
    v8 = a1->f0x48_32;
    v9 = a1->f0x238_f32;
    v10 = a1->f0x230_f32;
    v11 = a1->f0x234_f32;
    local_128 = ((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8));
    local_2b0 = a2->f0x0_64;
    v12 = a2->f0x10_16;
    v13 = insert128(0xc0000000, as_u32(-2.0f / (float)v4), 0, 32);
    local_2a8 = a1->f0x168_64;
    local_148 = v_shuffle32x4(v13, v13, 0, 0, 4, 4);
    local_1e8 = a1->f0x28_64;
    local_2c0 = a1->f0x30_64;
    local_1e0 = a1->f0x38_64;
    local_2e8 = a1->f0x110_64;
    local_2e0 = a1->f0x118_64;
    local_238 = a1->f0x120_64;
    local_2b8 = a1->f0x128_64;
    v14 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v12));
    local_338 = a1->f0x150_64;
    local_1f8 = a1->f0x160_64;
    v15 = a1->f0x4c_32;
    v16 = v6 * v14;
    local_218 = a1->f0x158_64;
    v17 = (v7 - v5) * v14;
    v18 = ((uint128_t)v15 << 96) | (((uint128_t)v15 << 64) | (((uint64_t)v15 << 32) | v15));
    local_118 = ((uint128_t)as_u32(v16) << 96) | (((uint128_t)as_u32(v16) << 64) | (((uint64_t)as_u32(v16) << 32) | as_u32(v16)));
    local_108 = ((uint128_t)as_u32(v17) << 96) | (((uint128_t)as_u32(v17) << 64) | (((uint64_t)as_u32(v17) << 32) | as_u32(v17)));
    *(uint128_u *)local_1c8 = v18;
    v19 = v1->f0x20_32;
    v20 = *(uint128_u *)((void *)a1 + 368);
    v21 = a1->f0x254_32;
    v22 = *(uint128_u *)((void *)a1 + 432);
    v23 = (void *)a1->f0x90_64;
    v24 = (void *)a1->f0x98_64;
    v25 = (void *)a1->f0xa0_64;
    v26 = v21 - 1;
    v27 = (void *)a1->f0xa8_64;
    v28 = (void *)a1->f0xb0_64;
    v29 = (void *)a1->f0xb8_64;
    v30 = (void *)a1->f0xc0_64;
    v31 = *(uint128_u *)((void *)a1 + 496);
    v32 = *(uint128_u *)((void *)a1 + 512);
    v33 = *(uint128_u *)((void *)a1 + 528);
    v34 = *(uint128_u *)((void *)a1 + 544);
    local_330 = a1->f0x130_64;
    local_328 = a1->f0x138_64;
    local_320 = a1->f0x140_64;
    local_318 = a1->f0x148_64;
    local_348 = a1->f0xc8_64;
    local_308 = a1->f0xd0_64;
    local_310 = a1->f0xd8_64;
    local_2d8 = a1->f0xe0_64;
    v35 = a1->f0xe8_64;
    local_1b8 = v20;
    v36 = *(uint128_u *)((void *)a1 + 384);
    local_2d0 = v35;
    v37 = a1->f0xf0_64;
    local_1a8 = v36;
    v38 = *(uint128_u *)((void *)a1 + 400);
    local_2c8 = v37;
    v39 = a1->f0xf8_64;
    local_188 = v38;
    v40 = *(uint128_u *)((void *)a1 + 416);
    local_300 = v39;
    v41 = a1->f0x100_64;
    local_168 = v40;
    v42 = *(uint128_u *)((void *)a1 + 448);
    local_2f8 = v41;
    v43 = a1->f0x108_64;
    local_198 = v42;
    v44 = *(uint128_u *)((void *)a1 + 464);
    local_2f0 = v43;
    v45 = a2->f0x12_16;
    local_178 = v44;
    v46 = *(uint128_u *)((void *)a1 + 480);
    shadow_2 = v45;
    local_f8 = v22;
    local_158 = v46;
    local_340 = v21;
    shadow_3 = v26;
    if (v19 == 0) {
        v47 = ((uint64_t)v26 << 6) + (uint64_t)g_141f3fe20;
    } else {
        v47 = (uint64_t)&g_141f40220;
    }
    local_240 = v47;
    v48 = (uint64_t)v21 << 4;
    v49 = v48 + 15;
    v50 = v49 > v48;
    if (v50) {
        v51 = v49;
    } else {
        v51 = 0xffffffffffffff0;
    }
    __chkstk();
    v52 = (uint64_t)local_368 - (v51 & 0xfffffffffffffff0);
    local_1f0 = v52 + 32;
    if (!v50) {
        v49 = 0xffffffffffffff0;
    }
    __chkstk();
    v53 = v52 - (v49 & 0xfffffffffffffff0) + 32;
    if (shadow_2 == 0) {
        v54 = v10;
        v55 = (void *)local_308;
        v56 = (void *)local_310;
        v57 = local_2d8;
        v58 = local_2d0;
        v59 = local_2c8;
    } else {
        v60 = local_2e8;
        v61 = (void *)local_348;
        v55 = (void *)local_308;
        v56 = (void *)local_310;
        local_230 = v60 + 4;
        local_228 = v60 + 8;
        local_220 = v60 + 12;
        v62 = local_2e0;
        local_210 = v62 + 4;
        local_208 = v62 + 8;
        local_200 = v62 + 12;
        v63 = v26;
        v64 = v3;
        v65 = v5;
        do {
            v66 = *(uint32_u *)v24;
            v67 = (uint64_t)v23 + 16;
            v68 = *(uint32_u *)v23;
            v69 = *(uint32_u *)v25;
            local_348 = v67 < local_338 ? v67 : local_2e8;
            v70 = (uint64_t)v24 + 16;
            v71 = *(uint32_u *)v27;
            v72 = (uint64_t)v25 + 16;
            v73 = local_338;
            local_2a0 = v70 < local_338 ? v70 : local_230;
            v74 = (uint64_t)v27 + 16;
            local_298 = v72 < v73 ? v72 : local_228;
            v75 = v_fmul32x4(((uint128_t)(((uint64_t)v71 << 32) | v69) << 64) | (((uint64_t)v66 << 32) | v68), local_1b8);
            local_290 = v74 < local_338 ? v74 : local_220;
            v31 = v_fadd32x4(v75, v_fmul32x4(v31, v22));
            v76 = 0;
            do {
                v77 = v76;
                v78 = v76 + 1;
                *(uint128_u *)(v53 + (v77 << 4)) = v_fmul32x4(v31, *(uint128_u *)(g_141f3fe20 + (v77 << 6)));
                v76 = v78;
            } while (v76 < (uint32_t)v63);
            v79 = local_218;
            v80 = (void *)local_240;
            v81 = local_2e0;
            *(uint128_u *)(v53 + ((uint64_t)v78 << 4)) = v_fmul32x4(v31, *(uint128_u *)v80);
            v82 = (uint64_t)v28 + 16;
            v83 = *(uint32_u *)v29;
            v84 = *(uint32_u *)v28;
            v85 = *(uint32_u *)v30;
            local_288 = v82 < v79 ? v82 : v81;
            v86 = (uint64_t)v29 + 16;
            v87 = *(uint32_u *)v61;
            local_280 = v86 < v79 ? v86 : local_210;
            v88 = (uint64_t)v30 + 16;
            v89 = (uint64_t)v61 + 16;
            v90 = v_fmul32x4(local_198, v32);
            local_278 = v88 < v79 ? v88 : local_208;
            v91 = v_fmul32x4(((uint128_t)(((uint64_t)v87 << 32) | v85) << 64) | (((uint64_t)v83 << 32) | v84), local_1a8);
            local_270 = v89 < v79 ? v89 : local_200;
            v32 = v_fadd32x4(v91, v90);
            v92 = 0;
            do {
                v93 = v92;
                v94 = v92 + 1;
                v95 = v53 + (v93 << 4);
                *(uint128_u *)v95 = v_fadd32x4(v_fmul32x4(v32, *(uint128_u *)(g_141f3fe30 + (v93 << 6))), *(uint128_u *)v95);
                v92 = v94;
            } while (v92 < (uint32_t)v63);
            v96 = local_1f8;
            v97 = local_238;
            v98 = v53 + ((uint64_t)v94 << 4);
            *(uint128_u *)v98 = v_fadd32x4(v_fmul32x4(v32, *(uint128_u *)(v80 + 16)), *(uint128_u *)v98);
            v99 = (uint64_t)v55 + 16;
            v100 = ((uint64_t)*(uint32_u *)v56 << 32) | *(uint32_u *)v55;
            v101 = (uint64_t)v56 + 16;
            local_1d8 = v99 < v96 ? v99 : v97;
            local_268 = v101 < v96 ? v101 : v97 + 4;
            v102 = (void *)local_2d8;
            v103 = *(uint32_u *)v102;
            v104 = (uint64_t)v102 + 16;
            local_260 = v104 < v96 ? v104 : v97 + 8;
            v105 = (void *)local_2d0;
            v106 = (uint64_t)v105 + 16;
            v107 = ((uint64_t)*(uint32_u *)v105 << 32) | v103;
            v108 = v_fmul32x4(local_178, v33);
            local_258 = v106 < v96 ? v106 : v97 + 12;
            v33 = v_fadd32x4(v_fmul32x4(((uint128_t)v107 << 64) | v100, local_188), v108);
            v109 = 0;
            do {
                v110 = v109;
                v111 = v109 + 1;
                v112 = v53 + (v110 << 4);
                *(uint128_u *)v112 = v_fadd32x4(v_fmul32x4(v33, *(uint128_u *)(g_141f3fe40 + (v110 << 6))), *(uint128_u *)v112);
                v109 = v111;
            } while (v109 < (uint32_t)v63);
            v113 = local_2a8;
            v114 = local_2b8;
            v115 = (void *)local_2c8;
            v116 = v53 + ((uint64_t)v111 << 4);
            *(uint128_u *)v116 = v_fadd32x4(v_fmul32x4(v33, *(uint128_u *)(v80 + 32)), *(uint128_u *)v116);
            v117 = (uint64_t)v115 + 16;
            v118 = *(uint32_u *)v115;
            local_250 = v117 < v113 ? v117 : v114;
            v119 = (void *)local_300;
            v120 = (uint64_t)v119 + 16;
            v121 = ((uint64_t)*(uint32_u *)v119 << 32) | v118;
            local_248 = v120 < v113 ? v120 : v114 + 4;
            v122 = (void *)local_2f8;
            v123 = *(uint32_u *)v122;
            v124 = (uint64_t)v122 + 16;
            local_310 = v124 < v113 ? v124 : v114 + 8;
            v125 = (void *)local_2f0;
            v126 = (uint64_t)v125 + 16;
            v127 = ((uint64_t)*(uint32_u *)v125 << 32) | v123;
            v128 = v_fmul32x4(local_158, v34);
            local_308 = v126 < v113 ? v126 : v114 + 12;
            v34 = v_fadd32x4(v_fmul32x4(((uint128_t)v127 << 64) | v121, local_168), v128);
            v129 = 0;
            do {
                v130 = v129;
                v131 = v129 + 1;
                v132 = v53 + (v130 << 4);
                *(uint128_u *)v132 = v_fadd32x4(v_fmul32x4(v34, *(uint128_u *)(g_141f3fe50 + (v130 << 6))), *(uint128_u *)v132);
                v129 = v131;
            } while (v129 < (uint32_t)v63);
            v133 = (void *)local_1f0;
            v134 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v32, v31), v33), v34);
            v135 = local_340;
            v136 = (void *)local_2b0;
            v137 = (struct s_1410f6500_33 *)shadow_1;
            v138 = v53 + ((uint64_t)v131 << 4);
            *(uint128_u *)v138 = v_fadd32x4(v_fmul32x4(v34, *(uint128_u *)(v80 + 48)), *(uint128_u *)v138);
            v139 = 0;
            do {
                v140 = v139 + 1;
                v141 = (uint64_t)v139 << 4;
                *(uint128_u *)(v133 + v141) = *(uint32_u *)(v136 + ((uint64_t)(v137->f0x10_16 * v139) << 2));
                v142 = v53 + v141;
                v143 = *(uint128_u *)v142;
                v144 = v_fadd32x4(insert128(v143, (uint64_t)(v143 >> 64), 0, 64), v143);
                *(uint128_u *)v142 = v_fadd32x4(v_shuffle32x4(v144, v144, 1, 1, 5, 5), v144);
                v139 = v140;
            } while (v139 < v135);
            v63 = shadow_3;
            v145 = v64 + v16;
            v146 = local_340;
            v147 = v65 + v17;
            v148 = v_fadd32x4(insert128(v134, (uint64_t)(v134 >> 64), 0, 64), v134);
            v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v148);
            v150 = 0;
            do {
                v151 = (uint64_t)v150 << 4;
                v152 = *(uint128_u *)(v133 + v151);
                v153 = v53 + v151;
                v154 = as_f32((uint32_t)v152) * v145 + as_f32((uint32_t)*(uint128_u *)v153) * v147;
                *(uint128_u *)v153 = insert128(v152, as_u32(v154), 0, 32);
                v155 = v150 + 1;
                *(float_u *)(v136 + ((uint64_t)(v137->f0x10_16 * v150) << 2)) = v154;
                v150 = v155;
            } while (v150 < v146);
            v156 = v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 4, 4), local_148);
            local_2b0 = (uint64_t)v136 + 4;
            v157 = v_fadd32x4(v34, v156);
            v158 = v_fadd32x4(v31, v156);
            v159 = v_fadd32x4(v33, v156);
            v160 = v_fadd32x4(v32, v156);
            v161 = as_f32((uint32_t)*(uint128_u *)v133);
            if (v146 < 2) {
                v54 = v161;
            } else {
                v162 = v133 + 16;
                v163 = v63;
                do {
                    v54 = v161 + *(float_u *)v162;
                    v161 = v54;
                    v162 = v162 + 16;
                    v163 = v163 - 1;
                } while (v163 != 0);
            }
            v164 = local_1e8;
            v11 = v9 * v11 + v54 - v10;
            if (v164 == 0) {
                v18 = insert128(((uint128_t)as_u32(v9) << 96) | (((uint128_t)as_u32(v9) << 64) | (((uint64_t)as_u32(v9) << 32) | as_u32(v9))), as_u32(v11), 0, 32);
            } else {
                v165 = (void *)local_2c0;
                v18 = *(uint32_u *)v165;
                v166 = v165 + 4;
                v167 = (void *)local_1e0;
                *(float_u *)v165 = v11;
                local_2c0 = v166 != v167 ? (uint64_t)v166 : v164;
            }
            v168 = (void *)local_328;
            v169 = (void *)local_320;
            v170 = (void *)local_318;
            v171 = (void *)local_330;
            v172 = local_138;
            v173 = as_f32((uint32_t)local_128) * *(float_u *)local_1c8;
            v174 = local_2e8;
            v25 = (void *)local_298;
            v56 = (void *)local_268;
            *(uint128_u *)local_1c8 = v18;
            v175 = insert128(v172, as_u32(as_f32((uint32_t)v172) * as_f32((uint32_t)v18) + v173), 0, 32);
            v176 = v_shuffle32x4(v175, v175, 0, 0, 4, 4);
            *(uint128_u *)v171 = v_fadd32x4(v_shuffle32x4(v158, v_shuffle32x4(v158, v160, 3, 3, 4, 4), 1, 2, 4, 7), v176);
            v177 = (uint64_t)v171 + 16;
            v22 = local_f8;
            v178 = local_338;
            *(uint128_u *)v168 = v_fadd32x4(v_shuffle32x4(v160, v_shuffle32x4(v160, v159, 3, 3, 4, 4), 1, 2, 4, 7), v176);
            v179 = (uint64_t)v168 + 16;
            v23 = (void *)local_348;
            v27 = (void *)local_290;
            local_330 = v177 < v178 ? v177 : v174;
            v180 = (uint64_t)v169 + 16;
            local_328 = v179 < v79 ? v179 : local_2e0;
            v30 = (void *)local_278;
            v28 = (void *)local_288;
            v181 = (uint64_t)v170 + 16;
            local_320 = v180 < v96 ? v180 : v97;
            v29 = (void *)local_280;
            v182 = v181 < local_2a8 ? v181 : v114;
            v183 = shadow_2;
            shadow_2 = v183 - 1;
            local_2d8 = local_260;
            local_2d0 = local_258;
            local_2c8 = local_250;
            v184 = local_248;
            *(uint128_u *)v169 = v_fadd32x4(v_shuffle32x4(v159, v_shuffle32x4(v159, v157, 3, 3, 4, 4), 1, 2, 4, 7), v176);
            v24 = (void *)local_2a0;
            v185 = local_108;
            local_300 = v184;
            v186 = local_310;
            *(uint128_u *)v170 = v_fadd32x4(v_shuffle32x4(v157, v_shuffle32x4(v157, v158, 3, 3, 4, 4), 1, 2, 4, 7), v176);
            v61 = (void *)local_270;
            v187 = local_118;
            local_2f8 = v186;
            v188 = local_308;
            local_318 = v182;
            v55 = (void *)local_1d8;
            local_2f0 = v188;
            v64 = v145;
            v16 = as_f32(v187);
            v65 = v147;
            v17 = as_f32(v185);
            v10 = v54;
        } while (v183 != 1);
        v58 = local_258;
        v57 = local_260;
        v59 = local_250;
        local_300 = local_248;
        local_2f8 = local_310;
        local_2f0 = local_308;
        local_330 = local_330;
        local_328 = local_328;
        local_320 = local_320;
        local_318 = local_318;
        a1 = (struct s_1410f6500_0 *)shadow_0;
        local_348 = (uint64_t)v61;
    }
    v189 = local_2c0;
    a1->f0x4c_32 = v18;
    a1->f0x230_f32 = v54;
    a1->f0x234_f32 = v11;
    a1->f0x30_64 = v189;
    a1->f0x130_64 = local_330;
    a1->f0x138_64 = local_328;
    a1->f0x140_64 = local_320;
    a1->f0x148_64 = local_318;
    a1->f0xc8_64 = local_348;
    a1->f0xf8_64 = local_300;
    a1->f0x100_64 = local_2f8;
    v190 = local_2f0;
    *(uint128_u *)((void *)a1 + 496) = v31;
    *(uint128_u *)((void *)a1 + 512) = v32;
    *(uint128_u *)((void *)a1 + 528) = v33;
    *(uint128_u *)((void *)a1 + 544) = v34;
    a1->f0x108_64 = v190;
    a1->f0x90_64 = (uint64_t)v23;
    a1->f0x98_64 = (uint64_t)v24;
    a1->f0xa0_64 = (uint64_t)v25;
    a1->f0xa8_64 = (uint64_t)v27;
    a1->f0xb0_64 = (uint64_t)v28;
    a1->f0xb8_64 = (uint64_t)v29;
    a1->f0xc0_64 = (uint64_t)v30;
    a1->f0xd0_64 = (uint64_t)v55;
    a1->f0xd8_64 = (uint64_t)v56;
    a1->f0xe0_64 = v57;
    a1->f0xe8_64 = v58;
    a1->f0xf0_64 = v59;
    return;
}
