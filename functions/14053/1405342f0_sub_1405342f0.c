/* sub_1405342f0 @ 0x1405342f0
 * 2272 bytes, 83 blocks, 530 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140534511 sub_14038f5c0
 *   0x1405345b6 sub_1402d7bd0
 *   0x1405345f9 memcpy (import)
 *   0x140534616 sub_140324c10
 *   0x14053463b sub_140324c10
 *   0x140534659 memcpy (import)
 *   0x140534673 sub_140396550
 *   0x140534694 sub_140396550
 *   0x14053483a memmove (import)
 *   0x140534869 sub_1402d7bd0
 *   0x1405348b9 memcpy (import)
 *   0x1405348d2 sub_140324c10
 *   0x140534905 sub_140324820
 *   0x140534957 sub_1403963c0
 *   0x140534966 __security_check_cookie
 *   0x1405349d7 sub_140324c10
 *   0x1405349f5 memcpy (import)
 *   0x140534a12 sub_140396550
 *   0x140534a46 sub_140396550
 *   0x140534b11 sub_1405342f0
 *   0x140534b2b sub_1405342f0
 *   0x140534b39 sub_140324820
 *   0x140534b58 sub_1402d7bd0
 *   0x140534b78 sub_140324c10
 *   0x140534bc5 sub_140324820
 * structure: 38 ifs, 0 switches, 3 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141be44d0 u"Failed to find an octree node for an element with bounds (%f..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1405342f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405307e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1405342f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405342f0_2) == 92, "");

struct s_1405342f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405342f0_1) == 16, "");

struct s_1405342f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405342f0_0) == 160, "");

struct s_1405342f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1405342f0_2 * */
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405342f0_32) == 92, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1405342f0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1405342f0_33) == 56, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405342f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405342f0_34) == 36, "");

