/* sub_141967540 @ 0x141967540
 * 722 bytes, 14 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141967540(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141967540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967540_0) == 64, "");

struct s_141967540_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967540_2) == 12, "");

struct s_141967540_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967540_3) == 12, "");

// 0x141967540 sub_141967540 (722 bytes)
// likely: the result (heuristic)
float sub_141967540(struct s_141967540_0 *a1, uint32_t a2, struct s_141967540_2 *a3, struct s_141967540_3 *a4)
{
    uint32_t v1, v4, v5, v6, v7, v9, v19, v20, v21, v33;
    void *v2;
    float v3, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v35, v36;
    uint64_t v8;

    v1 = a1->f0x28_32;
    v2 = (void *)a1->f0x38_64;
    v3 = a1->f0x8_f32;
    v4 = a1->f0x30_32;
    v5 = a2 >> 1;
    v6 = v5 / v1;
    v7 = v5 % v1;
    v8 = v4 * v5 + (uint64_t)v2;
    v9 = v1 + v5;
    v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v8)) * v3;
    v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + (v5 + 1) * v4))) * v3;
    v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + (v9 + 1) * v4))) * v3;
    v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + v9 * v4))) * v3;
    if (*(uint8_t *)(v8 + 2) < 128) {
        if (((uint8_t)a2 & 1) != 0) {
            v14 = (float)(int64_t)(uint64_t)(v7 + 1);
            v15 = (float)(int64_t)(uint64_t)(v6 + 1);
            v16 = as_f32(a1->f0x1c_32 ^ 0x80000000);
            v17 = v12;
            v10 = v13;
            v18 = as_f32(a1->f0x18_32 ^ 0x80000000);
            v19 = as_u32(v12);
            v12 = v11;
            v11 = as_f32(v19);
        } else {
            v12 = v13;
            v14 = (float)(int64_t)(uint64_t)v7;
            v15 = (float)(int64_t)(uint64_t)v6;
            v16 = a1->f0x1c_f32;
            v17 = v10;
            v18 = a1->f0x18_f32;
            v20 = as_u32(v11);
            v11 = v10;
            v10 = as_f32(v20);
        }
    } else if (((uint8_t)a2 & 1) != 0) {
        v14 = (float)(int64_t)(uint64_t)(v7 + 1);
        v15 = (float)(int64_t)(uint64_t)v6;
        v16 = as_f32(a1->f0x1c_32 ^ 0x80000000);
        v17 = v11;
        v18 = a1->f0x18_f32;
    } else {
        v14 = (float)(int64_t)(uint64_t)v7;
        v15 = (float)(int64_t)(uint64_t)(v6 + 1);
        v16 = a1->f0x1c_f32;
        v17 = v13;
        v11 = v13;
        v18 = as_f32(a1->f0x18_32 ^ 0x80000000);
        v21 = as_u32(v12);
        v12 = v10;
        v10 = as_f32(v21);
    }
    v22 = v14 * a1->f0x10_f32;
    v23 = v15 * a1->f0xc_f32;
    v24 = a3->f0x8_f32 - v22;
    v25 = a3->f0x4_f32 - v17;
    v26 = a3->f0x0_f32 - v23;
    v27 = as_f32(as_u32((v10 - v11) * v16) ^ 0x80000000);
    v28 = as_f32(as_u32((v12 - v11) * v18) ^ 0x80000000);
    v29 = (v26 * v28 + v24 * v27 + v25) / (v28 * v28 + v27 * v27 + 1.0f);
    v30 = v29 * v27;
    v31 = v24 - v30;
    v32 = v31 * v16;
    if (!(v32 > 0.0f)) {
        v33 = as_u32(v30);
    } else {
        v34 = v29 * v28;
        v35 = v26 - v34;
        v36 = v35 * v18;
        if (v36 > 0.0f && !(v36 + v32 >= 1.0f)) {
            a4->f0x0_f32 = v23 + v35;
            a4->f0x8_f32 = v22 + v31;
            a4->f0x4_f32 = v25 - v29 + v17;
            return v34;
        }
        v33 = as_u32(v34);
    }
    return as_f32(v33);
}
