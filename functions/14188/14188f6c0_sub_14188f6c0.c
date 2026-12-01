/* sub_14188f6c0 @ 0x14188f6c0
 * 779 bytes, 17 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14188f6c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188f6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14188f6c0_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188f6c0_0) == 492, "");

struct s_14188f6c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188f6c0_2) == 12, "");

struct s_14188f6c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188f6c0_3) == 12, "");

struct s_14188f6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188f6c0_32) == 40, "");

// 0x14188f6c0 sub_14188f6c0 (779 bytes)
// likely: the result (heuristic)
float sub_14188f6c0(struct s_14188f6c0_0 *a1, uint32_t a2, struct s_14188f6c0_2 *a3, struct s_14188f6c0_3 *a4)
{
    float v1, v2, v3, v4, v11, v15, v16, v17, v18, v20, v22, v25, v29, v30, v31;
    struct s_14188f6c0_32 *v5;
    uint32_t v6, v7, v8, v10, v21, v23;
    int64_t v9;
    uint64_t v12, v27;
    void *v13, *v19, *v26;
    uint128_t v14, v24, v28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = as_f32(__undef32());
    v2 = as_f32(__undef32());
    v3 = as_f32(__undef32());
    v4 = as_f32(shadow_1);
    v5 = (struct s_14188f6c0_32 *)a1->f0x1d8_64;
    v6 = v5->f0x14_32;
    v7 = a2 / 3;
    v8 = v7 % v6;
    v9 = v7 / v6;
    v10 = a2 % 3;
    if (a2 == v7 * 3) {
        v11 = a1->f0x1e8_f32;
        v12 = v5->f0x1c_32 * (v7 + 1);
        v13 = (void *)v5->f0x20_64;
        v14 = (uint32_t)*(int16_u *)(v5->f0x1c_32 * v7 + v5->f0x20_64);
        v15 = v11 * v11;
        v1 = (float)v9 * a1->f0x1e4_f32;
        v3 = (float)(int64_t)(uint64_t)v8 * v11;
        v16 = 0.0f;
        v17 = a1->f0x1e0_f32;
        v2 = as_f32((uint32_t)v_sitof32x4(v14)) * v17;
        v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v13 + v12))) * v17 - v2;
        v4 = v15 + v18 * v18;
    } else if (v10 == 1) {
        v19 = (void *)v5->f0x20_64;
        v16 = a1->f0x1e4_f32;
        v20 = a1->f0x1e0_f32;
        v21 = v5->f0x1c_32;
        if (*(uint8_t *)(v19 + v5->f0x1c_32 * v7 + 2) < 128) {
            v22 = a1->f0x1e8_f32;
            v19 = (void *)v5->f0x20_64;
            v23 = v6 + v7;
            v24 = (uint32_t)*(int16_u *)(v19 + v21 * (v7 + 1));
            v25 = v22 * v22;
            v3 = (float)(int64_t)(uint64_t)(v8 + 1) * v22;
            v11 = as_f32(as_u32(v22) ^ 0x80000000);
        } else {
            v11 = a1->f0x1e8_f32;
            v23 = v6 + 1 + v7;
            v24 = (uint32_t)*(int16_u *)(v19 + v21 * v7);
            v25 = v11 * v11;
            v3 = (float)(int64_t)(uint64_t)v8 * v11;
        }
        v2 = as_f32((uint32_t)v_sitof32x4(v24)) * v20;
        v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v19 + v23 * v5->f0x1c_32))) * v20 - v2;
        v1 = (float)v9 * v16;
        v4 = v25 + v16 * v16 + v18 * v18;
    } else if (v10 != 2) {
        v16 = v1;
        v18 = v2;
        v11 = v3;
    } else {
        v16 = a1->f0x1e4_f32;
        v26 = (void *)v5->f0x20_64;
        v27 = (v6 + v7) * v5->f0x1c_32;
        v28 = (uint32_t)*(int16_u *)(v26 + v5->f0x1c_32 * v7);
        v29 = v16 * v16;
        v1 = (float)v9 * v16;
        v3 = (float)(int64_t)(uint64_t)v8 * a1->f0x1e8_f32;
        v11 = 0.0f;
        v30 = a1->f0x1e0_f32;
        v2 = as_f32((uint32_t)v_sitof32x4(v28)) * v30;
        v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v26 + v27))) * v30 - v2;
        v4 = v29 + v18 * v18;
    }
    v31 = ((a3->f0x4_f32 - v2) * v18 + (a3->f0x0_f32 - v1) * v16 + (a3->f0x8_f32 - v3) * v11) / v4;
    if (v31 >= 0.0f) {
        if (!(v31 > 1.0f)) {
            v11 = v11 * v31;
            v18 = v18 * v31;
            v16 = v16 * v31;
        }
        a4->f0x8_f32 = v11 + v3;
        a4->f0x4_f32 = v18 + v2;
        a4->f0x0_f32 = v16 + v1;
    } else {
        a4->f0x0_f32 = v1;
        a4->f0x4_f32 = v2;
        a4->f0x8_f32 = v3;
    }
    return v31;
}
