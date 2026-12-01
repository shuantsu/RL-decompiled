/* sub_14192f520 @ 0x14192f520
 * 1481 bytes, 53 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192f56d sub_1417b1460
 *   0x14192f57a sub_1417b1460
 *   0x14192f58a sub_141771df0
 * structure: 34 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14192f520(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

// 0x14192f520 sub_14192f520 (1481 bytes)
// likely: the result (heuristic)
uint128_t sub_14192f520(struct s_141771df0_0 *a1, struct s_141771df0_2 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v18, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t v12, v16, v17, v19, v27;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    sub_1417b1460(a1, &local_d8);
    sub_1417b1460(a2, &local_c8);
    sub_141771df0(a1, &local_b8, a2);
    v1 = as_f32(local_d8);
    v2 = as_f32(local_d4);
    v3 = as_f32(local_d0);
    v4 = as_f32(local_c8);
    v5 = as_f32(local_c4);
    v6 = as_f32(local_c0);
    v7 = as_f32(local_b8);
    v8 = as_f32(local_b4);
    v9 = as_f32(local_b0);
    v10 = v1 * v1 + v2 * v2 + v3 * v3;
    v11 = v4 * v4 + v5 * v5 + v6 * v6;
    v12 = (uint128_t)as_u32(v4 * v1 + v5 * v2 + v6 * v3) ^ 0x80000000;
    v13 = v7 * v1 + v8 * v2 + v9 * v3;
    v14 = v7 * v7 + v8 * v8 + v9 * v9;
    v15 = as_f32(as_u32(v11 * v10 - as_f32((uint32_t)v12) * as_f32((uint32_t)v12)) & 0x7fffffff);
    if (!(v15 >= 0.01f)) {
        if (!(as_f32((uint32_t)v12) > 0.0f)) {
            if (as_f32(as_u32(v13) ^ 0x80000000) >= v10) {
                v16 = (uint128_t)as_u32(v13 + v13 + v10);
                return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            if (!(v13 > 0.0f)) {
                return (uint128_t)as_u32(v14 - v13 / v10 * v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            v17 = (uint128_t)as_u32(v7 * v4 + v8 * v5 + v9 * v6) ^ 0x80000000;
            v18 = as_f32((uint32_t)v17) + as_f32((uint32_t)v17);
            if (v13 >= as_f32((uint32_t)v12 ^ 0x80000000)) {
                v19 = insert128(v17, as_u32(v18), 0, 32);
                v16 = insert128(v19, as_u32(as_f32((uint32_t)v19) + v11), 0, 32);
                return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            v20 = as_f32(as_u32(v13 / as_f32((uint32_t)v12)) ^ 0x80000000);
            v16 = insert128(v17, as_u32((v18 + v20 * v11) * v20), 0, 32);
            return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        if (v13 >= 0.0f) {
            return (uint128_t)as_u32(v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        if (!(as_f32(as_u32(v13) ^ 0x80000000) > v10)) {
            return (uint128_t)as_u32(v14 - v13 / v10 * v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        v21 = v13 + v10;
        v22 = v13 + v13;
        v23 = as_f32((uint32_t)v12) + as_f32((uint32_t)v12);
        v24 = as_f32(as_u32(v7 * v4 + v8 * v5 + v9 * v6) ^ 0x80000000);
        v25 = v24 + v24;
        if (!(as_f32(as_u32(v21) ^ 0x80000000) >= as_f32((uint32_t)v12))) {
            v26 = as_f32(as_u32(v21 / as_f32((uint32_t)v12)) ^ 0x80000000);
            return insert128(v12, as_u32((v23 + v25 + v26 * v11) * v26 + (v22 + v10 + v14)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        return insert128(v12, as_u32(v23 + v22 + v25 + (v11 + v10 + v14)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v27 = (uint128_t)as_u32(v7 * v4 + v8 * v5 + v9 * v6) ^ 0x80000000;
    v28 = as_f32((uint32_t)v27) * as_f32((uint32_t)v12) - v13 * v11;
    v29 = v13 * as_f32((uint32_t)v12) - as_f32((uint32_t)v27) * v10;
    if (!(v28 >= 0.0f)) {
        if (!(v29 >= 0.0f)) {
            if (!(v13 >= 0.0f)) {
                if (!(as_f32(as_u32(v13) ^ 0x80000000) >= v10)) {
                    return (uint128_t)as_u32(v14 - v13 / v10 * v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                v16 = (uint128_t)as_u32(v13 + v13 + v10);
                return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
        } else {
            if (!(v29 > v15)) {
                if (as_f32((uint32_t)v27) >= 0.0f) {
                    return (uint128_t)as_u32(v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                if (as_f32((uint32_t)v27 ^ 0x80000000) >= v11) {
                    v16 = insert128(v27, as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v27) + v11), 0, 32);
                    return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                return (uint128_t)as_u32(v14 - as_f32((uint32_t)v27) / v11 * as_f32((uint32_t)v27)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            v30 = v13 + as_f32((uint32_t)v12);
            if (!(v30 >= 0.0f)) {
                v31 = as_f32((uint32_t)v27) + as_f32((uint32_t)v27);
                if (!(as_f32(as_u32(v30) ^ 0x80000000) >= v10)) {
                    v16 = (uint128_t)as_u32(v11 - v30 / v10 * v30 + v31);
                    return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                return (uint128_t)as_u32(v30 + v30 + v31 + (v11 + v10 + v14)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
        }
        if (as_f32((uint32_t)v27) >= 0.0f) {
            return (uint128_t)as_u32(v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        if (as_f32((uint32_t)v27 ^ 0x80000000) >= v11) {
            v16 = insert128(v27, as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v27) + v11), 0, 32);
            return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        return (uint128_t)as_u32(v14 - as_f32((uint32_t)v27) / v11 * as_f32((uint32_t)v27)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    if (!(v28 > v15)) {
        if (!(v29 >= 0.0f)) {
            if (v13 >= 0.0f) {
                return (uint128_t)as_u32(v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            if (!(as_f32(as_u32(v13) ^ 0x80000000) >= v10)) {
                return (uint128_t)as_u32(v14 - v13 / v10 * v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            v16 = (uint128_t)as_u32(v13 + v13 + v10);
            return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        if (!(v29 > v15)) {
            v32 = 1.0f / v15;
            v33 = v29 * v32;
            v34 = v28 * v32;
            v16 = (uint128_t)as_u32((v33 * v11 + v34 * as_f32((uint32_t)v12) + (as_f32((uint32_t)v27) + as_f32((uint32_t)v27))) * v33 + (v33 * as_f32((uint32_t)v12) + v34 * v10 + (v13 + v13)) * v34);
            return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        v35 = v13 + as_f32((uint32_t)v12);
        if (v35 >= 0.0f) {
            v19 = insert128(v27, as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v27)), 0, 32);
            v16 = insert128(v19, as_u32(as_f32((uint32_t)v19) + v11), 0, 32);
            return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        if (!(as_f32(as_u32(v35) ^ 0x80000000) >= v10)) {
            v16 = (uint128_t)as_u32(v11 - v35 / v10 * v35 + (as_f32((uint32_t)v27) + as_f32((uint32_t)v27)));
            return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        v36 = v35 + v35;
        return insert128(v27, as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v27) + v36 + (v11 + v10 + v14)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    if (!(v29 >= 0.0f)) {
        if (!(as_f32(as_u32(v13) ^ 0x80000000) >= v10)) {
            if (v13 >= 0.0f) {
                return (uint128_t)as_u32(v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            return (uint128_t)as_u32(v14 - v13 / v10 * v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
    } else if (v29 > v15) {
        v37 = v13 + as_f32((uint32_t)v12);
        if (!(as_f32(as_u32(v37) ^ 0x80000000) > v10)) {
            if (!(v37 >= 0.0f)) {
                v16 = (uint128_t)as_u32(v11 - v37 / v10 * v37 + (as_f32((uint32_t)v27) + as_f32((uint32_t)v27)));
                return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            v16 = insert128(v27, as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v27) + v11), 0, 32);
            return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
    }
    v38 = as_f32((uint32_t)v27) + as_f32((uint32_t)v12);
    if (v38 >= 0.0f) {
        v16 = (uint128_t)as_u32(v13 + v13 + v10);
        return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v36 = v13 + v13;
    if (!(as_f32(as_u32(v38) ^ 0x80000000) >= v11)) {
        v16 = (uint128_t)as_u32(v10 - v38 / v11 * v38 + v36);
        return insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v27 = insert128(v27, as_u32(v38), 0, 32);
    return insert128(v27, as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v27) + v36 + (v11 + v10 + v14)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
}
