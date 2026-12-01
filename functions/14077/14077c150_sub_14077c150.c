/* sub_14077c150 @ 0x14077c150
 * 2820 bytes, 84 blocks, 619 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077c1eb sub_1407ceaa0
 *   0x14077c3f1 sub_14038f5c0
 *   0x14077c4af sub_1402d7bd0
 *   0x14077c4f2 memcpy (import)
 *   0x14077c50f sub_140324c10
 *   0x14077c534 sub_140324c10
 *   0x14077c552 memcpy (import)
 *   0x14077c56c sub_140396550
 *   0x14077c58d sub_140396550
 *   0x14077c736 memmove (import)
 *   0x14077c765 sub_1402d7bd0
 *   0x14077c7b5 memcpy (import)
 *   0x14077c7ce sub_140324c10
 *   0x14077c801 sub_140324820
 *   0x14077c866 sub_1403963c0
 *   0x14077c875 __security_check_cookie
 *   0x14077c8f6 sub_140324c10
 *   0x14077c914 memcpy (import)
 *   0x14077c931 sub_140396550
 *   0x14077c965 sub_140396550
 *   0x14077cb54 sub_14077c150
 *   0x14077cb77 sub_14077c150
 *   0x14077cb93 sub_140324820
 *   0x14077cbca sub_1402d7bd0
 *   0x14077cbe3 sub_140792a50
 *   0x14077cc49 sub_140324820
 * structure: 38 ifs, 0 switches, 3 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141c98880 u"Failed to find an octree node for an element with bounds (%f..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_14077c150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077c150_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14077c150_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[72];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077c150_2) == 220, "");

struct s_1407ceaa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14077c150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077c150_0) == 288, "");

struct s_14077c150_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077c150_32) == 24, "");

struct s_14077c150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_14077c150_2 * */
    uint8_t _pad_0x98[64];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077c150_33) == 220, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14077c150_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14077c150_34) == 56, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14077c150 sub_14077c150 (2820 bytes)
