/* sub_141991790 @ 0x141991790
 * 511 bytes, 18 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141991790(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141991790_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141991790_1) == 12, "");

struct s_141991790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141991790_0) == 72, "");

// 0x141991790 sub_141991790 (511 bytes)
// likely: the result (heuristic)
struct s_141991790_1 *sub_141991790(struct s_141991790_0 *a1, struct s_141991790_1 *a2, float a3, float a4)
{
    float v1, v2, v5, v9, v27;
    uint32_t v3, v4, v6, v7, v8, v10, v12, v14, v21, v28, v29, v30, v31, v32;
    void *v11;
    uint64_t v13;
    uint128_t v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26;

    v1 = f32_max_x86(a3, 0.0f);
    v2 = f32_max_x86(a4, 0.0f);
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
        if (v5 + v9 > 1.0f) {
            v14 = v6 + v12;
            v15 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v14 + 1) * v10));
            v16 = (uint32_t)*(int16_u *)(v11 + v14 * v10);
            v17 = insert128(v15, as_u32(as_f32((uint32_t)v15) - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v12 + 1) * v10)))), 0, 32);
            v18 = v_sitof32x4(v16);
        } else {
            v18 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v13);
            v19 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v6 + v12) * v10));
            v15 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v12 + 1) * v10));
            v17 = insert128(v19, as_u32(as_f32((uint32_t)v19) - as_f32((uint32_t)v18)), 0, 32);
        }
        v20 = insert128(v15, as_u32(as_f32((uint32_t)v15) - as_f32((uint32_t)v18)), 0, 32);
    } else if (!(v9 >= v5)) {
        v21 = v6 + v12;
        v22 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + v21 * v10));
        v23 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v21 + 1) * v10));
        v20 = insert128(v23, as_u32(as_f32((uint32_t)v23) - as_f32((uint32_t)v22)), 0, 32);
        v17 = insert128(v22, as_u32(as_f32((uint32_t)v22) - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v13))), 0, 32);
    } else {
        v24 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v12 + 1) * v10));
        v25 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v6 + 1 + v12) * v10));
        v26 = (uint32_t)*(int16_u *)v13;
        v17 = insert128(v25, as_u32(as_f32((uint32_t)v25) - as_f32((uint32_t)v24)), 0, 32);
        v27 = as_f32((uint32_t)v_sitof32x4(v26));
        v20 = insert128(v24, as_u32(as_f32((uint32_t)v24) - v27), 0, 32);
    }
    v28 = v20 ^ 0x80000000;
    v29 = v17 ^ 0x80000000;
    if (!(0.0f >= a1->f0x40_f32) || !(0.0f >= a1->f0x44_f32)) {
        v30 = v28 ^ 0x80000000;
        v31 = v29 ^ 0x80000000;
        v32 = 0xbf800000;
    } else {
        v30 = v28;
        v31 = v29;
        v32 = 0x3f800000;
    }
    a2->f0x0_32 = v31;
    a2->f0x4_32 = v32;
    a2->f0x8_32 = v30;
    return a2;
}
