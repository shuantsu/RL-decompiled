/* sub_1405f2950 @ 0x1405f2950
 * 487 bytes, 10 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f29d5 sqrt (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1405f2950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f2950_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2950_0) == 40, "");

struct s_1405f2950_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2950_1) == 12, "");

// 0x1405f2950 sub_1405f2950 (487 bytes)
// likely: the result (heuristic)
int32_t sub_1405f2950(struct s_1405f2950_0 *a1, struct s_1405f2950_1 *a2, void *a3, void *a4)
{
    float v1, v5, v6, v7, v8, v9, v10, v11, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint128_t v2, v3, v4, v12, v27, v28, v29, v30;
    double v13;
    uint32_t v16;

    if (a1->f0x24_32 == 0) {
        *(uint32_u *)a4 = a1->f0x18_32;
        v1 = a1->f0x18_f32;
        v2 = insert128((uint128_t)(((uint64_t)as_u32(v1 * a1->f0xc_f32) << 32) | 0), as_u32(v1 * a1->f0x10_f32), 0, 32);
        v3 = insert128(v_shuffle32x4(v2, v2, 2, 1, 4, 7), as_u32(v1 * a1->f0x14_f32), 0, 32);
        v4 = insert128(v_shuffle32x4(v3, v3, 3, 1, 6, 4), a1->f0x1c_32, 0, 32);
        *(uint128_u *)a3 = v_shuffle32x4(v4, v4, 1, 2, 7, 4);
        return 1;
    }
    v5 = a2->f0x0_f32;
    v6 = a1->f0x0_f32 - v5;
    v7 = a2->f0x4_f32;
    v8 = a1->f0x4_f32 - v7;
    v9 = a2->f0x8_f32;
    v10 = a1->f0x8_f32 - v9;
    v11 = v8 * v8 + v6 * v6 + v10 * v10;
    v12 = v_fconvert32to64x2((uint64_t)as_u32(v11));
    if (0.0 > as_f64((uint64_t)v12)) {
        v13 = as_f64((uint64_t)sqrt(v12, v11) /* likely */);
    } else {
        v13 = as_f64((uint64_t)v_fsqrt64x2(v12));
    }
    v14 = (float)v13;
    v15 = a1->f0x20_f32;
    if (!(v15 >= v14)) {
        *(uint32_u *)a4 = 0;
        *(uint128_u *)a3 = 0;
        v16 = 0;
    } else {
        v17 = v5 - a1->f0x0_f32;
        v18 = v7 - a1->f0x4_f32;
        v19 = v9 - a1->f0x8_f32;
        v20 = 1.0f / v15;
        v21 = 1.0f / v14;
        v22 = v20 * v19;
        v23 = v20 * v18;
        v24 = v20 * v17;
        v25 = f32_max_x86(1.0f - (v23 * v23 + v24 * v24 + v22 * v22), 0.0f);
        v26 = a1->f0x18_f32;
        v27 = insert128(0x3f800000, as_u32(v21 * v17 * v26 * v25), 0, 32);
        v28 = insert128(v_shuffle32x4(v27, v27, 1, 0, 6, 7), as_u32(v21 * v18 * v26 * v25), 0, 32);
        v29 = insert128(v_shuffle32x4(v28, v28, 2, 1, 4, 7), as_u32(v21 * v19 * v26 * v25), 0, 32);
        v30 = insert128(v_shuffle32x4(v29, v29, 3, 1, 6, 4), a1->f0x1c_32, 0, 32);
        *(uint128_u *)a3 = v_shuffle32x4(v30, v30, 1, 2, 7, 4);
        *(float_u *)a4 = v14 / a1->f0x20_f32 * a1->f0x18_f32;
        v16 = 1;
    }
    return v16;
}
