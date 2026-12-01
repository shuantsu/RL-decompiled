/* sub_141991590 @ 0x141991590
 * 512 bytes, 11 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141991590(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141991590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141991590_0) == 64, "");

// 0x141991590 sub_141991590 (512 bytes)
// likely: the result (heuristic)
float sub_141991590(struct s_141991590_0 *a1, float a2, float a3)
{
    float v1, v2, v5, v9, v15, v16, v19, v20;
    uint32_t v3, v4, v6, v7, v8, v10, v12, v14, v18;
    void *v11;
    uint64_t v13;
    uint128_t v17;

    v1 = f32_max_x86(a2, 0.0f);
    v2 = f32_max_x86(a3, 0.0f);
    v3 = f32_to_i64_trunc(v1);
    v4 = a1->f0x24_32 - 2;
    if (v3 <= v4) {
        v5 = v1 - (float)(int64_t)(uint64_t)v3;
    } else {
        v3 = v4;
        v5 = 1.0f;
    }
    v6 = a1->f0x28_32;
    v7 = f32_to_i64_trunc(v2);
    v8 = v6 - 2;
    if (v7 <= v8) {
        v9 = v2 - (float)(int64_t)(uint64_t)v7;
    } else {
        v7 = v8;
        v9 = 1.0f;
    }
    v10 = a1->f0x30_32;
    v11 = (void *)a1->f0x38_64;
    v12 = v6 * v3 + v7;
    v13 = v10 * v12 + (uint64_t)v11;
    if (*(uint8_t *)(v13 + 2) < 128) {
        if (v5 + v9 >= 1.0f) {
            v14 = v6 + v12;
            v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v14 + 1) * v10)));
            return (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + v14 * v10))) - v15) * (1.0f - v9) + v15 + (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v12 + 1) * v10))) - v15) * (1.0f - v5);
        }
        v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v13));
        return (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v12 + 1) * v10))) - v16) * v9 + v16 + (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v6 + v12) * v10))) - v16) * v5;
    }
    v17 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v13);
    if (!(v9 > v5)) {
        v18 = v6 + v12;
        v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + v18 * v10)));
        return (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v18 + 1) * v10))) - v19) * v9 + ((v19 - as_f32((uint32_t)v17)) * v5 + as_f32((uint32_t)v17));
    }
    v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v12 + 1) * v10)));
    return (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v6 + 1 + v12) * v10))) - v20) * v5 + ((v20 - as_f32((uint32_t)v17)) * v9 + as_f32((uint32_t)v17));
}
