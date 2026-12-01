/* class_141b900a8::vf98 @ 0x140465a20
 * name: class_141b900a8::vf98 (vtable); C name class_141b900a8__vf98
 * 424 bytes, 4 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140465a4b sub_14044d480
 *   0x140465a60 sub_1403775a0
 *   0x140465b0c sqrt (import)
 *   0x140465bb2 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b76ec g_1422b76ec read 4
 *   0x1422b76f0 g_1422b76f0 read 4
 * class: class_141b900a8 (slot 98, overrides class_141b842f8::vf98; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 98 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 98 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf98(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa4_64, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb4_64, f0xb8_32, f0xbc_32 */

struct s_140465a20_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140465a20_32) == 24, "");

// 0x140465a20 class_141b900a8__vf98 (424 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__vf98(struct class_141b900a8 *this)
{
    struct s_140465a20_32 *v1;
    float v2, v3, v4, v5, v6, v9, v10, v11, v13, v14;
    uint128_t v7, v16, v17;
    double v8;
    uint64_t v12, v15;
    uint8_t local_a8[16];
    uint8_t local_88[96];

    sub_14044d480(this, local_88);
    v1 = (struct s_140465a20_32 *)sub_1403775a0(local_a8, local_88, 8);
    v2 = v1->f0x4_f32;
    v3 = v1->f0x8_f32;
    v4 = (v1->f0xc_f32 - v1->f0x0_f32) * 0.5f;
    v5 = (v1->f0x10_f32 - v2) * 0.5f;
    v6 = (v1->f0x14_f32 - v3) * 0.5f;
    this->f0xa4_f32 = v4 + v1->f0x0_f32;
    this->f0xa8_f32 = v5 + v2;
    this->f0xac_f32 = v6 + v3;
    this->f0xb0_f32 = v4;
    this->f0xb4_f32 = v5;
    this->f0xb8_f32 = v6;
    v7 = v_fconvert32to64x2((uint64_t)as_u32(v5 * v5 + v4 * v4 + v6 * v6));
    if (0.0 > as_f64((uint64_t)v7)) {
        v8 = as_f64((uint64_t)sqrt(local_a8, v7, v2, v3) /* likely */);
    } else {
        v8 = as_f64((uint64_t)v_fsqrt64x2(v7));
    }
    this->f0xbc_f32 = (float)v8;
    v9 = *(float_u *)&g_1422b76f0;
    v10 = *(float_u *)&g_1422b76ec;
    v11 = v10 + this->f0xb4_f32;
    v12 = this->f0xa4_64;
    v13 = v10 + this->f0xb0_f32;
    *(uint32_u *)&local_a8[8] = this->f0xac_32;
    v14 = (v10 + this->f0xbc_f32) * v9;
    v15 = ((uint64_t)as_u32((v10 + this->f0xb8_f32) * v9) << 32) | as_u32(v11 * v9);
    v16 = insert128(*(uint128_u *)local_a8, v12, 0, 64);
    v17 = insert128(v_shuffle32x4(v16, v16, 3, 0, 5, 6), as_u32(v13 * v9), 0, 32);
    *(uint128_u *)&this->f0xa4_32 = v_shuffle32x4(v17, v17, 1, 2, 7, 4);
    this->f0xb4_64 = v15;
    this->f0xbc_f32 = v14;
    return;
}
