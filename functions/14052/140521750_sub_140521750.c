/* sub_140521750 @ 0x140521750
 * 1243 bytes, 16 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140521802 sqrt (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140521750(f32 a0@xmm0, v128 a1@xmm1, v128 a2@xmm2, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read rcx, rdx, r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140521750_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521750_3) == 12, "");

struct s_140521750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521750_32) == 288, "");

// 0x140521750 sub_140521750 (1243 bytes)
// likely: the result (heuristic)
int8_t sub_140521750(float a1, uint128_t a2, uint128_t a3, struct s_140521750_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v2, v4, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v27, v28, v29, v30, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_140521750_32 *v3;
    void *v5, *v6;
    double v12, v13;
    uint32_t v22;
    int32_t v31, v32, v33, v34, v43, v44, v45, v46;

    v1 = as_f32(a7);
    v2 = as_f32(a8);
    v3 = (struct s_140521750_32 *)a6;
    v4 = as_f32(a5);
    v5 = (void *)a9;
    v6 = (void *)a10;
    v7 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
    v8 = a1 * a1;
    v9 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
    v10 = (v8 - v9 + v7) * v7;
    if (!(v10 >= 0.0f)) {
        return *(int32_u *)v5 <= *(int32_u *)v6;
    }
    v11 = v8 + v7;
    v12 = (double)v10;
    if (0.0 > v12) {
        v13 = as_f64((uint64_t)sqrt(v12, insert128(a2, as_u32(v7), 0, 32), v12, insert128(a3, as_u32(v9), 0, 32)) /* likely */);
    } else {
        v13 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v12)));
    }
    v14 = (float)v13;
    v15 = a1 * as_f32((uint32_t)a3);
    v16 = (v15 + v14) / v11;
    v17 = (v15 - v14) / v11;
    v18 = (as_f32((uint32_t)a3) - v17 * a1) / as_f32((uint32_t)a2);
    v19 = (as_f32((uint32_t)a3) - v16 * a1) / as_f32((uint32_t)a2);
    v20 = as_f32((uint32_t)a2) - v18 * as_f32((uint32_t)a3);
    v21 = as_f32((uint32_t)a2) - v19 * as_f32((uint32_t)a3);
    if (!(v20 > 0.0f)) {
        v22 = 0x80000000;
    } else {
        v23 = a4->f0x0_f32;
        v24 = a4->f0x4_f32;
        v25 = as_f32(as_u32(v20) ^ 0x80000000) * v18 / v17;
        v26 = v24 * v25;
        v27 = v23 * v25;
        v28 = (((v26 * v3->f0xf4_f32 + v27 * v3->f0xe4_f32 + v20 * v3->f0x104_f32 + v3->f0x114_f32) * v24 + (v26 * v3->f0xf0_f32 + v27 * v3->f0xe0_f32 + v20 * v3->f0x100_f32 + v3->f0x110_f32) * v23 + (v26 * v3->f0xf8_f32 + v27 * v3->f0xe8_f32 + v20 * v3->f0x108_f32 + v3->f0x118_f32) * a4->f0x8_f32) / (v26 * v3->f0xfc_f32 + v27 * v3->f0xec_f32 + v20 * v3->f0x10c_f32 + v3->f0x11c_f32) + v4) * 0.5f * v4;
        v29 = v28 * v2 + v1;
        v30 = v29 + v29;
        if ((as_u32(v4) > 0x7fffffff) ^ (as_u32(v17) > 0x7fffffff)) {
            v31 = *(uint32_u *)v6;
            v32 = -((int32_t)f32_to_i32_nearest(-0.5f - v30) >> 1);
            *(uint32_u *)v6 = v32 <= v31 ? v32 : v31;
            v22 = 0x80000000;
        } else {
            v33 = *(uint32_u *)v5;
            v34 = (int32_t)f32_to_i32_nearest(v30 - 0.5f) >> 1;
            *(uint32_u *)v5 = v34 >= v33 ? v34 : v33;
            v22 = 0x80000000;
        }
    }
    if (v21 > 0.0f) {
        v35 = a4->f0x0_f32;
        v36 = a4->f0x4_f32;
        v37 = as_f32(as_u32(v21) ^ v22) * v19 / v16;
        v38 = v36 * v37;
        v39 = v35 * v37;
        v40 = (((v38 * v3->f0xf4_f32 + v39 * v3->f0xe4_f32 + v21 * v3->f0x104_f32 + v3->f0x114_f32) * v36 + (v38 * v3->f0xf0_f32 + v39 * v3->f0xe0_f32 + v21 * v3->f0x100_f32 + v3->f0x110_f32) * v35 + (v38 * v3->f0xf8_f32 + v39 * v3->f0xe8_f32 + v21 * v3->f0x108_f32 + v3->f0x118_f32) * a4->f0x8_f32) / (v38 * v3->f0xfc_f32 + v39 * v3->f0xec_f32 + v21 * v3->f0x10c_f32 + v3->f0x11c_f32) + v4) * 0.5f * v4;
        v41 = v40 * v2 + v1;
        v42 = v41 + v41;
        if ((as_u32(v16) > 0x7fffffff) ^ (as_u32(v4) > 0x7fffffff)) {
            v43 = *(uint32_u *)v6;
            v44 = -((int32_t)f32_to_i32_nearest(-0.5f - v42) >> 1);
            *(uint32_u *)v6 = v44 <= v43 ? v44 : v43;
        } else {
            v45 = *(uint32_u *)v5;
            v46 = (int32_t)f32_to_i32_nearest(v42 - 0.5f) >> 1;
            *(uint32_u *)v5 = v46 >= v45 ? v46 : v45;
        }
    }
    return *(int32_u *)v5 <= *(int32_u *)v6;
}
