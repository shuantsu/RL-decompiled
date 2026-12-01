/* sub_140a50260 @ 0x140a50260
 * 2574 bytes, 81 blocks, 571 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a504b0 sub_14038f5c0
 *   0x140a5056f sub_1402d7bd0
 *   0x140a505b2 memcpy (import)
 *   0x140a505cf sub_140324c10
 *   0x140a505f4 sub_140324c10
 *   0x140a50612 memcpy (import)
 *   0x140a5062c sub_140396550
 *   0x140a5064d sub_140396550
 *   0x140a507f6 memmove (import)
 *   0x140a50825 sub_1402d7bd0
 *   0x140a50879 memcpy (import)
 *   0x140a50896 sub_140324c10
 *   0x140a508bb sub_140324c10
 *   0x140a508d9 memcpy (import)
 *   0x140a508f3 sub_140396550
 *   0x140a50905 sub_140324c10
 *   0x140a5092d sub_140396550
 *   0x140a5097d sub_140324820
 *   0x140a509e2 sub_1403963c0
 *   0x140a509f1 __security_check_cookie
 *   0x140a50ab9 memcpy (import)
 *   0x140a50ace memcpy (import)
 *   0x140a50adf memcpy (import)
 *   0x140a50b3f sub_140a50260
 *   0x140a50b5f sub_140a50260
 *   0x140a50b7c sub_140324820
 *   0x140a50bb3 sub_1402d7bd0
 *   0x140a50bcc sub_140a646c0
 *   0x140a50c63 sub_140324820
 * structure: 38 ifs, 0 switches, 3 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141d25560 u"Failed to find an octree node for an element with bounds (%f..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140a50260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a50260_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64;
    uint32_t f0x608_32;
    uint32_t f0x60c_32;
    uint8_t _pad_0x610[72];
    uint32_t f0x658_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50260_2) == 1628, "");

struct s_140a50260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50260_1) == 56, "");

struct s_140a50260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1680];
    union { uint32_t f0x690_32; float f0x690_f32; };
    uint8_t _pad_0x694[4];
    uint64_t f0x698_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50260_0) == 1696, "");

struct s_140a50260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64;
    uint64_t f0x608_64;
    uint64_t f0x610_64; /* struct s_140a50260_2 * */
    uint8_t _pad_0x618[64];
    uint32_t f0x658_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50260_32) == 1628, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140a50260_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a50260_33) == 56, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a50260 sub_140a50260 (2574 bytes)
