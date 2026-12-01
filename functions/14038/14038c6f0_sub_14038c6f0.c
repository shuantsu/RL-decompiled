/* sub_14038c6f0 @ 0x14038c6f0
 * 876 bytes, 19 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038c740 rand (import)
 *   0x14038c758 rand (import)
 *   0x14038c7a6 atan2f (import)
 *   0x14038c7fd sqrt (import)
 *   0x14038c80e atan2f (import)
 *   0x14038c852 sub_14036c520
 *   0x14038c89a acosf (import)
 *   0x14038c8a3 fmodf (import)
 *   0x14038c8c1 sub_140388470
 *   0x14038c8ea sub_140388470
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_14038c6f0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038c6f0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14038c6f0_1) == 12, "");

struct s_14038c6f0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14038c6f0_0) == 12, "");

struct s_14038c6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c6f0_32) == 12, "");

// 0x14038c6f0 sub_14038c6f0 (876 bytes)
// likely: the result (heuristic)
struct s_14038c6f0_0 *sub_14038c6f0(struct s_14038c6f0_0 *a1, struct s_14038c6f0_1 *a2, uint128_t a3)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v13, v17, v26, v27, v28, v29;
    uint32_t v6, v18, v19, v20, v21, v22;
    uint128_t v10, v14, v15, v30, v31;
    double v16;
    int32_t v23;
    struct s_14038c6f0_32 *v24;
    uint64_t v25;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;

    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        v1 = a2->f0x0_f32;
        v2 = a2->f0x4_f32;
        v3 = a2->f0x8_f32;
        v4 = v2 * v2 + v1 * v1 + v3 * v3;
        if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
            if (!(1e-8f > v4)) {
                v5 = 1.0f / f32_sqrt(v4);
                a1->f0x0_f32 = v5 * v1;
                a1->f0x4_f32 = v5 * v2;
                a1->f0x8_f32 = v5 * v3;
            } else {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 0;
            }
        } else {
            v6 = a2->f0x8_32;
            a1->f0x0_64 = a2->f0x0_64;
            a1->f0x8_32 = v6;
        }
    } else {
        v7 = (float)(int32_t)rand() /* likely */ / 32767.0f;
        v8 = (float)(int32_t)rand() /* likely */ / 32767.0f;
        v9 = v8 + v8 - 1.0f;
        if (-1.0f > v9) {
            v10 = 0xbf800000;
        } else {
            v10 = (uint128_t)as_u32(f32_min_x86(v9, 1.0f));
        }
        v11 = a2->f0x4_f32;
        v12 = a2->f0x0_f32;
        v13 = as_f32((uint32_t)atan2f(v11, v12) /* likely */) * 65535.0f / 6.2831855f;
        v14 = v_fconvert32to64x2((uint64_t)as_u32(v12 * v12 + v11 * v11));
        local_e4 = (int32_t)f32_to_i32_nearest(v13 + v13 + 0.5f) >> 1;
        if (0.0 > as_f64((uint64_t)v14)) {
            sqrt(v14, /*out xmm0*/ &v15) /* likely */;
            v16 = as_f64((uint64_t)v15);
        } else {
            v16 = as_f64((uint64_t)v_fsqrt64x2(v14));
        }
        v17 = as_f32((uint32_t)atan2f(a2->f0x8_32, (float)v16) /* likely */) * 65535.0f / 6.2831855f;
        local_e8 = (int32_t)f32_to_i32_nearest(v17 + v17 + 0.5f) >> 1;
        local_e0 = 0;
        sub_14036c520(&local_b8, &local_e8, &g_1423e7980);
        v18 = local_b4;
        local_d8 = local_b8;
        v19 = local_b0;
        local_d4 = v18;
        v20 = local_a8;
        local_d0 = v19;
        v21 = local_a4;
        local_e8 = v20;
        v22 = local_a0;
        local_e4 = v21;
        local_e0 = v22;
        acosf(v10, &local_e8, &g_1423e7980) /* likely */;
        v23 = f32_to_i32_trunc(as_f32((uint32_t)fmodf(__noarg, a3) /* likely */) * 10430.378f);
        sub_140388470(a2, local_c8, (uint32_t)v23, &local_e8);
        v24 = (struct s_14038c6f0_32 *)sub_140388470(local_c8, &local_e8, f32_to_i32_trunc(v7 * 6.2831855f * 10430.378f), &local_d8);
        v25 = v24->f0x0_64;
        v26 = v24->f0x8_f32;
        *(uint64_u *)local_c8 = v25;
        v27 = *(float_u *)local_c8;
        v28 = as_f32((uint32_t)(v25 >> 32)) * as_f32((uint32_t)(v25 >> 32)) + v27 * v27 + v26 * v26;
        if (f32_unordered(v28, 1.0f) || f32_lessgreater(v28, 1.0f)) {
            if (!(1e-8f > v28)) {
                v29 = 1.0f / f32_sqrt(v28);
                v30 = insert128(0x3f800000, as_u32(v29 * v27), 0, 32);
                v31 = insert128(0x3f800000, as_u32(v29 * as_f32((uint32_t)(v25 >> 32))), 0, 32);
                v26 = v29 * v26;
            } else {
                v30 = 0;
                v31 = 0;
                v26 = 0.0f;
            }
        } else {
            v30 = (uint128_t)as_u32(v27);
            v31 = ((uint128_t)(uint32_t)(v25 >> 32) << 96) | (((uint128_t)(uint32_t)(v25 >> 32) << 64) | (((uint64_t)(uint32_t)(v25 >> 32) << 32) | (uint32_t)(v25 >> 32)));
        }
        a1->f0x0_64 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
        a1->f0x8_f32 = v26;
    }
    return a1;
}
