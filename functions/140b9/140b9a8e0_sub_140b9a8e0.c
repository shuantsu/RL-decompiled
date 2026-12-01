/* sub_140b9a8e0 @ 0x140b9a8e0
 * 2513 bytes, 94 blocks, 566 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9ad76 class_141b5d378::class_141b5d378 (2)
 *   0x140b9ad89 sub_140324820
 *   0x140b9adb9 sub_140b9a8e0
 *   0x140b9add4 sub_140a4e130
 *   0x140b9b269 __security_check_cookie
 * structure: 43 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d60e88 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b9a8e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9a8e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a8e0_2) == 624, "");

struct s_140b9a8e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_140b9a8e0_32 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[40];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[12];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[12];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[12];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[64];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[1056];
    uint32_t f0x540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a8e0_1) == 1348, "");

struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x110_64, f0x148_32 */

struct s_140b9a8e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a8e0_32) == 12, "");

struct class_141d60e48; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_8, f0x44_32, f0x50_32, f0x70_64, f0xa8_64 */

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x290_32, f0x294_32 */

struct s_140b9a8e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a8e0_33) == 116, "");

struct s_140b9a8e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a8e0_34) == 820, "");

struct s_140b9a8e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a8e0_35) == 72, "");

// 0x140b9a8e0 sub_140b9a8e0 (2513 bytes)
// likely: that there is no result (heuristic)
void sub_140b9a8e0(struct class_141d60e88 *this, struct s_140b9a8e0_1 *a2, struct s_140b9a8e0_2 *a3, uint32_t a4)
{
    struct s_140b9a8e0_32 *v1;
    int32_t v2, v4, v6, v9, v10, v14, v15, v27, v29, v30, v31, v32, v45, v46, v47, v48, v59, v60, v61,
        v62, v74, v75, v77, v86;
    uint64_t v3, v64, v69, v73, v78, v80, v81, v95;
    uint32_t v5, v8, v16, v26, v43, v57, v63, v70, v71, v72, v76, v79, v87, v89, v90, v91, v93, v97;
    struct class_141d60e48 *v7;
    float v11, v17, v33, v34, v35, v36, v37, v39, v41, v42, v49, v50, v51, v52, v53, v54, v55, v56, v65,
        v66, v67, v68, v84;
    void *v12;
    struct class_141d5e630 *v13;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v83;
    struct s_140b9a8e0_33 *v28;
    bool v38, v40, v44, v58, v88, v92;
    uint8_t v82, v85, v94;
    struct s_140b9a8e0_35 *v96;
    uint64_t local_7b8;
    uint64_t local_7b0;
    uint64_t local_7a8;
    uint32_t local_7a0;
    uint32_t local_798;
    uint64_t local_790;
    uint64_t local_788;
    uint64_t local_780;
    uint32_t local_778;
    uint64_t local_770;
    uint64_t local_768;
    uint32_t local_758;
    uint32_t local_754;
    uint32_t local_750;
    uint32_t local_74c;
    uint32_t local_748;
    uint32_t local_744;
    uint32_t local_740;
    uint32_t local_73c;
    uint32_t local_738;
    uint32_t local_734;
    uint32_t local_730;
    uint64_t local_728;
    uint32_t local_720;
    uint64_t local_718;
    uint8_t local_708[16];
    uint8_t local_6f8[16];
    uint8_t local_6e8[16];
    uint8_t local_6d8[16];
    uint8_t local_6c8[16];
    uint8_t local_6b8[32];
    uint32_t local_698;

    local_730 = a4;
    *(ptr_u *)local_708 = a3;
    v1 = (struct s_140b9a8e0_32 *)a2->f0x28_64;
    if (v1 != NULL) {
        v2 = a2->f0x20_32;
        if (v2 != -1) {
            if (v2 <= (int32_t)v1->f0x8_32) {
                a2 = *(ptr_u *)(v1->f0x0_64 + ((int64_t)v2 << 3));
                goto L_b4;
            }
            if (v2 != -1) goto L_b4;
        }
        *(uint64_u *)local_6e8 = 0;
        *(uint64_u *)&local_6e8[8] = 0;
        *(uint128_u *)local_708 = 0;
        local_758 = local_758 | 0x1f;
        local_728 = 0;
        local_720 = 0;
        local_768 = 0;
        local_770 = (uint64_t)local_6f8;
        local_778 = 0;
        local_780 = (uint64_t)local_708;
        local_788 = 1;
        local_790 = (uint64_t)&local_728;
        local_798 = 0;
        local_7a0 = a2->f0x540_32;
        local_7a8 = (uint64_t)&local_758;
        local_7b0 = (uint64_t)a2 + 368;
        local_7b8 = (uint64_t)a2 + 320;
        class_141b5d378__ctor_2((struct class_141b5d378 *)local_6b8, a2->f0x10_64, a2->f0x18_64, 0xffffffff, v1, a2->f0x30_64, a2->f0x38_64, a2->f0x40_64, a2->f0x48_64, a2->f0x60_64, a2->f0x68_32, a2->f0x6c_32, a2->f0x70_32, a2->f0x74_32, a2->f0x78_32, a2->f0x7c_32, (void *)a2 + 160, (void *)a2 + 224, (void *)a2 + 288, (void *)a2 + 304, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8));
        v3 = *(uint64_u *)local_6e8;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            *(uint64_u *)local_6e8 = 0;
        }
        if (*(int32_u *)(a2->f0x28_64 + 8) >= 1) {
            v4 = 0;
            v5 = a4;
            do {
                local_698 = v4;
                sub_140b9a8e0(this, local_6b8, a3, v5) /* likely */;
                v6 = v4 + 1;
                v4 = v6;
                v5 = 0;
            } while (v4 < *(int32_u *)(a2->f0x28_64 + 8));
        }
        sub_140a4e130(local_6b8);
        return;
    }
