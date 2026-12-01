/* class_141dfaab0::vf15 @ 0x140c6cd60
 * name: class_141dfaab0::vf15 (vtable); C name class_141dfaab0__vf15
 * 301 bytes, 12 blocks, 69 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * globals:
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f69d4 g_1424f69d4 read 4
 * class: class_141dfaab0 (slot 15, overrides class_142008a50::vf15) [likely]
 * vtable slots:
 *   slot 15 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: f32@xmm0 class_141dfaab0__vf15(i64 a0@rcx (unused), i8 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfaab0::vf17 at 0x140cdbc72, through class_141dfaab0::vf15
 */
struct s_140c6cd60_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cd60_3) == 16, "");

struct s_140c6cd60_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c6cd60_2) == 32, "");

// 0x140c6cd60 class_141dfaab0__vf15 (301 bytes)
// likely: the result (heuristic)
float class_141dfaab0__vf15(uint64_t a1, uint8_t a2, struct s_140c6cd60_2 *a3, struct s_140c6cd60_3 *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2, v3, v4;
    float v5, v7, v9, v10, v11, v13, v14, v15, v17;
    uint128_t v6, v8, v12;
    uint32_t v16;

    v1 = a5;
    v2 = a6;
    v3 = a4->f0x8_32 - a4->f0x0_32;
    v4 = a4->f0xc_32 - a4->f0x4_32;
    v5 = *(float_u *)&g_1422c2088;
    v6 = v_sitof32x4((uint128_t)(uint32_t)v3);
    if (v3 < 1) {
        v7 = 0.0f;
    } else {
        v7 = v5 * 2.0f / as_f32((uint32_t)v6);
    }
    v8 = v_sitof32x4((uint128_t)(uint32_t)v4);
    if (v4 < 1) {
        v9 = 0.0f;
    } else {
        v9 = v5 * 2.0f / as_f32((uint32_t)v8);
    }
    a3->f0x0_64 = 0x3f800000;
    a3->f0x8_64 = 0;
    a3->f0x10_32 = 0;
    a3->f0x1c_32 = 0;
    a3->f0x14_64 = 0x3f800000;
    if ((*(uint32_u *)&g_1422c2a40 == 6 || *(uint32_u *)&g_1424f69d4 != 0) && (a2 & 1) != 0) {
        v10 = 2.0f / as_f32((uint32_t)v6);
        v11 = -2.0f / as_f32((uint32_t)v8);
        v12 = v_sitof32x4((uint128_t)(uint32_t)v1);
        v13 = as_f32((uint32_t)v12) * v10;
        v14 = -1.0f - v13;
        v15 = 1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2)) * v11;
        v16 = as_u32(v13);
    } else {
        v10 = 2.0f / as_f32((uint32_t)v6);
        v11 = -2.0f / as_f32((uint32_t)v8);
        v17 = (float)v1 * v10;
        v14 = -1.0f - v17 - v7;
        v15 = 1.0f - (float)v2 * v11 + v9;
        v16 = as_u32(v17);
    }
    a3->f0x0_f32 = v10;
    a3->f0x14_f32 = v11;
    a3->f0xc_f32 = v14;
    a3->f0x1c_f32 = v15;
    return as_f32(v16);
}
