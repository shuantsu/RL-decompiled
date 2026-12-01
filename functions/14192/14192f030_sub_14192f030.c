/* sub_14192f030 @ 0x14192f030
 * 1249 bytes, 42 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192f081 sub_141771df0
 *   0x14192f091 sub_141771df0
 *   0x14192f0a1 sub_141771df0
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14192f030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

// 0x14192f030 sub_14192f030 (1249 bytes)
// likely: the result (heuristic)
uint128_t sub_14192f030(struct s_141771df0_2 *a1, struct s_141771df0_0 *a2, struct s_141771df0_0 *a3, struct s_141771df0_0 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v32;
    uint128_t v21, v31;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;

    sub_141771df0(a3, &local_b8, a2);
    sub_141771df0(a4, &local_a8, a2);
    sub_141771df0(a2, &local_98, a1);
    v1 = as_f32(local_b8);
    v2 = as_f32(local_b4);
    v3 = as_f32(local_b0);
    v4 = as_f32(local_a8);
    v5 = as_f32(local_a4);
    v6 = as_f32(local_a0);
    v7 = as_f32(local_98);
    v8 = as_f32(local_94);
    v9 = as_f32(local_90);
    v10 = v1 * v1 + v2 * v2 + v3 * v3;
    v11 = v4 * v1 + v5 * v2 + v6 * v3;
    v12 = v4 * v4 + v5 * v5 + v6 * v6;
    v13 = v7 * v1 + v8 * v2 + v9 * v3;
    v14 = v7 * v7 + v8 * v8 + v9 * v9;
    v15 = v7 * v4 + v8 * v5 + v9 * v6;
    v16 = v15 * v11 - v13 * v12;
    v17 = v13 * v11 - v15 * v10;
    v18 = as_f32(as_u32(v12 * v10 - v11 * v11) & 0x7fffffff);
    if (v17 + v16 > v18) {
        if (v16 >= 0.0f) {
            if (!(v17 >= 0.0f)) {
                v19 = v15 + v11;
                v20 = v13 + v10;
                if (!(v20 > v19)) {
                    if (!(v20 > 0.0f)) {
                        v21 = (uint128_t)as_u32(v13 + v13 + v10);
                        return insert128(v21, as_u32(as_f32((uint32_t)v21) + v14), 0, 32) & 0x7fffffff;
                    }
                    if (v13 >= 0.0f) {
                        return (uint128_t)as_u32(v14) & 0x7fffffff;
                    }
                    return (uint128_t)as_u32(v14 - v13 / v10 * v13) & 0x7fffffff;
                }
                v22 = v20 - v19;
                v23 = v10 - (v11 + v11) + v12;
                if (v22 >= v23) {
                    v21 = (uint128_t)as_u32(v15 + v15 + v12);
                    return insert128(v21, as_u32(as_f32((uint32_t)v21) + v14), 0, 32) & 0x7fffffff;
                }
                v24 = v22 / v23;
                v25 = 1.0f - v24;
                v21 = (uint128_t)as_u32((v24 * v12 + v25 * v11 + (v15 + v15)) * v24 + (v24 * v11 + v25 * v10 + (v13 + v13)) * v25);
                return insert128(v21, as_u32(as_f32((uint32_t)v21) + v14), 0, 32) & 0x7fffffff;
            }
            v26 = v15 + v12 - v11 - v13;
            if (!(v26 > 0.0f)) {
                v21 = (uint128_t)as_u32(v15 + v15 + v12);
                return insert128(v21, as_u32(as_f32((uint32_t)v21) + v14), 0, 32) & 0x7fffffff;
            }
        } else {
            v27 = v13 + v11;
            v28 = v15 + v12;
            if (!(v28 > v27)) {
                if (!(v28 > 0.0f)) {
                    v21 = (uint128_t)as_u32(v15 + v15 + v12);
                    return insert128(v21, as_u32(as_f32((uint32_t)v21) + v14), 0, 32) & 0x7fffffff;
                }
                if (v15 >= 0.0f) {
                    return (uint128_t)as_u32(v14) & 0x7fffffff;
                }
                return (uint128_t)as_u32(v14 - v15 / v12 * v15) & 0x7fffffff;
            }
            v26 = v28 - v27;
        }
        v29 = v10 - (v11 + v11) + v12;
        if (!(v26 >= v29)) {
            v30 = v26 / v29;
            v31 = insert128(0x3f800000, as_u32(1.0f - v30), 0, 32);
            v21 = insert128(v31, as_u32((as_f32((uint32_t)v31) * v12 + v30 * v11 + (v15 + v15)) * as_f32((uint32_t)v31) + (as_f32((uint32_t)v31) * v11 + v30 * v10 + (v13 + v13)) * v30), 0, 32);
            return insert128(v21, as_u32(as_f32((uint32_t)v21) + v14), 0, 32) & 0x7fffffff;
        }
        v21 = (uint128_t)as_u32(v13 + v13 + v10);
        return insert128(v21, as_u32(as_f32((uint32_t)v21) + v14), 0, 32) & 0x7fffffff;
    }
    if (v16 >= 0.0f) {
        if (v17 >= 0.0f) {
            if (f32_lessgreater(v18, 0.0f)) {
                v32 = 1.0f / v18;
                v31 = (uint128_t)as_u32(v17 * v32);
                v30 = v16 * v32;
                v21 = insert128(v31, as_u32((as_f32((uint32_t)v31) * v12 + v30 * v11 + (v15 + v15)) * as_f32((uint32_t)v31) + (as_f32((uint32_t)v31) * v11 + v30 * v10 + (v13 + v13)) * v30), 0, 32);
                return insert128(v21, as_u32(as_f32((uint32_t)v21) + v14), 0, 32) & 0x7fffffff;
            }
            return (uint128_t)0x7f7fffff & 0x7fffffff;
        }
        if (v13 >= 0.0f) {
            return (uint128_t)as_u32(v14) & 0x7fffffff;
        }
        if (!(as_f32(as_u32(v13) ^ 0x80000000) >= v10)) {
            return (uint128_t)as_u32(v14 - v13 / v10 * v13) & 0x7fffffff;
        }
        v21 = (uint128_t)as_u32(v13 + v13 + v10);
        return insert128(v21, as_u32(as_f32((uint32_t)v21) + v14), 0, 32) & 0x7fffffff;
    }
    if (v17 >= 0.0f) {
        if (v15 >= 0.0f) {
            return (uint128_t)as_u32(v14) & 0x7fffffff;
        }
    } else {
        if (!(v13 >= 0.0f)) {
            if (!(as_f32(as_u32(v13) ^ 0x80000000) >= v10)) {
                return (uint128_t)as_u32(v14 - v13 / v10 * v13) & 0x7fffffff;
            }
            v21 = (uint128_t)as_u32(v13 + v13 + v10);
            return insert128(v21, as_u32(as_f32((uint32_t)v21) + v14), 0, 32) & 0x7fffffff;
        }
        if (v15 >= 0.0f) {
            return (uint128_t)as_u32(v14) & 0x7fffffff;
        }
    }
    if (!(as_f32(as_u32(v15) ^ 0x80000000) >= v12)) {
        return (uint128_t)as_u32(v14 - v15 / v12 * v15) & 0x7fffffff;
    }
    v21 = (uint128_t)as_u32(v15 + v15 + v12);
    return insert128(v21, as_u32(as_f32((uint32_t)v21) + v14), 0, 32) & 0x7fffffff;
}
