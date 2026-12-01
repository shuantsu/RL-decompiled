/* class_141b9ecf0::vf79 @ 0x140487d00
 * name: class_141b9ecf0::vf79 (vtable); C name class_141b9ecf0__vf79
 * 270 bytes, 3 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141b9ecf0 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141b9ecf0 vtable_141b9ecf0 [code]
 * interface:
 *   signature: f32@xmm0 class_141b9ecf0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140487d00_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140487d00_1) == 60, "");

struct class_141b9ecf0; /* likely: a class, its layout is in types.h */

// 0x140487d00 class_141b9ecf0__vf79 (270 bytes)
// likely: the result (heuristic)
float class_141b9ecf0__vf79(struct class_141b9ecf0 *this, struct s_140487d00_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v9;
    uint128_t v7, v10, v11, v12;
    uint32_t v8;

    v1 = a2->f0x38_f32;
    v2 = a2->f0x10_f32 * 0.0f + a2->f0x0_f32 * 0.0f + a2->f0x20_f32 + a2->f0x30_f32 * 0.0f;
    v3 = a2->f0x14_f32 * 0.0f + a2->f0x4_f32 * 0.0f + a2->f0x24_f32 + a2->f0x34_f32 * 0.0f;
    v4 = v2 * v2;
    v5 = a2->f0x18_f32 * 0.0f + a2->f0x8_f32 * 0.0f + a2->f0x28_f32 + v1 * 0.0f;
    v6 = v3 * v3 + v4 + v5 * v5;
    if (!(v6 > 1e-8f)) {
        v7 = (uint128_t)as_u32(v2);
        v8 = as_u32(v4);
    } else {
        v9 = 1.0f / f32_sqrt(v6);
        v7 = insert128(0x3f800000, as_u32(v9 * v2), 0, 32);
        v3 = v9 * v3;
        v5 = v9 * v5;
        v8 = v7;
    }
    v10 = insert128(v_shuffle32x4(v7, v7, 1, 0, 6, 7), as_u32(v3), 0, 32);
    v11 = insert128(v_shuffle32x4(v10, v10, 2, 1, 4, 7), as_u32(v5), 0, 32);
    v12 = insert128(v_shuffle32x4(v11, v11, 3, 1, 6, 4), as_u32(v1) ^ 0x80000000, 0, 32);
    *(uint128_u *)((void *)this + 256) = v_shuffle32x4(v12, v12, 1, 2, 7, 4);
    return as_f32(v8);
}
