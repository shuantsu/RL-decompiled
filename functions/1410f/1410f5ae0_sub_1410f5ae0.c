/* sub_1410f5ae0 @ 0x1410f5ae0
 * 2578 bytes, 29 blocks, 551 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410f5df5 __chkstk
 *   0x1410f5e19 __chkstk
 * structure: 13 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f3fe20 g_141f3fe20 read|addr|arg|indexed 16
 *   0x141f3fe30 g_141f3fe30 read|addr|indexed 16
 *   0x141f3fe40 g_141f3fe40 read|addr|indexed 16
 *   0x141f40220 g_141f40220 addr
 * interface:
 *   signature: void sub_1410f5ae0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f5ae0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f5ae0_1) == 20, "");

struct s_1410f5ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f5ae0_32 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[32];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[200];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    uint8_t _pad_0x244[16];
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f5ae0_0) == 600, "");

struct s_1410f5ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f5ae0_32) == 36, "");

struct s_1410f5ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f5ae0_33) == 18, "");

// 0x1410f5ae0 sub_1410f5ae0 (2578 bytes)
// likely: that there is no result (heuristic)
void sub_1410f5ae0(struct s_1410f5ae0_0 *a1, struct s_1410f5ae0_1 *a2)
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
    struct s_1410f5ae0_32 *v1;
    uint32_t v2, v7, v18, v34, v36, v38, v54, v59, v61, v62, v64, v68, v70, v76, v77, v78, v80, v84, v86,
        v94, v99, v104, v106, v112, v113, v122, v127, v146, v152;
    float v3, v5, v6, v8, v9, v10, v11, v12, v16, v17, v46, v47, v57, v58, v118, v119, v126, v132;
    int64_t v4;
    uint16_t v13;
    void *v14, *v21, *v22, *v23, *v24, *v25, *v26, *v48, *v55, *v72, *v90, *v95, *v98, *v101, *v108, *v133,
        *v136, *v137, *v138, *v139, *v140, *v141;
    uint128_t v15, v19, v20, v27, v28, v29, v31, v33, v35, v37, v71, v82, v91, v103, v109, v116, v117,
        v120, v121, v124, v128, v129, v130, v131, v142, v144, v145;
    uint64_t v30, v32, v39, v40, v41, v43, v44, v45, v49, v50, v51, v52, v53, v56, v60, v63, v65, v66,
        v67, v69, v73, v74, v75, v79, v81, v83, v85, v87, v88, v89, v92, v93, v96, v97, v100, v102, v105,
        v107, v111, v114, v115, v123, v125, v134, v135, v143, v147, v148, v149, v150, v151, v153, v154,
        v155;
    bool v42;
    struct s_1410f5ae0_33 *v110;
    uint8_t local_2b8[32];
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
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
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
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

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
    v1 = (struct s_1410f5ae0_32 *)a1->f0x10_64;
    v2 = a1->f0x44_32;
    v3 = a1->f0x240_f32;
    v4 = v1->f0x18_32;
    v5 = v1->f0x14_f32 - v3;
    v6 = a1->f0x23c_f32;
    local_128 = ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2));
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = xmm9;
    local_98 = xmm10;
    local_a8 = xmm11;
    local_b8 = xmm12;
    local_c8 = xmm13;
    local_d8 = xmm14;
    local_e8 = xmm15;
    v7 = a1->f0x48_32;
    v8 = a1->f0x238_f32;
    v9 = v1->f0x10_f32 - v6;
    v10 = a1->f0x4c_f32;
    v11 = a1->f0x230_f32;
    v12 = a1->f0x234_f32;
    local_118 = ((uint128_t)v7 << 96) | (((uint128_t)v7 << 64) | (((uint64_t)v7 << 32) | v7));
    local_268 = a2->f0x0_64;
    v13 = a2->f0x10_16;
    local_228 = a1->f0x158_64;
    v14 = (void *)a1->f0x90_64;
    v15 = insert128(0xc0000000, as_u32(-2.0f / (float)v4), 0, 32);
    local_138 = v_shuffle32x4(v15, v15, 0, 0, 4, 4);
    local_198 = a1->f0x28_64;
    local_238 = a1->f0x30_64;
    local_190 = a1->f0x38_64;
    local_260 = a1->f0x110_64;
    local_258 = a1->f0x118_64;
    local_230 = a1->f0x120_64;
    local_298 = a1->f0x150_64;
    local_1a8 = a1->f0x160_64;
    local_290 = a1->f0x130_64;
    local_288 = a1->f0x138_64;
    v16 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v13));
    local_280 = a1->f0x140_64;
    v17 = v5 * v16;
    local_108 = ((uint128_t)as_u32(v17) << 96) | (((uint128_t)as_u32(v17) << 64) | (((uint64_t)as_u32(v17) << 32) | as_u32(v17)));
    v18 = v1->f0x20_32;
    v19 = *(uint128_u *)((void *)a1 + 368);
    v20 = *(uint128_u *)((void *)a1 + 432);
    v21 = (void *)a1->f0x98_64;
    v22 = (void *)a1->f0xa0_64;
    v23 = (void *)a1->f0xa8_64;
    v24 = (void *)a1->f0xb0_64;
    v25 = (void *)a1->f0xb8_64;
    v26 = (void *)a1->f0xc0_64;
    v27 = *(uint128_u *)((void *)a1 + 496);
    v28 = *(uint128_u *)((void *)a1 + 512);
    v29 = *(uint128_u *)((void *)a1 + 528);
    local_270 = a1->f0xc8_64;
    local_278 = a1->f0xd0_64;
    local_250 = a1->f0xd8_64;
    v30 = a1->f0xe0_64;
    local_188 = v19;
    v31 = *(uint128_u *)((void *)a1 + 384);
    local_248 = v30;
    v32 = a1->f0xe8_64;
    local_178 = v31;
    v33 = *(uint128_u *)((void *)a1 + 400);
    local_240 = v32;
    v34 = a2->f0x12_16;
    local_158 = v33;
    v35 = *(uint128_u *)((void *)a1 + 448);
    shadow_2 = v34;
    v36 = a1->f0x254_32;
    local_168 = v35;
    v37 = *(uint128_u *)((void *)a1 + 464);
    local_f8 = v20;
    v38 = v36 - 1;
    local_148 = v37;
    *(uint32_u *)shadow_3 = v36;
    if (v18 == 0) {
        v39 = ((uint64_t)v38 << 6) + (uint64_t)g_141f3fe20;
    } else {
        v39 = (uint64_t)&g_141f40220;
    }
    local_1e0 = v39;
    v40 = (uint64_t)v36 << 4;
    v41 = v40 + 15;
    v42 = v41 > v40;
    if (v42) {
        v43 = v41;
    } else {
        v43 = 0xffffffffffffff0;
    }
    __chkstk();
    v44 = (uint64_t)local_2b8 - (v43 & 0xfffffffffffffff0);
    local_1a0 = v44 + 32;
    if (!v42) {
        v41 = 0xffffffffffffff0;
    }
    __chkstk();
    v45 = v44 - (v41 & 0xfffffffffffffff0) + 32;
    if (shadow_2 == 0) {
        v46 = v10;
        v47 = v11;
        v48 = (void *)local_270;
        v49 = local_278;
        v50 = local_250;
        v51 = local_248;
        v52 = local_240;
    } else {
        v53 = local_260;
        v48 = (void *)local_270;
        v54 = *(uint32_u *)shadow_3;
        v55 = (void *)local_268;
        local_1d8 = v53 + 4;
        local_1d0 = v53 + 8;
        local_1c8 = v53 + 12;
        v56 = local_258;
        local_1c0 = v56 + 4;
        local_1b8 = v56 + 8;
        local_1b0 = v56 + 12;
        v57 = v6;
        v58 = v3;
        do {
            v59 = *(uint32_u *)v21;
            v60 = (uint64_t)v14 + 16;
            v61 = *(uint32_u *)v14;
            v62 = *(uint32_u *)v22;
            *(uint64_u *)shadow_3 = v60 < local_298 ? v60 : local_260;
            v63 = (uint64_t)v21 + 16;
            v64 = *(uint32_u *)v23;
            v65 = (uint64_t)v22 + 16;
            v66 = local_298;
            local_220 = v63 < local_298 ? v63 : local_1d8;
            v67 = (uint64_t)v23 + 16;
            local_218 = v65 < v66 ? v65 : local_1d0;
            local_210 = v67 < local_298 ? v67 : local_1c8;
            v27 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)v64 << 32) | v62) << 64) | (((uint64_t)v59 << 32) | v61), local_188), v_fmul32x4(v20, v27));
            v68 = 0;
            do {
                v69 = v68;
                v70 = v68 + 1;
                *(uint128_u *)(v45 + (v69 << 4)) = v_fmul32x4(v27, *(uint128_u *)(g_141f3fe20 + (v69 << 6)));
                v68 = v70;
            } while (v68 < v38);
            v71 = v_fmul32x4(v28, local_168);
            v72 = (void *)local_1e0;
            v73 = local_258;
            v74 = local_228;
            *(uint128_u *)(v45 + ((uint64_t)v70 << 4)) = v_fmul32x4(v27, *(uint128_u *)v72);
            v75 = (uint64_t)v24 + 16;
            v76 = *(uint32_u *)v25;
            v77 = *(uint32_u *)v24;
            v78 = *(uint32_u *)v26;
            local_1e8 = v75 < v74 ? v75 : v73;
            v79 = (uint64_t)v25 + 16;
            v80 = *(uint32_u *)v48;
            local_208 = v79 < v74 ? v79 : local_1c0;
            v81 = (uint64_t)v26 + 16;
            v82 = v_fmul32x4(((uint128_t)(((uint64_t)v80 << 32) | v78) << 64) | (((uint64_t)v76 << 32) | v77), local_178);
            v83 = (uint64_t)v48 + 16;
            local_200 = v81 < v74 ? v81 : local_1b8;
            local_1f8 = v83 < v74 ? v83 : local_1b0;
            v28 = v_fadd32x4(v82, v71);
            v84 = 0;
            do {
                v85 = v84;
                v86 = v84 + 1;
                v87 = v45 + (v85 << 4);
                *(uint128_u *)v87 = v_fadd32x4(v_fmul32x4(v28, *(uint128_u *)(g_141f3fe30 + (v85 << 6))), *(uint128_u *)v87);
                v84 = v86;
            } while (v84 < v38);
            v88 = local_1a8;
            v89 = local_230;
            v90 = (void *)local_278;
            v91 = v_fmul32x4(v29, local_148);
            v92 = v45 + ((uint64_t)v86 << 4);
            *(uint128_u *)v92 = v_fadd32x4(v_fmul32x4(v28, *(uint128_u *)(v72 + 16)), *(uint128_u *)v92);
            v93 = (uint64_t)v90 + 16;
            v94 = *(uint32_u *)v90;
            local_278 = v93 < v88 ? v93 : v89;
            v95 = (void *)local_250;
            v96 = (uint64_t)v95 + 16;
            v97 = ((uint64_t)*(uint32_u *)v95 << 32) | v94;
            local_1f0 = v96 < v88 ? v96 : v89 + 4;
            v98 = (void *)local_248;
            v99 = *(uint32_u *)v98;
            v100 = (uint64_t)v98 + 16;
            local_268 = v100 < v88 ? v100 : v89 + 8;
            v101 = (void *)local_240;
            v102 = (uint64_t)v101 + 16;
            v103 = v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v101 << 32) | v99) << 64) | v97, local_158);
            local_270 = v102 < v88 ? v102 : v89 + 12;
            v29 = v_fadd32x4(v103, v91);
            v104 = 0;
            do {
                v105 = v104;
                v106 = v104 + 1;
                v107 = v45 + (v105 << 4);
                *(uint128_u *)v107 = v_fadd32x4(v_fmul32x4(v29, *(uint128_u *)(g_141f3fe40 + (v105 << 6))), *(uint128_u *)v107);
                v104 = v106;
            } while (v104 < v38);
            v108 = (void *)local_1a0;
            v109 = v_fadd32x4(v_fadd32x4(v28, v27), v29);
            v110 = (struct s_1410f5ae0_33 *)shadow_1;
            v111 = v45 + ((uint64_t)v106 << 4);
            *(uint128_u *)v111 = v_fadd32x4(v_fmul32x4(v29, *(uint128_u *)(v72 + 32)), *(uint128_u *)v111);
            v112 = 0;
            do {
                v113 = v112 + 1;
                v114 = (uint64_t)v112 << 4;
                *(uint128_u *)(v108 + v114) = *(uint32_u *)(v55 + ((uint64_t)(v110->f0x10_16 * v112) << 2));
                v115 = v45 + v114;
                v116 = *(uint128_u *)v115;
                v117 = v_fadd32x4(insert128(v116, (uint64_t)(v116 >> 64), 0, 64), v116);
                *(uint128_u *)v115 = v_fadd32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), v117);
                v112 = v113;
            } while (v112 < v54);
            v118 = v57 + v9 * v16;
            v119 = v58 + v17;
            v120 = v_fadd32x4(insert128(v109, (uint64_t)(v109 >> 64), 0, 64), v109);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 1, 1, 5, 5), v120);
            v122 = 0;
            do {
                v123 = (uint64_t)v122 << 4;
                v124 = *(uint128_u *)(v108 + v123);
                v125 = v45 + v123;
                v126 = as_f32((uint32_t)v124) * v118 + as_f32((uint32_t)*(uint128_u *)v125) * v119;
                *(uint128_u *)v125 = insert128(v124, as_u32(v126), 0, 32);
                v127 = v122 + 1;
                *(float_u *)(v55 + ((uint64_t)(v110->f0x10_16 * v122) << 2)) = v126;
                v122 = v127;
            } while (v122 < v54);
            v128 = v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 4, 4), local_138);
            v129 = v_fadd32x4(v128, v29);
            v130 = v_fadd32x4(v128, v27);
            v131 = v_fadd32x4(v128, v28);
            v132 = as_f32((uint32_t)*(uint128_u *)v108);
            if (v54 < 2) {
                v47 = v132;
            } else {
                v133 = v108 + 16;
                v134 = v38;
                do {
                    v47 = v132 + *(float_u *)v133;
                    v132 = v47;
                    v133 = v133 + 16;
                    v134 = v134 - 1;
                } while (v134 != 0);
            }
            v135 = local_198;
            v12 = v8 * v12 + v47 - v11;
            if (v135 == 0) {
                v46 = v12;
            } else {
                v136 = (void *)local_238;
                v46 = *(float_u *)v136;
                v137 = v136 + 4;
                v138 = (void *)local_190;
                *(float_u *)v136 = v12;
                local_238 = v137 != v138 ? (uint64_t)v137 : v135;
            }
            v139 = (void *)local_288;
            v140 = (void *)local_280;
            v141 = (void *)local_290;
            v142 = local_128;
            v143 = local_260;
            v22 = (void *)local_218;
            v23 = (void *)local_210;
            v25 = (void *)local_208;
            v48 = (void *)local_1f8;
            v144 = insert128(v142, as_u32(as_f32((uint32_t)v142) * v46 + as_f32((uint32_t)local_118) * v10), 0, 32);
            v145 = v_shuffle32x4(v144, v144, 0, 0, 4, 4);
            v146 = local_108;
            v20 = local_f8;
            *(uint128_u *)v141 = v_fadd32x4(v145, v_shuffle32x4(v130, v_shuffle32x4(v130, v131, 3, 3, 4, 4), 1, 2, 4, 7));
            v147 = (uint64_t)v141 + 16;
            v148 = local_298;
            *(uint128_u *)v139 = v_fadd32x4(v145, v_shuffle32x4(v131, v_shuffle32x4(v131, v129, 3, 3, 4, 4), 1, 2, 4, 7));
            v149 = (uint64_t)v139 + 16;
            v150 = local_228;
            v14 = *(ptr_u *)shadow_3;
            local_290 = v147 < v148 ? v147 : v143;
            v151 = (uint64_t)v140 + 16;
            local_288 = v149 < v150 ? v149 : local_258;
            v26 = (void *)local_200;
            v24 = (void *)local_1e8;
            v152 = shadow_2;
            shadow_2 = v152 - 1;
            local_250 = local_1f0;
            local_248 = local_268;
            v153 = local_270;
            local_280 = v151 < v88 ? v151 : v89;
            v49 = local_278;
            *(uint128_u *)v140 = v_fadd32x4(v145, v_shuffle32x4(v129, v_shuffle32x4(v129, v130, 3, 3, 4, 4), 1, 2, 4, 7));
            v21 = (void *)local_220;
            local_240 = v153;
            local_278 = v49;
            v55 = v55 + 4;
            v57 = v118;
            v58 = v119;
            v17 = as_f32(v146);
            v11 = v47;
            v10 = v46;
        } while (v152 != 1);
        v50 = local_1f0;
        v51 = local_268;
        v52 = local_270;
        local_290 = local_290;
        local_288 = local_288;
        local_280 = local_280;
        a1 = (struct s_1410f5ae0_0 *)shadow_0;
    }
    v154 = local_238;
    a1->f0x4c_f32 = v46;
    a1->f0x230_f32 = v47;
    a1->f0x234_f32 = v12;
    a1->f0x30_64 = v154;
    a1->f0x130_64 = local_290;
    a1->f0x138_64 = local_288;
    v155 = local_280;
    *(uint128_u *)((void *)a1 + 496) = v27;
    *(uint128_u *)((void *)a1 + 512) = v28;
    *(uint128_u *)((void *)a1 + 528) = v29;
    a1->f0x140_64 = v155;
    a1->f0x90_64 = (uint64_t)v14;
    a1->f0x98_64 = (uint64_t)v21;
    a1->f0xa0_64 = (uint64_t)v22;
    a1->f0xa8_64 = (uint64_t)v23;
    a1->f0xb0_64 = (uint64_t)v24;
    a1->f0xb8_64 = (uint64_t)v25;
    a1->f0xc0_64 = (uint64_t)v26;
    a1->f0xc8_64 = (uint64_t)v48;
    a1->f0xd0_64 = v49;
    a1->f0xd8_64 = v50;
    a1->f0xe0_64 = v51;
    a1->f0xe8_64 = v52;
    return;
}
