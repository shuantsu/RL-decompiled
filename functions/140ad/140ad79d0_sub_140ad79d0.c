/* sub_140ad79d0 @ 0x140ad79d0
 * 1047 bytes, 31 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad7c08 sqrt (import)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141d39b60 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ad79d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x1b0_32, f0x1b0_64, f0x1b4_32, f0x1b8_32, f0x218_64 */

struct s_140ad79d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad79d0_32) == 28, "");

struct s_140ad79d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint64_t f0x58_64;
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad79d0_33) == 100, "");

struct s_140ad79d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad79d0_34) == 140, "");

// 0x140ad79d0 sub_140ad79d0 (1047 bytes)
// likely: that there is no result (heuristic)
void sub_140ad79d0(struct class_141d39b60 *this)
{
    uint64_t v1, v2, v3, v8, v15, v25, v30;
    int32_t v4, v11, v40, v41, v48;
    uint32_t v5, v6, v12, v13, v17, v43, v44, v45, v46;
    void *v7;
    struct s_140ad79d0_32 *v9, *v14, *v47;
    struct s_140ad79d0_33 *v10, *v16;
    float v18, v19, v20, v21, v24, v26, v27, v28, v29, v31, v32, v33, v34, v35, v37, v38, v39, v42;
    uint128_t v22;
    double v23;
    struct s_140ad79d0_34 *v36;
    uint64_t local_d8;
    uint64_t local_c8;

    this->f0x1b0_64 = 0;
    if ((int32_t)this->f0x124_32 < 1) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = 0;
        v1 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = this->f0x120_32;
            v7 = (void *)this->f0x58_64;
            v8 = (int32_t)this->f0x28_32;
            v9 = v7 + (int32_t)(*(uint16_u *)(this->f0x60_64 + v3) * v6);
            v10 = (void *)v9 + v8;
            v11 = v10->f0x0_32;
            v12 = (uint32_t)v11 & 0xf0000000;
            if ((v12 == 0x40000000 || v12 == 0x10000000) && ((uint32_t)v11 & 0x3fff) == 0x3fff) {
                v10->f0x1c_32 = 0;
                v10->f0x8_32 = 0;
            } else if (v12 == 0x80000000) {
                v13 = (uint32_t)(v11 >> 14) & 0x3fff;
                if (v13 != 0x3fff) {
                    v14 = v7 + (int32_t)(v6 * v13);
                    v15 = v13;
                    v16 = (void *)v14 + v8;
                    v17 = 0;
                    for (;;) {
                        v18 = v9->f0x14_f32 - v14->f0x14_f32;
                        v19 = v9->f0x10_f32 - v14->f0x10_f32;
                        v20 = v9->f0x18_f32 - v14->f0x18_f32;
                        v21 = v18 * v18 + v19 * v19 + v20 * v20;
                        v22 = v_fconvert32to64x2((uint64_t)as_u32(v21));
                        if (0.0 > as_f64((uint64_t)v22)) {
                            v23 = as_f64((uint64_t)sqrt(v15, v9, v21) /* likely */);
                        } else {
                            v23 = as_f64((uint64_t)v_fsqrt64x2(v22));
                        }
                        v24 = v10->f0x60_f32;
                        v25 = v10->f0x58_64;
                        local_d8 = v25;
                        v26 = as_f32((uint32_t)(v25 >> 32)) * as_f32((uint32_t)(v25 >> 32)) + as_f32((uint32_t)v25) * as_f32((uint32_t)v25) + v24 * v24;
                        if (!(v26 > 1e-8f)) {
                            v27 = as_f32((uint32_t)(v25 >> 32));
                            v28 = as_f32((uint32_t)v25);
                        } else {
                            v29 = 1.0f / f32_sqrt(v26);
                            v27 = as_f32((uint32_t)(v25 >> 32)) * v29;
                            v28 = as_f32((uint32_t)v25) * v29;
                            v24 = v24 * v29;
                        }
                        v30 = v16->f0x58_64;
                        v31 = v16->f0x60_f32;
                        local_c8 = v30;
                        v32 = as_f32((uint32_t)(v30 >> 32));
                        v33 = as_f32((uint32_t)(v30 >> 32)) * as_f32((uint32_t)(v30 >> 32)) + as_f32((uint32_t)v30) * as_f32((uint32_t)v30) + v31 * v31;
                        if (!(v33 > 1e-8f)) {
                            v34 = as_f32((uint32_t)v30);
                        } else {
                            v35 = 1.0f / f32_sqrt(v33);
                            v32 = as_f32((uint32_t)(v30 >> 32)) * v35;
                            v34 = as_f32((uint32_t)v30) * v35;
                            v31 = v31 * v35;
                        }
                        v36 = (struct s_140ad79d0_34 *)this->f0x218_64;
                        v37 = v36->f0x84_f32;
                        v38 = (v32 * v27 + v34 * v28 + v31 * v24 - 1.0f) * -0.5f;
                        if (!(v37 > 0.0f)) {
                            v39 = 0.0f;
                        } else {
                            v39 = (float)v23 / v37;
                        }
                        v40 = f32_to_i32_trunc(v38 * v36->f0x88_f32) + f32_to_i32_trunc(v39);
                        v41 = v40 > 0 ? v40 : 1;
                        v10->f0x1c_32 = v41;
                        if (0.5f >= v38) {
                            v42 = 1.0f;
                        } else {
                            v42 = 1.0f - v38 * 0.5f;
                        }
                        v43 = v41 << 1;
                        v10->f0x20_32 = as_u32(v42);
                        this->f0x1b0_32 = this->f0x1b0_32 + v43;
                        v44 = v17 + v43;
                        v45 = this->f0x1b0_32;
                        v46 = (uint32_t)((int32_t)v16->f0x0_32 >> 14) & 0x3fff;
                        if (v46 == 0x3fff) break;
                        v47 = (struct s_140ad79d0_32 *)((int32_t)(v46 * this->f0x120_32) + this->f0x58_64);
                        v9 = v14;
                        v14 = v47;
                        v15 = v45;
                        v10 = v16;
                        v16 = (void *)v47 + (int32_t)this->f0x28_32;
                        v17 = v44;
                    }
                    this->f0x1b0_32 = v45 + 2;
                    v16->f0x8_32 = v44;
                    v5 = v5 + 2 + v44;
                    v16->f0x1c_32 = 1;
                    v1 = (uint32_t)v1 + 1;
                    v2 = v5;
                    goto continue_b7;
                }
            }
            v2 = v5;
        continue_b7:
            v48 = v4 + 1;
            v3 = v3 + 2;
            v4 = v48;
        } while (v4 < (int32_t)this->f0x124_32);
    }
    this->f0x1b8_32 = v1;
    if ((int32_t)v1 < 1) {
        this->f0x1b4_32 = 0;
        return;
    }
    this->f0x1b4_32 = (uint32_t)(v2 + (v1 << 1)) - 4;
    return;
}
