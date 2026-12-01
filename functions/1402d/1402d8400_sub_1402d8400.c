/* sub_1402d8400 @ 0x1402d8400
 * 457 bytes, 12 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d844e sqrt (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402d8400(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d8400_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d8400_0) == 16, "");

// 0x1402d8400 sub_1402d8400 (457 bytes)
// likely: the result (heuristic)
struct s_1402d8400_0 *sub_1402d8400(struct s_1402d8400_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v9;
    uint128_t v2, v4;
    float v3, v6, v7, v8, v10;
    double v5;
    uint8_t local_38[8];

    v1 = a2;
    v2 = v_sitof32x4((uint128_t)a4);
    v3 = as_f32((uint32_t)v2) * 1.4f / 255.0f;
    v4 = v_fconvert32to64x2((uint64_t)insert128(v2, as_u32(v3), 0, 32));
    if (0.0 > as_f64((uint64_t)v4)) {
        v5 = as_f64((uint64_t)sqrt(v4) /* likely */);
    } else {
        v5 = as_f64((uint64_t)v_fsqrt64x2(v4));
    }
    v6 = 0.7f / ((float)v5 + 0.01f) * v3;
    if (0.0f > v6) {
        v7 = 0.0f;
    } else {
        v7 = f32_min_x86(v6, 1.0f);
    }
    if (a2 > 85) {
        if (a2 > 170) {
            *(uint32_u *)&local_38[4] = 0;
            *(float_u *)local_38 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v1 - 170))) / 85.0f;
            v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(255 - (uint32_t)a2))) / 84.0f;
        } else {
            *(uint32_u *)local_38 = 0;
            *(float_u *)&local_38[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)(170 - (uint32_t)a2))) / 85.0f;
            v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v1 - 85))) / 85.0f;
        }
    } else {
        *(float_u *)local_38 = as_f32((uint32_t)v_sitof32x4((uint128_t)(85 - (uint32_t)a2))) / 85.0f;
        *(float_u *)&local_38[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)a2)) / 85.0f;
        v8 = 0.0f;
    }
    v9 = *(uint64_u *)local_38;
    a1->f0xc_32 = 0x3f800000;
    v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)a3)) / 255.0f;
    a1->f0x0_f32 = ((1.0f - as_f32((uint32_t)v9)) * v10 + as_f32((uint32_t)v9)) * v7;
    a1->f0x4_f32 = ((1.0f - as_f32((uint32_t)(v9 >> 32))) * v10 + as_f32((uint32_t)(v9 >> 32))) * v7;
    a1->f0x8_f32 = ((1.0f - v8) * v10 + v8) * v7;
    return a1;
}
