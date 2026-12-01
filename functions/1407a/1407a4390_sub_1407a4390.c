/* sub_1407a4390 @ 0x1407a4390
 * 2801 bytes, 84 blocks, 612 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a4620 sub_14038f5c0
 *   0x1407a46df sub_1402d7bd0
 *   0x1407a4722 memcpy (import)
 *   0x1407a473f sub_140324c10
 *   0x1407a4764 sub_140324c10
 *   0x1407a4782 memcpy (import)
 *   0x1407a479c sub_140396550
 *   0x1407a47bd sub_140396550
 *   0x1407a4966 memmove (import)
 *   0x1407a4995 sub_1402d7bd0
 *   0x1407a49e5 memcpy (import)
 *   0x1407a49fe sub_140324c10
 *   0x1407a4a31 sub_140324820
 *   0x1407a4a96 sub_1403963c0
 *   0x1407a4aa5 __security_check_cookie
 *   0x1407a4b26 sub_140324c10
 *   0x1407a4b44 memcpy (import)
 *   0x1407a4b61 sub_140396550
 *   0x1407a4b95 sub_140396550
 *   0x1407a4d84 sub_1407a4390
 *   0x1407a4da7 sub_1407a4390
 *   0x1407a4dc3 sub_140324820
 *   0x1407a4dfa sub_1402d7bd0
 *   0x1407a4e13 sub_140792a50
 *   0x1407a4e76 sub_140324820
 * structure: 38 ifs, 0 switches, 3 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141ca0890 u"Failed to find an octree node for an element with bounds (%f..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1407a4390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a4390_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[72];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4390_2) == 220, "");

struct s_1407a4390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4390_1) == 112, "");

struct s_1407a4390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4390_0) == 288, "");

struct s_1407a4390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_1407a4390_2 * */
    uint8_t _pad_0x98[64];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4390_32) == 220, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a4390_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4390_33) == 56, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407a4390 sub_1407a4390 (2801 bytes)