L_b4:
    local_728 = a3->f0x268_64;
    v7 = (struct class_141d60e48 *)this->f0x110_64;
    v8 = v7->f0x40_32;
    local_74c = v7->f0x28_32;
    local_744 = v7->f0x2c_32;
    v9 = v7->f0x20_32;
    local_758 = v9;
    v10 = v7->f0x24_32;
    local_73c = v7->f0x38_32;
    local_738 = v7->f0x3c_32;
    v11 = v7->f0x50_f32;
    v12 = (void *)v7->f0x70_64;
    v13 = (struct class_141d5e630 *)v7->f0x18_64;
    v14 = (int32_t)v13->f0x290_32 / v9;
    local_750 = v14;
    v15 = (int32_t)v13->f0x294_32 / v10;
    local_748 = v15;
    local_740 = (v14 - (v14 >> 31)) >> 1;
    v16 = (v15 - (v15 >> 31)) >> 1;
    local_754 = v16;
    v17 = a2->f0x11c_f32;
    local_734 = 1.0f > v17;
    v18 = *(uint128_u *)((void *)this + 32);
    v19 = *(uint128_u *)((void *)a2 + 176);
    v20 = *(uint128_u *)((void *)a2 + 160);
    v21 = *(uint128_u *)((void *)a2 + 192);
    v22 = *(uint128_u *)((void *)a2 + 208);
    *(uint128_u *)local_6f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v20), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v19)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v22));
    v23 = *(uint128_u *)((void *)this + 48);
    *(uint128_u *)local_6e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v20), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v19)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v22));
    v24 = *(uint128_u *)((void *)this + 64);
    *(uint128_u *)local_6d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), v20), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v19)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v22));
    v25 = *(uint128_u *)((void *)this + 80);
    *(uint128_u *)local_6c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v20), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v19)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v22));
    if (v7->f0x44_32 == v8 || !(1.0f > v17)) {
        v26 = v16;
        v27 = v9;
    } else {
        v28 = (struct s_140b9a8e0_33 *)this->f0x10_64;
        v29 = 0;
        do {
            v30 = 0;
            do {
                v31 = this->f0x148_32;
                v32 = v7->f0x44_32;
                v33 = v28->f0x68_f32;
                v34 = v28->f0x5c_f32;
                v35 = v28->f0x64_f32 - v28->f0x70_f32;
                v36 = v28->f0x6c_f32;
                v37 = v28->f0x60_f32;
                v38 = v30 == 0;
                if (v38) {
                    v39 = v37 - v36;
                } else {
                    v39 = v37 + v36;
                }
                v40 = v29 != 0;
                if (v40) {
                    v41 = v33 + v34;
                } else {
                    v41 = v34 - v33;
                }
                v42 = (v41 * a2->f0xa8_f32 + v39 * a2->f0xb8_f32 + v35 * a2->f0xc8_f32 + a2->f0xd8_f32) * v7->f0x50_f32;
                if (!(4096.0f > v42)) {
                    if (!(8192.0f > v42)) {
                        if (!(16384.0f > v42)) {
                            if (!(32768.0f > v42)) {
                                v43 = 1;
                                v44 = v32 < 1;
                            } else {
                                v43 = 2;
                                v44 = v32 < 2;
                            }
                        } else {
                            v43 = 4;
                            v44 = v32 < 4;
                        }
                    } else {
                        v43 = 8;
                        v44 = v32 < 8;
                    }
                    v45 = v44 ? v43 : (uint32_t)v32;
                } else {
                    v45 = 16;
                }
                v46 = (int32_t)v7->f0x40_32 <= v45 ? v7->f0x40_32 : (uint32_t)v45;
                v47 = v31 >= v46 ? v31 : v46;
                this->f0x148_32 = v47;
                v48 = v7->f0x44_32;
                v49 = v28->f0x68_f32;
                v50 = v28->f0x5c_f32;
                v51 = v28->f0x6c_f32;
                v52 = v28->f0x60_f32;
                v53 = v28->f0x70_f32 + v28->f0x64_f32;
                if (v38) {
                    v54 = v52 - v51;
                } else {
                    v54 = v52 + v51;
                }
                if (v40) {
                    v55 = v50 + v49;
                } else {
                    v55 = v50 - v49;
                }
                v56 = (v55 * a2->f0xa8_f32 + v54 * a2->f0xb8_f32 + v53 * a2->f0xc8_f32 + a2->f0xd8_f32) * v7->f0x50_f32;
                if (!(4096.0f > v56)) {
                    if (!(8192.0f > v56)) {
                        if (!(16384.0f > v56)) {
                            if (!(32768.0f > v56)) {
                                v57 = 1;
                                v58 = v48 < 1;
                            } else {
                                v57 = 2;
                                v58 = v48 < 2;
                            }
                        } else {
                            v57 = 4;
                            v58 = v48 < 4;
                        }
                    } else {
                        v57 = 8;
                        v58 = v48 < 8;
                    }
                    v59 = v58 ? v57 : (uint32_t)v48;
                } else {
                    v59 = 16;
                }
                v60 = (int32_t)v7->f0x40_32 <= v59 ? v7->f0x40_32 : (uint32_t)v59;
                this->f0x148_32 = v47 >= v60 ? v47 : v60;
                v61 = v30 + 1;
                v30 = v61;
            } while (v30 < 2);
            v62 = v29 + 1;
            v29 = v62;
        } while (v29 < 2);
        v26 = local_754;
        v27 = local_758;
    }
    if (v10 < -1) {
        return;
    }
    v63 = v26 - v15;
    local_754 = v63;
    v64 = (uint32_t)(v10 + 2);
    local_718 = v64;
    v65 = *(float_u *)&local_6c8[8];
    v66 = *(float_u *)&local_6d8[8];
    v67 = *(float_u *)&local_6e8[8];
    v68 = *(float_u *)&local_6f8[8];
    v69 = 0;
    v70 = 0;
    v71 = v63;
    v72 = local_748;
    do {
        if (v27 < -1) {
            v73 = v64;
            goto continue_b90;
        }
        v74 = local_754;
        v75 = local_744 + v74;
        v76 = local_74c;
        v77 = local_740 - local_750 + v76;
        v78 = (int32_t)v69;
        v79 = v76;
        v80 = local_758 + 2;
        do {
            if (v77 < (int32_t)local_73c && v75 < (int32_t)local_738) {
                if (v77 >= 0 && v75 >= 0) {
                    v81 = v78 + (uint64_t)v12;
                    v82 = *(uint8_t *)v81;
                    if (local_734 == 0) {
                        v83 = 0;
                    } else {
                        v84 = ((float)(int32_t)(uint32_t)*(uint16_u *)(local_728 + ((int64_t)(int32_t)(v75 * *(uint32_u *)(*(uint64_u *)local_708 + 816) + v77) << 1)) - 32768.0f) * 0.0078125f;
                        v83 = (uint128_t)as_u32(((float)(int32_t)(v77 - v79) * v68 + (float)v74 * v67 + v84 * v66 + v65) * v11);
                    }
                    if (*(uint32_u *)&g_1423b8e00 == 1) {
                        if (0.0001f > as_f32((uint32_t)(v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            v85 = *(uint8_t *)(this->f0x110_64 + 68);
                            goto L_b82;
                        }
                    }
                    v86 = *(uint32_u *)(this->f0x110_64 + 68);
                    if (local_730 == 0) {
                        if (!(4096.0f > as_f32((uint32_t)v83))) {
                            if (!(8192.0f > as_f32((uint32_t)v83))) {
                                if (!(16384.0f > as_f32((uint32_t)v83))) {
                                    if (!(32768.0f > as_f32((uint32_t)v83))) {
                                        v87 = 1;
                                        v88 = v86 < 1;
                                    } else {
                                        v87 = 2;
                                        v88 = v86 < 2;
                                    }
                                } else {
                                    v87 = 4;
                                    v88 = v86 < 4;
                                }
                            } else {
                                v87 = 8;
                                v88 = v86 < 8;
                            }
                            v89 = v88 ? v87 : (uint32_t)v86;
                        } else {
                            v89 = 16;
                        }
                        v90 = v8 <= v89 ? (uint32_t)(uint8_t)v8 : (uint32_t)(uint8_t)v89;
                        v85 = v82 >= v90 ? (uint32_t)v82 : v90;
                    } else if (!(4096.0f > as_f32((uint32_t)v83))) {
                        if (!(8192.0f > as_f32((uint32_t)v83))) {
                            if (!(16384.0f > as_f32((uint32_t)v83))) {
                                if (!(32768.0f > as_f32((uint32_t)v83))) {
                                    v91 = 1;
                                    v92 = v86 < 1;
                                } else {
                                    v91 = 2;
                                    v92 = v86 < 2;
                                }
                            } else {
                                v91 = 4;
                                v92 = v86 < 4;
                            }
                        } else {
                            v91 = 8;
                            v92 = v86 < 8;
                        }
                        v93 = v92 ? v91 : (uint32_t)v86;
                        v85 = v8 <= v93 ? (uint32_t)(uint8_t)v8 : (uint32_t)(uint8_t)v93;
                    } else {
                        v85 = v8 < 17 ? (uint32_t)(uint8_t)v8 : 16;
                    }
                L_b82:
                    *(uint8_t *)v81 = v85;
                    v94 = *(uint8_t *)(v12 + (int32_t)v69);
                    if (v82 != v94) {
                        v95 = 1;
                        v70 = 1;
                        goto continue_b88;
                    }
                    v96 = *(ptr_u *)(this->f0x110_64 + 168);
                    if (v96 != NULL) {
                        v70 = (int32_t)v96->f0x44_32 < v94 ? 1 : v70;
                    }
                    v95 = 1;
                    goto continue_b88;
                }
            }
            *(uint8_t *)(v12 + v78) = v8;
            v95 = v78;
            v78 = 1;
        continue_b88:
            v69 = (uint32_t)(v69 + 1);
            v77 = v77 + local_750;
            v78 = v78 + v95;
            v79 = local_74c;
            v80 = v80 - 1;
        } while (v80 != 0);
        v71 = local_754;
        v72 = local_748;
        v73 = local_718;
        v27 = local_758;
    continue_b90:
        v97 = v71 + v72;
        local_754 = v97;
        v64 = v73 - 1;
        local_718 = v64;
        v71 = v97;
    } while (v73 != 1);
    if (v70 != 1) {
        return;
    }
    *(uint32_u *)(this->f0x110_64 + 12) = 1;
    return;
}
