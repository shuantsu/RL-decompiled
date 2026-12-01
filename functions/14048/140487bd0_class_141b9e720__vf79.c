/* class_141b9e720::vf79 @ 0x140487bd0
 * name: class_141b9e720::vf79 (vtable); C name class_141b9e720__vf79
 * 295 bytes, 3 blocks, 63 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141b9e720 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141b9e720 vtable_141b9e720 [code]
 * interface:
 *   signature: f32@xmm0 class_141b9e720__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140487bd0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140487bd0_1) == 60, "");

struct class_141b9e720; /* likely: a class, its layout is in types.h; fields used here: f0xf4_32, f0xf8_32, f0xfc_32, f0x104_32, f0x104_64, f0x108_32, f0x10c_32 */

// 0x140487bd0 class_141b9e720__vf79 (295 bytes)
// likely: the result (heuristic)
float class_141b9e720__vf79(struct class_141b9e720 *this, struct s_140487bd0_1 *a2)
{
    uint32_t v1, v2, v10;
    float v3, v4, v5, v6, v7, v8, v9, v11, v12;

    v1 = a2->f0x34_32;
    v2 = a2->f0x38_32;
    this->f0xf4_32 = a2->f0x30_32;
    this->f0xf8_32 = v1;
    this->f0xfc_32 = v2;
    v3 = a2->f0x38_f32 * 0.0f;
    v4 = a2->f0x18_f32 * 0.0f + a2->f0x8_f32 + a2->f0x28_f32 * 0.0f;
    this->f0x104_64 = ((uint64_t)as_u32(a2->f0x14_f32 * 0.0f + a2->f0x4_f32 + a2->f0x24_f32 * 0.0f + a2->f0x34_f32 * 0.0f) << 32) | as_u32(a2->f0x10_f32 * 0.0f + a2->f0x0_f32 + a2->f0x20_f32 * 0.0f + a2->f0x30_f32 * 0.0f);
    v5 = v4 + v3;
    this->f0x10c_f32 = v5;
    v6 = this->f0x104_f32;
    v7 = this->f0x108_f32;
    v8 = v6 * v6;
    v9 = v7 * v7 + v8 + v5 * v5;
    if (!(v9 > 1e-8f)) {
        v10 = as_u32(v8);
    } else {
        v11 = 1.0f / f32_sqrt(v9);
        v12 = v11 * v6;
        this->f0x104_f32 = v12;
        this->f0x108_f32 = v11 * v7;
        this->f0x10c_f32 = v11 * v5;
        v10 = as_u32(v12);
    }
    return as_f32(v10);
}
