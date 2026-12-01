/* class_1420a5f68::vf1 @ 0x141977350
 * name: class_1420a5f68::vf1 (vtable); C name class_1420a5f68__vf1
 * 311 bytes, 1 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_1420a5f68 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420a5f68 vtable_1420a5f68 [code]
 * interface:
 *   signature: f32@xmm0 class_1420a5f68__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141977350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[28];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141977350_1) == 128, "");

struct class_1420a5f68; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32 */

// 0x141977350 class_1420a5f68__vf1 (311 bytes)
// likely: the result (heuristic)
float class_1420a5f68__vf1(struct class_1420a5f68 *this, struct s_141977350_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    this->f0x8_f32 = a2->f0x7c_f32 + this->f0x8_f32;
    v1 = a2->f0x50_f32;
    v2 = a2->f0x58_f32;
    v3 = a2->f0x5c_f32;
    v4 = v3 * v1;
    v5 = v1 * a2->f0x54_f32 - v2 * v3;
    v6 = v1 * v1;
    v7 = v2 * v2;
    v8 = v2 * a2->f0x54_f32;
    this->f0xc_f32 = (1.0f - (v6 + v6 + (v7 + v7))) * a2->f0x44_f32 + (v5 + v5) * a2->f0x40_f32 + (v4 + v4 + (v8 + v8)) * a2->f0x48_f32 + this->f0xc_f32;
    v9 = a2->f0x54_f32;
    v10 = a2->f0x50_f32;
    v11 = v9 * a2->f0x5c_f32;
    v12 = a2->f0x58_f32;
    v13 = v10 * v12;
    v14 = v9 * v9;
    v15 = v10 * a2->f0x5c_f32;
    v16 = v10 * v10;
    v17 = v12 * v9 - v15;
    this->f0x10_f32 = (v17 + v17) * a2->f0x44_f32 + (v13 + v13 + (v11 + v11)) * a2->f0x40_f32 + (1.0f - (v16 + v16 + (v14 + v14))) * a2->f0x48_f32 + this->f0x10_f32;
    return v15;
}
