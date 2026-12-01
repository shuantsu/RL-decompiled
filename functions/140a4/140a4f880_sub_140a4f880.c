/* sub_140a4f880 @ 0x140a4f880
 * 2517 bytes, 81 blocks, 564 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4f904 (indirect)
 *   0x140a4fac1 sub_14038f5c0
 *   0x140a4fb7f sub_1402d7bd0
 *   0x140a4fbc2 memcpy (import)
 *   0x140a4fbdf sub_140324c10
 *   0x140a4fc04 sub_140324c10
 *   0x140a4fc22 memcpy (import)
 *   0x140a4fc3c sub_140396550
 *   0x140a4fc5d sub_140396550
 *   0x140a4fe06 memmove (import)
 *   0x140a4fe35 sub_1402d7bd0
 *   0x140a4fe89 memcpy (import)
 *   0x140a4fea6 sub_140324c10
 *   0x140a4fecb sub_140324c10
 *   0x140a4fee9 memcpy (import)
 *   0x140a4ff03 sub_140396550
 *   0x140a4ff15 sub_140324c10
 *   0x140a4ff3d sub_140396550
 *   0x140a4ff8d sub_140324820
 *   0x140a4ffdf sub_1403963c0
 *   0x140a4ffee __security_check_cookie
 *   0x140a500a6 memcpy (import)
 *   0x140a500bb memcpy (import)
 *   0x140a500cc memcpy (import)
 *   0x140a5012c sub_140a4f880
 *   0x140a5014c sub_140a4f880
 *   0x140a50169 sub_140324820
 *   0x140a501a0 sub_1402d7bd0
 *   0x140a501b9 sub_140a644d0
 *   0x140a5024a sub_140324820
 * structure: 38 ifs, 0 switches, 3 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141d25730 u"Failed to find an octree node for an element with bounds (%f..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140a4f880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a4f880_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a4f880_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
    uint8_t _pad_0x508[8];
    uint32_t f0x510_32;
    uint32_t f0x514_32;
    uint8_t _pad_0x518[80];
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f880_2) == 1388, "");

struct s_140a4f880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1440];
    union { uint32_t f0x5a0_32; float f0x5a0_f32; };
    uint8_t _pad_0x5a4[4];
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f880_0) == 1456, "");

struct s_140a4f880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f880_32) == 188, "");

struct s_140a4f880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
    uint8_t _pad_0x508[8];
    uint64_t f0x510_64;
    uint8_t _pad_0x518[8];
    uint64_t f0x520_64; /* struct s_140a4f880_2 * */
    uint8_t _pad_0x528[64];
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f880_33) == 1388, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140a4f880_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a4f880_34) == 56, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a4f880 sub_140a4f880 (2517 bytes)
// likely: that there is no result (heuristic)
void sub_140a4f880(struct s_140a4f880_0 *a1, void *a2, struct s_140a4f880_2 *a3, void *a4)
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
    struct s_140a4f880_32 *v1;
    uint128_t v2, v6, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26;
    float v3, v4, v5, v44;
    uint32_t v7, v14, v15, v22, v31, v33, v45, v47, v49, v51, v52, v58;
    uint64_t v8, v10, v12, v13, v27, v28, v29, v35, v37, v38, v39, v40, v41, v42, v46, v48, v50, v54,
        v55, v56, v60, v61, v62, v64, v65;
    int32_t v9, v11, v32, v34, v36, v53, v57, v59;
    struct s_140a4f880_33 *v30;
    struct s_140a4f880_34 *v43;
    void *v63;
    double v66;
    uint8_t local_c18[1296];
    uint128_t local_708;
    uint8_t local_6f8[8];
    uint64_t local_6f0;
    uint8_t local_6e8[16];
    uint8_t local_6d8[16];
    uint8_t local_6c8[16];
    uint128_t local_698;
    uint8_t local_688[16];
    uint8_t local_678[16];
    uint8_t local_668[16];
    uint8_t local_658[16];
    uint8_t local_648[64];
    uint64_t local_608;
    uint8_t local_5f8[8];
    uint8_t local_5e8[1280];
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
    local_6f0 = (uint64_t)a2;
    v1 = *(ptr_u *)a2;
    v2 = VCALL(v1, 5)(v1) /* likely */;
    v3 = v1->f0xb8_f32;
    v4 = v1->f0xb4_f32;
    v5 = v1->f0xb0_f32;
    *(uint32_u *)local_6d8 = v2;
    *(uint32_u *)&local_6d8[4] = v2;
    *(uint32_u *)&local_6d8[8] = v2;
    *(uint32_u *)&local_6d8[12] = 0;
    *(ptr_u *)local_688 = a3;
    *(uint128_u *)local_678 = *(uint128_u *)a4;
    *(uint128_u *)local_668 = *(uint128_u *)(a4 + 16);
    *(uint128_u *)local_658 = *(uint128_u *)(a4 + 32);
    local_608 = 0;
    *(uint64_u *)local_5f8 = 0;
    if (a3 != NULL) {
        v6 = *(uint128_u *)local_6d8;
        v7 = *(uint32_u *)local_6f8;
        v8 = *(uint32_u *)local_6f8;
        for (;;) {
            v9 = a3->f0x568_32;
            a3->f0x568_32 = ((uint32_t)((v9 + 1) ^ v9) & 0x7fffffff) ^ v9;
            if (v9 < 0) {
                if ((int32_t)(a3->f0x510_32 + 1) >= 17) {
                    if (*(float_u *)local_668 > a1->f0x5a0_f32) {
                        local_e8 = 0;
                        *(uint64_u *)local_d8 = 0;
                        memcpy(local_c18, local_5e8, 1312) /* likely */;
                        memcpy(local_5e8, a3, 1312) /* likely */;
                        memcpy(a3, local_c18, 1312) /* likely */;
                        v10 = *(int32_u *)local_d8;
                        a1->f0x5a8_64 = a1->f0x5a8_64 - v10 * 80;
                        a3->f0x568_32 = 0;
                        v11 = 0;
                        for (;;) {
                            if (v11 < 0 || v11 >= (int32_t)v10) break;
                            v12 = local_e8;
                            sub_140a4f880(a1, ((v12 != 0 ? 0 : (uint64_t)local_5e8) | v12) + (int64_t)v11 * 80, a3, local_678) /* likely */;
                            v11 = v11 + 1;
                            v10 = *(uint32_u *)local_d8;
                        }
                        sub_140a4f880(a1, local_6f0, a3, local_678) /* likely */;
                        *(uint64_u *)local_d8 = 0;
                        v13 = local_e8;
                        if (v13 != 0) {
                            sub_140324820(v13) /* likely */;
                        }
                        break;
                    }
                }
            } else {
                v14 = v7 & 0xfffffff0;
                *(uint32_u *)&local_6e8[12] = 0;
                v15 = *(uint32_u *)&local_658[4];
                v16 = ((uint128_t)v15 << 96) | (((uint128_t)v15 << 64) | (((uint64_t)v15 << 32) | v15));
                v17 = *(uint128_u *)local_678;
                v18 = insert128(*(uint128_u *)local_6e8, as_u32(v5), 0, 32);
                v19 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), as_u32(v4), 0, 32);
                v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), as_u32(v3), 0, 32);
                v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                *(uint128_u *)local_6e8 = v21;
                v22 = *(uint32_u *)local_658;
                v23 = v_fcmp_olt32x4(((uint128_t)v22 << 96) | (((uint128_t)v22 << 64) | (((uint64_t)v22 << 32) | v22)), v_fadd32x4(v_fmin_x86_32x4(v_fsub32x4(v_fadd32x4(v17, v16), v21), v_fsub32x4(v21, v_fsub32x4(v17, v16))), v6));
                if ((((uint8_t)((int128_t)v23 < 0) << 3) | (((uint8_t)((v23 >> 95) & 1) << 2) | (((uint8_t)((v23 >> 63) & 1) << 1) | ((v23 >> 31) & 1)))) == 0) {
                    v24 = v_fcmp_olt32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v_shuffle32x4(v21, v21, 0, 0, 4, 4));
                    v25 = v_fcmp_olt32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v21, v21, 1, 1, 5, 5));
                    v26 = v_fcmp_olt32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v21, v21, 2, 2, 6, 6));
                    v7 = ((((uint32_t)((((uint8_t)((int128_t)v26 < 0) << 3) | (((uint8_t)((v26 >> 95) & 1) << 2) | (((uint8_t)((v26 >> 63) & 1) << 1) | ((v26 >> 31) & 1)))) != 0) << 1) | ((((uint8_t)((int128_t)v25 < 0) << 3) | (((uint8_t)((v25 >> 95) & 1) << 2) | (((uint8_t)((v25 >> 63) & 1) << 1) | ((v25 >> 31) & 1)))) != 0)) << 1) | ((((uint8_t)((int128_t)v24 < 0) << 3) | (((uint8_t)((v24 >> 95) & 1) << 2) | (((uint8_t)((v24 >> 63) & 1) << 1) | ((v24 >> 31) & 1)))) != 0) | v14;
                } else {
                    v7 = v14 | 8;
                }
                if (((uint8_t)v7 & 8) == 0) {
                    v27 = v7;
                    v28 = (uint64_t)(v7 & 7) << 3;
                    v29 = (uint64_t)a3 + v28 + 1320;
                    if (*(uint64_u *)v29 == 0) {
                        v30 = (struct s_140a4f880_33 *)sub_14038f5c0(1392) /* likely */;
                        *(ptr_u *)local_6f8 = v30;
                        if (v30 != NULL) {
                            v30->f0x500_64 = 0;
                            v30->f0x510_64 = 0;
                            v30->f0x520_64 = (uint64_t)a3;
                            v30->f0x568_32 = 0x80000000;
                            v8 = (uint32_t)v8 & 0xfffffff0;
                            do {
                                v31 = (uint32_t)v8 & 7;
                                *(uint64_u *)((void *)v30 + ((uint64_t)v31 << 3) + 1320) = 0;
                                if ((uint8_t)v31 > 6) {
                                    v8 = (uint32_t)v8 | 8;
                                } else {
                                    v8 = (uint32_t)v8 ^ (((uint32_t)(v8 + 1) ^ (uint32_t)v8) & 7);
                                }
                            } while (((uint8_t)v8 & 8) == 0);
                        }
                        *(ptr_u *)v29 = v30;
                        a1->f0x5a8_64 = a1->f0x5a8_64 + 1392;
                    }
                    v32 = *(uint32_u *)local_5f8;
                    v33 = v32 + 1;
                    *(uint32_u *)local_5f8 = v33;
                    v34 = *(uint32_u *)&local_5f8[4];
                    if ((int32_t)v33 > v34) {
                        if (v33 > 1) {
                            v35 = sub_1402d7bd0(v33, (uint32_t)v34, 64);
                            *(uint32_u *)&local_5f8[4] = v35;
                            v36 = v32 << 6;
                            if ((int32_t)v35 < 0) goto L_b31;
                        } else {
                            *(uint32_u *)&local_5f8[4] = 1;
                            v36 = v32 << 6;
                            v35 = 1;
                        }
                        if (v36 >= 0) {
                            if ((uint32_t)v35 > 1) {
                                v37 = local_608;
                                v38 = (uint32_t)v35 << 6;
                                if (v37 == 0) {
                                    v39 = sub_140324c10(v37, v38, 8) /* likely */;
                                    local_608 = v39;
                                    if (v39 == 0) {
                                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                        goto L_b32;
                                    }
                                    memcpy(v39, local_648, (int64_t)v36) /* likely */;
                                    goto L_b32;
                                }
                                v40 = 8;
                            } else {
                                v41 = local_608;
                                if (v41 == 0) goto L_b32;
                                memcpy(local_648, v41, (int64_t)v36) /* likely */;
                                v37 = local_608;
                                if (v37 == 0) goto L_b32;
                                v38 = 0;
                                v40 = 8;
                            }
                            local_608 = sub_140324c10(v37, v38, v40) /* likely */;
                            goto L_b32;
                        }
                    L_b31:
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v35, v36) /* likely */;
                    }
                L_b32:
                    v42 = local_608;
                    v43 = (struct s_140a4f880_34 *)(((int64_t)v32 << 6) + ((v42 != 0 ? 0 : (uint64_t)local_648) | v42));
                    if (v43 != NULL) {
                        v43->f0x0_64 = 0;
                        *(uint64_u *)&v43->f0x10_32 = 0;
                        v43->f0x18_32 = 0;
                        *(uint64_u *)&v43->f0x1c_32 = 0x3f800000;
                        *(uint64_u *)&v43->f0x24_32 = 0;
                        v43->f0x2c_32 = 0x3f800000;
                    }
                    v43->f0x0_64 = *(uint64_u *)(*(uint64_u *)local_688 + v28 + 1320);
                    v43->f0x10_f32 = *(float_u *)&local_658[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)(v7 & 1) << 2)) + *(float_u *)local_678;
                    v43->f0x14_f32 = *(float_u *)&local_658[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v27 >> 1) & 1) << 2)) + *(float_u *)&local_678[4];
                    v43->f0x18_f32 = *(float_u *)&local_658[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v27 >> 2) & 1) << 2)) + *(float_u *)&local_678[8];
                    v43->f0x1c_32 = 0;
                    v43->f0x20_32 = *(uint32_u *)local_658;
                    v43->f0x24_32 = *(uint32_u *)local_658;
                    v43->f0x28_32 = *(uint32_u *)local_658;
                    v43->f0x2c_32 = 0;
                    v44 = *(float_u *)local_658 * 0.5f * 1.0625f;
                    v43->f0x30_f32 = v44;
                    v43->f0x34_f32 = *(float_u *)local_658 - v44;
                    v45 = *(uint32_u *)local_5f8;
                    if (v45 == 0) {
                        *(uint64_u *)local_6c8 = 0;
                        *(uint128_u *)local_688 = *(uint128_u *)local_6c8;
                        *(uint64_u *)local_678 = 0;
                        *(uint64_u *)&local_678[8] = 0x3f80000000000000;
                        *(uint64_u *)local_668 = 0;
                        *(uint64_u *)&local_668[8] = 0x3f80000000000000;
                        *(uint128_u *)local_658 = local_698;
                        goto continue_b54;
                    }
                    v46 = local_608;
                    v47 = v45 - 1;
                    v48 = ((int64_t)(int32_t)v47 << 6) + ((v46 != 0 ? 0 : (uint64_t)local_648) | v46);
                    *(uint128_u *)local_688 = *(uint128_u *)v48;
                    *(uint128_u *)local_678 = *(uint128_u *)(v48 + 16);
                    *(uint128_u *)local_668 = *(uint128_u *)(v48 + 32);
                    *(uint128_u *)local_658 = *(uint128_u *)(v48 + 48);
                    *(uint32_u *)local_5f8 = v47;
                    v49 = *(uint32_u *)&local_5f8[4];
                    if (v47 > 1) {
                        v50 = sub_1402d7bd0(v47, v49, 64);
                        v51 = *(uint32_u *)&local_5f8[4];
                        v52 = *(uint32_u *)local_5f8;
                    } else {
                        v50 = 1;
                        v51 = v49;
                        v52 = v47;
                    }
                    if ((uint32_t)v50 == v51) goto continue_b54;
                    *(uint32_u *)&local_5f8[4] = v50;
                    v53 = v52 << 6;
                    if ((int32_t)v50 < 0 || v53 < 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v50, v53) /* likely */;
                        goto continue_b54;
                    }
                    v54 = local_608;
                    if ((uint32_t)v50 <= 1) {
                        if (v54 == 0) goto continue_b54;
                        memcpy(local_648, v54, (int64_t)v53) /* likely */;
                        v55 = local_608;
                        if (v55 == 0) goto continue_b54;
                        local_608 = sub_140324c10(v55, 0, 8) /* likely */;
                        goto continue_b54;
                    }
                    if (v54 != 0) {
                        local_608 = sub_140324c10(v54, (uint32_t)v50 << 6, 8) /* likely */;
                        goto continue_b54;
                    }
                    if ((int32_t)v50 >= 1) {
                        v56 = sub_140324c10(v54, (uint32_t)v50 << 6, 8) /* likely */;
                        local_608 = v56;
                        if (v56 != 0) {
                            memcpy(v56, local_648, (int64_t)v53) /* likely */;
                            goto continue_b54;
                        }
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                    goto continue_b54;
                }
            }
            v57 = a3->f0x510_32;
            v58 = v57 + 1;
            a3->f0x510_32 = v58;
            v59 = a3->f0x514_32;
            if ((int32_t)v58 > v59) {
                if (v58 > 16) {
                    v60 = sub_1402d7bd0(v58, (uint32_t)v59, 80);
                } else {
                    v60 = 16;
                }
                a3->f0x514_32 = v60;
                sub_140a644d0(a3, (uint32_t)v57, (uint32_t)v60, 80);
            }
            v61 = a3->f0x500_64;
            v62 = (int64_t)v57 * 80 + ((v61 == 0 ? (uint64_t)a3 : 0) | v61);
            v63 = (void *)local_6f0;
            if (v62 != 0) {
                *(uint128_u *)v62 = *(uint128_u *)v63;
                *(uint128_u *)(v62 + 16) = *(uint128_u *)(v63 + 16);
                *(uint128_u *)(v62 + 32) = *(uint128_u *)(v63 + 32);
                *(uint128_u *)(v62 + 48) = *(uint128_u *)(v63 + 48);
                *(uint128_u *)(v62 + 64) = *(uint128_u *)(v63 + 64);
            }
            a1->f0x5a8_64 = a1->f0x5a8_64 + 80;
            *(ptr_u *)local_6e8 = a3;
            *(uint32_u *)&local_6e8[8] = a3->f0x510_32 - 1;
            *(uint128_u *)(*(uint64_u *)v63 + 256) = *(uint128_u *)local_6e8;
            break;
        continue_b54:
            a3 = *(ptr_u *)local_688;
            if (a3 == NULL) goto L_b55;
        }
        *(uint64_u *)local_5f8 = 0;
        v64 = local_608;
        if (v64 != 0) {
            sub_140324820(v64) /* likely */;
        }
        return;
    }
L_b55:
    *(uint64_u *)local_5f8 = 0;
    v65 = local_608;
    if (v65 != 0) {
        sub_140324820(v65) /* likely */;
    }
    v66 = (double)as_f32((uint32_t)v2);
    local_708 = ((uint128_t)as_u64(v66) << 64) | as_u64(v66);
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to find an octree node for an element with bounds (%f,%f,%f) +/- (%f,%f,%f)!", (double)v5, (double)v4, (double)v3, v66) /* likely */;
    return;
}
