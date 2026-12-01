/* sub_140962b70 @ 0x140962b70
 * 2551 bytes, 69 blocks, 568 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140962c02 (indirect)
 *   0x140962c59 sub_1402ee560
 *   0x140962c84 sub_140396550
 *   0x140962cb6 sub_1402ee560
 *   0x140962d1d sub_140396550
 *   0x140962d33 (indirect)
 *   0x140962d45 sub_1402ee560
 *   0x140962d70 sub_140396550
 *   0x140962d88 (indirect)
 *   0x140962d9a sub_1402ee560
 *   0x140962dc5 sub_140396550
 *   0x140962dda sub_140324820
 *   0x140962df8 (indirect)
 *   0x140962e04 (indirect)
 *   0x140962e0c (indirect)
 *   0x140962e20 (indirect)
 *   0x140962e31 (indirect)
 *   0x140962e67 (indirect)
 *   0x140962e99 (indirect)
 *   0x140962ee7 (indirect)
 *   0x140962fa2 (indirect)
 *   0x14096307b (indirect)
 *   0x1409630a6 _isnan (import)
 *   0x1409630b9 _finite (import)
 *   0x1409630cc _isnan (import)
 *   0x1409630df _finite (import)
 *   0x1409630f2 _isnan (import)
 *   0x140963105 _finite (import)
 *   0x14096311a (indirect)
 *   0x140963130 sub_1403963c0
 *   0x140963230 acosf (import)
 *   0x14096326b sqrt (import)
 *   0x1409632df (indirect)
 *   0x1409633b3 sqrtf (import)
 *   0x1409633c1 atan2f (import)
 *   0x1409633d3 sinf (import)
 *   0x1409633eb sinf (import)
 *   0x14096346b sub_14081b280
 *   0x1409634d3 (indirect)
 *   0x14096350c (indirect)
 * structure: 34 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 20 loads from read-only memory folded
 * strings:
 *   0x141ceed60 u"Invalid zero quaternion set for body. (%s)"
 *   0x141ceedc0 u"Quaternion (%f %f %f %f) with non-unit magnitude detected. (..."
 *   0x141ceee40 u"ApplyNewRBState() called for non-dynamic actor %s"
 *   0x141ceeeb0 u"ApplyNewRBState() called for kinematic actor %s"
 *   0x141cf4a20 u"setLinearVelocity: NaN or Infinite velocity!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140962b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140962b70_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140962b70_3) == 12, "");

struct s_140962b70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140962b70_1) == 57, "");

struct class_141cf15e8; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x208_64 */

struct s_140962b70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140962b70_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140962b70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140962b70_33) == 12, "");

struct s_140962b70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140962b70_34) == 12, "");

