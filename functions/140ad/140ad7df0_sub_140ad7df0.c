/* sub_140ad7df0 @ 0x140ad7df0
 * 1303 bytes, 41 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad80d7 sqrt (import)
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_141d39978 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140ad7df0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x1b0_32, f0x1b0_64, f0x1b4_32, f0x1b8_32, f0x218_64, f0x350_32 */

struct s_140ad7df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad7df0_32) == 152, "");

struct s_140ad7df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad7df0_33) == 28, "");

struct s_140ad7df0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad7df0_34) == 52, "");

// 0x140ad7df0 sub_140ad7df0 (1303 bytes)
// likely: the result (heuristic)
uint64_t sub_140ad7df0(struct class_141d39978 *this)
{
    struct s_140ad7df0_32 *v1;
    uint16_t v2;
    float v3, v4, v10, v11, v30, v31, v32, v33, v36, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48,
        v51;
    uint32_t v5, v13, v14, v17, v23, v24, v25, v29, v52, v53, v54, v55, v57, v58;
    uint64_t v6, v7, v8, v9, v16, v19, v27, v37, v42;
    int32_t v12, v15, v22, v49, v50;
    void *v18;
    struct s_140ad7df0_33 *v20, *v26, *v56;
    struct s_140ad7df0_34 *v21, *v28;
    uint128_t v34;
    double v35;
    uint64_t local_108;
    uint64_t local_f8;

    v1 = (struct s_140ad7df0_32 *)this->f0x218_64;
    this->f0x1b0_64 = 0;
    this->f0x350_32 = 0;
    v2 = v1->f0x80_32;
    v3 = v1->f0x90_f32;
    v4 = as_f32((uint32_t)((uint128_t)v1->f0x94_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(1e-8f > v4) || (v2 >> 10) & 1) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    if ((int32_t)this->f0x124_32 < 1) {
        v6 = 0;
        v7 = 0;
        v8 = 1e-8f > v4;
    } else {
        v9 = 0;
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0;
        v6 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        do {
            v8 = this->f0x60_64;
            v17 = this->f0x120_32;
            v18 = (void *)this->f0x58_64;
            v19 = (int32_t)this->f0x28_32;
            v20 = v18 + (int32_t)(*(uint16_u *)(v8 + v9) * v17);
            v21 = (void *)v20 + v19;
            v22 = v21->f0x0_32;
            v23 = (uint32_t)v22 & 0xf0000000;
            if (v23 == 0x40000000 || v23 == 0x10000000) {
                v24 = (uint32_t)v22 & 0x3fff;
                if (v24 == 0x3fff) {
                    v21->f0x1c_32 = 0;
                    v21->f0x8_32 = 0;
                    this->f0x350_32 = this->f0x350_32 + 1;
                    v8 = v24;
                    v7 = v13;
                    goto continue_b11;
                }
                v8 = v24;
            }
            if (v23 != 0x80000000) {
                v7 = v13;
            } else {
                v25 = (uint32_t)(v22 >> 14) & 0x3fff;
                if (v25 == 0x3fff) {
                    v7 = v13;
                } else {
                    v26 = v18 + (int32_t)(v17 * v25);
                    v27 = v25;
                    v28 = (void *)v26 + v19;
                    v29 = 0;
                    for (;;) {
                        v30 = v20->f0x14_f32 - v26->f0x14_f32;
                        v31 = v20->f0x10_f32 - v26->f0x10_f32;
                        v32 = v20->f0x18_f32 - v26->f0x18_f32;
                        v33 = v30 * v30 + v31 * v31 + v32 * v32;
                        v34 = v_fconvert32to64x2((uint64_t)as_u32(v33));
                        if (0.0 > as_f64((uint64_t)v34)) {
                            v35 = as_f64((uint64_t)sqrt(v27, v20, v33) /* likely */);
                        } else {
                            v35 = as_f64((uint64_t)v_fsqrt64x2(v34));
                        }
                        v36 = v21->f0x30_f32;
                        v37 = v21->f0x28_64;
                        local_108 = v37;
                        v38 = as_f32((uint32_t)(v37 >> 32)) * as_f32((uint32_t)(v37 >> 32)) + as_f32((uint32_t)v37) * as_f32((uint32_t)v37) + v36 * v36;
                        if (!(v38 > 1e-8f)) {
                            v39 = as_f32((uint32_t)v37);
                            v40 = as_f32((uint32_t)(v37 >> 32));
                        } else {
                            v41 = 1.0f / f32_sqrt(v38);
                            v39 = as_f32((uint32_t)v37) * v41;
                            v40 = as_f32((uint32_t)(v37 >> 32)) * v41;
                            v36 = v36 * v41;
                        }
                        v42 = v28->f0x28_64;
                        v43 = v28->f0x30_f32;
                        local_f8 = v42;
                        v44 = as_f32((uint32_t)(v42 >> 32));
                        v45 = as_f32((uint32_t)(v42 >> 32)) * as_f32((uint32_t)(v42 >> 32)) + as_f32((uint32_t)v42) * as_f32((uint32_t)v42) + v43 * v43;
                        if (!(v45 > 1e-8f)) {
                            v46 = as_f32((uint32_t)v42);
                        } else {
                            v47 = 1.0f / f32_sqrt(v45);
                            v44 = as_f32((uint32_t)(v42 >> 32)) * v47;
                            v46 = as_f32((uint32_t)v42) * v47;
                            v43 = v43 * v47;
                        }
                        if (v5 == 1) {
                            v10 = (v44 * v40 + v46 * v39 + v43 * v36 - 1.0f) * -0.5f;
                        }
                        if (!(1e-8f > as_f32(as_u32(v3) & 0x7fffffff))) {
                            v11 = (float)v35 / v3;
                            if ((v2 >> 10) & 1) {
                                if (0.5f > v10) {
                                    if (!(0.0f > v10)) {
                                        v48 = f32_min_x86(v10, 0.5f);
                                    } else {
                                        v48 = 0.0f;
                                    }
                                    v11 = v11 * (v48 + v48);
                                }
                            }
                        }
                        v49 = f32_to_i32_trunc(v10 * *(float_u *)(this->f0x218_64 + 148)) + f32_to_i32_trunc(v11);
                        v50 = v49 > 0 ? v49 : 1;
                        v21->f0x1c_32 = v50;
                        if (0.5f >= v10) {
                            v51 = 1.0f;
                        } else {
                            v51 = 1.0f - v10 * 0.5f;
                        }
                        v52 = v50 << 1;
                        v21->f0x20_f32 = v51;
                        this->f0x1b0_32 = this->f0x1b0_32 + v52;
                        v53 = v29 + v52;
                        v54 = this->f0x1b0_32;
                        v55 = (uint32_t)((int32_t)v28->f0x0_32 >> 14) & 0x3fff;
                        if (v55 == 0x3fff) break;
                        v56 = (struct s_140ad7df0_33 *)((int32_t)(v55 * this->f0x120_32) + this->f0x58_64);
                        v20 = v26;
                        v26 = v56;
                        v27 = v54;
                        v21 = v28;
                        v28 = (void *)v56 + (int32_t)this->f0x28_32;
                        v29 = v53;
                    }
                    v57 = v54 + 2;
                    this->f0x1b0_32 = v57;
                    v13 = v13 + 2 + v53;
                    v28->f0x8_32 = v53;
                    v28->f0x1c_32 = 1;
                    v14 = v14 + 1;
                    v12 = v15;
                    v6 = v14;
                    v7 = v13;
                    v8 = v57;
                }
            }
        continue_b11:
            v15 = v12 + 1;
            v9 = v16 + 2;
            v12 = v15;
            v16 = v9;
        } while (v12 < (int32_t)this->f0x124_32);
    }
    this->f0x1b8_32 = v6;
    if ((int32_t)v6 < 1) {
        this->f0x1b4_32 = 0;
        return v8;
    }
    v58 = v7 + ((uint64_t)(uint32_t)(v6 - 2) << 1);
    this->f0x1b4_32 = v58;
    return v58;
}
