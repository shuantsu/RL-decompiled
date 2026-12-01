/* sub_140383680 @ 0x140383680
 * 519 bytes, 14 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140383680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140383680_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383680_1) == 12, "");

struct s_140383680_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383680_3) == 12, "");

struct s_140383680_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383680_0) == 8, "");

struct s_140383680_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383680_2) == 12, "");

struct s_140383680_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383680_32) == 12, "");

// 0x140383680 sub_140383680 (519 bytes)
// likely: the result (heuristic)
float sub_140383680(struct s_140383680_0 *a1, struct s_140383680_1 *a2, struct s_140383680_2 *a3, struct s_140383680_3 *a4, uint64_t a5)
{
    struct s_140383680_32 *v1;
    float v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    uint128_t v8, v19;
    uint64_t v9;

    v1 = (struct s_140383680_32 *)a5;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = v3 * v3 + v2 * v2 + v4 * v4;
    if (f32_unordered(v5, 1.0f) || f32_lessgreater(v5, 1.0f)) {
        if (!(1e-8f > v5)) {
            v6 = 1.0f / f32_sqrt(v5);
            v7 = v6 * v2;
            v8 = insert128(0x3f800000, as_u32(v6 * v3), 0, 32);
            v4 = v6 * v4;
        } else {
            v7 = 0.0f;
            v8 = 0;
            v4 = 0.0f;
        }
    } else {
        v9 = a2->f0x0_64;
        v7 = as_f32((uint32_t)v9);
        v8 = ((uint128_t)(uint32_t)(v9 >> 32) << 96) | (((uint128_t)(uint32_t)(v9 >> 32) << 64) | (((uint64_t)(uint32_t)(v9 >> 32) << 32) | (uint32_t)(v9 >> 32)));
    }
    v10 = v1->f0x0_f32;
    v11 = v1->f0x4_f32;
    v12 = v1->f0x8_f32;
    v13 = v11 * as_f32((uint32_t)v8) + v10 * v7 + v12 * v4;
    v14 = v7 - v13 * v10;
    v15 = as_f32((uint32_t)v8) - v13 * v11;
    v16 = v4 - v13 * v12;
    v17 = v15 * v15 + v14 * v14 + v16 * v16;
    if (f32_unordered(v17, 1.0f) || f32_lessgreater(v17, 1.0f)) {
        if (!(1e-8f > v17)) {
            v18 = 1.0f / f32_sqrt(v17);
            v19 = insert128(v8, as_u32(v15 * v18), 0, 32);
            v14 = v14 * v18;
            v16 = v16 * v18;
        } else {
            v19 = 0;
            v14 = 0.0f;
            v16 = 0.0f;
        }
    } else {
        v19 = insert128(v8, as_u32(v15), 0, 32);
    }
    if (!(0.0f > as_f32((uint32_t)v19) * a4->f0x4_f32 + v14 * a4->f0x0_f32 + v16 * a4->f0x8_f32)) {
        v20 = 1.0f;
    } else {
        v20 = -1.0f;
    }
    a1->f0x4_f32 = v13;
    v21 = as_f32((uint32_t)(insert128(v19, as_u32(as_f32((uint32_t)v19) * a3->f0x4_f32 + v14 * a3->f0x0_f32 + v16 * a3->f0x8_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * v20;
    a1->f0x0_f32 = v21;
    return v21;
}
