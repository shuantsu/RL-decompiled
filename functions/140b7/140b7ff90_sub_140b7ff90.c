/* sub_140b7ff90 @ 0x140b7ff90
 * 632 bytes, 49 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * structure: 26 ifs, 0 switches, 0 loops, 4 gotos, 4 labels
 * premises: P5 10 loads from read-only memory folded
 * globals:
 *   0x1422fd910 g_1422fd910 read|addr|indexed 4
 * interface:
 *   signature: f32@xmm0 sub_140b7ff90(f32 a0@xmm0, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {xmm0, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b7ff90 sub_140b7ff90 (632 bytes)
// likely: the result (heuristic)
float sub_140b7ff90(float a1, uint128_t a2)
{
    int32_t v1, v2, v3, v8;
    uint64_t v4, v6, v11;
    float v5, v7, v9, v13, v14, v16, v17, v19, v20, v22, v23, v24;
    uint128_t v10;
    uint32_t v12, v15, v18, v21;

    v1 = f32_to_i32_trunc(a1);
    v2 = f32_to_i32_trunc(as_f32((uint32_t)a2));
    v3 = *(uint32_u *)(g_1422fd910 + ((uint64_t)(uint8_t)v1 << 2)) + v2;
    v4 = *(int32_u *)(g_1422fd910 + ((uint64_t)(uint8_t)v3 << 2));
    v5 = a1 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1));
    v6 = *(int32_u *)(g_1422fd910 + ((uint64_t)(uint8_t)((int64_t)v3 + 1) << 2));
    v7 = as_f32((uint32_t)a2) - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2));
    v8 = *(uint32_u *)(g_1422fd910 + ((uint64_t)(uint8_t)((uint8_t)v1 + 1) << 2)) + v2;
    v9 = v7 - 1.0f;
    v10 = insert128(a2, as_u32(v9), 0, 32);
    v11 = *(int32_u *)(g_1422fd910 + ((uint64_t)(uint8_t)v8 << 2));
    v12 = *(uint32_u *)(g_1422fd910 + ((int64_t)*(int32_u *)(g_1422fd910 + ((uint64_t)(uint8_t)((int64_t)v8 + 1) << 2)) << 2)) & 0xf;
    v13 = ((v5 * 6.0f - 15.0f) * v5 + 10.0f) * (v5 * v5 * v5);
    if (v12 >= 8) {
        if (v12 - 12 >= 2) {
            v14 = v9;
            v10 = 0;
            goto L_b8;
        }
    }
    v14 = v5 - 1.0f;
    if (v12 >= 4) {
        if (v12 != 12) {
            if (v12 != 13) {
                v10 = 0;
            }
        }
    }
L_b8:
    if (((uint8_t)v12 & 1) != 0) {
        v14 = as_f32(as_u32(v14) ^ 0x80000000);
    }
    if (((uint8_t)v12 & 2) != 0) {
        v10 = v10 ^ 0x80000000;
    }
    v15 = *(uint32_u *)(g_1422fd910 + (v6 << 2)) & 0xf;
    if (v15 >= 8) {
        if (v15 - 12 >= 2) {
            v16 = 0.0f;
            goto L_b19;
        }
    }
    if (v15 < 4 || v15 == 12 || v15 == 13) {
        v16 = v9;
        v9 = v5;
    } else {
        v9 = v5;
        v16 = 0.0f;
    }
L_b19:
    if (((uint8_t)v15 & 1) != 0) {
        v9 = as_f32(as_u32(v9) ^ 0x80000000);
    }
    if (((uint8_t)v15 & 2) != 0) {
        v16 = as_f32(as_u32(v16) ^ 0x80000000);
    }
    v17 = v16 + v9;
    v18 = *(uint32_u *)(g_1422fd910 + (v11 << 2)) & 0xf;
    if (v18 >= 8) {
        if (v18 - 12 >= 2) {
            v19 = v7;
            v20 = 0.0f;
            goto L_b31;
        }
    }
    v19 = v5 - 1.0f;
    if (v18 < 4) {
        v20 = v7;
    } else if (v18 == 12) {
        v20 = v7;
    } else if (v18 == 13) {
        v20 = v7;
    } else {
        v20 = 0.0f;
    }
L_b31:
    if (((uint8_t)v18 & 1) != 0) {
        v19 = as_f32(as_u32(v19) ^ 0x80000000);
    }
    if (((uint8_t)v18 & 2) != 0) {
        v20 = as_f32(as_u32(v20) ^ 0x80000000);
    }
    v21 = *(uint32_u *)(g_1422fd910 + (v4 << 2)) & 0xf;
    if (v21 >= 8) {
        if (v21 - 12 >= 2) {
            v5 = v7;
            v22 = 0.0f;
            goto L_b42;
        }
    }
    if (v21 < 4) {
        v22 = v7;
    } else if (v21 == 12) {
        v22 = v7;
    } else if (v21 != 13) {
        v22 = 0.0f;
    } else {
        v22 = v7;
    }
L_b42:
    if (((uint8_t)v21 & 1) != 0) {
        v5 = as_f32(as_u32(v5) ^ 0x80000000);
    }
    if (((uint8_t)v21 & 2) != 0) {
        v22 = as_f32(as_u32(v22) ^ 0x80000000);
    }
    v23 = v22 + v5;
    v24 = (v20 + v19 - v23) * v13 + v23;
    return ((as_f32((uint32_t)v10) + v14 - v17) * v13 + v17 - v24) * (((v7 * 6.0f - 15.0f) * v7 + 10.0f) * (v7 * v7 * v7)) + v24;
}
