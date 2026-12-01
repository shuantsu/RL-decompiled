/* class_142008a50::vf15 @ 0x14136c050
 * name: class_142008a50::vf15 (vtable); C name class_142008a50__vf15
 * 304 bytes, 9 blocks, 72 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * class: class_142008a50 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: i32@rax class_142008a50__vf15(i64 a0@rcx (unused), i16 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136c050_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c050_3) == 16, "");

struct s_14136c050_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[4];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c050_2) == 32, "");

// 0x14136c050 class_142008a50__vf15 (304 bytes)
// likely: the result (heuristic)
int32_t class_142008a50__vf15(uint64_t a1, uint16_t a2, struct s_14136c050_2 *a3, struct s_14136c050_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    int32_t v3, v4;
    uint128_t v5, v6;
    float v7, v8, v9, v10, v11, v12;

    v1 = a6;
    v2 = a5;
    v3 = a4->f0x8_32 - a4->f0x0_32;
    v4 = a4->f0xc_32 - a4->f0x4_32;
    v5 = v_sitof32x4((uint128_t)(uint32_t)v3);
    v6 = v_sitof32x4((uint128_t)(uint32_t)v4);
    if ((a2 >> 8) & 1) {
        if (v3 < 1) {
            v7 = 0.0f;
        } else {
            v7 = 1.0f / as_f32((uint32_t)v5);
        }
        if (v4 < 1) {
            v8 = 0.0f;
        } else {
            v8 = 1.0f / as_f32((uint32_t)v6);
        }
    } else {
        v7 = 0.0f;
        v8 = 0.0f;
    }
    a3->f0x0_64 = 0x3f800000;
    a3->f0x8_64 = 0;
    a3->f0x10_32 = 0;
    a3->f0x14_64 = 0x3f800000;
    a3->f0x1c_32 = 0;
    if (((uint8_t)a2 & 1) == 0) {
        v9 = 2.0f / as_f32((uint32_t)v5);
        v10 = -2.0f / as_f32((uint32_t)v6);
        a3->f0x0_f32 = v9;
        a3->f0x14_f32 = v10;
        a3->f0xc_f32 = -1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)v2)) * v9 - v7;
        a3->f0x1c_f32 = 1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) * v10 + v8;
        return 0;
    }
    v11 = 2.0f / as_f32((uint32_t)v5);
    v12 = 2.0f / as_f32((uint32_t)v6);
    a3->f0x0_f32 = v11;
    a3->f0x14_f32 = v12;
    a3->f0xc_f32 = -1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)v2)) * v11 - v7;
    a3->f0x1c_f32 = -1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) * v12 - v8;
    return 0;
}
