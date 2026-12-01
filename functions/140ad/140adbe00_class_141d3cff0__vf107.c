/* class_141d3cff0::vf107 @ 0x140adbe00
 * name: class_141d3cff0::vf107 (vtable); C name class_141d3cff0__vf107
 * 582 bytes, 29 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adbe44 sub_1402f0540
 *   0x140adbe71 (indirect)
 *   0x140adbf0c sqrt (import)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141d3cff0 (slot 107, overrides class_141d3c8f0::vf107) [likely]
 * vtable slots:
 *   slot 107 of 0x141d3cff0 vtable_141d3cff0 [code]
 * interface:
 *   signature: i32@rax class_141d3cff0__vf107(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140adbe00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[232];
    uint32_t f0x134_32;
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adbe00_1) == 324, "");

struct class_141d3cff0; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x78_32, f0xa8_8, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32 */

// 0x140adbe00 class_141d3cff0__vf107 (582 bytes)
// likely: the result (heuristic)
int32_t class_141d3cff0__vf107(struct class_141d3cff0 *this, struct s_140adbe00_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v5, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26;
    void *v2, *v3;
    uint128_t v4, v21;
    uint32_t v6, v27;
    uint64_t v7;
    uint8_t v12;
    double v22;

    v1 = as_f32(a5);
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = sub_1402f0540((void *)this + 128, a2->f0x134_32, a2->f0x10_64, 0);
    v5 = as_f32((uint32_t)v4) / this->f0x78_f32;
    if (!(v5 >= 0.0f)) {
        *(uint32_u *)v3 = 0;
        *(uint32_u *)v2 = 0;
        v6 = 0;
    } else {
        v7 = VCALL(a2, 19)(a2, this) /* likely */;
        if (v7 == 0) {
            v8 = 0.0f;
        } else {
            v8 = *(float_u *)v7;
        }
        v9 = a2->f0x40_f32 - a2->f0x138_f32;
        v10 = a2->f0x44_f32 - a2->f0x13c_f32;
        v11 = a2->f0x48_f32 - a2->f0x140_f32;
        v12 = this->f0xa8_32;
        if ((v12 & 8) == 0) {
            v13 = 1.0f;
        } else {
            v13 = 0.0f;
        }
        if ((v12 & 4) == 0) {
            v14 = 1.0f;
        } else {
            v14 = 0.0f;
        }
        if ((v12 & 2) == 0) {
            v15 = 1.0f;
        } else {
            v15 = 0.0f;
        }
        v16 = v10 * v14;
        v17 = v9 * v15;
        v18 = v11 * v13;
        v19 = v18 * v18;
        v20 = v16 * v16 + v17 * v17 + v19;
        v21 = v_fconvert32to64x2((uint64_t)as_u32(v20));
        if (0.0 > as_f64((uint64_t)v21)) {
            v22 = as_f64((uint64_t)sqrt(v21, v20, v21, v19) /* likely */);
        } else {
            v22 = as_f64((uint64_t)v_fsqrt64x2(v21));
        }
        v23 = this->f0xb0_f32;
        v24 = (float)v22;
        if (v23 > 0.0f && v24 > v23) {
            *(uint32_u *)v7 = 0;
            v24 = 0.0f;
        }
        if (this->f0xb4_f32 > v24 || !(v24 > 0.0f)) {
            *(uint32_u *)v3 = 0;
            *(uint32_u *)v2 = 0;
            v6 = 0;
        } else {
            v25 = v24 + v8;
            v6 = v24 > this->f0xac_f32 * this->f0x78_f32;
            v26 = v25 * v5;
            v27 = (int32_t)f32_to_i32_nearest(v26 + v26 - 0.5f) >> 1;
            *(uint32_u *)v3 = v27;
            *(float_u *)v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)v27)) / v1;
            if (v7 != 0) {
                *(float_u *)v7 = f32_max_x86(0.0f, v25 - as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v3)) * this->f0x78_f32);
                if ((this->f0xa8_8 & 1) == 0) {
                    return this->f0x70_32 & 1;
                }
                return v6 != 1;
            }
        }
    }
    if ((this->f0xa8_8 & 1) == 0) {
        return this->f0x70_32 & 1;
    }
    return v6 != 1;
}