// likely: that there is no result (heuristic)
void sub_140a50260(struct s_140a50260_0 *a1, struct s_140a50260_1 *a2, struct s_140a50260_2 *a3, void *a4)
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
    float v1, v2, v3, v4, v5, v6, v45;
    uint128_t v7, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27;
    uint32_t v8, v15, v16, v23, v32, v34, v46, v48, v50, v52, v53, v59;
    uint64_t v9, v11, v13, v14, v28, v29, v30, v36, v38, v39, v40, v41, v42, v43, v47, v49, v51, v55,
        v56, v57, v61, v62, v63, v65, v66;
    int32_t v10, v12, v33, v35, v37, v54, v58, v60;
    struct s_140a50260_32 *v31;
    struct s_140a50260_33 *v44;
    void *v64;
    uint8_t local_e18[1552];
    uint8_t local_808[8];
    uint64_t local_800;
    uint8_t local_7f8[16];
    uint8_t local_7e8[16];
    uint8_t local_7d8[16];
    uint128_t local_7a8;
    uint8_t local_798[16];
    uint8_t local_788[16];
    uint8_t local_778[16];
    uint8_t local_768[16];
    uint8_t local_758[64];
    uint64_t local_718;
    uint8_t local_708[8];
    uint8_t local_6f8[1536];
    uint64_t local_f8;
    uint8_t local_f0[8];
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
    local_800 = (uint64_t)a2;
    v1 = a2->f0x20_f32;
    v2 = a2->f0x24_f32;
    v3 = a2->f0x28_f32;
    v4 = a2->f0x2c_f32;
    v5 = a2->f0x30_f32;
    v6 = a2->f0x34_f32;
    *(float_u *)local_7e8 = v4;
    *(float_u *)&local_7e8[4] = v5;
    *(float_u *)&local_7e8[8] = v6;
    *(uint32_u *)&local_7e8[12] = 0;
    *(ptr_u *)local_798 = a3;
    *(uint128_u *)local_788 = *(uint128_u *)a4;
    *(uint128_u *)local_778 = *(uint128_u *)(a4 + 16);
    *(uint128_u *)local_768 = *(uint128_u *)(a4 + 32);
    local_718 = 0;
    *(uint64_u *)local_708 = 0;
    if (a3 != NULL) {
        v7 = *(uint128_u *)local_7e8;
        v8 = *(uint32_u *)local_808;
        v9 = *(uint32_u *)local_808;
        for (;;) {
            v10 = a3->f0x658_32;
            a3->f0x658_32 = ((uint32_t)((v10 + 1) ^ v10) & 0x7fffffff) ^ v10;
            if (v10 < 0) {
                if ((int32_t)(a3->f0x608_32 + 1) >= 17) {
                    if (*(float_u *)local_778 > a1->f0x690_f32) {
                        local_f8 = 0;
                        *(uint64_u *)local_f0 = 0;
                        memcpy(local_e18, local_6f8, 1552) /* likely */;
                        memcpy(local_6f8, a3, 1552) /* likely */;
                        memcpy(a3, local_e18, 1552) /* likely */;
                        v11 = *(int32_u *)local_f0;
                        a1->f0x698_64 = a1->f0x698_64 - v11 * 96;
                        a3->f0x658_32 = 0;
                        v12 = 0;
                        for (;;) {
                            if (v12 < 0 || v12 >= (int32_t)v11) break;
                            v13 = local_f8;
                            sub_140a50260(a1, ((v13 != 0 ? 0 : (uint64_t)local_6f8) | v13) + (int64_t)v12 * 96, a3, local_788) /* likely */;
                            v12 = v12 + 1;
                            v11 = *(uint32_u *)local_f0;
                        }
                        sub_140a50260(a1, local_800, a3, local_788) /* likely */;
                        *(uint64_u *)local_f0 = 0;
                        v14 = local_f8;
                        if (v14 != 0) {
                            sub_140324820(v14) /* likely */;
                        }
                        break;
                    }
                }
            } else {
                v15 = v8 & 0xfffffff0;
                *(uint32_u *)&local_7f8[12] = 0;
                v16 = *(uint32_u *)&local_768[4];
                v17 = ((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16));
                v18 = *(uint128_u *)local_788;
                v19 = insert128(*(uint128_u *)local_7f8, as_u32(v1), 0, 32);
                v20 = insert128(v_shuffle32x4(v19, v19, 1, 0, 6, 7), as_u32(v2), 0, 32);
                v21 = insert128(v_shuffle32x4(v20, v20, 2, 1, 4, 7), as_u32(v3), 0, 32);
                v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                *(uint128_u *)local_7f8 = v22;
                v23 = *(uint32_u *)local_768;
                v24 = v_fcmp_olt32x4(((uint128_t)v23 << 96) | (((uint128_t)v23 << 64) | (((uint64_t)v23 << 32) | v23)), v_fadd32x4(v_fmin_x86_32x4(v_fsub32x4(v_fadd32x4(v18, v17), v22), v_fsub32x4(v22, v_fsub32x4(v18, v17))), v7));
                if ((((uint8_t)((int128_t)v24 < 0) << 3) | (((uint8_t)((v24 >> 95) & 1) << 2) | (((uint8_t)((v24 >> 63) & 1) << 1) | ((v24 >> 31) & 1)))) == 0) {
                    v25 = v_fcmp_olt32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v_shuffle32x4(v22, v22, 0, 0, 4, 4));
                    v26 = v_fcmp_olt32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 1, 1, 5, 5));
                    v27 = v_fcmp_olt32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v22, v22, 2, 2, 6, 6));
                    v8 = ((((uint32_t)((((uint8_t)((int128_t)v27 < 0) << 3) | (((uint8_t)((v27 >> 95) & 1) << 2) | (((uint8_t)((v27 >> 63) & 1) << 1) | ((v27 >> 31) & 1)))) != 0) << 1) | ((((uint8_t)((int128_t)v26 < 0) << 3) | (((uint8_t)((v26 >> 95) & 1) << 2) | (((uint8_t)((v26 >> 63) & 1) << 1) | ((v26 >> 31) & 1)))) != 0)) << 1) | ((((uint8_t)((int128_t)v25 < 0) << 3) | (((uint8_t)((v25 >> 95) & 1) << 2) | (((uint8_t)((v25 >> 63) & 1) << 1) | ((v25 >> 31) & 1)))) != 0) | v15;
                } else {
                    v8 = v15 | 8;
                }
                if (((uint8_t)v8 & 8) == 0) {
                    v28 = v8;
                    v29 = (uint64_t)(v8 & 7) << 3;
                    v30 = (uint64_t)a3 + v29 + 1560;
                    if (*(uint64_u *)v30 == 0) {
                        v31 = (struct s_140a50260_32 *)sub_14038f5c0(1632) /* likely */;
                        *(ptr_u *)local_808 = v31;
                        if (v31 != NULL) {
                            v31->f0x600_64 = 0;
                            v31->f0x608_64 = 0;
                            v31->f0x610_64 = (uint64_t)a3;
                            v31->f0x658_32 = 0x80000000;
                            v9 = (uint32_t)v9 & 0xfffffff0;
                            do {
                                v32 = (uint32_t)v9 & 7;
                                *(uint64_u *)((void *)v31 + ((uint64_t)v32 << 3) + 1560) = 0;
                                if ((uint8_t)v32 > 6) {
                                    v9 = (uint32_t)v9 | 8;
                                } else {
                                    v9 = (uint32_t)v9 ^ (((uint32_t)(v9 + 1) ^ (uint32_t)v9) & 7);
                                }
                            } while (((uint8_t)v9 & 8) == 0);
                        }
                        *(ptr_u *)v30 = v31;
                        a1->f0x698_64 = a1->f0x698_64 + 1632;
                    }
                    v33 = *(uint32_u *)local_708;
                    v34 = v33 + 1;
                    *(uint32_u *)local_708 = v34;
                    v35 = *(uint32_u *)&local_708[4];
                    if ((int32_t)v34 > v35) {
                        if (v34 > 1) {
                            v36 = sub_1402d7bd0(v34, (uint32_t)v35, 64);
                            *(uint32_u *)&local_708[4] = v36;
                            v37 = v33 << 6;
                            if ((int32_t)v36 < 0) goto L_b31;
                        } else {
                            *(uint32_u *)&local_708[4] = 1;
                            v37 = v33 << 6;
                            v36 = 1;
                        }
                        if (v37 >= 0) {
                            if ((uint32_t)v36 > 1) {
                                v38 = local_718;
                                v39 = (uint32_t)v36 << 6;
                                if (v38 == 0) {
                                    v40 = sub_140324c10(v38, v39, 8) /* likely */;
                                    local_718 = v40;
                                    if (v40 == 0) {
                                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                        goto L_b32;
                                    }
                                    memcpy(v40, local_758, (int64_t)v37) /* likely */;
                                    goto L_b32;
                                }
                                v41 = 8;
                            } else {
                                v42 = local_718;
                                if (v42 == 0) goto L_b32;
                                memcpy(local_758, v42, (int64_t)v37) /* likely */;
                                v38 = local_718;
                                if (v38 == 0) goto L_b32;
                                v39 = 0;
                                v41 = 8;
                            }
                            local_718 = sub_140324c10(v38, v39, v41) /* likely */;
                            goto L_b32;
                        }
                    L_b31:
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v36, v37) /* likely */;
                    }
                L_b32:
                    v43 = local_718;
                    v44 = (struct s_140a50260_33 *)(((int64_t)v33 << 6) + ((v43 != 0 ? 0 : (uint64_t)local_758) | v43));
                    if (v44 != NULL) {
                        v44->f0x0_64 = 0;
                        *(uint64_u *)&v44->f0x10_32 = 0;
                        v44->f0x18_32 = 0;
                        *(uint64_u *)&v44->f0x1c_32 = 0x3f800000;
                        *(uint64_u *)&v44->f0x24_32 = 0;
                        v44->f0x2c_32 = 0x3f800000;
                    }
                    v44->f0x0_64 = *(uint64_u *)(*(uint64_u *)local_798 + v29 + 1560);
                    v44->f0x10_f32 = *(float_u *)&local_768[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)(v8 & 1) << 2)) + *(float_u *)local_788;
                    v44->f0x14_f32 = *(float_u *)&local_768[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v28 >> 1) & 1) << 2)) + *(float_u *)&local_788[4];
                    v44->f0x18_f32 = *(float_u *)&local_768[4] * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v28 >> 2) & 1) << 2)) + *(float_u *)&local_788[8];
                    v44->f0x1c_32 = 0;
                    v44->f0x20_32 = *(uint32_u *)local_768;
                    v44->f0x24_32 = *(uint32_u *)local_768;
                    v44->f0x28_32 = *(uint32_u *)local_768;
                    v44->f0x2c_32 = 0;
                    v45 = *(float_u *)local_768 * 0.5f * 1.0625f;
                    v44->f0x30_f32 = v45;
                    v44->f0x34_f32 = *(float_u *)local_768 - v45;
                    v46 = *(uint32_u *)local_708;
                    if (v46 == 0) {
                        *(uint64_u *)local_7d8 = 0;
                        *(uint128_u *)local_798 = *(uint128_u *)local_7d8;
                        *(uint64_u *)local_788 = 0;
                        *(uint64_u *)&local_788[8] = 0x3f80000000000000;
                        *(uint64_u *)local_778 = 0;
                        *(uint64_u *)&local_778[8] = 0x3f80000000000000;
                        *(uint128_u *)local_768 = local_7a8;
                        goto continue_b54;
                    }
                    v47 = local_718;
                    v48 = v46 - 1;
                    v49 = ((int64_t)(int32_t)v48 << 6) + ((v47 != 0 ? 0 : (uint64_t)local_758) | v47);
                    *(uint128_u *)local_798 = *(uint128_u *)v49;
                    *(uint128_u *)local_788 = *(uint128_u *)(v49 + 16);
                    *(uint128_u *)local_778 = *(uint128_u *)(v49 + 32);
                    *(uint128_u *)local_768 = *(uint128_u *)(v49 + 48);
                    *(uint32_u *)local_708 = v48;
                    v50 = *(uint32_u *)&local_708[4];
                    if (v48 > 1) {
                        v51 = sub_1402d7bd0(v48, v50, 64);
                        v52 = *(uint32_u *)&local_708[4];
                        v53 = *(uint32_u *)local_708;
                    } else {
                        v51 = 1;
                        v52 = v50;
                        v53 = v48;
                    }
                    if ((uint32_t)v51 == v52) goto continue_b54;
                    *(uint32_u *)&local_708[4] = v51;
                    v54 = v53 << 6;
                    if ((int32_t)v51 < 0 || v54 < 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v51, v54) /* likely */;
                        goto continue_b54;
                    }
                    v55 = local_718;
                    if ((uint32_t)v51 <= 1) {
                        if (v55 == 0) goto continue_b54;
                        memcpy(local_758, v55, (int64_t)v54) /* likely */;
                        v56 = local_718;
                        if (v56 == 0) goto continue_b54;
                        local_718 = sub_140324c10(v56, 0, 8) /* likely */;
                        goto continue_b54;
                    }
                    if (v55 != 0) {
                        local_718 = sub_140324c10(v55, (uint32_t)v51 << 6, 8) /* likely */;
                        goto continue_b54;
                    }
                    if ((int32_t)v51 >= 1) {
                        v57 = sub_140324c10(v55, (uint32_t)v51 << 6, 8) /* likely */;
                        local_718 = v57;
                        if (v57 != 0) {
                            memcpy(v57, local_758, (int64_t)v54) /* likely */;
                            goto continue_b54;
                        }
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                    goto continue_b54;
                }
            }
            v58 = a3->f0x608_32;
            v59 = v58 + 1;
            a3->f0x608_32 = v59;
            v60 = a3->f0x60c_32;
            if ((int32_t)v59 > v60) {
                if (v59 > 16) {
                    v61 = sub_1402d7bd0(v59, (uint32_t)v60, 96);
                } else {
                    v61 = 16;
                }
                a3->f0x60c_32 = v61;
                sub_140a646c0(a3, (uint32_t)v58, (uint32_t)v61, 96);
            }
            v62 = a3->f0x600_64;
            v63 = (int64_t)v58 * 96 + ((v62 == 0 ? (uint64_t)a3 : 0) | v62);
            v64 = (void *)local_800;
            if (v63 != 0) {
                *(uint128_u *)v63 = *(uint128_u *)v64;
                *(uint128_u *)(v63 + 16) = *(uint128_u *)(v64 + 16);
                *(uint128_u *)(v63 + 32) = *(uint128_u *)(v64 + 32);
                *(uint128_u *)(v63 + 48) = *(uint128_u *)(v64 + 48);
                *(uint128_u *)(v63 + 64) = *(uint128_u *)(v64 + 64);
                *(uint128_u *)(v63 + 80) = *(uint128_u *)(v64 + 80);
            }
            a1->f0x698_64 = a1->f0x698_64 + 96;
            *(ptr_u *)local_7f8 = a3;
            *(uint32_u *)&local_7f8[8] = a3->f0x608_32 - 1;
            *(uint128_u *)(*(uint64_u *)v64 + 56) = *(uint128_u *)local_7f8;
            break;
        continue_b54:
            a3 = *(ptr_u *)local_798;
            if (a3 == NULL) goto L_b55;
        }
        *(uint64_u *)local_708 = 0;
        v65 = local_718;
        if (v65 != 0) {
            sub_140324820(v65) /* likely */;
        }
        return;
    }
L_b55:
    *(uint64_u *)local_708 = 0;
    v66 = local_718;
    if (v66 != 0) {
        sub_140324820(v66) /* likely */;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to find an octree node for an element with bounds (%f,%f,%f) +/- (%f,%f,%f)!", (double)v1, (double)v2, (double)v3, (double)v4, (double)v5, (double)v6) /* likely */;
    return;
}
