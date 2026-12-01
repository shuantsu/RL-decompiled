/* sub_140385cb0 @ 0x140385cb0
 * 1113 bytes, 27 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b4bb0 g_1422b4bb0 addr
 *   0x1422b4bd0 g_1422b4bd0 addr
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i64@rax sub_140385cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140385cb0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140385cb0_1) == 12, "");

struct s_140385cb0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140385cb0_2) == 12, "");

struct s_140385cb0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140385cb0_0) == 64, "");

// 0x140385cb0 sub_140385cb0 (1113 bytes)
// likely: the result (heuristic)
struct s_140385cb0_0 *sub_140385cb0(struct s_140385cb0_0 *a1, struct s_140385cb0_1 *a2, struct s_140385cb0_2 *a3)
{
    float v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v19, v20, v21, v22, v23, v25, v26, v28, v29,
        v30, v31, v32, v33, v34;
    uint128_t v6, v14, v15, v24, v27, v35;
    uint64_t v8, v16, v17, v18;
    uint32_t v36, v37;

    v1 = a2->f0x8_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = v3 * v3 + v2 * v2 + v1 * v1;
    if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
        if (!(1e-8f > v4)) {
            v5 = 1.0f / f32_sqrt(v4);
            v6 = insert128(0x3f800000, as_u32(v5 * v2), 0, 32);
            v7 = v5 * v3;
            v1 = v5 * v1;
        } else {
            v6 = 0;
            v7 = 0.0f;
            v1 = 0.0f;
        }
    } else {
        v8 = a2->f0x0_64;
        v6 = (uint32_t)v8;
        v7 = as_f32((uint32_t)(v8 >> 32));
    }
    v9 = a3->f0x0_f32;
    v10 = a3->f0x4_f32;
    v11 = a3->f0x8_f32;
    v12 = v10 * v10 + v9 * v9 + v11 * v11;
    if (f32_unordered(v12, 1.0f) || f32_lessgreater(v12, 1.0f)) {
        if (!(1e-8f > v12)) {
            v13 = 1.0f / f32_sqrt(v12);
            v14 = insert128(0x3f800000, as_u32(v13 * v9), 0, 32);
            v15 = insert128(0x3f800000, as_u32(v13 * v10), 0, 32);
            v11 = v13 * v11;
        } else {
            v14 = 0;
            v15 = 0;
            v11 = 0.0f;
        }
    } else {
        v16 = a3->f0x0_64;
        v14 = (uint32_t)v16;
        v15 = ((uint128_t)(uint32_t)(v16 >> 32) << 96) | (((uint128_t)(uint32_t)(v16 >> 32) << 64) | (((uint64_t)(uint32_t)(v16 >> 32) << 32) | (uint32_t)(v16 >> 32)));
    }
    if (0.0001f > as_f32(as_u32(as_f32(as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v6) + as_f32((uint32_t)v15) * v7 + v11 * v1) & 0x7fffffff) - 1.0f) & 0x7fffffff)) {
        v17 = 0.9999f > as_f32(as_u32(v1) & 0x7fffffff) ? (uint64_t)&g_1422b4bd0 : (uint64_t)&g_1422b4bb0;
        v18 = *(uint64_u *)v17;
        v15 = ((uint128_t)(uint32_t)(v18 >> 32) << 96) | (((uint128_t)(uint32_t)(v18 >> 32) << 64) | (((uint64_t)(uint32_t)(v18 >> 32) << 32) | (uint32_t)(v18 >> 32)));
        v11 = *(float_u *)(v17 + 8);
        v14 = (uint32_t)v18;
    }
    v19 = as_f32((uint32_t)v15) * v1 - v11 * v7;
    v20 = as_f32((uint32_t)v14) * v7 - as_f32((uint32_t)v15) * as_f32((uint32_t)v6);
    v21 = as_f32((uint32_t)v6) * v11 - as_f32((uint32_t)v14) * v1;
    v22 = v21 * v21 + v19 * v19 + v20 * v20;
    if (f32_unordered(v22, 1.0f) || f32_lessgreater(v22, 1.0f)) {
        if (!(1e-8f > v22)) {
            v23 = 1.0f / f32_sqrt(v22);
            v19 = v23 * v19;
            v21 = v23 * v21;
            v20 = v23 * v20;
            v24 = insert128(0x3f800000, as_u32(v20), 0, 32);
            v25 = v19;
            v26 = v21;
        } else {
            v21 = 0.0f;
            v24 = 0;
            v19 = 0.0f;
            v25 = 0.0f;
            v26 = 0.0f;
            v20 = 0.0f;
        }
    } else {
        v27 = v_shuffle32x4(insert128(v15, as_u32(v19), 0, 32), insert128(v6, as_u32(v21), 0, 32), 0, 4, 1, 5);
        v24 = insert128(v14, as_u32(v20), 0, 32);
        v25 = as_f32((uint32_t)v27);
        v26 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 5, 5));
    }
    v28 = as_f32((uint32_t)v24) * v7 - v21 * v1;
    v29 = v21 * as_f32((uint32_t)v6) - v19 * v7;
    v30 = v19 * v1 - as_f32((uint32_t)v24) * as_f32((uint32_t)v6);
    v31 = v30 * v30 + v28 * v28 + v29 * v29;
    if (f32_unordered(v31, 1.0f) || f32_lessgreater(v31, 1.0f)) {
        if (!(1e-8f > v31)) {
            v32 = 1.0f / f32_sqrt(v31);
            v33 = v32 * v30;
            v34 = v32 * v28;
            v29 = v32 * v29;
        } else {
            v33 = 0.0f;
            v34 = 0.0f;
            v29 = 0.0f;
        }
    } else {
        v35 = v_shuffle32x4(insert128(v24, as_u32(v28), 0, 32), (uint128_t)as_u32(v30), 0, 4, 1, 5);
        v33 = as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 5, 5));
        v34 = as_f32((uint32_t)v35);
    }
    v36 = *(uint32_u *)&g_1423e7984;
    a1->f0x24_f32 = v33;
    a1->f0x30_32 = *(uint32_u *)&g_1423e7980;
    v37 = *(uint32_u *)&g_1423e7988;
    a1->f0x0_32 = v6;
    a1->f0x4_f32 = v7;
    a1->f0x10_f32 = v25;
    a1->f0x14_f32 = v26;
    a1->f0x18_f32 = v20;
    a1->f0x38_32 = v37;
    a1->f0x8_f32 = v1;
    a1->f0x20_f32 = v34;
    a1->f0x28_f32 = v29;
    a1->f0x34_32 = v36;
    a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 0x3f800000;
    return a1;
}
