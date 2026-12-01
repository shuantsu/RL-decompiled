/* class_141e5f708::vf211 @ 0x140e1d5e0
 * name: class_141e5f708::vf211 (vtable); C name class_141e5f708__vf211
 * 2039 bytes, 54 blocks, 477 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1d63d sub_14047d910
 *   0x140e1d64b sub_140e1d2f0
 *   0x140e1d6e3 sub_140e35370
 *   0x140e1d782 sub_14047d910
 *   0x140e1d818 sub_14047d910
 *   0x140e1d8a3 sub_14047d910
 *   0x140e1d9ee sub_140e35370
 *   0x140e1da0c sub_140e5b270
 *   0x140e1dd16 sub_140e1d2f0
 *   0x140e1dd5b sub_14047d910
 *   0x140e1dda0 sub_140e1d2f0
 *   0x140e1ddcd sub_14047d910
 * structure: 25 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142512a20 g_142512a20 read 16
 *   0x142512ce0 g_142512ce0 read 16
 * class: class_141e5f708 (slot 211, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 211 of 0x141e5f708 vtable_141e5f708 [code]
 *   slot 211 of 0x141eb7078 vtable_141eb7078 [code]
 * interface:
 *   signature: void class_141e5f708__vf211(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e1d2f0_1; /* likely: accessed elsewhere (types.h) */

struct class_141e5f708; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xd8_64, f0x278_64, f0x280_32, f0x2d0_64 */

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

struct s_140e35370_0; /* likely: accessed elsewhere (types.h) */

struct s_140e1d5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1d5e0_32) == 156, "");

struct s_140e1d5e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1d5e0_33) == 60, "");

struct s_140e1d5e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1d5e0_34) == 60, "");

struct s_140e1d5e0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1d5e0_35) == 60, "");

struct s_140e1d5e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1d5e0_36) == 820, "");

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