// likely: that there is no result (heuristic)
void sub_14077c150(struct s_14077c150_0 *a1, struct s_1407ceaa0_0 *a2, struct s_14077c150_2 *a3, void *a4)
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
    struct s_14077c150_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v57;
    uint128_t v11, v22, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40;
    uint32_t v12, v28, v29, v36, v45, v47, v58, v60, v62, v64, v65, v71;
    uint64_t v13, v26, v27, v41, v42, v43, v49, v51, v52, v53, v54, v55, v59, v61, v63, v67, v68, v69,
        v73, v74, v75, v77, v78;
    int32_t v14, v23, v24, v25, v46, v48, v50, v66, v70, v72;
    void *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v76;
    struct s_14077c150_33 *v44;
    struct s_14077c150_34 *v56;
    double v79, v80, v81, v82;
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
    v1 = (struct s_14077c150_32 *)sub_1407ceaa0(a2, local_278, 1);
    v2 = v1->f0x8_f32;
    v3 = v1->f0x4_f32;
    v4 = v1->f0x0_f32;
    v5 = (v1->f0x14_f32 - v2) * 0.5f;
    v6 = (v1->f0x10_f32 - v3) * 0.5f;
    v7 = (v1->f0xc_f32 - v4) * 0.5f;
    *(float_u *)local_268 = v7;
    *(float_u *)&local_268[4] = v6;
    *(float_u *)&local_268[8] = v5;
    v8 = v5 + v2;
    v9 = v6 + v3;
    v10 = v7 + v4;
    *(uint32_u *)&local_268[12] = 0;
    *(ptr_u *)local_218 = a3;
    *(uint128_u *)local_208 = *(uint128_u *)a4;
    *(uint128_u *)local_1f8 = *(uint128_u *)(a4 + 16);
    *(uint128_u *)local_1e8 = *(uint128_u *)(a4 + 32);
    local_198 = 0;
    *(uint64_u *)local_188 = 0;
    if (a3 != NULL) {
        v11 = *(uint128_u *)local_268;
        v12 = *(uint32_u *)local_288;
        v13 = *(uint32_u *)local_288;
        for (;;) {
            v14 = a3->f0xd8_32;
            a3->f0xd8_32 = ((uint32_t)((v14 + 1) ^ v14) & 0x7fffffff) ^ v14;
            if (v14 < 0) {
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
                        v15 = (void *)a3 + 16;
                        local_168 = *(uint128_u *)v15;
                        v16 = (void *)a3 + 32;
                        local_158 = *(uint128_u *)v16;
                        v17 = (void *)a3 + 48;
                        local_148 = *(uint128_u *)v17;
                        v18 = (void *)a3 + 64;
                        local_138 = *(uint128_u *)v18;
                        v19 = (void *)a3 + 80;
                        local_128 = *(uint128_u *)v19;
                        v20 = (void *)a3 + 96;
                        local_118 = *(uint128_u *)v20;
                        v21 = (void *)a3 + 112;
                        local_108 = *(uint128_u *)v21;
                        v22 = *(uint128_u *)&a3->f0x80_64;
                        *(uint128_u *)local_f8 = v22;
                        *(uint128_u *)a3 = local_318;
                        *(uint128_u *)v15 = local_308;
                        *(uint128_u *)v16 = local_2f8;
                        *(uint128_u *)v17 = local_2e8;
                        *(uint128_u *)v18 = local_2d8;
                        *(uint128_u *)v19 = local_2c8;
                        *(uint128_u *)v20 = local_2b8;
                        *(uint128_u *)v21 = *(uint128_u *)local_2a8;
                        *(uint128_u *)&a3->f0x80_64 = *(uint128_u *)local_298;
                        v23 = v_shuffle8x16(v22, v22, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                        a1->f0x118_64 = a1->f0x118_64 - ((int64_t)v23 << 3);
                        a3->f0xd8_32 = 0;
                        v24 = 0;
                        v25 = v23;
                        for (;;) {
                            if (v24 < 0 || v24 >= v25) break;
                            v26 = *(uint64_u *)local_f8;
                            sub_14077c150(a1, *(uint64_u *)(((v26 != 0 ? 0 : (uint64_t)&local_178) | v26) + ((int64_t)v24 << 3)), a3, local_208) /* likely */;
                            v24 = v24 + 1;
                            v25 = *(uint32_u *)&local_f8[8];
                        }
                        sub_14077c150(a1, local_280, a3, local_208) /* likely */;
                        *(uint64_u *)&local_f8[8] = 0;
                        v27 = *(uint64_u *)local_f8;
                        if (v27 != 0) {
                            sub_140324820(v27) /* likely */;
                        }
                        break;
                    }
                }
            } else {
                v28 = v12 & 0xfffffff0;
                *(uint32_u *)&local_278[12] = 0;
                v29 = *(uint32_u *)&local_1e8[4];
                v30 = ((uint128_t)v29 << 96) | (((uint128_t)v29 << 64) | (((uint64_t)v29 << 32) | v29));
                v31 = *(uint128_u *)local_208;
                v32 = insert128(*(uint128_u *)local_278, as_u32(v10), 0, 32);
                v33 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), as_u32(v9), 0, 32);
                v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v8), 0, 32);
                v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                *(uint128_u *)local_278 = v35;
                v36 = *(uint32_u *)local_1e8;
                v37 = v_fcmp_olt32x4(((uint128_t)v36 << 96) | (((uint128_t)v36 << 64) | (((uint64_t)v36 << 32) | v36)), v_fadd32x4(v_fmin_x86_32x4(v_fsub32x4(v_fadd32x4(v31, v30), v35), v_fsub32x4(v35, v_fsub32x4(v31, v30))), v11));
                if ((((uint8_t)((int128_t)v37 < 0) << 3) | (((uint8_t)((v37 >> 95) & 1) << 2) | (((uint8_t)((v37 >> 63) & 1) << 1) | ((v37 >> 31) & 1)))) == 0) {
                    v38 = v_fcmp_olt32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v_shuffle32x4(v35, v35, 0, 0, 4, 4));
                    v39 = v_fcmp_olt32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v35, v35, 1, 1, 5, 5));
                    v40 = v_fcmp_olt32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v35, v35, 2, 2, 6, 6));
                    v12 = ((((uint32_t)((((uint8_t)((int128_t)v40 < 0) << 3) | (((uint8_t)((v40 >> 95) & 1) << 2) | (((uint8_t)((v40 >> 63) & 1) << 1) | ((v40 >> 31) & 1)))) != 0) << 1) | ((((uint8_t)((int128_t)v39 < 0) << 3) | (((uint8_t)((v39 >> 95) & 1) << 2) | (((uint8_t)((v39 >> 63) & 1) << 1) | ((v39 >> 31) & 1)))) != 0)) << 1) | ((((uint8_t)((int128_t)v38 < 0) << 3) | (((uint8_t)((v38 >> 95) & 1) << 2) | (((uint8_t)((v38 >> 63) & 1) << 1) | ((v38 >> 31) & 1)))) != 0) | v28;
                } else {
                    v12 = v28 | 8;
                }
                if (((uint8_t)v12 & 8) == 0) {
                    v41 = v12;
                    v42 = (uint64_t)(v12 & 7) << 3;
                    v43 = (uint64_t)a3 + v42 + 152;
                    if (*(uint64_u *)v43 == 0) {
                        v44 = (struct s_14077c150_33 *)sub_14038f5c0(224) /* likely */;
                        *(ptr_u *)local_288 = v44;
                        if (v44 != NULL) {
                            v44->f0x80_64 = 0;
                            v44->f0x88_64 = 0;
                            v44->f0x90_64 = (uint64_t)a3;
                            v44->f0xd8_32 = 0x80000000;
                            v13 = (uint32_t)v13 & 0xfffffff0;
                            do {
                                v45 = (uint32_t)v13 & 7;
                                *(uint64_u *)((void *)v44 + ((uint64_t)v45 << 3) + 152) = 0;
                                if ((uint8_t)v45 > 6) {
                                    v13 = (uint32_t)v13 | 8;
                                } else {
                                    v13 = (uint32_t)v13 ^ (((uint32_t)(v13 + 1) ^ (uint32_t)v13) & 7);
                                }
                            } while (((uint8_t)v13 & 8) == 0);
                        }
                        *(ptr_u *)v43 = v44;
                        a1->f0x118_64 = a1->f0x118_64 + 224;
                    }
                    v46 = *(uint32_u *)local_188;
                    v47 = v46 + 1;
                    *(uint32_u *)local_188 = v47;
                    v48 = *(uint32_u *)&local_188[4];
                    if ((int32_t)v47 > v48) {
                        if (v47 > 1) {
                            v49 = sub_1402d7bd0(v47, (uint32_t)v48, 64);
                            *(uint32_u *)&local_188[4] = v49;
                            v50 = v46 << 6;
                            if ((int32_t)v49 < 0) goto L_b31;
                        } else {
                            *(uint32_u *)&local_188[4] = 1;
                            v50 = v46 << 6;
                            v49 = 1;
                        }
                        if (v50 >= 0) {
                            if ((uint32_t)v49 > 1) {
                                v51 = local_198;
                                v52 = (uint32_t)v49 << 6;
                                if (v51 == 0) {
                                    v53 = sub_140324c10(v51, v52, 8) /* likely */;
                                    local_198 = v53;
                                    if (v53 == 0) {
                                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                        goto L_b33;
                                    }
                                    memcpy(v53, local_1d8, (int64_t)v50) /* likely */;
                                    goto L_b33;
                                }
                            } else {
                                v54 = local_198;
                                if (v54 == 0) goto L_b33;
                                memcpy(local_1d8, v54, (int64_t)v50) /* likely */;
                                v51 = local_198;
                                if (v51 == 0) goto L_b33;
                                v52 = 0;
                            }
                            local_198 = sub_140324c10(v51, v52, 8) /* likely */;
                            goto L_b33;
                        }
                    L_b31:
                        *(uint32_u *)local_2a8 = v50;
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v49, v50) /* likely */;
                    }
                L_b33:
                    v55 = local_198;
                    v56 = (struct s_14077c150_34 *)(((v55 != 0 ? 0 : (uint64_t)local_1d8) | v55) + ((int64_t)v46 << 6));
                    if (v56 != NULL) {
                        v56->f0x0_64 = 0;
                        *(uint64_u *)&v56->f0x10_32 = 0;
                        v56->f0x18_32 = 0;
                        *(uint64_u *)&v56->f0x1c_32 = 0x3f800000;
                        *(uint64_u *)&v56->f0x24_32 = 0;
                        v56->f0x2c_32 = 0x3f800000;
                    }
                    v56->f0x0_64 = *(uint64_u *)(*(uint64_u *)local_218 + v42 + 152);
                    v56->f0x10_f32 = *(float_u *)&local_1e8[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)(v12 & 1) << 2)) + *(float_u *)local_208;
                    v56->f0x14_f32 = *(float_u *)&local_1e8[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v41 >> 1) & 1) << 2)) + *(float_u *)&local_208[4];
                    v56->f0x18_f32 = *(float_u *)&local_1e8[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v41 >> 2) & 1) << 2)) + *(float_u *)&local_208[8];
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
                    } else {
                        if (v67 == 0) goto continue_b49;
                        memcpy(local_1d8, v67, (int64_t)v66) /* likely */;
                        v67 = local_198;
                        if (v67 == 0) goto continue_b49;
                        v69 = 0;
                    }
                    local_198 = sub_140324c10(v67, v69, 8) /* likely */;
                    goto continue_b49;
                }
            }
            v70 = a3->f0x88_32;
            v71 = v70 + 1;
            a3->f0x88_32 = v71;
            v72 = a3->f0x8c_32;
            if ((int32_t)v71 > v72) {
                if (v71 > 16) {
                    v73 = sub_1402d7bd0(v71, (uint32_t)v72, 8);
                } else {
                    v73 = 16;
                }
                a3->f0x8c_32 = v73;
                sub_140792a50(a3, (uint32_t)v70, (uint32_t)v73, 8);
            }
            v74 = a3->f0x80_64;
            v75 = ((v74 == 0 ? (uint64_t)a3 : 0) | v74) + ((int64_t)v70 << 3);
            v76 = (void *)local_280;
            if (v75 != 0) {
                *(ptr_u *)v75 = v76;
            }
            a1->f0x118_64 = a1->f0x118_64 + 8;
            *(ptr_u *)local_278 = a3;
            *(uint32_u *)&local_278[8] = a3->f0x88_32 - 1;
            *(uint128_u *)(v76 + 976) = *(uint128_u *)local_278;
            break;
        continue_b49:
            a3 = *(ptr_u *)local_218;
            if (a3 == NULL) goto L_b50;
        }
        *(uint64_u *)local_188 = 0;
        v77 = local_198;
        if (v77 != 0) {
            sub_140324820(v77) /* likely */;
        }
        return;
    }
L_b50:
    *(uint64_u *)local_188 = 0;
    v78 = local_198;
    if (v78 != 0) {
        sub_140324820(v78) /* likely */;
    }
    v79 = (double)v5;
    v80 = (double)v6;
    v81 = (double)v7;
    v82 = (double)v8;
    *(double_u *)&local_298[8] = v79;
    *(double_u *)local_298 = v80;
    *(double_u *)&local_2a8[8] = v81;
    *(double_u *)local_2a8 = v82;
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to find an octree node for an element with bounds (%f,%f,%f) +/- (%f,%f,%f)!", (double)v10, (double)v9, v82, v81, v80, v79) /* likely */;
    return;
}
