/* sub_1410d17e0 @ 0x1410d17e0
 * 1153 bytes, 49 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 17 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410d17e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a88a10_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410d17e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d17e0_0) == 28, "");

// 0x1410d17e0 sub_1410d17e0 (1153 bytes)
// likely: the result (heuristic)
uint32_t sub_1410d17e0(struct s_1410d17e0_0 *a1, void *a2, uint32_t a3)
{
    int64_t v1;
    float v2, v3, v4, v5, v6, v7, v9, v10, v11, v13, v15, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v38, v39, v41, v43, v45;
    uint32_t v8, v12;
    uint64_t v14;
    uint128_t v16, v17, v40, v42, v44, v46;
    void *v23, *v30, *v37;

    v1 = a3;
    v2 = (a1->f0x18_f32 * 0.003333333f + 0.6666666f) * a1->f0x10_f32;
    v3 = 1.0f / (float)v1;
    v4 = a1->f0x4_f32 * -0.01f;
    v5 = ((a1->f0x14_f32 * 0.003333333f + 0.6666666f) * a1->f0xc_f32 - v2) * v3;
    if (!(v4 >= -37.0f) || v4 > 37.0f) {
        v6 = 0.0f;
        v7 = 0.0f;
    } else if (f32_lessgreater(v4, 0.0f)) {
        v8 = f32_to_i64_trunc(v4 * 27866352.0f + 1065353200.0f);
        v9 = as_f32((v8 & 0x7fffff) + 0x3f800000);
        v6 = 0.0f;
        v7 = ((v9 * 0.32518977f + 0.020805772f) * v9 + 0.65304345f) * as_f32(v8 & 0xff800000);
    } else {
        v6 = 0.0f;
        v7 = 1.0f;
    }
    v10 = a1->f0x8_f32 * -0.01f;
    if (!(v10 >= -37.0f) || v10 > 37.0f) {
        v11 = 0.0f;
    } else if (f32_lessgreater(v10, v6)) {
        v12 = f32_to_i64_trunc(v10 * 27866352.0f + 1065353200.0f);
        v13 = as_f32((v12 & 0x7fffff) + 0x3f800000);
        v11 = ((v13 * 0.32518977f + 0.020805772f) * v13 + 0.65304345f) * as_f32(v12 & 0xff800000);
    } else {
        v11 = 1.0f;
    }
    v14 = (uint64_t)a2 + (v1 << 2);
    v15 = (v7 - v11) * v3;
    if ((uint64_t)a2 >= v14) {
        return a3;
    }
    if (a3 < 4) {
        v16 = (uint128_t)as_u32(v2);
    } else {
        v17 = (uint128_t)as_u32(v2);
        do {
            v18 = as_f32((uint32_t)v17) + v5;
            v19 = as_f32((uint32_t)v17) * *(float_u *)a2;
            v20 = as_f32(as_u32(v19) & 0x7fffffff);
            if (!(v20 > 0.6666666f)) {
                v21 = 2.0f - v20 * 3.0f;
                if (v20 > 0.3333333f) {
                    v22 = (3.0f - v21 * v21) * 0.3333333f;
                } else {
                    v22 = v20 + v20;
                }
            } else {
                v22 = 1.0f;
            }
            if (!(v19 > v6)) {
                v22 = as_f32(as_u32(v22) ^ 0x80000000);
            }
            v23 = a2 + 4;
            v24 = v18 * *(float_u *)v23;
            v25 = v11 + v15;
            *(float_u *)a2 = v22 * v11;
            v26 = v18 + v5;
            v27 = as_f32(as_u32(v24) & 0x7fffffff);
            if (!(v27 > 0.6666666f)) {
                v28 = 2.0f - v27 * 3.0f;
                if (v27 > 0.3333333f) {
                    v29 = (3.0f - v28 * v28) * 0.3333333f;
                } else {
                    v29 = v27 + v27;
                }
            } else {
                v29 = 1.0f;
            }
            if (!(v24 > v6)) {
                v29 = as_f32(as_u32(v29) ^ 0x80000000);
            }
            v30 = a2 + 8;
            v31 = v26 * *(float_u *)v30;
            v32 = v25 + v15;
            *(float_u *)v23 = v29 * v25;
            v33 = v26 + v5;
            v34 = as_f32(as_u32(v31) & 0x7fffffff);
            if (!(v34 > 0.6666666f)) {
                v35 = 2.0f - v34 * 3.0f;
                if (v34 > 0.3333333f) {
                    v36 = (3.0f - v35 * v35) * 0.3333333f;
                } else {
                    v36 = v34 + v34;
                }
            } else {
                v36 = 1.0f;
            }
            if (!(v31 > v6)) {
                v36 = as_f32(as_u32(v36) ^ 0x80000000);
            }
            v37 = a2 + 12;
            v38 = v33 * *(float_u *)v37;
            v39 = v32 + v15;
            *(float_u *)v30 = v36 * v32;
            v16 = insert128(v17, as_u32(v33 + v5), 0, 32);
            v40 = insert128(v17, as_u32(v38), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(as_f32((uint32_t)v40) > 0.6666666f)) {
                v41 = 2.0f - as_f32((uint32_t)v40) * 3.0f;
                if (as_f32((uint32_t)v40) > 0.3333333f) {
                    v42 = insert128(0x40400000, as_u32((3.0f - v41 * v41) * 0.3333333f), 0, 32);
                } else {
                    v42 = insert128(v40, as_u32(as_f32((uint32_t)v40) + as_f32((uint32_t)v40)), 0, 32);
                }
            } else {
                v42 = 0x3f800000;
            }
            if (!(v38 > v6)) {
                v42 = v42 ^ 0x80000000;
            }
            v11 = v39 + v15;
            *(float_u *)v37 = as_f32((uint32_t)v42) * v39;
            a2 = a2 + 16;
            v17 = v16;
        } while ((uint64_t)a2 < v14 - 12);
        if ((uint64_t)a2 >= v14) {
            return a3;
        }
    }
    do {
        v43 = as_f32((uint32_t)v16) * *(float_u *)a2;
        v44 = insert128(v16, as_u32(v43), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(as_f32((uint32_t)v44) > 0.6666666f)) {
            v45 = 2.0f - as_f32((uint32_t)v44) * 3.0f;
            if (as_f32((uint32_t)v44) > 0.3333333f) {
                v46 = insert128(0x40400000, as_u32((3.0f - v45 * v45) * 0.3333333f), 0, 32);
            } else {
                v46 = insert128(v44, as_u32(as_f32((uint32_t)v44) + as_f32((uint32_t)v44)), 0, 32);
            }
        } else {
            v46 = 0x3f800000;
        }
        if (!(v43 > v6)) {
            v46 = v46 ^ 0x80000000;
        }
        *(float_u *)a2 = as_f32((uint32_t)v46) * v11;
        a2 = a2 + 4;
        v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + v5), 0, 32);
        v11 = v11 + v15;
    } while ((uint64_t)a2 < v14);
    return a3;
}
