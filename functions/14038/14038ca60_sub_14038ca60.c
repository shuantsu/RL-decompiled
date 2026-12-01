/* sub_14038ca60 @ 0x14038ca60
 * 1030 bytes, 24 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038cacd rand (import)
 *   0x14038caee rand (import)
 *   0x14038cb31 cosf (import)
 *   0x14038cb43 sinf (import)
 *   0x14038cb60 atan2f (import)
 *   0x14038cbb5 sqrt (import)
 *   0x14038cbc6 atan2f (import)
 *   0x14038cc08 sub_14036c520
 *   0x14038cc59 acosf (import)
 *   0x14038cca6 sqrt (import)
 *   0x14038ccb5 fmodf (import)
 *   0x14038ccd4 sub_140388470
 *   0x14038ccf6 sub_140388470
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_14038ca60(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038ca60_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14038ca60_1) == 12, "");

struct s_14038ca60_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14038ca60_0) == 12, "");

struct s_14038ca60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038ca60_32) == 12, "");

// 0x14038ca60 sub_14038ca60 (1030 bytes)
// likely: the result (heuristic)
struct s_14038ca60_0 *sub_14038ca60(struct s_14038ca60_0 *a1, struct s_14038ca60_1 *a2, float a3, float a4)
{
    float v1, v2, v3, v5, v7, v8, v9, v10, v14, v27, v28, v29, v30, v33, v34, v35, v36, v38;
    uint128_t v4, v6, v11, v12, v20, v21, v22, v31, v32;
    double v13, v23;
    uint32_t v15, v16, v17, v18, v19, v37;
    int32_t v24;
    struct s_14038ca60_32 *v25;
    uint64_t v26;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;

    if (a4 > 0.0f) {
        if (a3 > 0.0f) {
            v1 = (float)(int32_t)rand() /* likely */ / 32767.0f * 6.2831855f;
            v2 = (float)(int32_t)rand() /* likely */ / 32767.0f;
            v3 = v2 + v2 - 1.0f;
            if (-1.0f > v3) {
                v4 = 0xbf800000;
            } else {
                v4 = (uint128_t)as_u32(f32_min_x86(v3, 1.0f));
            }
            v5 = as_f32((uint32_t)cosf(v1) /* likely */) / a3;
            v6 = sinf(v1) /* likely */;
            v7 = a2->f0x4_f32;
            v8 = a2->f0x0_f32;
            v9 = as_f32((uint32_t)v6) / a4;
            v10 = as_f32((uint32_t)atan2f(v7, v8) /* likely */) * 65535.0f / 6.2831855f;
            v11 = v_fconvert32to64x2((uint64_t)as_u32(v8 * v8 + v7 * v7));
            local_104 = (int32_t)f32_to_i32_nearest(v10 + v10 + 0.5f) >> 1;
            if (0.0 > as_f64((uint64_t)v11)) {
                sqrt(v11, /*out xmm0*/ &v12) /* likely */;
                v13 = as_f64((uint64_t)v12);
            } else {
                v13 = as_f64((uint64_t)v_fsqrt64x2(v11));
            }
            v14 = as_f32((uint32_t)atan2f(a2->f0x8_32, (float)v13) /* likely */) * 65535.0f / 6.2831855f;
            local_108 = (int32_t)f32_to_i32_nearest(v14 + v14 + 0.5f) >> 1;
            local_100 = 0;
            sub_14036c520(&local_d8, &local_108, &g_1423e7980);
            v15 = local_d4;
            local_f8 = local_d8;
            v16 = local_d0;
            local_f4 = v15;
            v17 = local_c8;
            local_f0 = v16;
            v18 = local_c4;
            local_108 = v17;
            v19 = local_c0;
            local_104 = v18;
            local_100 = v19;
            acosf(v4, &local_108, &g_1423e7980) /* likely */;
            v20 = insert128(0x3f800000, as_u32(1.0f / (v9 * v9 + v5 * v5)), 0, 32);
            v21 = v_fconvert32to64x2((uint64_t)v20);
            if (0.0 > as_f64((uint64_t)v21)) {
                sqrt(v21, v20, 0.0, /*out xmm0*/ &v22) /* likely */;
                v23 = as_f64((uint64_t)v22);
            } else {
                v23 = as_f64((uint64_t)v_fsqrt64x2(v21));
            }
            v24 = f32_to_i32_trunc(as_f32((uint32_t)fmodf(__noarg, (float)v23) /* likely */) * 10430.378f);
            sub_140388470(a2, local_e8, (uint32_t)v24, &local_108);
            v25 = (struct s_14038ca60_32 *)sub_140388470(local_e8, &local_108, f32_to_i32_trunc(v1 * 10430.378f), &local_f8);
            v26 = v25->f0x0_64;
            v27 = v25->f0x8_f32;
            *(uint64_u *)local_e8 = v26;
            v28 = *(float_u *)local_e8;
            v29 = as_f32((uint32_t)(v26 >> 32)) * as_f32((uint32_t)(v26 >> 32)) + v28 * v28 + v27 * v27;
            if (f32_unordered(v29, 1.0f) || f32_lessgreater(v29, 1.0f)) {
                if (!(1e-8f > v29)) {
                    v30 = 1.0f / f32_sqrt(v29);
                    v31 = insert128(0x3f800000, as_u32(v30 * v28), 0, 32);
                    v32 = insert128(0x3f800000, as_u32(v30 * as_f32((uint32_t)(v26 >> 32))), 0, 32);
                    v27 = v30 * v27;
                } else {
                    v31 = 0;
                    v32 = 0;
                    v27 = 0.0f;
                }
            } else {
                v31 = (uint128_t)as_u32(v28);
                v32 = ((uint128_t)(uint32_t)(v26 >> 32) << 96) | (((uint128_t)(uint32_t)(v26 >> 32) << 64) | (((uint64_t)(uint32_t)(v26 >> 32) << 32) | (uint32_t)(v26 >> 32)));
            }
            a1->f0x0_64 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
            a1->f0x8_f32 = v27;
            return a1;
        }
    }
    v33 = a2->f0x0_f32;
    v34 = a2->f0x4_f32;
    v35 = a2->f0x8_f32;
    v36 = v34 * v34 + v33 * v33 + v35 * v35;
    if (!f32_unordered(v36, 1.0f) && !f32_lessgreater(v36, 1.0f)) {
        v37 = a2->f0x8_32;
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = v37;
        return a1;
    }
    if (!(1e-8f > v36)) {
        v38 = 1.0f / f32_sqrt(v36);
        a1->f0x0_f32 = v38 * v33;
        a1->f0x4_f32 = v38 * v34;
        a1->f0x8_f32 = v38 * v35;
        return a1;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return a1;
}
