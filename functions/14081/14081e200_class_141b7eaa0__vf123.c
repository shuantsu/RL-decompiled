/* class_141b7eaa0::vf123 @ 0x14081e200
 * name: class_141b7eaa0::vf123 (vtable); C name class_141b7eaa0__vf123
 * 375 bytes, 20 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081e32a sqrt (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141b7eaa0 (slot 123, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 123 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 123 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 123 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 123 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 123 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 123 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 123 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 123 of 0x141b99500 vtable_141b99500 [code]
 *   slot 123 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 123 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 123 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 123 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 123 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 123 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 123 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 123 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: f32@xmm0 class_141b7eaa0__vf123(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf122 at 0x140833520, through class_141b7eaa0::vf123
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b8_32, f0x1bc_32 */

// 0x14081e200 class_141b7eaa0__vf123 (375 bytes)
// likely: the result (heuristic)
float class_141b7eaa0__vf123(struct class_141b7eaa0 *this)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v24;
    uint64_t v16;
    uint32_t v17;
    uint128_t v18, v19;
    double v20;

    v1 = this->f0x1b4_f32;
    if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
        v2 = this->f0x1b8_f32;
        if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
            v3 = this->f0x1bc_f32;
            if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
                return v3;
            }
        }
    }
    v4 = this->f0x1b8_f32;
    v5 = this->f0x1a8_f32;
    v6 = this->f0x1bc_f32;
    v7 = this->f0x1b0_f32;
    v8 = this->f0x1ac_f32;
    v9 = v5 * v5;
    v10 = v4 * v4;
    v11 = v6 * v6;
    v12 = v8 * v8 + v9 + v7 * v7;
    v13 = v1 * v1 + v10 + v11;
    if (!(v12 > v13)) {
        return v9;
    }
    if (f32_unordered(v12, 1.0f) || f32_lessgreater(v12, 1.0f)) {
        if (!(1e-8f > v12)) {
            v14 = 1.0f / f32_sqrt(v12);
            v15 = v14 * this->f0x1b0_f32;
            v16 = v_shuffle32x4(insert128(0x3f800000, as_u32(v14 * this->f0x1a8_f32), 0, 32), insert128(0x3f800000, as_u32(v14 * this->f0x1ac_f32), 0, 32), 0, 4, 1, 5);
            v17 = as_u32(v15);
            v18 = insert128(0x3f800000, as_u32(v15), 0, 32);
        } else {
            v16 = 0;
            v17 = 0;
            v18 = (uint128_t)as_u32(v10);
        }
    } else {
        v16 = this->f0x1a8_64;
        v17 = this->f0x1b0_32;
        v18 = (uint128_t)as_u32(v10);
    }
    this->f0x1a8_64 = v16;
    v19 = v_fconvert32to64x2((uint64_t)as_u32(v13));
    this->f0x1b0_32 = v17;
    if (0.0 > as_f64((uint64_t)v19)) {
        v20 = as_f64((uint64_t)sqrt(v19, v19, v18, v11) /* likely */);
    } else {
        v20 = as_f64((uint64_t)v_fsqrt64x2(v19));
    }
    v21 = (float)v20;
    v22 = v21 * this->f0x1a8_f32;
    v23 = v21 * this->f0x1ac_f32;
    v24 = v21 * this->f0x1b0_f32;
    this->f0x1a8_f32 = v22;
    this->f0x1ac_f32 = v23;
    this->f0x1b0_f32 = v24;
    return v22;
}
