/* sub_1410f71b0 @ 0x1410f71b0
 * 1397 bytes, 25 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410f73bd __chkstk
 *   0x1410f73da __chkstk
 * structure: 11 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f3fe20 g_141f3fe20 read|addr|indexed 16
 *   0x141f40220 g_141f40220 stored
 * interface:
 *   signature: void sub_1410f71b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f71b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f71b0_32 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[96];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[24];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[24];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[216];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    uint8_t _pad_0x244[16];
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f71b0_0) == 600, "");

struct s_1410f71b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f71b0_1) == 20, "");

struct s_1410f71b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f71b0_32) == 36, "");

// 0x1410f71b0 sub_1410f71b0 (1397 bytes)
// likely: that there is no result (heuristic)
void sub_1410f71b0(struct s_1410f71b0_0 *a1, struct s_1410f71b0_1 *a2)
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
    struct s_1410f71b0_32 *v1;
    float v2, v3, v6, v11, v12, v13, v14, v16, v17, v18, v23, v32, v33, v37, v38, v60, v61, v68, v70;
    int64_t v4;
    uint32_t v5, v8, v15, v41, v43, v51, v53, v54, v55, v64, v69, v80;
    void *v7, *v9, *v10, *v20, *v34, *v50, *v75, *v76;
    uint128_t v19, v21, v22, v39, v47, v58, v59, v62, v63, v66, v71, v79;
    uint64_t v24, v25, v27, v28, v29, v30, v31, v35, v36, v40, v42, v44, v45, v46, v48, v49, v52, v56,
        v57, v65, v67, v72, v73, v74, v77, v78, v81;
    bool v26;
    uint8_t local_178[32];
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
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
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = (struct s_1410f71b0_32 *)a1->f0x10_64;
    v2 = a1->f0x240_f32;
    v3 = a1->f0x23c_f32;
    v4 = v1->f0x18_32;
    v5 = a1->f0x254_32;
    v6 = a1->f0x234_f32;
    v7 = (void *)a2->f0x0_64;
    v8 = v1->f0x20_32;
    v9 = (void *)a1->f0x98_64;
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
    v10 = (void *)a1->f0xa0_64;
    v11 = v1->f0x10_f32 - v3;
    v12 = a1->f0x44_f32;
    v13 = v1->f0x14_f32 - v2;
    v14 = a1->f0x48_f32;
    v15 = v5 - 1;
    v16 = a1->f0x238_f32;
    v17 = a1->f0x4c_f32;
    v18 = a1->f0x230_f32;
    v19 = *(uint128_u *)((void *)a1 + 496);
    v20 = (void *)a1->f0x90_64;
    v21 = insert128(0xc0000000, as_u32(-2.0f / (float)v4), 0, 32);
    v22 = a2->f0x10_16;
    local_118 = a1->f0x28_64;
    local_158 = a1->f0x30_64;
    local_110 = a1->f0x38_64;
    shadow_3 = a1->f0x110_64;
    shadow_2 = a1->f0x150_64;
    local_150 = a1->f0x130_64;
    local_148 = a1->f0xa8_64;
    v23 = 1.0f / as_f32((uint32_t)v_sitof32x4(v22));
    shadow_1 = a2->f0x12_16;
    local_108 = *(uint128_u *)((void *)a1 + 368);
    local_f8 = *(uint128_u *)((void *)a1 + 432);
    if (v8 == 0) {
        local_140 = ((uint64_t)v15 << 6) + (uint64_t)g_141f3fe20;
    } else {
        local_140 = (uint64_t)&g_141f40220;
    }
    v24 = (uint64_t)v5 << 4;
    v25 = v24 + 15;
    v26 = v25 > v24;
    if (v26) {
        v27 = v25;
    } else {
        v27 = 0xffffffffffffff0;
    }
    __chkstk();
    v28 = (uint64_t)local_178 - (v27 & 0xfffffffffffffff0);
    v29 = v28 + 32;
    if (!v26) {
        v25 = 0xffffffffffffff0;
    }
    __chkstk();
    v30 = local_150;
    v31 = v28 - (v25 & 0xfffffffffffffff0) + 32;
    if (shadow_1 == 0) {
        v32 = v17;
        v33 = v18;
        v34 = (void *)local_148;
    } else {
        v35 = shadow_3;
        v36 = local_158;
        local_130 = v35 + 4;
        local_128 = v35 + 8;
        v34 = (void *)local_148;
        local_120 = v35 + 12;
        v37 = v3;
        v38 = v2;
        do {
            v39 = v_fmul32x4(v19, local_f8);
            v40 = (uint64_t)v20 + 16;
            v41 = *(uint32_u *)v10;
            v42 = ((uint64_t)*(uint32_u *)v9 << 32) | *(uint32_u *)v20;
            v43 = *(uint32_u *)v34;
            v44 = (uint64_t)v9 + 16;
            v45 = shadow_2;
            local_158 = v40 < shadow_2 ? v40 : shadow_3;
            local_138 = v44 < v45 ? v44 : local_130;
            v46 = (uint64_t)v10 + 16;
            v47 = v_fmul32x4(((uint128_t)(((uint64_t)v43 << 32) | v41) << 64) | v42, local_108);
            v48 = (uint64_t)v34 + 16;
            v49 = shadow_2;
            local_150 = v46 < shadow_2 ? v46 : local_128;
            local_148 = v48 < v49 ? v48 : local_120;
            v50 = (void *)local_140;
            v19 = v_fadd32x4(v47, v39);
            v51 = 0;
            do {
                v52 = v51;
                v53 = v51 + 1;
                *(uint128_u *)(v31 + (v52 << 4)) = v_fmul32x4(v19, *(uint128_u *)(g_141f3fe20 + (v52 << 6)));
                v51 = v53;
            } while (v51 < v15);
            *(uint128_u *)(v31 + ((uint64_t)v53 << 4)) = v_fmul32x4(v19, *(uint128_u *)v50);
            v54 = 0;
            do {
                v55 = v54 + 1;
                v56 = (uint64_t)v54 << 4;
                *(uint128_u *)(v29 + v56) = *(uint32_u *)(v7 + ((uint64_t)(a2->f0x10_16 * v54) << 2));
                v57 = v31 + v56;
                v58 = *(uint128_u *)v57;
                v59 = v_fadd32x4(insert128(v58, (uint64_t)(v58 >> 64), 0, 64), v58);
                *(uint128_u *)v57 = v_fadd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v59);
                v54 = v55;
            } while (v54 < v5);
            v60 = v37 + v11 * v23;
            v61 = v38 + v13 * v23;
            v62 = v_fadd32x4(insert128(v19, (uint64_t)(v19 >> 64), 0, 64), v19);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v62);
            v64 = 0;
            do {
                v65 = (uint64_t)v64 << 4;
                v66 = *(uint128_u *)(v29 + v65);
                v67 = v31 + v65;
                v68 = as_f32((uint32_t)v66) * v60 + as_f32((uint32_t)*(uint128_u *)v67) * v61;
                *(uint128_u *)v67 = insert128(v66, as_u32(v68), 0, 32);
                v69 = v64 + 1;
                *(float_u *)(v7 + ((uint64_t)(a2->f0x10_16 * v64) << 2)) = v68;
                v64 = v69;
            } while (v64 < v5);
            v70 = as_f32((uint32_t)*(uint128_u *)v29);
            v71 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 4, 4), v_shuffle32x4(v21, v21, 0, 0, 4, 4)), v19);
            if (v5 < 2) {
                v33 = v70;
            } else {
                v72 = v28 + 48;
                v73 = v15;
                do {
                    v33 = v70 + *(float_u *)v72;
                    v70 = v33;
                    v72 = v72 + 16;
                    v73 = v73 - 1;
                } while (v73 != 0);
            }
            v74 = local_118;
            v6 = v16 * v6 + v33 - v18;
            if (v74 == 0) {
                v32 = v6;
            } else {
                v32 = *(float_u *)v36;
                v75 = (void *)(v36 + 4);
                v76 = (void *)local_110;
                *(float_u *)v36 = v6;
                v36 = v75 != v76 ? (uint64_t)v75 : v74;
            }
            v9 = (void *)local_138;
            v77 = v30 + 16;
            v78 = shadow_2;
            v10 = (void *)local_150;
            v34 = (void *)local_148;
            v79 = insert128(((uint128_t)as_u32(v12) << 96) | (((uint128_t)as_u32(v12) << 64) | (((uint64_t)as_u32(v12) << 32) | as_u32(v12))), as_u32(v12 * v32 + v14 * v17), 0, 32);
            *(uint128_u *)v30 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 0, 4, 4), v_shuffle32x4(v71, v_shuffle32x4(v71, v71, 3, 3, 4, 4), 1, 2, 4, 7));
            v30 = v77 < v78 ? v77 : shadow_3;
            v80 = shadow_1;
            shadow_1 = v80 - 1;
            v20 = (void *)local_158;
            v7 = v7 + 4;
            v37 = v60;
            v38 = v61;
            v18 = v33;
            v17 = v32;
        } while (v80 != 1);
        local_158 = v36;
        a1 = (struct s_1410f71b0_0 *)shadow_0;
    }
    v81 = local_158;
    a1->f0x4c_f32 = v32;
    a1->f0x230_f32 = v33;
    a1->f0x234_f32 = v6;
    a1->f0x30_64 = v81;
    *(uint128_u *)((void *)a1 + 496) = v19;
    a1->f0x130_64 = v30;
    a1->f0x90_64 = (uint64_t)v20;
    a1->f0x98_64 = (uint64_t)v9;
    a1->f0xa0_64 = (uint64_t)v10;
    a1->f0xa8_64 = (uint64_t)v34;
    return;
}
