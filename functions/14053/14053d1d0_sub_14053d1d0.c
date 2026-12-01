/* sub_14053d1d0 @ 0x14053d1d0
 * 249 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14053d1d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053d1d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d1d0_0) == 12, "");

struct s_14053d1d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d1d0_1) == 12, "");

// 0x14053d1d0 sub_14053d1d0 (249 bytes)
// likely: the result (heuristic)
struct s_14053d1d0_1 *sub_14053d1d0(struct s_14053d1d0_0 *a1, struct s_14053d1d0_1 *a2, void *a3)
{
    float v1, v2, v5, v8, v11, v14, v15;
    bool v3, v7;
    uint128_t v4, v10, v13;
    double v6, v9;
    uint32_t v12;

    v1 = *(float_u *)a3;
    v2 = a1->f0x8_f32;
    v3 = f32_unordered(v1, 0.0f);
    if (v3 || f32_lessgreater(v1, 0.0f)) {
        v4 = v_fconvert32to64x2((uint64_t)as_u32(v1));
        v5 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v4, as_u64((as_f64((uint64_t)v4) * 0.5 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v2)))) / as_f64((uint64_t)v4)), 0, 64)));
        v6 = as_f64((uint64_t)v4);
        v2 = (float)((int32_t)f32_to_i32_nearest(v5 + v5 - 0.5f) >> 1) * v1;
    } else {
        v6 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v1)));
    }
    v7 = !f32_lessgreater(v1, 0.0f);
    v8 = a1->f0x4_f32;
    v9 = v6 * 0.5;
    if (v3 || !v7) {
        v10 = v_fconvert32to64x2((uint64_t)as_u32(v8));
        v11 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v10, as_u64((as_f64((uint64_t)v10) + v9) / v6), 0, 64)));
        v8 = (float)((int32_t)f32_to_i32_nearest(v11 + v11 - 0.5f) >> 1) * v1;
    }
    v12 = a1->f0x0_32;
    if (v3 || !v7) {
        v13 = v_fconvert32to64x2((uint64_t)v12);
        v14 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v13, as_u64((as_f64((uint64_t)v13) + v9) / v6), 0, 64)));
        v15 = (float)((int32_t)f32_to_i32_nearest(v14 + v14 - 0.5f) >> 1) * v1;
    } else {
        v15 = as_f32(v12);
    }
    a2->f0x8_f32 = v2;
    a2->f0x0_32 = as_u32(v15);
    a2->f0x4_f32 = v8;
    return a2;
}
