/* sub_14027f660 @ 0x14027f660
 * 842 bytes, 19 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14027f660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027f660_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f660_1) == 12, "");

struct class_141a61eb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x48_8 */

struct s_14027f660_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f660_2) == 12, "");

// 0x14027f660 sub_14027f660 (842 bytes)
// likely: the result (heuristic)
float sub_14027f660(struct class_141a61eb0 *a1, struct s_14027f660_1 *a2, struct s_14027f660_2 *a3, float a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = a2->f0x4_f32 - a4;
    v2 = a2->f0x8_f32 - a4;
    a1->f0x10_f32 = a2->f0x0_f32 - a4;
    a1->f0x14_f32 = v1;
    a1->f0x18_f32 = v2;
    a1->f0x1c_32 = 0;
    v3 = a4 + a3->f0x4_f32;
    v4 = a4 + a3->f0x8_f32;
    a1->f0x20_f32 = a4 + a3->f0x0_f32;
    a1->f0x24_f32 = v3;
    a1->f0x28_f32 = v4;
    a1->f0x2c_32 = 0;
    v5 = a1->f0x10_f32;
    v6 = 65533.0f / (v3 - a1->f0x14_f32);
    v7 = 65533.0f / (v4 - a1->f0x18_f32);
    a1->f0x30_f32 = 65533.0f / (a1->f0x20_f32 - v5);
    a1->f0x34_f32 = v6;
    a1->f0x38_f32 = v7;
    a1->f0x3c_32 = 0;
    a1->f0x48_8 = 1;
    v8 = a1->f0x14_f32;
    v9 = a1->f0x18_f32;
    v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint16_t)f32_to_i32_trunc((v8 - v8) * a1->f0x34_f32) & 0xfffe))) / a1->f0x34_f32 + v8 - a4;
    v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint16_t)f32_to_i32_trunc((v5 - v5) * a1->f0x30_f32) & 0xfffe))) / a1->f0x30_f32 + v5 - a4;
    v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint16_t)f32_to_i32_trunc((v9 - v9) * a1->f0x38_f32) & 0xfffe))) / a1->f0x38_f32 + v9 - a4;
    if (v5 > v11) {
        a1->f0x10_f32 = v11;
    }
    if (v8 > v10) {
        a1->f0x14_f32 = v10;
        v8 = v10;
    }
    if (v9 > v12) {
        a1->f0x18_f32 = v12;
        v9 = v12;
    }
    if (a1->f0x1c_f32 > 0.0f) {
        a1->f0x1c_32 = 0;
    }
    v13 = a1->f0x20_f32;
    v14 = a1->f0x24_f32;
    v15 = a1->f0x28_f32;
    v16 = (float)(int32_t)(uint32_t)((uint16_t)f32_to_i32_trunc((v13 - a1->f0x10_f32) * a1->f0x30_f32 + 1.0f) | 1) / a1->f0x30_f32 + a1->f0x10_f32 + a4;
    v17 = (float)(int32_t)(uint32_t)((uint16_t)f32_to_i32_trunc((v14 - v8) * a1->f0x34_f32 + 1.0f) | 1) / a1->f0x34_f32 + v8 + a4;
    v18 = (float)(int32_t)(uint32_t)((uint16_t)f32_to_i32_trunc((v15 - v9) * a1->f0x38_f32 + 1.0f) | 1) / a1->f0x38_f32 + v9 + a4;
    if (v16 > v13) {
        a1->f0x20_f32 = v16;
    }
    if (v17 > v14) {
        a1->f0x24_f32 = v17;
        v14 = v17;
    }
    if (v18 > v15) {
        a1->f0x28_f32 = v18;
        v15 = v18;
    }
    if (0.0f > a1->f0x2c_f32) {
        a1->f0x2c_32 = 0;
    }
    v19 = a1->f0x20_f32 - a1->f0x10_f32;
    v20 = 65533.0f / (v14 - a1->f0x14_f32);
    v21 = 65533.0f / (v15 - a1->f0x18_f32);
    a1->f0x30_f32 = 65533.0f / v19;
    a1->f0x34_f32 = v20;
    a1->f0x38_f32 = v21;
    a1->f0x3c_32 = 0;
    return v19;
}
