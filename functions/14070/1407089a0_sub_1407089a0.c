/* sub_1407089a0 @ 0x1407089a0
 * 607 bytes, 16 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140708a5f atan2f (import)
 *   0x140708aa9 sqrt (import)
 *   0x140708ad9 atan2f (import)
 *   0x140708b1b sub_14036c520
 *   0x140708ba1 atan2f (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_1407089a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c520_1 (likely: the first parameter of 5 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1407089a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407089a0_1) == 44, "");

struct s_1407089a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407089a0_0) == 12, "");

// 0x1407089a0 sub_1407089a0 (607 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_1407089a0_0 *sub_1407089a0(struct s_1407089a0_0 *a1, struct s_1407089a0_1 *a2, uint64_t a3)
{
    uint32_t v1, v5;
    float v2, v3, v4, v6, v9, v12, v15, v16, v17, v18, v19, v20, v21, v23;
    uint128_t v7, v8, v10, v13, v14, v22;
    double v11;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x18_32;
    v2 = a2->f0x4_f32;
    shadow_0 = a2->f0x10_32;
    v3 = a2->f0x0_f32;
    shadow_2 = a2->f0x24_32;
    v4 = a2->f0x14_f32;
    shadow_3 = a2->f0x28_32;
    v5 = a2->f0x8_32;
    v6 = a2->f0x20_f32;
    shadow_1 = v1;
    if (!(1e-5f > as_f32(as_u32(v3) & 0x7fffffff))) {
        v7 = (uint128_t)as_u32(v3);
    } else {
        v7 = 0;
    }
    if (!(1e-5f > as_f32(as_u32(v2) & 0x7fffffff))) {
        v8 = (uint128_t)as_u32(v2);
    } else {
        v8 = 0;
    }
    v9 = as_f32((uint32_t)atan2f(v8, v7, v8) /* likely */) * 32768.0f / 3.1415927f;
    v10 = v_fconvert32to64x2((uint64_t)as_u32(v2 * v2 + v3 * v3));
    if (0.0 > as_f64((uint64_t)v10)) {
        v11 = as_f64((uint64_t)sqrt(v10) /* likely */);
    } else {
        v11 = as_f64((uint64_t)v_fsqrt64x2(v10));
    }
    v12 = (float)v11;
    if (!(1e-5f > as_f32(as_u32(v12) & 0x7fffffff))) {
        v13 = (uint128_t)as_u32(v12);
    } else {
        v13 = 0;
    }
    if (!(1e-5f > as_f32(v5 & 0x7fffffff))) {
        v14 = v5;
    } else {
        v14 = 0;
    }
    v15 = as_f32((uint32_t)atan2f(v14, v13) /* likely */) * 32768.0f;
    a1->f0x4_32 = (int32_t)f32_to_i32_nearest(v9 + v9 + 0.5f) >> 1;
    a1->f0x8_32 = 0;
    v16 = v15 / 3.1415927f;
    a1->f0x0_32 = (int32_t)f32_to_i32_nearest(v16 + v16 + 0.5f) >> 1;
    sub_14036c520(local_c8, a1, &g_1423e7980);
    v17 = as_f32(local_b4);
    v18 = as_f32(local_b8);
    v19 = as_f32(local_b0);
    v20 = v19 * as_f32(shadow_3);
    v21 = v18 * v6 + v17 * as_f32(shadow_2) + v20;
    if (!(1e-5f > as_f32(as_u32(v21) & 0x7fffffff))) {
        v22 = (uint128_t)as_u32(v21);
    } else {
        v22 = 0;
    }
    v23 = as_f32((uint32_t)atan2f(v22, a1, &g_1423e7980, v20) /* likely */) * 32768.0f / 3.1415927f;
    a1->f0x8_32 = (int32_t)f32_to_i32_nearest(v23 + v23 + 0.5f) >> 1;
    return a1;
}
