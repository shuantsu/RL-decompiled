/* sub_1410f7730 @ 0x1410f7730
 * 1947 bytes, 27 blocks, 428 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410f79cc __chkstk
 *   0x1410f79e9 __chkstk
 * structure: 12 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f3fe20 g_141f3fe20 read|addr|indexed 16
 *   0x141f3fe30 g_141f3fe30 read|addr|indexed 16
 *   0x141f40220 g_141f40220 stored
 * interface:
 *   signature: void sub_1410f7730(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f7730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f7730_1) == 20, "");

struct s_1410f7730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f7730_32 * */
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
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[64];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[16];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[16];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[208];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    uint8_t _pad_0x244[16];
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f7730_0) == 600, "");

struct s_1410f7730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f7730_32) == 36, "");

struct s_1410f7730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f7730_33) == 18, "");

// 0x1410f7730 sub_1410f7730 (1947 bytes)
// likely: that there is no result (heuristic)
void sub_1410f7730(struct s_1410f7730_0 *a1, struct s_1410f7730_1 *a2)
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
    struct s_1410f7730_32 *v1;
    uint32_t v2, v16, v23, v24, v25, v29, v47, v49, v50, v52, v56, v58, v63, v64, v65, v72, v74, v79,
        v80, v89, v94, v114;
    float v3, v4, v6, v11, v12, v13, v14, v15, v22, v38, v39, v45, v46, v85, v86, v93, v95;
    int64_t v5;
    void *v7, *v8, *v9, *v10, *v17, *v40, *v41, *v42, *v61, *v68, *v102, *v103, *v104, *v105, *v106;
    uint128_t v18, v19, v26, v27, v28, v30, v71, v77, v83, v84, v87, v88, v91, v96, v97, v98, v107, v109,
        v110;
    uint64_t v20, v21, v31, v32, v34, v35, v36, v37, v43, v44, v48, v51, v53, v54, v55, v57, v59, v60,
        v62, v66, v67, v69, v70, v73, v75, v78, v81, v82, v90, v92, v99, v100, v101, v108, v111, v112,
        v113, v115, v116, v117, v118;
    bool v33;
    struct s_1410f7730_33 *v76;
    uint8_t local_218[32];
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
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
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
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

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
    v1 = (struct s_1410f7730_32 *)a1->f0x10_64;
    v2 = a1->f0x44_32;
    v3 = a1->f0x23c_f32;
    v4 = a1->f0x240_f32;
    v5 = v1->f0x18_32;
    v6 = a1->f0x234_f32;
    v7 = (void *)a2->f0x0_64;
    v8 = (void *)a1->f0x98_64;
    v9 = (void *)a1->f0xa0_64;
    v10 = (void *)a1->f0xa8_64;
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
    v11 = a1->f0x238_f32;
    v12 = a1->f0x4c_f32;
    v13 = a1->f0x230_f32;
    v14 = v1->f0x14_f32;
    v15 = v1->f0x10_f32 - v3;
    local_118 = ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2));
    v16 = a1->f0x48_32;
    local_108 = ((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16));
    v17 = (void *)a1->f0x90_64;
    v18 = insert128(0xc0000000, as_u32(-2.0f / (float)v5), 0, 32);
    v19 = a2->f0x10_16;
    local_168 = a1->f0x28_64;
    local_1c0 = a1->f0x30_64;
    local_160 = a1->f0x38_64;
    local_1d0 = a1->f0x110_64;
    local_1b0 = a1->f0x118_64;
    v20 = a1->f0x158_64;
    shadow_3 = a1->f0x150_64;
    local_1e0 = a1->f0x130_64;
    local_1d8 = a1->f0x138_64;
    local_1e8 = a1->f0xb0_64;
    local_1f0 = a1->f0xb8_64;
    local_1f8 = a1->f0xc0_64;
    v21 = a1->f0xc8_64;
    v22 = 1.0f / as_f32((uint32_t)v_sitof32x4(v19));
    local_170 = v20;
    local_1c8 = v21;
    v23 = v1->f0x20_32;
    v24 = a2->f0x12_16;
    v25 = a1->f0x254_32;
    v26 = *(uint128_u *)((void *)a1 + 432);
    v27 = *(uint128_u *)((void *)a1 + 496);
    v28 = *(uint128_u *)((void *)a1 + 512);
    local_148 = *(uint128_u *)((void *)a1 + 368);
    v29 = v25 - 1;
    local_138 = *(uint128_u *)((void *)a1 + 384);
    v30 = *(uint128_u *)((void *)a1 + 448);
    shadow_2 = v24;
    local_128 = v30;
    local_f8 = v26;
    if (v23 == 0) {
        local_1b8 = ((uint64_t)v29 << 6) + (uint64_t)g_141f3fe20;
    } else {
        local_1b8 = (uint64_t)&g_141f40220;
    }
    v31 = (uint64_t)v25 << 4;
    v32 = v31 + 15;
    v33 = v32 > v31;
    if (v33) {
        v34 = v32;
    } else {
        v34 = 0xffffffffffffff0;
    }
    __chkstk();
    v35 = (uint64_t)local_218 - (v34 & 0xfffffffffffffff0);
    v36 = v35 + 32;
    if (!v33) {
        v32 = 0xffffffffffffff0;
    }
    __chkstk();
    v37 = v35 - (v32 & 0xfffffffffffffff0) + 32;
    if (shadow_2 == 0) {
        v38 = v12;
        v39 = v13;
        v40 = (void *)local_1e8;
        v41 = (void *)local_1f0;
        v42 = (void *)local_1f8;
        v43 = local_1c8;
    } else {
        v44 = local_1d0;
        v40 = (void *)local_1e8;
        v41 = (void *)local_1f0;
        v42 = (void *)local_1f8;
        local_188 = v44 + 4;
        local_180 = v44 + 8;
        local_178 = v44 + 12;
        v45 = v3;
        v46 = v4;
        do {
            v47 = *(uint32_u *)v8;
            v48 = (uint64_t)v17 + 16;
            v49 = *(uint32_u *)v17;
            v50 = *(uint32_u *)v9;
            local_1a0 = v48 < shadow_3 ? v48 : local_1d0;
            v51 = (uint64_t)v8 + 16;
            v52 = *(uint32_u *)v10;
            v53 = (uint64_t)v9 + 16;
            v54 = shadow_3;
            local_198 = v51 < shadow_3 ? v51 : local_188;
            v55 = (uint64_t)v10 + 16;
            local_190 = v53 < v54 ? v53 : local_180;
            local_1f8 = v55 < shadow_3 ? v55 : local_178;
            v27 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)v52 << 32) | v50) << 64) | (((uint64_t)v47 << 32) | v49), local_148), v_fmul32x4(v26, v27));
            v56 = 0;
            do {
                v57 = v56;
                v58 = v56 + 1;
                *(uint128_u *)(v37 + (v57 << 4)) = v_fmul32x4(v27, *(uint128_u *)(g_141f3fe20 + (v57 << 6)));
                v56 = v58;
            } while (v56 < v29);
            v59 = local_170;
            v60 = local_1b0;
            v61 = (void *)local_1b8;
            *(uint128_u *)(v37 + ((uint64_t)v58 << 4)) = v_fmul32x4(v27, *(uint128_u *)v61);
            v62 = (uint64_t)v40 + 16;
            v63 = *(uint32_u *)v40;
            v64 = *(uint32_u *)v41;
            v65 = *(uint32_u *)v42;
            local_1a8 = v62 < v59 ? v62 : v60;
            v66 = (uint64_t)v41 + 16;
            v67 = (uint64_t)v42 + 16;
            local_158 = v66 < v59 ? v66 : v60 + 4;
            local_1f0 = v67 < v59 ? v67 : v60 + 8;
            v68 = (void *)local_1c8;
            v69 = (uint64_t)v68 + 16;
            v70 = ((uint64_t)*(uint32_u *)v68 << 32) | v65;
            v71 = v_fmul32x4(local_128, v28);
            local_1e8 = v69 < v59 ? v69 : v60 + 12;
            v28 = v_fadd32x4(v_fmul32x4(((uint128_t)v70 << 64) | (((uint64_t)v64 << 32) | v63), local_138), v71);
            v72 = 0;
            do {
                v73 = v72;
                v74 = v72 + 1;
                v75 = v37 + (v73 << 4);
                *(uint128_u *)v75 = v_fadd32x4(v_fmul32x4(v28, *(uint128_u *)(g_141f3fe30 + (v73 << 6))), *(uint128_u *)v75);
                v72 = v74;
            } while (v72 < v29);
            v76 = (struct s_1410f7730_33 *)shadow_1;
            v77 = v_fadd32x4(v28, v27);
            v78 = v37 + ((uint64_t)v74 << 4);
            *(uint128_u *)v78 = v_fadd32x4(v_fmul32x4(v28, *(uint128_u *)(v61 + 16)), *(uint128_u *)v78);
            v79 = 0;
            do {
                v80 = v79 + 1;
                v81 = (uint64_t)v79 << 4;
                *(uint128_u *)(v36 + v81) = *(uint32_u *)(v7 + ((uint64_t)(v76->f0x10_16 * v79) << 2));
                v82 = v37 + v81;
                v83 = *(uint128_u *)v82;
                v84 = v_fadd32x4(insert128(v83, (uint64_t)(v83 >> 64), 0, 64), v83);
                *(uint128_u *)v82 = v_fadd32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5), v84);
                v79 = v80;
            } while (v79 < v25);
            v85 = v45 + v15 * v22;
            v86 = v46 + (v14 - v4) * v22;
            v87 = v_fadd32x4(insert128(v77, (uint64_t)(v77 >> 64), 0, 64), v77);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v87);
            v89 = 0;
            do {
                v90 = (uint64_t)v89 << 4;
                v91 = *(uint128_u *)(v36 + v90);
                v92 = v37 + v90;
                v93 = as_f32((uint32_t)v91) * v85 + as_f32((uint32_t)*(uint128_u *)v92) * v86;
                *(uint128_u *)v92 = insert128(v91, as_u32(v93), 0, 32);
                v94 = v89 + 1;
                *(float_u *)(v7 + ((uint64_t)(v76->f0x10_16 * v89) << 2)) = v93;
                v89 = v94;
            } while (v89 < v25);
            v95 = as_f32((uint32_t)*(uint128_u *)v36);
            v96 = v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 4, 4), v_shuffle32x4(v18, v18, 0, 0, 4, 4));
            v97 = v_fadd32x4(v96, v28);
            v98 = v_fadd32x4(v96, v27);
            if (v25 < 2) {
                v39 = v95;
            } else {
                v99 = v35 + 48;
                v100 = v29;
                do {
                    v39 = v95 + *(float_u *)v99;
                    v95 = v39;
                    v99 = v99 + 16;
                    v100 = v100 - 1;
                } while (v100 != 0);
            }
            v101 = local_168;
            v6 = v11 * v6 + v39 - v13;
            if (v101 == 0) {
                v38 = v6;
            } else {
                v102 = (void *)local_1c0;
                v38 = *(float_u *)v102;
                v103 = v102 + 4;
                v104 = (void *)local_160;
                *(float_u *)v102 = v6;
                local_1c0 = v103 != v104 ? (uint64_t)v103 : v101;
            }
            v105 = (void *)local_1d8;
            v106 = (void *)local_1e0;
            v107 = local_118;
            v108 = local_1d0;
            v40 = (void *)local_1a8;
            v8 = (void *)local_198;
            v42 = (void *)local_1f0;
            v109 = insert128(v107, as_u32(as_f32((uint32_t)v107) * v38 + as_f32((uint32_t)local_108) * v12), 0, 32);
            v110 = v_shuffle32x4(v109, v109, 0, 0, 4, 4);
            v26 = local_f8;
            *(uint128_u *)v106 = v_fadd32x4(v110, v_shuffle32x4(v98, v_shuffle32x4(v98, v97, 3, 3, 4, 4), 1, 2, 4, 7));
            v111 = (uint64_t)v106 + 16;
            v112 = shadow_3;
            *(uint128_u *)v105 = v_fadd32x4(v110, v_shuffle32x4(v97, v_shuffle32x4(v97, v98, 3, 3, 4, 4), 1, 2, 4, 7));
            v113 = (uint64_t)v105 + 16;
            v17 = (void *)local_1a0;
            v10 = (void *)local_1f8;
            local_1e0 = v111 < v112 ? v111 : v108;
            v9 = (void *)local_190;
            v114 = shadow_2;
            shadow_2 = v114 - 1;
            v115 = local_1e8;
            local_1d8 = v113 < v59 ? v113 : v60;
            v41 = (void *)local_158;
            local_1c8 = v115;
            v7 = v7 + 4;
            v45 = v85;
            v46 = v86;
            v13 = v39;
            v12 = v38;
        } while (v114 != 1);
        a1 = (struct s_1410f7730_0 *)shadow_0;
        v43 = local_1e8;
    }
    v116 = local_1d8;
    v117 = local_1e0;
    v118 = local_1c0;
    a1->f0x4c_f32 = v38;
    a1->f0x230_f32 = v39;
    a1->f0x234_f32 = v6;
    *(uint128_u *)((void *)a1 + 496) = v27;
    *(uint128_u *)((void *)a1 + 512) = v28;
    a1->f0x30_64 = v118;
    a1->f0x130_64 = v117;
    a1->f0x138_64 = v116;
    a1->f0x90_64 = (uint64_t)v17;
    a1->f0x98_64 = (uint64_t)v8;
    a1->f0xa0_64 = (uint64_t)v9;
    a1->f0xa8_64 = (uint64_t)v10;
    a1->f0xb0_64 = (uint64_t)v40;
    a1->f0xb8_64 = (uint64_t)v41;
    a1->f0xc0_64 = (uint64_t)v42;
    a1->f0xc8_64 = v43;
    return;
}
