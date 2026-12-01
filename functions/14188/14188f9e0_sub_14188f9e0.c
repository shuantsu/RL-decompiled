/* sub_14188f9e0 @ 0x14188f9e0
 * 746 bytes, 14 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14188f9e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188f9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14188f9e0_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint8_t _pad_0x1ec[12];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    union { uint32_t f0x1fc_32; float f0x1fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188f9e0_0) == 512, "");

struct s_14188f9e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188f9e0_2) == 12, "");

struct s_14188f9e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188f9e0_3) == 12, "");

struct s_14188f9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188f9e0_32) == 40, "");

// 0x14188f9e0 sub_14188f9e0 (746 bytes)
// likely: the result (heuristic)
float sub_14188f9e0(struct s_14188f9e0_0 *a1, uint32_t a2, struct s_14188f9e0_2 *a3, struct s_14188f9e0_3 *a4)
{
    struct s_14188f9e0_32 *v1;
    float v2, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v33, v34, v35;
    uint32_t v3, v4, v5, v6, v8, v18, v19, v20, v32;
    void *v7;

    v1 = (struct s_14188f9e0_32 *)a1->f0x1d8_64;
    v2 = a1->f0x1e0_f32;
    v3 = v1->f0x14_32;
    v4 = a2 >> 1;
    v5 = v4 / v3;
    v6 = v4 % v3;
    v7 = (void *)v1->f0x20_64;
    v8 = v3 + v4;
    v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v1->f0x1c_32 * v4 + v1->f0x20_64))) * v2;
    v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v7 + (v4 + 1) * v1->f0x1c_32))) * v2;
    v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v7 + v1->f0x1c_32 * v8))) * v2;
    v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v7 + (v8 + 1) * v1->f0x1c_32))) * v2;
    if (*(uint8_t *)(v7 + v1->f0x1c_32 * v4 + 2) < 128) {
        if (((uint8_t)a2 & 1) != 0) {
            v13 = (float)(int64_t)(uint64_t)(v6 + 1);
            v14 = (float)(int64_t)(uint64_t)(v5 + 1);
            v15 = as_f32(a1->f0x1fc_32 ^ 0x80000000);
            v16 = v12;
            v9 = v11;
            v17 = as_f32(a1->f0x1f8_32 ^ 0x80000000);
            v18 = as_u32(v12);
            v12 = v10;
            v10 = as_f32(v18);
        } else {
            v12 = v11;
            v13 = (float)(int64_t)(uint64_t)v6;
            v14 = (float)(int64_t)(uint64_t)v5;
            v15 = a1->f0x1fc_f32;
            v16 = v9;
            v17 = a1->f0x1f8_f32;
            v19 = as_u32(v10);
            v10 = v9;
            v9 = as_f32(v19);
        }
    } else if (((uint8_t)a2 & 1) != 0) {
        v13 = (float)(int64_t)(uint64_t)(v6 + 1);
        v14 = (float)(int64_t)(uint64_t)v5;
        v15 = as_f32(a1->f0x1fc_32 ^ 0x80000000);
        v16 = v10;
        v17 = a1->f0x1f8_f32;
    } else {
        v13 = (float)(int64_t)(uint64_t)v6;
        v14 = (float)(int64_t)(uint64_t)(v5 + 1);
        v15 = a1->f0x1fc_f32;
        v16 = v11;
        v10 = v11;
        v17 = as_f32(a1->f0x1f8_32 ^ 0x80000000);
        v20 = as_u32(v12);
        v12 = v9;
        v9 = as_f32(v20);
    }
    v21 = v13 * a1->f0x1e8_f32;
    v22 = v14 * a1->f0x1e4_f32;
    v23 = a3->f0x8_f32 - v21;
    v24 = a3->f0x4_f32 - v16;
    v25 = a3->f0x0_f32 - v22;
    v26 = as_f32(as_u32((v9 - v10) * v15) ^ 0x80000000);
    v27 = as_f32(as_u32((v12 - v10) * v17) ^ 0x80000000);
    v28 = (v25 * v27 + v23 * v26 + v24) / (v27 * v27 + v26 * v26 + 1.0f);
    v29 = v28 * v26;
    v30 = v23 - v29;
    v31 = v30 * v15;
    if (!(v31 > 0.0f)) {
        v32 = as_u32(v29);
    } else {
        v33 = v28 * v27;
        v34 = v25 - v33;
        v35 = v34 * v17;
        if (v35 > 0.0f && !(v35 + v31 >= 1.0f)) {
            a4->f0x0_f32 = v22 + v34;
            a4->f0x8_f32 = v21 + v30;
            a4->f0x4_f32 = v24 - v28 + v16;
            return v33;
        }
        v32 = as_u32(v33);
    }
    return as_f32(v32);
}
