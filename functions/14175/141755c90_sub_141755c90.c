/* sub_141755c90 @ 0x141755c90
 * 221 bytes, 10 blocks, 60 instructions; found by GapScan (Low confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141755c90(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rdx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141755c90_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755c90_0) == 12, "");

struct s_141755c90_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755c90_1) == 12, "");

// 0x141755c90 sub_141755c90 (221 bytes)
// likely: the result (heuristic)
struct s_141755c90_0 *sub_141755c90(struct s_141755c90_0 *a1, struct s_141755c90_1 *a2, float a3)
{
    float v1, v2, v6, v7, v11;
    uint128_t v3, v5, v8, v10, v12, v14;
    int32_t v4, v9, v13;

    v1 = 1.0f / a3;
    v2 = v1 * a2->f0x0_f32 + 0.5f;
    v3 = insert128(0x3f800000, as_u32(v2), 0, 32);
    v4 = f32_to_i32_trunc(v2);
    if (v4 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)), v2)) {
            v5 = v_shuffle32x4(v3, v3, 0, 4, 1, 5);
            v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v4 - ((uint32_t)(((uint8_t)((int128_t)v5 < 0) << 3) | (((uint8_t)((v5 >> 95) & 1) << 2) | (((uint8_t)((v5 >> 63) & 1) << 1) | ((v5 >> 31) & 1)))) & 1))));
        }
    }
    v6 = v1 * a2->f0x4_f32;
    a1->f0x0_f32 = v2 * a3;
    v7 = v6 + 0.5f;
    v8 = insert128(0x3f800000, as_u32(v7), 0, 32);
    v9 = f32_to_i32_trunc(v7);
    if (v9 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9)), v7)) {
            v10 = v_shuffle32x4(v8, v8, 0, 4, 1, 5);
            v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v9 - ((uint32_t)(((uint8_t)((int128_t)v10 < 0) << 3) | (((uint8_t)((v10 >> 95) & 1) << 2) | (((uint8_t)((v10 >> 63) & 1) << 1) | ((v10 >> 31) & 1)))) & 1))));
        }
    }
    v11 = v1 * a2->f0x8_f32 + 0.5f;
    v12 = insert128(0x3f800000, as_u32(v11), 0, 32);
    a1->f0x4_f32 = v7 * a3;
    v13 = f32_to_i32_trunc(v11);
    if (v13 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13)), v11)) {
            v14 = v_shuffle32x4(v12, v12, 0, 4, 1, 5);
            v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v13 - ((uint32_t)(((uint8_t)((int128_t)v14 < 0) << 3) | (((uint8_t)((v14 >> 95) & 1) << 2) | (((uint8_t)((v14 >> 63) & 1) << 1) | ((v14 >> 31) & 1)))) & 1))));
        }
    }
    a1->f0x8_f32 = v11 * a3;
    return a1;
}
