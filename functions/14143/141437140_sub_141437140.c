/* sub_141437140 @ 0x141437140
 * 360 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_1420149d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141437140(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

struct s_141437140_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141437140_1) == 58, "");

// 0x141437140 sub_141437140 (360 bytes)
// likely: the result (heuristic)
int8_t sub_141437140(struct class_1420149d8 *this, struct s_141437140_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;
    bool v9, v10, v12;
    uint8_t v11;

    a2->f0x0_32 = this->f0x20_32;
    v1 = a2->f0x0_f32;
    a2->f0x4_32 = this->f0x24_32;
    if (0.0f > v1) {
        a2->f0x0_32 = 0;
    }
    if (0.0f > a2->f0x4_f32) {
        a2->f0x4_32 = 0;
    }
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = v2 + this->f0x28_f32;
    a2->f0xc_f32 = v4;
    a2->f0x10_f32 = v3 + this->f0x2c_f32;
    if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
        v5 = v2 / v4;
    } else {
        v5 = 1.0f;
    }
    v6 = a2->f0x10_f32;
    a2->f0x1c_f32 = v5;
    if (f32_unordered(v6, 0.0f)) {
        v7 = v3 / v6;
    } else if (!f32_lessgreater(v6, 0.0f)) {
        v7 = 1.0f;
    } else {
        v7 = v3 / v6;
    }
    a2->f0x20_f32 = v7;
    a2->f0x24_f32 = v2 * this->f0x14_f32;
    a2->f0x28_f32 = v3 * this->f0x14_f32;
    a2->f0x2c_f32 = v4 * this->f0x14_f32;
    v8 = v6 * this->f0x14_f32;
    v9 = v2 > 0.0f;
    a2->f0x34_8 = v9;
    v10 = v3 > 0.0f;
    a2->f0x30_f32 = v8;
    a2->f0x35_8 = v10;
    a2->f0x14_f32 = (v6 + v4) * 0.5f;
    a2->f0x8_f32 = (v3 + v2) * 0.5f;
    a2->f0x36_8 = this->f0x28_f32 > 0.0f;
    a2->f0x37_8 = this->f0x2c_f32 > 0.0f;
    if (v9) {
        v11 = 1;
    } else if (v10) {
        v11 = 1;
    } else if (this->f0x18_32 == this->f0x1c_32) {
        v11 = 0;
    } else {
        v11 = 1;
    }
    a2->f0x38_8 = v11;
    v12 = v6 > v4;
    a2->f0x39_8 = v12;
    if (!(v6 > v4)) {
        a2->f0x18_f32 = v6 / v4;
        return v12;
    }
    a2->f0x18_f32 = v4 / v6;
    return v12;
}