// 0x1405342f0 sub_1405342f0 (2272 bytes)
// likely: that there is no result (heuristic)
void sub_1405342f0(struct s_1405342f0_0 *a1, struct s_1405342f0_1 *a2, struct s_1405342f0_2 *a3, void *a4)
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
    float v1, v2, v3, v4, v42;
    uint128_t v5, v9, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25;
    uint32_t v6, v13, v14, v21, v30, v32, v43, v45, v47, v49, v50;
    uint64_t v7, v11, v26, v27, v28, v34, v36, v37, v38, v39, v40, v44, v46, v48, v52, v53, v54, v58,
        v59, v60, v62, v63;
    int32_t v8, v10, v12, v31, v33, v35, v51, v55, v56, v57;
    struct s_1405342f0_32 *v29;
    struct s_1405342f0_33 *v41;
    struct s_1405342f0_34 *v61;
    double v64;
    uint8_t local_1e8[16];
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[64];
    uint64_t local_e8;
    uint8_t local_d8[8];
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
    local_1d0 = (uint64_t)a2;
    v1 = a2->f0x8_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x0_f32;
    v4 = a2->f0xc_f32;
    *(float_u *)local_1b8 = v4;
    *(float_u *)&local_1b8[4] = v4;
    *(float_u *)&local_1b8[8] = v4;
    *(uint32_u *)&local_1b8[12] = 0;
    *(ptr_u *)local_168 = a3;
    *(uint128_u *)local_158 = *(uint128_u *)a4;
    *(uint128_u *)local_148 = *(uint128_u *)(a4 + 16);
    *(uint128_u *)local_138 = *(uint128_u *)(a4 + 32);
    local_e8 = 0;
    *(uint64_u *)local_d8 = 0;
    if (a3 != NULL) {
        v5 = *(uint128_u *)local_1b8;
        v6 = *(uint32_u *)local_1d8;
        v7 = *(uint32_u *)local_1d8;
        for (;;) {
            v8 = a3->f0x58_32;
            a3->f0x58_32 = ((uint32_t)((v8 + 1) ^ v8) & 0x7fffffff) ^ v8;
            if (v8 < 0) {
                if ((int32_t)(a3->f0x8_32 + 1) >= 5) {
                    if (*(float_u *)local_148 > a1->f0x90_f32) {
                        *(uint64_u *)local_1e8 = 0;
                        *(uint64_u *)&local_1e8[8] = 0;
                        v9 = *(uint128_u *)a3;
                        *(uint128_u *)local_1c8 = v9;
                        *(uint128_u *)a3 = *(uint128_u *)local_1e8;
                        v10 = v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                        a1->f0x98_64 = a1->f0x98_64 - (int64_t)v10 * 36;
                        a3->f0x58_32 = 0;
                        v11 = *(uint64_u *)local_1c8;
                        v12 = 0;
                        for (;;) {
                            if (v12 < 0 || v12 >= v10) break;
                            sub_1405342f0(a1, v11 + (int64_t)v12 * 36, a3, local_158) /* likely */;
                            v12 = v12 + 1;
                        }
                        sub_1405342f0(a1, local_1d0, a3, local_158) /* likely */;
                        if (v11 != 0) {
                            sub_140324820(v11) /* likely */;
                        }
                        break;
                    }
                }
            } else {
                v13 = v6 & 0xfffffff0;
                *(uint32_u *)&local_1c8[12] = 0;
                v14 = *(uint32_u *)&local_138[4];
                v15 = ((uint128_t)v14 << 96) | (((uint128_t)v14 << 64) | (((uint64_t)v14 << 32) | v14));
                v16 = *(uint128_u *)local_158;
                v17 = insert128(*(uint128_u *)local_1c8, as_u32(v3), 0, 32);
                v18 = insert128(v_shuffle32x4(v17, v17, 1, 0, 6, 7), as_u32(v2), 0, 32);
                v19 = insert128(v_shuffle32x4(v18, v18, 2, 1, 4, 7), as_u32(v1), 0, 32);
                v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                *(uint128_u *)local_1c8 = v20;
                v21 = *(uint32_u *)local_138;
                v22 = v_fcmp_olt32x4(((uint128_t)v21 << 96) | (((uint128_t)v21 << 64) | (((uint64_t)v21 << 32) | v21)), v_fadd32x4(v_fmin_x86_32x4(v_fsub32x4(v_fadd32x4(v15, v16), v20), v_fsub32x4(v20, v_fsub32x4(v16, v15))), v5));
                if ((((uint8_t)((int128_t)v22 < 0) << 3) | (((uint8_t)((v22 >> 95) & 1) << 2) | (((uint8_t)((v22 >> 63) & 1) << 1) | ((v22 >> 31) & 1)))) == 0) {
                    v23 = v_fcmp_olt32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v_shuffle32x4(v20, v20, 0, 0, 4, 4));
                    v24 = v_fcmp_olt32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 1, 1, 5, 5));
                    v25 = v_fcmp_olt32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v20, v20, 2, 2, 6, 6));
                    v6 = ((((uint32_t)((((uint8_t)((int128_t)v25 < 0) << 3) | (((uint8_t)((v25 >> 95) & 1) << 2) | (((uint8_t)((v25 >> 63) & 1) << 1) | ((v25 >> 31) & 1)))) != 0) << 1) | ((((uint8_t)((int128_t)v24 < 0) << 3) | (((uint8_t)((v24 >> 95) & 1) << 2) | (((uint8_t)((v24 >> 63) & 1) << 1) | ((v24 >> 31) & 1)))) != 0)) << 1) | ((((uint8_t)((int128_t)v23 < 0) << 3) | (((uint8_t)((v23 >> 95) & 1) << 2) | (((uint8_t)((v23 >> 63) & 1) << 1) | ((v23 >> 31) & 1)))) != 0) | v13;
                } else {
                    v6 = v13 | 8;
                }
                if (((uint8_t)v6 & 8) == 0) {
                    v26 = v6;
                    v27 = (uint64_t)(v6 & 7) << 3;
                    v28 = (uint64_t)a3 + v27 + 24;
                    if (*(uint64_u *)v28 == 0) {
                        v29 = (struct s_1405342f0_32 *)sub_14038f5c0(96) /* likely */;
                        *(ptr_u *)local_1d8 = v29;
                        if (v29 != NULL) {
                            v29->f0x0_64 = 0;
                            v29->f0x8_64 = 0;
                            v29->f0x10_64 = (uint64_t)a3;
                            v29->f0x58_32 = 0x80000000;
                            v7 = (uint32_t)v7 & 0xfffffff0;
                            do {
                                v30 = (uint32_t)v7 & 7;
                                *(uint64_u *)((void *)v29 + ((uint64_t)v30 << 3) + 24) = 0;
                                if ((uint8_t)v30 > 6) {
                                    v7 = (uint32_t)v7 | 8;
                                } else {
                                    v7 = (uint32_t)v7 ^ (((uint32_t)(v7 + 1) ^ (uint32_t)v7) & 7);
                                }
                            } while (((uint8_t)v7 & 8) == 0);
                        }
                        *(ptr_u *)v28 = v29;
                        a1->f0x98_64 = a1->f0x98_64 + 96;
                    }
                    v31 = *(uint32_u *)local_d8;
                    v32 = v31 + 1;
                    *(uint32_u *)local_d8 = v32;
                    v33 = *(uint32_u *)&local_d8[4];
                    if ((int32_t)v32 > v33) {
                        if (v32 > 1) {
                            v34 = sub_1402d7bd0(v32, (uint32_t)v33, 64);
                            *(uint32_u *)&local_d8[4] = v34;
                            v35 = v31 << 6;
                            if ((int32_t)v34 < 0) goto L_b31;
                        } else {
                            *(uint32_u *)&local_d8[4] = 1;
                            v35 = v31 << 6;
                            v34 = 1;
                        }
                        if (v35 >= 0) {
                            if ((uint32_t)v34 > 1) {
                                v36 = local_e8;
                                v37 = (uint32_t)v34 << 6;
                                if (v36 == 0) {
                                    v38 = sub_140324c10(v36, v37, 8) /* likely */;
                                    local_e8 = v38;
                                    if (v38 == 0) {
                                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                        goto L_b33;
                                    }
                                    memcpy(v38, local_128, (int64_t)v35) /* likely */;
                                    goto L_b33;
                                }
                            } else {
                                v39 = local_e8;
                                if (v39 == 0) goto L_b33;
                                memcpy(local_128, v39, (int64_t)v35) /* likely */;
                                v36 = local_e8;
                                if (v36 == 0) goto L_b33;
                                v37 = 0;
                            }
                            local_e8 = sub_140324c10(v36, v37, 8) /* likely */;
                            goto L_b33;
                        }
                    L_b31:
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v34, v35) /* likely */;
                    }
                L_b33:
                    v40 = local_e8;
                    v41 = (struct s_1405342f0_33 *)(((v40 != 0 ? 0 : (uint64_t)local_128) | v40) + ((int64_t)v31 << 6));
                    if (v41 != NULL) {
                        v41->f0x0_64 = 0;
                        *(uint64_u *)&v41->f0x10_32 = 0;
                        v41->f0x18_32 = 0;
                        *(uint64_u *)&v41->f0x1c_32 = 0x3f800000;
                        *(uint64_u *)&v41->f0x24_32 = 0;
                        v41->f0x2c_32 = 0x3f800000;
                    }
                    v41->f0x0_64 = *(uint64_u *)(*(uint64_u *)local_168 + v27 + 24);
                    v41->f0x10_f32 = *(float_u *)&local_138[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)(v6 & 1) << 2)) + *(float_u *)local_158;
                    v41->f0x14_f32 = *(float_u *)&local_138[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v26 >> 1) & 1) << 2)) + *(float_u *)&local_158[4];
                    v41->f0x18_f32 = *(float_u *)&local_138[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v26 >> 2) & 1) << 2)) + *(float_u *)&local_158[8];
                    v41->f0x1c_32 = 0;
                    v41->f0x20_32 = *(uint32_u *)local_138;
                    v41->f0x24_32 = *(uint32_u *)local_138;
                    v41->f0x28_32 = *(uint32_u *)local_138;
                    v41->f0x2c_32 = 0;
                    v42 = *(float_u *)local_138 * 0.5f * 1.0625f;
                    v41->f0x30_f32 = v42;
                    v41->f0x34_f32 = *(float_u *)local_138 - v42;
                    v43 = *(uint32_u *)local_d8;
                    if (v43 == 0) {
                        *(uint64_u *)local_1a8 = 0;
                        *(uint128_u *)local_168 = *(uint128_u *)local_1a8;
                        *(uint64_u *)local_158 = 0;
                        *(uint64_u *)&local_158[8] = 0x3f80000000000000;
                        *(uint64_u *)local_148 = 0;
                        *(uint64_u *)&local_148[8] = 0x3f80000000000000;
                        *(uint128_u *)local_138 = local_178;
                        goto continue_b49;
                    }
                    v44 = local_e8;
                    v45 = v43 - 1;
                    v46 = ((int64_t)(int32_t)v45 << 6) + ((v44 != 0 ? 0 : (uint64_t)local_128) | v44);
                    *(uint128_u *)local_168 = *(uint128_u *)v46;
                    *(uint128_u *)local_158 = *(uint128_u *)(v46 + 16);
                    *(uint128_u *)local_148 = *(uint128_u *)(v46 + 32);
                    *(uint128_u *)local_138 = *(uint128_u *)(v46 + 48);
                    *(uint32_u *)local_d8 = v45;
                    v47 = *(uint32_u *)&local_d8[4];
                    if (v45 > 1) {
                        v48 = sub_1402d7bd0(v45, v47, 64);
                        v49 = *(uint32_u *)&local_d8[4];
                        v50 = *(uint32_u *)local_d8;
                    } else {
                        v48 = 1;
                        v49 = v47;
                        v50 = v45;
                    }
                    if ((uint32_t)v48 == v49) goto continue_b49;
                    *(uint32_u *)&local_d8[4] = v48;
                    v51 = v50 << 6;
                    if ((int32_t)v48 < 0 || v51 < 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v48, v51) /* likely */;
                        goto continue_b49;
                    }
                    v52 = local_e8;
                    if ((uint32_t)v48 > 1) {
                        if (v52 == 0) {
                            if ((int32_t)v48 >= 1) {
                                v53 = sub_140324c10(v52, (uint32_t)v48 << 6, 8) /* likely */;
                                local_e8 = v53;
                                if (v53 != 0) {
                                    memcpy(v53, local_128, (int64_t)v51) /* likely */;
                                    goto continue_b49;
                                }
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            goto continue_b49;
                        }
                        v54 = (uint32_t)v48 << 6;
                    } else {
                        if (v52 == 0) goto continue_b49;
                        memcpy(local_128, v52, (int64_t)v51) /* likely */;
                        v52 = local_e8;
                        if (v52 == 0) goto continue_b49;
                        v54 = 0;
                    }
                    local_e8 = sub_140324c10(v52, v54, 8) /* likely */;
                    goto continue_b49;
                }
            }
            v55 = a3->f0x8_32;
            v56 = v55 + 1;
            a3->f0x8_32 = v56;
            v57 = a3->f0xc_32;
            if (v56 > v57) {
                v58 = sub_1402d7bd0((uint32_t)v56, (uint32_t)v57, 36);
                a3->f0xc_32 = v58;
                v59 = a3->f0x0_64;
                if (v59 != 0 || (int32_t)v58 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v59, (uint32_t)(v58 * 9) << 2, 8) /* likely */;
                }
            }
            v60 = a3->f0x0_64 + (int64_t)v55 * 36;
            if (v60 != 0) {
                v61 = (struct s_1405342f0_34 *)local_1d0;
                *(uint128_u *)v60 = *(uint128_u *)v61;
                *(uint128_u *)(v60 + 16) = *(uint128_u *)((void *)v61 + 16);
                *(uint32_u *)(v60 + 32) = v61->f0x20_32;
            }
            a1->f0x98_64 = a1->f0x98_64 + 36;
            break;
        continue_b49:
            a3 = *(ptr_u *)local_168;
            if (a3 == NULL) goto L_b50;
        }
        *(uint64_u *)local_d8 = 0;
        v62 = local_e8;
        if (v62 != 0) {
            sub_140324820(v62) /* likely */;
        }
        return;
    }
L_b50:
    *(uint64_u *)local_d8 = 0;
    v63 = local_e8;
    if (v63 != 0) {
        sub_140324820(v63) /* likely */;
    }
    v64 = (double)v4;
    *(double_u *)local_1e8 = v64;
    *(double_u *)&local_1e8[8] = v64;
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to find an octree node for an element with bounds (%f,%f,%f) +/- (%f,%f,%f)!", (double)v3, (double)v2, (double)v1, v64) /* likely */;
    return;
}
