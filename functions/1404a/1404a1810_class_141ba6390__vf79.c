/* class_141ba6390::vf79 @ 0x1404a1810
 * name: class_141ba6390::vf79 (vtable); C name class_141ba6390__vf79
 * 286 bytes, 3 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a1825 sub_14052bc40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141ba6390 (slot 79, overrides sub_14052bc40) [likely]
 * vtable slots:
 *   slot 79 of 0x141ba6390 vtable_141ba6390 [code]
 * interface:
 *   signature: f32@xmm0 class_141ba6390__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a1810_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404a1810_1) == 60, "");

struct class_141ba6390; /* likely: a class, its layout is in types.h */

// 0x1404a1810 class_141ba6390__vf79 (286 bytes)
// likely: the result (heuristic)
float class_141ba6390__vf79(struct class_141ba6390 *this, struct s_1404a1810_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v9;
    uint128_t v7, v10, v11, v12;
    uint32_t v8;

    sub_14052bc40(this, a2);
    v1 = a2->f0x38_f32;
    v2 = a2->f0x10_f32 * 0.0f + a2->f0x0_f32 * 0.0f + a2->f0x20_f32 + a2->f0x30_f32 * 0.0f;
    v3 = a2->f0x14_f32 * 0.0f + a2->f0x4_f32 * 0.0f + a2->f0x24_f32 + a2->f0x34_f32 * 0.0f;
    v4 = a2->f0x18_f32 * 0.0f + a2->f0x8_f32 * 0.0f + a2->f0x28_f32 + v1 * 0.0f;
    v5 = v2 * v2;
    v6 = v3 * v3 + v5 + v4 * v4;
    if (!(v6 > 1e-8f)) {
        v7 = (uint128_t)as_u32(v2);
        v8 = as_u32(v5);
    } else {
        v9 = 1.0f / f32_sqrt(v6);
        v7 = insert128(0x3f800000, as_u32(v9 * v2), 0, 32);
        v3 = v9 * v3;
        v4 = v9 * v4;
        v8 = v7;
    }
    v10 = insert128(v_shuffle32x4(v7, v7, 1, 0, 6, 7), as_u32(v3), 0, 32);
    v11 = insert128(v_shuffle32x4(v10, v10, 2, 1, 4, 7), as_u32(v4), 0, 32);
    v12 = insert128(v_shuffle32x4(v11, v11, 3, 1, 6, 4), as_u32(v1), 0, 32);
    *(uint128_u *)((void *)this + 608) = v_shuffle32x4(v12, v12, 1, 2, 7, 4);
    return as_f32(v8);
}
