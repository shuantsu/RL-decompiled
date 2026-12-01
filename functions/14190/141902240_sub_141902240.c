/* sub_141902240 @ 0x141902240
 * 572 bytes, 17 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190225d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_1420a1c48 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141902240(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xbc_32, f0xc8_32, … (29 in all) */

struct s_141902240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902240_32) == 136, "");

// 0x141902240 sub_141902240 (572 bytes)
// likely: that there is no result (heuristic)
void sub_141902240(struct class_1420a1c48 *this)
{
    void *v1;
    float v2, v3, v17, v18, v19;
    uint128_t v4, v7, v8, v12;
    int64_t v5, v10;
    double v6, v11;
    uint32_t v9, v13, v14, v15, v16;

    this->f0x3c_32 = this->f0xc8_32;
    v1 = (void *)(this->f0x8_64 + 128);
    v2 = as_f32((uint32_t)VCALL(v1, 80)(v1) /* likely */);
    v3 = v2 * 0.8660254f;
    v4 = v_fconvert32to64x2((uint64_t)as_u32(this->f0xb0_f32 / v2));
    this->f0x30_f32 = v2;
    v5 = f64_to_i64_trunc(as_f64((uint64_t)v4));
    this->f0x38_f32 = v2;
    this->f0x34_f32 = v3;
    if (v5 == INT64_MIN || !f64_lessgreater((double)v5, as_f64((uint64_t)v4))) {
        v6 = as_f64((uint64_t)v4);
    } else {
        v7 = v_shuffle64x2(v4, v4, 0, 2);
        v6 = (double)(int64_t)(v5 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v7 < 0) << 1) | ((v7 >> 63) & 1)) & 1));
    }
    v8 = v_fconvert32to64x2((uint64_t)as_u32(this->f0xb4_f32 / v3));
    v9 = f64_to_i32_trunc(v6) << 1;
    this->f0x28_32 = v9;
    v10 = f64_to_i64_trunc(as_f64((uint64_t)v8));
    if (v10 == INT64_MIN || !f64_lessgreater((double)v10, as_f64((uint64_t)v8))) {
        v11 = as_f64((uint64_t)v8);
    } else {
        v12 = v_shuffle64x2(v8, v8, 0, 2);
        v11 = (double)(int64_t)(v10 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v12 < 0) << 1) | ((v12 >> 63) & 1)) & 1));
    }
    v13 = f64_to_i32_trunc(v11) << 1;
    this->f0x2c_32 = v13;
    if (v9 == 0) {
        this->f0x28_32 = 1;
        this->f0x30_32 = 0;
    }
    if (v13 == 0) {
        this->f0x2c_32 = 1;
        this->f0x34_32 = 0;
    }
    v14 = this->f0x28_32;
    v15 = this->f0x2c_32;
    v16 = this->f0xbc_32;
    this->f0x24_32 = v14 * v15;
    if (v16 != 2) {
        this->f0x120_64 = 0;
        this->f0x128_64 = 0;
        this->f0x130_32 = 0;
    } else {
        if (v14 < 2) {
            this->f0x120_32 = 0x3f000000;
        } else {
            this->f0x120_f32 = 0.5f - 1.0f / (float)(int64_t)(uint64_t)(v14 - 1);
        }
        v17 = this->f0x120_f32;
        v18 = (float)(int64_t)(uint64_t)v14;
        this->f0x120_f32 = v17 * v17;
        this->f0x124_f32 = (v18 - 0.5f) * 0.5f;
        this->f0x128_f32 = 1.0f / v18;
        v19 = (float)(int64_t)(uint64_t)v15;
        this->f0x130_f32 = 0.8660254f / v19;
        this->f0x12c_f32 = (v19 - 1.0f) * 0.5f;
    }
    this->f0xd4_64 = 0;
    this->f0xdc_16 = 0;
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)((void *)this + 128);
    *(uint128_u *)((void *)this + 240) = *(uint128_u *)((void *)this + 144);
    this->f0x100_32 = this->f0xa0_32;
    this->f0x104_32 = this->f0xa4_32;
    this->f0x108_32 = this->f0xa8_32;
    this->f0x10c_32 = this->f0xac_32;
    return;
}