// 0x140e1d5e0 class_141e5f708__vf211 (2039 bytes)
// likely: that there is no result (heuristic)
void class_141e5f708__vf211(struct class_141e5f708 *this, struct s_140e1d2f0_1 *a2)
{
    int32_t v1, v4, v28, v33;
    void *v2, *v3, *v6, *v8, *v9, *v10, *v11, *v12, *v15, *v18, *v19, *v32;
    int64_t v5;
    uint8_t v7, v14;
    struct s_140e1d5e0_32 *v13;
    float v16, v17, v22, v30, v31, v36, v37;
    struct s_140e1d5e0_35 *v20;
    uint128_t v21, v24, v25, v26, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    struct s_140e1d5e0_33 *v23;
    struct s_140e1d5e0_34 *v27;
    bool v29;
    struct s_14047d910_0 *v34;
    uint64_t v35, v39;
    struct s_140e1d5e0_36 *v38;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = this->f0x280_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x278_64;
        v3 = v2 + 48;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 != (uint64_t)a2) goto continue_140e1d625;
            if (v4 == -1) break;
            v6 = v2 + (int64_t)v4 * 304;
            v7 = *(uint8_t *)(v6 + 148);
            v8 = v6 + 192;
            *(uint64_u *)v8 = 0;
            v9 = v6 + 272;
            *(uint32_u *)v9 = 0xffffffff;
            if (v7 == 1) {
                if (this->f0xd8_64 != 0) {
                    v10 = v6 + 280;
                    *(uint64_u *)v10 = this->f0xd8_64;
                    goto L_b43;
                }
            }
            v10 = v6 + 280;
            v11 = v6 + 136;
            if (*(uint64_u *)v11 == 0) {
                v12 = v6 + 24;
                if (*(uint64_u *)v12 == 0) {
                    *(ptr_u *)v10 = this;
                } else {
                    *(uint64_u *)v10 = sub_140e35370(this->f0x2d0_64, *(uint64_u *)v12);
                }
            } else {
                v13 = (struct s_140e1d5e0_32 *)sub_140e35370(this->f0x2d0_64, *(uint64_u *)v11);
                *(ptr_u *)v10 = v13;
                if (v13 != NULL) {
                    v14 = *(uint8_t *)(v6 + 144);
                    if (v14 != 0) {
                        v15 = v6 + 288;
                        v16 = this->f0x94_f32 - v13->f0x94_f32;
                        v17 = this->f0x98_f32 - v13->f0x98_f32;
                        *(float_u *)v15 = this->f0x90_f32 - v13->f0x90_f32;
                        v18 = v6 + 292;
                        *(float_u *)v18 = v16;
                        v19 = v6 + 296;
                        *(float_u *)v19 = v17;
                        if (v14 == 1) {
                            v20 = (struct s_140e1d5e0_35 *)sub_14047d910(v13, &local_d8);
                            v21 = ((uint64_t)as_u32(v20->f0x4_f32 * 0.0f + v20->f0x14_f32 + v20->f0x24_f32 * 0.0f + v20->f0x34_f32 * 0.0f) << 32) | as_u32(v20->f0x0_f32 * 0.0f + v20->f0x10_f32 + v20->f0x20_f32 * 0.0f + v20->f0x30_f32 * 0.0f);
                            v22 = v20->f0x8_f32 * 0.0f + v20->f0x18_f32 + v20->f0x28_f32 * 0.0f + v20->f0x38_f32 * 0.0f;
                        } else {
                            if (v14 != 2) {
                                if (v14 == 3) {
                                    v23 = (struct s_140e1d5e0_33 *)sub_14047d910(v13, &local_d8);
                                    v24 = (uint128_t)as_u32(v23->f0x10_f32 * 0.0f + v23->f0x0_f32 + v23->f0x20_f32 * 0.0f + v23->f0x30_f32 * 0.0f);
                                    v25 = (uint128_t)as_u32(v23->f0x14_f32 * 0.0f + v23->f0x4_f32 + v23->f0x24_f32 * 0.0f + v23->f0x34_f32 * 0.0f);
                                    v26 = (uint128_t)as_u32(v23->f0x18_f32 * 0.0f + v23->f0x8_f32 + v23->f0x28_f32 * 0.0f + v23->f0x38_f32 * 0.0f);
                                    goto L_b21;
                                }
                                v25 = *(uint32_u *)&local_e8[4];
                                v26 = local_e0;
                                v24 = *(uint32_u *)local_e8;
                                goto L_b21;
                            }
                            v27 = (struct s_140e1d5e0_34 *)sub_14047d910(v13, &local_d8);
                            v21 = ((uint64_t)as_u32(v27->f0x14_f32 * 0.0f + v27->f0x4_f32 * 0.0f + v27->f0x24_f32 + v27->f0x34_f32 * 0.0f) << 32) | as_u32(v27->f0x10_f32 * 0.0f + v27->f0x0_f32 * 0.0f + v27->f0x20_f32 + v27->f0x30_f32 * 0.0f);
                            v22 = v27->f0x18_f32 * 0.0f + v27->f0x8_f32 * 0.0f + v27->f0x28_f32 + v27->f0x38_f32 * 0.0f;
                        }
                        *(uint64_u *)local_e8 = v21;
                        v25 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
                        v26 = (uint128_t)as_u32(v22);
                        v24 = *(uint32_u *)local_e8;
                    L_b21:
                        v28 = 0;
                        do {
                            v29 = v28 != 0;
                            if (v29) {
                                if (v28 != 1) {
                                    v30 = as_f32((uint32_t)v26);
                                } else {
                                    v30 = as_f32((uint32_t)v25);
                                }
                            } else {
                                v30 = as_f32((uint32_t)v24);
                            }
                            if (!(0.0f > v30)) {
                                if (v29) {
                                    if (v28 != 1) {
                                        v31 = as_f32((uint32_t)v26);
                                        v32 = v19;
                                    } else {
                                        v31 = as_f32((uint32_t)v25);
                                        v32 = v18;
                                    }
                                } else {
                                    v31 = as_f32((uint32_t)v24);
                                    v32 = v15;
                                }
                            } else if (v29) {
                                if (v28 != 1) {
                                    v31 = as_f32((uint32_t)(v26 ^ 0x80000000));
                                    v32 = v19;
                                } else {
                                    v31 = as_f32((uint32_t)(v25 ^ 0x80000000));
                                    v32 = v18;
                                }
                            } else {
                                v31 = as_f32((uint32_t)(v24 ^ 0x80000000));
                                v32 = v15;
                            }
                            v33 = v28 + 1;
                            *(float_u *)v32 = v31 * *(float_u *)v32;
                            v28 = v33;
                        } while (v28 < 3);
                        a2 = (struct s_140e1d2f0_1 *)shadow_1;
                    }
                }
            }
        L_b43:
            if (*(uint64_u *)(v6 + 16) == 0) {
                v34 = *(ptr_u *)v10;
                if (v34 == NULL) {
                    sub_14047d910(this, &local_d8, /*out rax*/ &v35);
                } else {
                    sub_14047d910(v34, &local_d8);
                    v36 = *(float_u *)&local_a8[4] + *(float_u *)(v6 + 292);
                    *(float_u *)local_a8 = *(float_u *)local_a8 + *(float_u *)(v6 + 288);
                    v37 = *(float_u *)&local_a8[8] + *(float_u *)(v6 + 296);
                    *(float_u *)&local_a8[4] = v36;
                    *(float_u *)&local_a8[8] = v37;
                    v35 = (uint64_t)&local_d8;
                }
                sub_140e1d2f0(this, a2, v35) /* likely */;
            } else if ((uint32_t)sub_140e5b270(this, v6) != 0) {
                v38 = *(ptr_u *)v8;
                if (v38->f0x330_32 != 0) {
                    v39 = ((int64_t)*(int32_u *)v9 << 5) + v38->f0x328_64;
                    v40 = *(uint128_u *)v39;
                    v41 = *(uint128_u *)(v39 + 16);
                    v42 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
                    v43 = ((v41 ^ *(uint128_u *)&g_142512a20) & *(uint128_u *)&g_142512ce0) ^ *(uint128_u *)&g_142512a20;
                    v44 = v_fmul32x4(v_fadd32x4(v40, v40), v42);
                    v45 = v_fmul32x4(v44, v40);
                    v46 = v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 6, 4), v_shuffle32x4(v40, v40, 0, 1, 4, 4));
                    v47 = v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 4), v_shuffle32x4(v40, v40, 3, 3, 7, 7));
                    v48 = v_fadd32x4(v47, v46);
                    v49 = v_fsub32x4(v46, v47);
                    v50 = *(uint128_u *)(v6 + 208);
                    v51 = v_fsub32x4(v42, v_fadd32x4(v_shuffle32x4(v45, v45, 2, 2, 5, 4), v_shuffle32x4(v45, v45, 1, 0, 4, 4))) & *(uint128_u *)&g_142512ce0;
                    v52 = v_shuffle32x4(v_shuffle32x4(v48, v51, 0, 0, 4, 4), v_shuffle32x4(v49, v51, 2, 0, 7, 4), 2, 0, 4, 6);
                    v53 = v_shuffle32x4(v_shuffle32x4(v49, v51, 0, 0, 5, 4), v_shuffle32x4(v48, v51, 1, 0, 7, 4), 0, 2, 4, 6);
                    v54 = v_shuffle32x4(v_shuffle32x4(v48, v49, 2, 0, 5, 4), v51, 0, 2, 6, 7);
                    v55 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v53), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 4, 4), v52)), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v54)), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), v43));
                    v56 = *(uint128_u *)(v6 + 224);
                    v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v53), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 4, 4), v52)), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v54)), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v43));
                    v58 = *(uint128_u *)(v6 + 240);
                    v59 = *(uint128_u *)((void *)v38 + 224);
                    v60 = *(uint128_u *)((void *)v38 + 208);
                    v61 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v53), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v52)), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v54)), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v43));
                    v62 = *(uint128_u *)(v6 + 256);
                    v63 = *(uint128_u *)((void *)v38 + 240);
                    v64 = *(uint128_u *)((void *)v38 + 256);
                    v65 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v53), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 4, 4), v52)), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v54)), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v43));
                    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v59), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 4, 4), v60)), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v64));
                    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v59), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 4, 4), v60)), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v64));
                    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v59), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 4, 4), v60)), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v64));
                    *(uint128_u *)local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v59), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 4, 4), v60)), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v64));
                    sub_140e1d2f0(this, a2, &local_d8) /* likely */;
                }
            }
            return;
        continue_140e1d625:
            v5 = v5 + 1;
            v3 = v3 + 304;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    sub_140e1d2f0(this, a2, sub_14047d910(this, &local_d8)) /* likely */;
    return;
}