struct s_140962b70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140962b70_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140962b70 sub_140962b70 (2551 bytes)
// likely: that there is no result (heuristic)
void sub_140962b70(struct class_141cf15e8 *a1, struct s_140962b70_1 *a2, void *a3, struct s_140962b70_3 *a4)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v32, v33, v35, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v48, v49,
        v51, v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v65, v69, v70, v72, v73, v74, v75;
    uint128_t v10, v29, v30, v31, v41, v42, v50, v55, v64, v66, v67, v68, v71;
    uint64_t v11, v34, v77, v79, v81, v83, v84;
    double v56;
    struct s_140962b70_35 *v76;
    struct s_140962b70_34 *v78;
    struct s_140962b70_33 *v80;
    struct s_140962b70_32 *v82;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0xc9_8 != 9) {
        return;
    }
    v1 = (void *)a1->f0x208_64;
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)shadow_0 = 0;
    v2 = (void *)VCALL(v1, 141)(v1, 0) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x1c_f32;
    v4 = a2->f0x18_f32;
    v5 = a2->f0x10_f32;
    v6 = a2->f0x14_f32;
    v7 = v4 * v4;
    v8 = v3 * v3;
    v9 = v6 * v6 + v5 * v5 + v7 + v8;
    if (!(0.0001f > v9)) {
        v10 = (uint128_t)as_u32(v9 - 1.0f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(as_f32((uint32_t)v10) > 0.0001f)) {
            if ((uint8_t)VCALL(v2, 29)(v2, v7, v8, v10) /* likely */ != 0) {
                if ((uint8_t)VCALL(v2, 91)(v2, 128) /* likely */ == 0) {
                    v11 = *(uint64_u *)(*(uint64_u *)v2 + 640);
                    if ((a2->f0x38_8 & 2) == 0) {
                        if ((uint8_t)((fn_t)v11)(v2) /* likely */ != 0) {
                            VCALL(v2, 87)(v2, 0.39999998f) /* likely */;
                        }
                    } else if ((uint8_t)((fn_t)v11)(v2) /* likely */ == 0) {
                        VCALL(v2, 88)(v2) /* likely */;
                    }
                    VCALL(v2, 10)(v2, &local_138) /* likely */;
                    v12 = a2->f0x0_f32 * 0.02f;
                    v13 = a2->f0x4_f32 * 0.02f;
                    v14 = a2->f0x8_f32 * 0.02f;
                    VCALL(v2, 12)(v2, &local_118) /* likely */;
                    v15 = a2->f0x10_f32;
                    local_ec = a2->f0x14_32;
                    v16 = a2->f0x18_f32;
                    *(uint32_u *)shadow_0 = a2->f0x1c_32;
                    VCALL(v2, 58)(v2, &local_d8) /* likely */;
                    local_f8 = as_u32(a2->f0x20_f32 * 0.01f * 0.02f);
                    local_f4 = as_u32(a2->f0x24_f32 * 0.01f * 0.02f);
                    local_f0 = as_u32(a2->f0x28_f32 * 0.01f * 0.02f);
                    VCALL(v2, 59)(v2, local_c8) /* likely */;
                    local_e4 = as_u32(a2->f0x2c_f32 * 0.0001f);
                    local_e0 = as_u32(a2->f0x30_f32 * 0.0001f);
                    local_dc = as_u32(a2->f0x34_f32 * 0.0001f);
                    v17 = as_f32(local_138);
                    v18 = v12 - v17;
                    v19 = v13 - as_f32(local_134);
                    v20 = v14 - as_f32(local_130);
                    v21 = as_f32(local_d4);
                    v22 = as_f32(local_d8);
                    v23 = as_f32(local_d0);
                    v24 = v23 * v23;
                    v25 = v21 * v21 + v22 * v22 + v24;
                    local_e8 = as_u32(v25);
                    v26 = v18 * v18;
                    v27 = v20 * v20;
                    if (!(5.0f > v19 * v19 + v26 + v27)) {
                        v28 = v14;
                        v29 = (uint128_t)as_u32(v13);
                        v30 = (uint128_t)as_u32(v12);
                        v31 = 0;
                        v32 = 0.0f;
                        v33 = 0.0f;
                    } else if (!(v25 > 0.2f)) {
                        v28 = v14;
                        v29 = (uint128_t)as_u32(v13);
                        v30 = (uint128_t)as_u32(v12);
                        v31 = 0;
                        v32 = 0.0f;
                        v33 = 0.0f;
                    } else {
                        v34 = VCALL(v2, 80)(v2, v24, v27, v26) /* likely */;
                        v17 = as_f32(local_138);
                        if ((uint8_t)v34 != 0) {
                            v28 = v14;
                            v29 = (uint128_t)as_u32(v13);
                            v30 = (uint128_t)as_u32(v12);
                            v31 = 0;
                            v32 = 0.0f;
                            v33 = 0.0f;
                        } else {
                            v35 = v17 * 0.8f + v12 * 0.2f;
                            v36 = as_f32(local_134) * 0.8f + v13 * 0.2f;
                            v28 = as_f32(local_130) * 0.8f + v14 * 0.2f;
                            v29 = (uint128_t)as_u32(v36);
                            v30 = (uint128_t)as_u32(v35);
                            v31 = (uint128_t)as_u32(v12 - v35);
                            v32 = v13 - v36;
                            v33 = v14 - v28;
                        }
                    }
                    local_100 = as_u32(v28);
                    local_104 = v29;
                    local_108 = v30;
                    v37 = (as_f32((uint32_t)v29) - as_f32(local_134)) * 50.0f;
                    v38 = (v28 - as_f32(local_130)) * 50.0f;
                    v39 = (as_f32((uint32_t)v30) - v17) * 50.0f;
                    a4->f0x0_f32 = v39;
                    a4->f0x4_f32 = v37;
                    a4->f0x8_f32 = v38;
                    VCALL(v2, 6)(v2, &local_108, insert128(v30, as_u32(v39), 0, 32), insert128(v29, as_u32(v37), 0, 32)) /* likely */;
                    v40 = as_f32((uint32_t)v31) + as_f32(local_f8);
                    *(float_u *)local_148 = v40;
                    *(float_u *)&local_148[4] = v32 + as_f32(local_f4);
                    *(float_u *)local_140 = v33 + as_f32(local_f0);
                    if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)insert128(v31, as_u32(v40), 0, 32))) /* likely */ != 0) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setLinearVelocity: NaN or Infinite velocity!") /* likely */;
                    } else if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)*(uint32_u *)local_148)) /* likely */ == 0) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setLinearVelocity: NaN or Infinite velocity!") /* likely */;
                    } else if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_148[4])) /* likely */ != 0) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setLinearVelocity: NaN or Infinite velocity!") /* likely */;
                    } else if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_148[4])) /* likely */ == 0) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setLinearVelocity: NaN or Infinite velocity!") /* likely */;
                    } else if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)*(uint32_u *)local_140)) /* likely */ != 0) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setLinearVelocity: NaN or Infinite velocity!") /* likely */;
                    } else if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)*(uint32_u *)local_140)) /* likely */ == 0) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setLinearVelocity: NaN or Infinite velocity!") /* likely */;
                    } else {
                        VCALL(v2, 56)(v2, local_148) /* likely */;
                    }
                    v41 = (uint128_t)local_118 ^ 0x80000000;
                    v42 = (uint128_t)local_114 ^ 0x80000000;
                    v43 = *(float_u *)shadow_0;
                    v44 = as_f32(local_10c);
                    v45 = as_f32(local_ec);
                    v46 = as_f32(local_110 ^ 0x80000000);
                    v47 = as_f32((uint32_t)v42) * v15;
                    v48 = as_f32((uint32_t)v41) * v15;
                    v49 = v43 * v44 - v48 - as_f32((uint32_t)v42) * v45 - v46 * v16;
                    if (-1.0f > v49) {
                        v50 = 0xbf800000;
                    } else {
                        v50 = (uint128_t)as_u32(f32_min_x86(v49, 1.0f));
                    }
                    v51 = as_f32((uint32_t)acosf(v50, insert128(v42, as_u32(v47), 0, 32), v44, insert128(v41, as_u32(v48), 0, 32)) /* likely */);
                    v52 = v51 + v51;
                    v53 = v49 * v49;
                    if (!(0.0f > v53)) {
                        v54 = f32_min_x86(v53, 1.0f);
                    } else {
                        v54 = 0.0f;
                    }
                    v55 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(1.0f - v54), 0, 32));
                    if (0.0 > as_f64((uint64_t)v55)) {
                        v56 = as_f64((uint64_t)sqrt(v55, 0.0) /* likely */);
                    } else {
                        v56 = as_f64((uint64_t)v_fsqrt64x2(v55));
                    }
                    v57 = (float)v56;
                    if (!(0.0001f > v57)) {
                        *(float_u *)local_148 = (v43 * as_f32((uint32_t)v41) + v44 * v15 + v46 * v45 - as_f32((uint32_t)v42) * v16) / v57;
                        *(float_u *)&local_148[4] = (v43 * as_f32((uint32_t)v42) + v44 * v45 + as_f32((uint32_t)v41) * v16 - v46 * v15) / v57;
                        *(float_u *)local_140 = (v43 * v46 + v44 * v16 + v47 - as_f32((uint32_t)v41) * v45) / v57;
                    } else {
                        *(uint64_u *)local_148 = 0x3f800000;
                        *(uint32_u *)local_140 = 0;
                    }
                    if (0.62831855f > v52) {
                        if (as_f32(local_e8) > 0.2f) {
                            if ((uint8_t)VCALL(v2, 80)(v2, 0.0001f) /* likely */ == 0) {
                                v58 = as_f32(local_118);
                                local_128 = as_u32(v58);
                                v59 = as_f32(local_114);
                                local_124 = as_u32(v59);
                                v60 = as_f32(local_110);
                                local_120 = as_u32(v60);
                                v61 = as_f32(local_10c);
                                local_11c = as_u32(v61);
                                v62 = *(float_u *)shadow_0;
                                v63 = v15 * v58 + v45 * v59 + v16 * v60 + v62 * v61;
                                *(uint32_u *)shadow_0 = 0x3f800000;
                                if (!(0.0f > v63)) {
                                    v64 = (uint128_t)as_u32(v63);
                                } else {
                                    *(uint32_u *)shadow_0 = 0xbf800000;
                                    v64 = (uint128_t)as_u32(v63) ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v65 = 1.0f - as_f32((uint32_t)v64) * as_f32((uint32_t)v64);
                                v66 = insert128(0x3f800000, as_u32(v65), 0, 32);
                                if (v65 >= 1e-16f) {
                                    if (0.0f > v65) {
                                        v67 = sqrtf(v66, v66, v60, v61) /* likely */;
                                    } else {
                                        v67 = (uint128_t)as_u32(f32_sqrt(v65));
                                    }
                                    v68 = atan2f(__noarg, v64) /* likely */;
                                    v69 = 1.0f / as_f32((uint32_t)v67);
                                    v70 = as_f32((uint32_t)sinf(insert128(v68, as_u32(as_f32((uint32_t)v68) * 0.9f), 0, 32)) /* likely */) * v69;
                                    v71 = sinf(insert128(v68, as_u32(as_f32((uint32_t)v68) * 0.1f), 0, 32)) /* likely */;
                                    v72 = as_f32((uint32_t)v71) * v69 * *(float_u *)shadow_0;
                                    local_11c = as_u32(v72 * v62 + v70 * as_f32(local_10c));
                                    local_128 = as_u32(v15 * v72 + v70 * v58);
                                    local_124 = as_u32(v72 * v45 + v70 * as_f32(local_114));
                                    local_120 = as_u32(v16 * v72 + v70 * as_f32(local_110));
                                }
                                sub_14081b280(local_148);
                                v73 = v52 * *(float_u *)local_148 * 0.9f;
                                v74 = v52 * *(float_u *)&local_148[4] * 0.9f;
                                v75 = v52 * *(float_u *)local_140 * 0.9f;
                                goto L_b67;
                            }
                        }
                    }
                    local_128 = as_u32(v15);
                    local_124 = as_u32(v45);
                    local_120 = as_u32(v16);
                    local_11c = *(uint32_u *)shadow_0;
                    v73 = 0.0f;
                    v74 = 0.0f;
                    v75 = 0.0f;
                L_b67:
                    VCALL(v2, 8)(v2, &local_128) /* likely */;
                    *(float_u *)local_148 = as_f32(local_e4) + v73;
                    *(float_u *)&local_148[4] = as_f32(local_e0) + v74;
                    *(float_u *)local_140 = v75 + as_f32(local_dc);
                    VCALL(v2, 57)(v2, local_148) /* likely */;
                    return;
                }
                v76 = (struct s_140962b70_35 *)sub_1402ee560(a1, local_148);
                if (v76->f0x8_32 == 0) {
                    v77 = (uint64_t)&g_141a682c0;
                } else {
                    v77 = v76->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"ApplyNewRBState() called for kinematic actor %s", v77) /* likely */;
                *(uint64_u *)local_140 = 0;
            } else {
                v78 = (struct s_140962b70_34 *)sub_1402ee560(a1, local_148);
                if (v78->f0x8_32 == 0) {
                    v79 = (uint64_t)&g_141a682c0;
                } else {
                    v79 = v78->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"ApplyNewRBState() called for non-dynamic actor %s", v79) /* likely */;
                *(uint64_u *)local_140 = 0;
            }
        } else {
            v80 = (struct s_140962b70_33 *)sub_1402ee560(a1, local_148);
            if (v80->f0x8_32 == 0) {
                v81 = (uint64_t)&g_141a682c0;
            } else {
                v81 = v80->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Quaternion (%f %f %f %f) with non-unit magnitude detected. (%s)", (uint64_t)v_fconvert32to64x2((uint64_t)a2->f0x10_32), (uint64_t)v_fconvert32to64x2((uint64_t)a2->f0x14_32), (uint64_t)v_fconvert32to64x2((uint64_t)a2->f0x18_32), (uint64_t)v_fconvert32to64x2((uint64_t)a2->f0x1c_32), v81) /* likely */;
            *(uint64_u *)local_140 = 0;
        }
    } else {
        v82 = (struct s_140962b70_32 *)sub_1402ee560(a1, local_148);
        if (v82->f0x8_32 == 0) {
            v83 = (uint64_t)&g_141a682c0;
        } else {
            v83 = v82->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Invalid zero quaternion set for body. (%s)", v83) /* likely */;
        *(uint64_u *)local_140 = 0;
    }
    v84 = *(uint64_u *)local_148;
    if (v84 != 0) {
        sub_140324820(v84) /* likely */;
    }
    return;
}
