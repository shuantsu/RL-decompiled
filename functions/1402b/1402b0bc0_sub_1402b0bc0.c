/* sub_1402b0bc0 @ 0x1402b0bc0
 * 635 bytes, 9 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b0c0c cosf (import)
 *   0x1402b0c18 sinf (import)
 *   0x1402b0ca2 sqrt (import)
 *   0x1402b0cca sinf (import)
 *   0x1402b0cf7 sqrtf (import)
 *   0x1402b0d1c cosf (import)
 *   0x1402b0dcd sub_140283440
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402b0bc0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r8, r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b0bc0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b0bc0_1) == 16, "");

struct s_1402b0bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    union { uint32_t f0x200_32; float f0x200_f32; };
    union { uint32_t f0x204_32; float f0x204_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b0bc0_0) == 520, "");

// 0x1402b0bc0 sub_1402b0bc0 (635 bytes)
// likely: the result (heuristic)
struct s_1402b0bc0_1 *sub_1402b0bc0(struct s_1402b0bc0_0 *a1, struct s_1402b0bc0_1 *a2, uint128_t a3, float a4)
{
    uint128_t v1, v2, v5, v11, v13, v14, v15;
    float v3, v4, v6, v7, v8, v9, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    double v10, v12;
    uint32_t v28;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = cosf(a3) /* likely */;
    v2 = sinf(a3) /* likely */;
    v3 = a1->f0x200_f32;
    v4 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1);
    if (!(as_f64((uint64_t)((uint128_t)as_u64((double)as_f32((uint32_t)v1)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))) > 1.1920928955078125e-7)) {
        v5 = (uint128_t)as_u32(v3);
    } else {
        v6 = a1->f0x204_f32;
        v7 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) / v4;
        v8 = v7 / (v3 * v3) + 1.0f / (v6 * v6);
        v9 = (v7 + 1.0f) / v8;
        v10 = (double)v9;
        if (0.0 > v10) {
            sqrt(v10, v10, insert128(v2, as_u32(v9), 0, 32), insert128(v2, as_u32(v8), 0, 32), /*out xmm0*/ &v11) /* likely */;
            v12 = as_f64((uint64_t)v11);
        } else {
            v12 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v10)));
        }
        v5 = (uint128_t)as_u32((float)v12);
    }
    v13 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.5f), 0, 32);
    v14 = v2 ^ 0x80000000;
    v15 = sinf(v13) /* likely */;
    v16 = as_f32((uint32_t)v14) * as_f32((uint32_t)v14) + (v4 + 0.0f);
    if (0.0f > v16) {
        v17 = as_f32((uint32_t)sqrtf(insert128(v14, as_u32(v16), 0, 32), 0.0) /* likely */);
    } else {
        v17 = f32_sqrt(v16);
    }
    v18 = as_f32((uint32_t)v15) / v17;
    v19 = v18 * 0.0f;
    v20 = v18 * as_f32((uint32_t)v1);
    v21 = v18 * as_f32((uint32_t)v14);
    v22 = as_f32((uint32_t)cosf(v13) /* likely */);
    local_9c = as_u32(v22);
    v23 = v22 * 0.0f;
    v24 = v20 * 0.0f;
    v25 = v21 * 0.0f;
    local_a0 = as_u32(v21) ^ 0x80000000;
    local_b8 = as_u32(v22 * a4 + v24 - v25);
    v26 = v19 * 0.0f;
    v27 = as_f32(as_u32(v19) ^ 0x80000000);
    local_a8 = as_u32(v27);
    local_b4 = as_u32(v21 * a4 + v23 - v26);
    local_a4 = as_u32(v20) ^ 0x80000000;
    local_b0 = as_u32(v26 + v23 - v20 * a4);
    local_ac = as_u32(v27 * a4 - v24 - v25);
    sub_140283440(&local_b8, &local_a8);
    v28 = local_b4;
    a2->f0x0_32 = local_b8;
    a2->f0x8_32 = local_b0;
    a2->f0x4_32 = v28;
    a2->f0xc_32 = 0;
    return a2;
}
