/* sub_14188e170 @ 0x14188e170
 * 1031 bytes, 15 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14188e170(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188e170_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188e170_1) == 12, "");

struct s_14188e170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14188e170_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188e170_0) == 492, "");

struct s_14188e170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188e170_32) == 40, "");

// 0x14188e170 sub_14188e170 (1031 bytes)
// likely: the result (heuristic)
int8_t sub_14188e170(struct s_14188e170_0 *a1, struct s_14188e170_1 *a2, uint32_t a3)
{
    struct s_14188e170_32 *v1, *v15, *v23, *v31;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint8_t v6;
    uint128_t v7;
    float v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28,
        v29, v30, v32, v33, v34, v36, v37, v38, v39;
    void *v35;

    v1 = (struct s_14188e170_32 *)a1->f0x1d8_64;
    v2 = v1->f0x14_32;
    v3 = a3 / v2;
    v4 = a3 % v2;
    v5 = v1->f0x1c_32 * a3;
    v6 = 0;
    v7 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v5 + v1->f0x20_64));
    if (v3 != 0) {
        v8 = a2->f0x4_f32;
        v9 = a2->f0x0_f32;
        v10 = a2->f0x8_f32;
        v11 = as_f32(a1->f0x1e4_32 ^ 0x80000000);
        v12 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((a3 - v1->f0x14_32) * v1->f0x1c_32 + v1->f0x20_64))) - as_f32((uint32_t)v7)) * a1->f0x1e0_f32;
        v13 = v9 * v11 + v8 * v12 + v10 * 0.0f;
        if (v13 > 0.0f) {
            v14 = 1.0f / (v12 * v12 + v11 * v11);
            a2->f0x0_f32 = v9 - v11 * v13 * v14;
            a2->f0x4_f32 = v8 - v12 * v13 * v14;
            a2->f0x8_f32 = v10 - v13 * 0.0f * v14;
            v6 = 1;
        }
    }
    v15 = (struct s_14188e170_32 *)a1->f0x1d8_64;
    if (v3 < v15->f0x10_32 - 1) {
        v16 = a2->f0x4_f32;
        v17 = a2->f0x0_f32;
        v18 = a1->f0x1e4_f32;
        v19 = a2->f0x8_f32;
        v20 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((v15->f0x14_32 + a3) * v15->f0x1c_32 + v15->f0x20_64))) - as_f32((uint32_t)v7)) * a1->f0x1e0_f32;
        v21 = v17 * v18 + v16 * v20 + v19 * 0.0f;
        if (v21 > 0.0f) {
            v22 = 1.0f / (v20 * v20 + v18 * v18);
            a2->f0x0_f32 = v17 - v18 * v21 * v22;
            a2->f0x4_f32 = v16 - v20 * v21 * v22;
            a2->f0x8_f32 = v19 - v21 * 0.0f * v22;
            v6 = 1;
        }
    }
    if (v4 != 0) {
        v23 = (struct s_14188e170_32 *)a1->f0x1d8_64;
        v24 = a2->f0x4_f32;
        v25 = a2->f0x0_f32;
        v26 = a2->f0x8_f32;
        v27 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v23->f0x1c_32 * (a3 - 1) + v23->f0x20_64))) - as_f32((uint32_t)v7)) * a1->f0x1e0_f32;
        v28 = as_f32(a1->f0x1e8_32 ^ 0x80000000);
        v29 = v24 * v27 + v25 * 0.0f + v26 * v28;
        if (v29 > 0.0f) {
            v30 = 1.0f / (v28 * v28 + v27 * v27);
            a2->f0x0_f32 = v25 - v29 * 0.0f * v30;
            a2->f0x4_f32 = v24 - v27 * v29 * v30;
            a2->f0x8_f32 = v26 - v28 * v29 * v30;
            v6 = 1;
        }
    }
    v31 = (struct s_14188e170_32 *)a1->f0x1d8_64;
    if (v4 < v31->f0x14_32 - 1) {
        v32 = a2->f0x4_f32;
        v33 = a2->f0x8_f32;
        v34 = a1->f0x1e8_f32;
        v35 = (void *)v31->f0x20_64;
        v36 = a2->f0x0_f32;
        v37 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v35 + v31->f0x1c_32 * (a3 + 1)))) - as_f32((uint32_t)v7)) * a1->f0x1e0_f32;
        v38 = v32 * v37 + v36 * 0.0f + v33 * v34;
        if (v38 > 0.0f) {
            v39 = 1.0f / (v34 * v34 + v37 * v37);
            a2->f0x4_f32 = v32 - v37 * v38 * v39;
            a2->f0x0_f32 = v36 - v39 * (v38 * 0.0f);
            a2->f0x8_f32 = v33 - v34 * v38 * v39;
            return 1;
        }
    }
    return v6;
}
