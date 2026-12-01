/* sub_1407dacf0 @ 0x1407dacf0
 * 1854 bytes, 41 blocks, 412 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407dad95 sub_1407d48c0
 *   0x1407dadce sub_1407d48c0
 *   0x1407dade0 sub_1407d48c0
 *   0x1407dae0e sub_1407dacf0
 *   0x1407dae93 sub_14079d1d0
 *   0x1407daeab sub_1406e8270
 *   0x1407daebf sub_1407dab20
 *   0x1407daedf sub_1404649f0
 *   0x1407daffd sub_140417690
 *   0x1407db03b sub_14079cdf0
 *   0x1407db0b9 sub_1406e8270
 *   0x1407db0cd sub_1407aa5c0
 *   0x1407db0f6 sub_1404649f0
 *   0x1407db21c sub_140417690
 *   0x1407db258 sub_1407d48c0
 *   0x1407db2b1 sqrt (import)
 *   0x1407db3a2 sub_1407d4020
 * structure: 18 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407dacf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407dacf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* struct s_1407dacf0_34 * */
    uint8_t _pad_0x2c8[40];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[12];
    uint64_t f0x300_64; /* struct s_1407dacf0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dacf0_0) == 776, "");

struct s_1407dacf0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dacf0_3) == 12, "");

struct s_1407dacf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[18];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dacf0_2) == 104, "");

struct s_1407dacf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dacf0_32) == 12, "");

struct s_1407dacf0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dacf0_33) == 12, "");

struct s_1407dacf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dacf0_34) == 936, "");

struct s_1407dacf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dacf0_35) == 944, "");

struct s_1407dacf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dacf0_36) == 944, "");

struct s_1407dacf0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dacf0_37) == 24, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407dacf0 sub_1407dacf0 (1854 bytes)
// likely: the result (heuristic)
int32_t sub_1407dacf0(struct s_1407dacf0_0 *a1, void *a2, struct s_1407dacf0_2 *a3, struct s_1407dacf0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v8, v62, v68;
    void *v2, *v18, *v32;
    uint32_t v3, v54;
    struct s_1407dacf0_32 *v4;
    struct s_1407dacf0_33 *v5;
    struct s_1407dacf0_36 *v6;
    float v7, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v28, v29, v33,
        v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v46, v49, v50, v51, v52, v53, v55, v56;
    struct s_1407dacf0_37 *v9, *v31;
    uint128_t v26, v27, v30, v41, v47, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67;
    struct s_1407d48c0_0 *v42;
    double v48;
    uint8_t local_278[16];
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[8];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint8_t local_168[108];
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (a1->f0x2f0_32 == 0) {
        return 1;
    }
    shadow_0 = 0;
    local_228 = 0;
    local_218 = 0;
    *(uint64_u *)local_208 = 0;
    local_1f8 = 0;
    local_1e8 = 0;
    *(uint64_u *)local_1d8 = 0;
    *(uint64_u *)&local_1d8[8] = 0;
    *(uint32_u *)&local_1c8[4] = 0;
    *(uint32_u *)&local_208[8] = 0x3f800000;
    *(uint32_u *)&local_208[12] = 0xffffffff;
    *(uint32_u *)local_1c8 = 0xffffffff;
    v1 = sub_1407d48c0(a1);
    v2 = (void *)a8;
    v3 = a7;
    v4 = (struct s_1407dacf0_32 *)a6;
    v5 = (struct s_1407dacf0_33 *)a5;
    if (v1 != 0 && *(uint64_u *)(a1->f0x2c0_64 + 928) == (uint64_t)a1) {
        if (*(uint64_u *)(sub_1407d48c0(a1) + 936) != 0) {
            v6 = (struct s_1407dacf0_36 *)sub_1407d48c0(a1);
            shadow_0 = (uint32_t)sub_1407dacf0(v6->f0x3a8_64, shadow_1, &local_228, a4, v5, v4, v3, v2) /* likely */ == 0;
        }
    }
    v7 = as_f32(v4->f0x0_32 & 0x7fffffff);
    v8 = shadow_1;
    local_1a0 = (uint64_t)a1;
    local_198 = v8;
    local_190 = v3;
    if (!(0.0001f > v7) || !(0.0001f > as_f32(v4->f0x4_32 & 0x7fffffff)) || !(0.0001f > as_f32(v4->f0x8_32 & 0x7fffffff))) {
        sub_14079cdf0(&local_188, v5, a4, v4, v3, &local_1a0, a3);
        v9 = (struct s_1407dacf0_37 *)a1->f0x300_64;
        v10 = as_f32(local_d0);
        v11 = as_f32(local_cc);
        v12 = as_f32(local_c8);
        v13 = v10 + v9->f0xc_f32;
        v14 = v9->f0x4_f32 - v11;
        v15 = v11 + v9->f0x10_f32;
        local_1b8 = as_u32(v9->f0x0_f32 - v10);
        v16 = v9->f0x8_f32 - v12;
        local_1b4 = as_u32(v14);
        v17 = v12 + v9->f0x14_f32;
        local_1ac = as_u32(v13);
        local_1a8 = as_u32(v15);
        local_1b0 = as_u32(v16);
        local_1a4 = as_u32(v17);
        if ((uint32_t)sub_1406e8270(&local_1b8, local_168, local_278) == 0) goto L_b36;
        if ((uint32_t)sub_1407aa5c0(v9, &local_188) == 0) goto L_b36;
        v18 = (void *)(*(uint64_u *)local_188 + 800);
        sub_1404649f0(v18, &local_268);
        v19 = as_f32(local_f4);
        v20 = as_f32(local_f8);
        v21 = as_f32(local_fc);
        v22 = as_f32(local_258) * v20 + as_f32(local_268) * v21 + as_f32(local_248) * v19 + as_f32(local_238) * 0.0f;
        v23 = as_f32(local_254) * v20 + as_f32(local_264) * v21 + as_f32(local_244) * v19 + as_f32(local_234) * 0.0f;
        v24 = as_f32(local_250) * v20 + as_f32(local_260) * v21 + as_f32(local_240) * v19 + as_f32(local_230) * 0.0f;
        v25 = v23 * v23 + v22 * v22 + v24 * v24;
        if (!(v25 > 1e-8f)) {
            v26 = 0;
            v27 = 0;
            v28 = 0.0f;
        } else {
            v29 = 1.0f / f32_sqrt(v25);
            v26 = insert128(0x3f800000, as_u32(v29 * v22), 0, 32);
            v27 = insert128(0x3f800000, as_u32(v29 * v23), 0, 32);
            v28 = v29 * v24;
        }
        if (0.0f > as_f32((uint32_t)sub_140417690(v18))) {
            v30 = 0x80000000;
            v26 = v26 ^ 0x80000000;
            v27 = v27 ^ v30;
            v28 = as_f32(as_u32(v28) ^ (uint32_t)v30);
        }
    } else {
        sub_14079d1d0(&local_188, v5, a4, v3, &local_1a0, a3);
        v31 = (struct s_1407dacf0_37 *)a1->f0x300_64;
        if ((uint32_t)sub_1406e8270(v31, local_168, local_278) == 0) goto L_b36;
        if ((uint32_t)sub_1407dab20(v31, &local_188) == 0) goto L_b36;
        v32 = (void *)(*(uint64_u *)local_188 + 800);
        sub_1404649f0(v32, &local_268);
        v33 = as_f32(local_f4);
        v34 = as_f32(local_f8);
        v35 = as_f32(local_fc);
        v36 = as_f32(local_258) * v34 + as_f32(local_268) * v35 + as_f32(local_248) * v33 + as_f32(local_238) * 0.0f;
        v37 = as_f32(local_254) * v34 + as_f32(local_264) * v35 + as_f32(local_244) * v33 + as_f32(local_234) * 0.0f;
        v38 = as_f32(local_250) * v34 + as_f32(local_260) * v35 + as_f32(local_240) * v33 + as_f32(local_230) * 0.0f;
        v39 = v37 * v37 + v36 * v36 + v38 * v38;
        if (!(v39 > 1e-8f)) {
            v26 = 0;
            v27 = 0;
            v28 = 0.0f;
        } else {
            v40 = 1.0f / f32_sqrt(v39);
            v26 = (uint128_t)as_u32(v36 * v40);
            v27 = (uint128_t)as_u32(v37 * v40);
            v28 = v38 * v40;
        }
        if (0.0f > as_f32((uint32_t)sub_140417690(v32))) {
            v41 = 0x80000000;
            v26 = v26 ^ 0x80000000;
            v27 = v27 ^ v41;
            v28 = as_f32(as_u32(v28) ^ (uint32_t)v41);
        }
    }
    v42 = (struct s_1407d48c0_0 *)shadow_1;
    a3->f0x1c_64 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
    a3->f0x24_f32 = v28;
    a3->f0x8_64 = sub_1407d48c0(v42);
    a3->f0x40_64 = 0;
    v43 = a4->f0x4_f32 - v5->f0x4_f32;
    v44 = a4->f0x0_f32 - v5->f0x0_f32;
    v45 = a4->f0x8_f32 - v5->f0x8_f32;
    v46 = v43 * v43 + v44 * v44 + v45 * v45;
    v47 = v_fconvert32to64x2((uint64_t)as_u32(v46));
    if (0.0 > as_f64((uint64_t)v47)) {
        v48 = as_f64((uint64_t)sqrt(v47, v46) /* likely */);
    } else {
        v48 = as_f64((uint64_t)v_fsqrt64x2(v47));
    }
    v49 = (float)v48;
    v50 = 0.1f / v49;
    if (v50 > 0.1f) {
        v51 = v50;
    } else {
        v51 = f32_min_x86(0.1f, 4.0f / v49);
    }
    v52 = a3->f0x28_f32 - v51;
    if (0.0f > v52) {
        v53 = 0.0f;
    } else {
        v53 = f32_min_x86(v52, 1.0f);
    }
    v54 = shadow_0;
    a3->f0x28_f32 = v53;
    v55 = (a4->f0x4_f32 - v5->f0x4_f32) * v53 + v5->f0x4_f32;
    v56 = (a4->f0x8_f32 - v5->f0x8_f32) * v53 + v5->f0x8_f32;
    a3->f0x10_f32 = (a4->f0x0_f32 - v5->f0x0_f32) * v53 + v5->f0x0_f32;
    a3->f0x14_f32 = v55;
    a3->f0x18_f32 = v56;
    if (v54 != 0 && v53 > *(float_u *)&local_208[8]) {
        v57 = local_218;
        *(uint128_u *)a3 = local_228;
        v58 = *(uint128_u *)local_208;
        *(uint128_u *)&a3->f0x10_32 = v57;
        v59 = local_1f8;
        *(uint128_u *)((void *)a3 + 32) = v58;
        v60 = local_1e8;
        *(uint128_u *)((void *)a3 + 48) = v59;
        v61 = *(uint128_u *)local_1d8;
        *(uint128_u *)&a3->f0x40_64 = v60;
        v62 = *(uint64_u *)local_1c8;
        *(uint128_u *)((void *)a3 + 80) = v61;
        a3->f0x60_64 = v62;
        return 0;
    }
    if (v2 != NULL) {
        *(uint64_u *)v2 = sub_1407d4020(a1, a3->f0x2c_16);
    }
    return 0;
L_b36:
    if (shadow_0 == 0) {
        return 1;
    }
    v63 = local_218;
    *(uint128_u *)a3 = local_228;
    v64 = *(uint128_u *)local_208;
    *(uint128_u *)&a3->f0x10_32 = v63;
    v65 = local_1f8;
    *(uint128_u *)((void *)a3 + 32) = v64;
    v66 = local_1e8;
    *(uint128_u *)((void *)a3 + 48) = v65;
    v67 = *(uint128_u *)local_1d8;
    *(uint128_u *)&a3->f0x40_64 = v66;
    v68 = *(uint64_u *)local_1c8;
    *(uint128_u *)((void *)a3 + 80) = v67;
    a3->f0x60_64 = v68;
    return 0;
}