// likely: that there is no result (heuristic)
void sub_1407a4390(struct s_1407a4390_0 *a1, struct s_1407a4390_1 *a2, struct s_1407a4390_2 *a3, void *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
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
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v57;
    uint128_t v10, v21, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39;
    uint32_t v11, v27, v28, v35, v44, v46, v58, v60, v62, v64, v65, v72;
    uint64_t v12, v25, v26, v40, v41, v42, v48, v50, v51, v52, v53, v54, v55, v59, v61, v63, v67, v68,
        v69, v70, v74, v75, v76, v78, v79;
    int32_t v13, v22, v23, v24, v45, v47, v49, v66, v71, v73;
    void *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v77;
    struct s_1407a4390_32 *v43;
    struct s_1407a4390_33 *v56;
    double v80, v81, v82, v83;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[8];
    uint64_t local_280;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[64];
    uint64_t local_198;
    uint8_t local_188[8];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_2 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    local_88 = xmm10;
    local_98 = xmm11;
    local_a8 = xmm12;
    local_b8 = xmm13;
    local_c8 = xmm14;
    local_d8 = xmm15;
    local_280 = (uint64_t)a2;
    v1 = a2->f0x6c_f32;
    v2 = a2->f0x68_f32;
    v3 = a2->f0x64_f32;
    v4 = (v3 - a2->f0x58_f32) * 0.5f;
    v5 = (v2 - a2->f0x5c_f32) * 0.5f;
    v6 = (v1 - a2->f0x60_f32) * 0.5f;
    v7 = (v3 + a2->f0x58_f32) * 0.5f;
    v8 = (v2 + a2->f0x5c_f32) * 0.5f;
    v9 = (v1 + a2->f0x60_f32) * 0.5f;
    *(float_u *)local_268 = v4;
    *(float_u *)&local_268[4] = v5;
    *(float_u *)&local_268[8] = v6;
    *(uint32_u *)&local_268[12] = 0;
    *(ptr_u *)local_218 = a3;
    *(uint128_u *)local_208 = *(uint128_u *)a4;
    *(uint128_u *)local_1f8 = *(uint128_u *)(a4 + 16);
    *(uint128_u *)local_1e8 = *(uint128_u *)(a4 + 32);
    local_198 = 0;
    *(uint64_u *)local_188 = 0;
    if (a3 != NULL) {
        v10 = *(uint128_u *)local_268;
        v11 = *(uint32_u *)local_288;
        v12 = *(uint32_u *)local_288;
        for (;;) {
            v13 = a3->f0xd8_32;
            a3->f0xd8_32 = ((uint32_t)((v13 + 1) ^ v13) & 0x7fffffff) ^ v13;
            if (v13 < 0) {
                if ((int32_t)(a3->f0x88_32 + 1) >= 17) {
                    if (*(float_u *)local_1f8 > a1->f0x110_f32) {
                        *(uint64_u *)local_f8 = 0;
                        *(uint64_u *)&local_f8[8] = 0;
                        local_318 = local_178;
                        local_308 = local_168;
                        local_2f8 = local_158;
                        local_2e8 = local_148;
                        local_2d8 = local_138;
                        local_2c8 = local_128;
                        local_2b8 = local_118;
                        *(uint128_u *)local_2a8 = local_108;
                        *(uint128_u *)local_298 = *(uint128_u *)local_f8;
                        local_178 = *(uint128_u *)a3;
                        v14 = (void *)a3 + 16;
                        local_168 = *(uint128_u *)v14;
                        v15 = (void *)a3 + 32;
                        local_158 = *(uint128_u *)v15;
                        v16 = (void *)a3 + 48;
                        local_148 = *(uint128_u *)v16;
                        v17 = (void *)a3 + 64;
                        local_138 = *(uint128_u *)v17;
                        v18 = (void *)a3 + 80;
                        local_128 = *(uint128_u *)v18;
                        v19 = (void *)a3 + 96;
                        local_118 = *(uint128_u *)v19;
                        v20 = (void *)a3 + 112;
                        local_108 = *(uint128_u *)v20;
                        v21 = *(uint128_u *)&a3->f0x80_64;
                        *(uint128_u *)local_f8 = v21;
                        *(uint128_u *)a3 = local_318;
                        *(uint128_u *)v14 = local_308;
                        *(uint128_u *)v15 = local_2f8;
                        *(uint128_u *)v16 = local_2e8;
                        *(uint128_u *)v17 = local_2d8;
                        *(uint128_u *)v18 = local_2c8;
                        *(uint128_u *)v19 = local_2b8;
                        *(uint128_u *)v20 = *(uint128_u *)local_2a8;
                        *(uint128_u *)&a3->f0x80_64 = *(uint128_u *)local_298;
                        v22 = v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                        a1->f0x118_64 = a1->f0x118_64 - ((int64_t)v22 << 3);
                        a3->f0xd8_32 = 0;
                        v23 = 0;
                        v24 = v22;
                        for (;;) {
                            if (v23 < 0 || v23 >= v24) break;
                            v25 = *(uint64_u *)local_f8;
                            sub_1407a4390(a1, *(uint64_u *)(((v25 != 0 ? 0 : (uint64_t)&local_178) | v25) + ((int64_t)v23 << 3)), a3, local_208) /* likely */;
                            v23 = v23 + 1;
                            v24 = *(uint32_u *)&local_f8[8];
                        }
                        sub_1407a4390(a1, local_280, a3, local_208) /* likely */;
                        *(uint64_u *)&local_f8[8] = 0;
                        v26 = *(uint64_u *)local_f8;
                        if (v26 != 0) {
                            sub_140324820(v26) /* likely */;
                        }
                        break;
                    }
                }
            } else {
                v27 = v11 & 0xfffffff0;
                *(uint32_u *)&local_278[12] = 0;
                v28 = *(uint32_u *)&local_1e8[4];
                v29 = ((uint128_t)v28 << 96) | (((uint128_t)v28 << 64) | (((uint64_t)v28 << 32) | v28));
                v30 = *(uint128_u *)local_208;
                v31 = insert128(*(uint128_u *)local_278, as_u32(v7), 0, 32);
                v32 = insert128(v_shuffle32x4(v31, v31, 1, 0, 6, 7), as_u32(v8), 0, 32);
                v33 = insert128(v_shuffle32x4(v32, v32, 2, 1, 4, 7), as_u32(v9), 0, 32);
                v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                *(uint128_u *)local_278 = v34;
                v35 = *(uint32_u *)local_1e8;
                v36 = v_fcmp_olt32x4(((uint128_t)v35 << 96) | (((uint128_t)v35 << 64) | (((uint64_t)v35 << 32) | v35)), v_fadd32x4(v_fmin_x86_32x4(v_fsub32x4(v_fadd32x4(v30, v29), v34), v_fsub32x4(v34, v_fsub32x4(v30, v29))), v10));
                if ((((uint8_t)((int128_t)v36 < 0) << 3) | (((uint8_t)((v36 >> 95) & 1) << 2) | (((uint8_t)((v36 >> 63) & 1) << 1) | ((v36 >> 31) & 1)))) == 0) {
                    v37 = v_fcmp_olt32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v_shuffle32x4(v34, v34, 0, 0, 4, 4));
                    v38 = v_fcmp_olt32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v34, v34, 1, 1, 5, 5));
                    v39 = v_fcmp_olt32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v34, v34, 2, 2, 6, 6));
                    v11 = ((((uint32_t)((((uint8_t)((int128_t)v39 < 0) << 3) | (((uint8_t)((v39 >> 95) & 1) << 2) | (((uint8_t)((v39 >> 63) & 1) << 1) | ((v39 >> 31) & 1)))) != 0) << 1) | ((((uint8_t)((int128_t)v38 < 0) << 3) | (((uint8_t)((v38 >> 95) & 1) << 2) | (((uint8_t)((v38 >> 63) & 1) << 1) | ((v38 >> 31) & 1)))) != 0)) << 1) | ((((uint8_t)((int128_t)v37 < 0) << 3) | (((uint8_t)((v37 >> 95) & 1) << 2) | (((uint8_t)((v37 >> 63) & 1) << 1) | ((v37 >> 31) & 1)))) != 0) | v27;
                } else {
                    v11 = v27 | 8;
                }
                if (((uint8_t)v11 & 8) == 0) {
                    v40 = v11;
                    v41 = (uint64_t)(v11 & 7) << 3;
                    v42 = (uint64_t)a3 + v41 + 152;
                    if (*(uint64_u *)v42 == 0) {
                        v43 = (struct s_1407a4390_32 *)sub_14038f5c0(224) /* likely */;
                        *(ptr_u *)local_288 = v43;
                        if (v43 != NULL) {
                            v43->f0x80_64 = 0;
                            v43->f0x88_64 = 0;
                            v43->f0x90_64 = (uint64_t)a3;
                            v43->f0xd8_32 = 0x80000000;
                            v12 = (uint32_t)v12 & 0xfffffff0;
                            do {
                                v44 = (uint32_t)v12 & 7;
                                *(uint64_u *)((void *)v43 + ((uint64_t)v44 << 3) + 152) = 0;
                                if ((uint8_t)v44 > 6) {
                                    v12 = (uint32_t)v12 | 8;
                                } else {
                                    v12 = (uint32_t)v12 ^ (((uint32_t)(v12 + 1) ^ (uint32_t)v12) & 7);
                                }
                            } while (((uint8_t)v12 & 8) == 0);
                        }
                        *(ptr_u *)v42 = v43;
                        a1->f0x118_64 = a1->f0x118_64 + 224;
                    }
                    v45 = *(uint32_u *)local_188;
                    v46 = v45 + 1;
                    *(uint32_u *)local_188 = v46;
                    v47 = *(uint32_u *)&local_188[4];
                    if ((int32_t)v46 > v47) {
                        if (v46 > 1) {
                            v48 = sub_1402d7bd0(v46, (uint32_t)v47, 64);
                            *(uint32_u *)&local_188[4] = v48;
                            v49 = v45 << 6;
                            if ((int32_t)v48 < 0) goto L_b31;
                        } else {
                            *(uint32_u *)&local_188[4] = 1;
                            v49 = v45 << 6;
                            v48 = 1;
                        }
                        if (v49 >= 0) {
                            if ((uint32_t)v48 > 1) {
                                v50 = local_198;
                                v51 = (uint32_t)v48 << 6;
                                if (v50 == 0) {
                                    v52 = sub_140324c10(v50, v51, 8) /* likely */;
                                    local_198 = v52;
                                    if (v52 == 0) {
                                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                        goto L_b33;
                                    }
                                    memcpy(v52, local_1d8, (int64_t)v49) /* likely */;
                                    goto L_b33;
                                }
                                v53 = 8;
                            } else {
                                v54 = local_198;
                                if (v54 == 0) goto L_b33;
                                memcpy(local_1d8, v54, (int64_t)v49) /* likely */;
                                v50 = local_198;
                                if (v50 == 0) goto L_b33;
                                v51 = 0;
                                v53 = 8;
                            }
                            local_198 = sub_140324c10(v50, v51, v53) /* likely */;
                            goto L_b33;
                        }
                    L_b31:
                        *(uint32_u *)local_2a8 = v49;
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v48, v49) /* likely */;
                    }
                L_b33:
                    v55 = local_198;
                    v56 = (struct s_1407a4390_33 *)(((v55 != 0 ? 0 : (uint64_t)local_1d8) | v55) + ((int64_t)v45 << 6));
                    if (v56 != NULL) {
                        v56->f0x0_64 = 0;
                        *(uint64_u *)&v56->f0x10_32 = 0;
                        v56->f0x18_32 = 0;
                        *(uint64_u *)&v56->f0x1c_32 = 0x3f800000;
                        *(uint64_u *)&v56->f0x24_32 = 0;
                        v56->f0x2c_32 = 0x3f800000;
                    }
                    v56->f0x0_64 = *(uint64_u *)(*(uint64_u *)local_218 + v41 + 152);
                    v56->f0x10_f32 = *(float_u *)&local_1e8[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)(v11 & 1) << 2)) + *(float_u *)local_208;
                    v56->f0x14_f32 = *(float_u *)&local_1e8[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v40 >> 1) & 1) << 2)) + *(float_u *)&local_208[4];
                    v56->f0x18_f32 = *(float_u *)&local_1e8[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v40 >> 2) & 1) << 2)) + *(float_u *)&local_208[8];
                    v56->f0x1c_32 = 0;
                    v56->f0x20_32 = *(uint32_u *)local_1e8;
                    v56->f0x24_32 = *(uint32_u *)local_1e8;
                    v56->f0x28_32 = *(uint32_u *)local_1e8;
                    v56->f0x2c_32 = 0;
                    v57 = *(float_u *)local_1e8 * 0.5f * 1.0625f;
                    v56->f0x30_f32 = v57;
                    v56->f0x34_f32 = *(float_u *)local_1e8 - v57;
                    v58 = *(uint32_u *)local_188;
                    if (v58 == 0) {
                        *(uint64_u *)local_258 = 0;
                        *(uint128_u *)local_218 = *(uint128_u *)local_258;
                        *(uint64_u *)local_208 = 0;
                        *(uint64_u *)&local_208[8] = 0x3f80000000000000;
                        *(uint64_u *)local_1f8 = 0;
                        *(uint64_u *)&local_1f8[8] = 0x3f80000000000000;
                        *(uint128_u *)local_1e8 = local_228;
                        goto continue_b49;
                    }
                    v59 = local_198;
                    v60 = v58 - 1;
                    v61 = ((int64_t)(int32_t)v60 << 6) + ((v59 != 0 ? 0 : (uint64_t)local_1d8) | v59);
                    *(uint128_u *)local_218 = *(uint128_u *)v61;
                    *(uint128_u *)local_208 = *(uint128_u *)(v61 + 16);
                    *(uint128_u *)local_1f8 = *(uint128_u *)(v61 + 32);
                    *(uint128_u *)local_1e8 = *(uint128_u *)(v61 + 48);
                    *(uint32_u *)local_188 = v60;
                    v62 = *(uint32_u *)&local_188[4];
                    if (v60 > 1) {
                        v63 = sub_1402d7bd0(v60, v62, 64);
                        v64 = *(uint32_u *)&local_188[4];
                        v65 = *(uint32_u *)local_188;
                    } else {
                        v63 = 1;
                        v64 = v62;
                        v65 = v60;
                    }
                    if ((uint32_t)v63 == v64) goto continue_b49;
                    *(uint32_u *)&local_188[4] = v63;
                    v66 = v65 << 6;
                    if ((int32_t)v63 < 0 || v66 < 0) {
                        *(uint32_u *)local_2a8 = v66;
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v63, v66) /* likely */;
                        goto continue_b49;
                    }
                    v67 = local_198;
                    if ((uint32_t)v63 > 1) {
                        if (v67 == 0) {
                            if ((int32_t)v63 >= 1) {
                                v68 = sub_140324c10(v67, (uint32_t)v63 << 6, 8) /* likely */;
                                local_198 = v68;
                                if (v68 != 0) {
                                    memcpy(v68, local_1d8, (int64_t)v66) /* likely */;
                                    goto continue_b49;
                                }
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            goto continue_b49;
                        }
                        v69 = (uint32_t)v63 << 6;
                        v70 = 8;
                    } else {
                        if (v67 == 0) goto continue_b49;
                        memcpy(local_1d8, v67, (int64_t)v66) /* likely */;
                        v67 = local_198;
                        if (v67 == 0) goto continue_b49;
                        v69 = 0;
                        v70 = 8;
                    }
                    local_198 = sub_140324c10(v67, v69, v70) /* likely */;
                    goto continue_b49;
                }
            }
            v71 = a3->f0x88_32;
            v72 = v71 + 1;
            a3->f0x88_32 = v72;
            v73 = a3->f0x8c_32;
            if ((int32_t)v72 > v73) {
                if (v72 > 16) {
                    v74 = sub_1402d7bd0(v72, (uint32_t)v73, 8);
                } else {
                    v74 = 16;
                }
                a3->f0x8c_32 = v74;
                sub_140792a50(a3, (uint32_t)v71, (uint32_t)v74, 8);
            }
            v75 = a3->f0x80_64;
            v76 = ((v75 == 0 ? (uint64_t)a3 : 0) | v75) + ((int64_t)v71 << 3);
            v77 = (void *)local_280;
            if (v76 != 0) {
                *(ptr_u *)v76 = v77;
            }
            a1->f0x118_64 = a1->f0x118_64 + 8;
            *(ptr_u *)local_278 = a3;
            *(uint32_u *)&local_278[8] = a3->f0x88_32 - 1;
            *(uint128_u *)(v77 + 120) = *(uint128_u *)local_278;
            break;
        continue_b49:
            a3 = *(ptr_u *)local_218;
            if (a3 == NULL) goto L_b50;
        }
        *(uint64_u *)local_188 = 0;
        v78 = local_198;
        if (v78 != 0) {
            sub_140324820(v78) /* likely */;
        }
        return;
    }
L_b50:
    *(uint64_u *)local_188 = 0;
    v79 = local_198;
    if (v79 != 0) {
        sub_140324820(v79) /* likely */;
    }
    v80 = (double)v6;
    v81 = (double)v5;
    v82 = (double)v4;
    v83 = (double)v9;
    *(double_u *)&local_298[8] = v80;
    *(double_u *)local_298 = v81;
    *(double_u *)&local_2a8[8] = v82;
    *(double_u *)local_2a8 = v83;
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to find an octree node for an element with bounds (%f,%f,%f) +/- (%f,%f,%f)!", (double)v7, (double)v8, v83, v82, v81, v80) /* likely */;
    return;
}
