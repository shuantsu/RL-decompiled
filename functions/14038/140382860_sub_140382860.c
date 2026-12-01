/* sub_140382860 @ 0x140382860
 * 501 bytes, 12 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140382860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140382860_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140382860_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382860_2) == 12, "");

struct s_140382860_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382860_0) == 12, "");

struct s_140382860_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140382860_1) == 12, "");

// 0x140382860 sub_140382860 (501 bytes)
// likely: the result (heuristic)
float sub_140382860(struct s_140382860_0 *a1, struct s_140382860_1 *a2, struct s_140382860_2 *a3)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24;
    uint128_t v2, v16, v17;
    uint64_t v13;

    v1 = as_f32(a1->f0x8_32 & 0x7fffffff);
    if (!(v1 > as_f32(a1->f0x0_32 & 0x7fffffff)) || !(v1 > as_f32(a1->f0x4_32 & 0x7fffffff))) {
        v2 = 0;
        v3 = 1.0f;
        v4 = 1.0f;
    } else {
        v2 = 0x3f800000;
        v3 = 0.0f;
        v4 = 1.0f;
    }
    a2->f0x0_32 = v2;
    a2->f0x4_32 = 0;
    a2->f0x8_f32 = v3;
    v5 = a1->f0x0_f32;
    v6 = a1->f0x4_f32;
    v7 = a1->f0x8_f32;
    v8 = v5 * as_f32((uint32_t)v2) + v6 * 0.0f + v7 * v3;
    v9 = as_f32((uint32_t)v2) - v8 * v5;
    v10 = 0.0f - v8 * v6;
    v11 = v3 - v8 * v7;
    v12 = v10 * v10 + v9 * v9 + v11 * v11;
    if (f32_unordered(v12, v4) || f32_lessgreater(v12, v4)) {
        if (1e-8f > v12) {
            v13 = 0;
            v14 = 0.0f;
            goto L_b11;
        }
        v15 = 1.0f / f32_sqrt(v12);
        v16 = insert128(v2, as_u32(v9 * v15), 0, 32);
        v17 = (uint128_t)as_u32(v10 * v15);
        v14 = v15 * v11;
    } else {
        v16 = insert128(v2, as_u32(v9), 0, 32);
        v17 = (uint128_t)as_u32(v10);
        v14 = v11;
    }
    v13 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
L_b11:
    a2->f0x0_64 = v13;
    a2->f0x8_f32 = v14;
    v18 = a1->f0x4_f32;
    v19 = a1->f0x0_f32;
    v20 = a2->f0x8_f32;
    v21 = a2->f0x4_f32;
    v22 = a1->f0x8_f32;
    v23 = a2->f0x0_f32;
    v24 = v18 * v20;
    a3->f0x0_f32 = v22 * v21 - v24;
    a3->f0x4_f32 = v19 * v20 - v22 * v23;
    a3->f0x8_f32 = v18 * v23 - v19 * v21;
    return v24;
}
