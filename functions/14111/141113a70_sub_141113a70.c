/* sub_141113a70 @ 0x141113a70
 * 755 bytes, 43 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141f41bb0 g_141f41bb0 read|addr|indexed 1
 *   0x141f41bc0 g_141f41bc0 read|addr|indexed 4
 * interface:
 *   signature: f32@xmm0 sub_141113a70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141113a70 sub_141113a70 (755 bytes)
// likely: the result (heuristic)
float sub_141113a70(void *a1, void *a2)
{
    int16_t v1;
    void *v2;
    uint32_t v3, v4, v10, v11, v13, v15, v18, v19, v21, v23, v28, v29, v31, v33, v36, v37;
    uint64_t v5;
    uint8_t v6, v7, v25, v26;
    int32_t v8, v9, v12, v14, v16, v17, v20, v22, v24, v27, v30, v32, v34, v35, v38, v39;
    float v40;

    v1 = ((uint16_t)*(uint8_t *)a1 << 8) | *(uint8_t *)(a1 + 1);
    v2 = a1 + 3;
    v3 = *(uint8_t *)(a1 + 2);
    v4 = v1 > -1 ? (uint32_t)(uint16_t)v1 : (uint32_t)(uint16_t)v1 | 0xffff0000;
    v5 = 16;
    do {
        v6 = *(uint8_t *)v2;
        v7 = v6 >> 4;
        v8 = *(uint32_u *)(g_141f41bc0 + ((uint64_t)(uint8_t)v3 << 2));
        v9 = (v6 & 4) == 0 ? 0 : v8;
        if ((v6 & 2) == 0) {
            v10 = v9;
        } else {
            v10 = v9 + (v8 >> 1);
        }
        if ((v6 & 1) != 0) {
            v10 = v10 + (v8 >> 2);
        }
        v11 = v10 + (v8 >> 3);
        v12 = ((v6 & 8) == 0 ? v11 : -v11) + v4;
        if (v12 < 32768) {
            v13 = v12 < -32768 ? -32768 : v12;
        } else {
            v13 = 0x7fff;
        }
        v14 = *(int8_t *)(g_141f41bb0 + (v6 & 0xf)) + v3;
        if (v14 > -1) {
            v15 = v14 > 88 ? 88 : v14;
        } else {
            v15 = 0;
        }
        v16 = *(uint32_u *)(g_141f41bc0 + ((uint64_t)(uint8_t)v15 << 2));
        v17 = (v7 & 4) == 0 ? 0 : v16;
        if ((v7 & 2) == 0) {
            v18 = v17;
        } else {
            v18 = v17 + (v16 >> 1);
        }
        if ((v7 & 1) != 0) {
            v18 = v18 + (v16 >> 2);
        }
        v19 = v18 + (v16 >> 3);
        v20 = ((v7 & 8) == 0 ? v19 : -v19) + v13;
        if (v20 < 32768) {
            v21 = v20 < -32768 ? -32768 : v20;
        } else {
            v21 = 0x7fff;
        }
        v22 = *(int8_t *)(g_141f41bb0 + v7) + v15;
        if (v22 > -1) {
            v23 = v22 > 88 ? 88 : v22;
        } else {
            v23 = 0;
        }
        *(float_u *)a2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)v13)) * 3.051851e-5f;
        v24 = *(uint32_u *)(g_141f41bc0 + ((uint64_t)(uint8_t)v23 << 2));
        *(float_u *)(a2 + 4) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)v21)) * 3.051851e-5f;
        v25 = *(uint8_t *)(v2 + 1);
        v26 = v25 >> 4;
        v27 = (v25 & 4) == 0 ? 0 : v24;
        if ((v25 & 2) == 0) {
            v28 = v27;
        } else {
            v28 = v27 + (v24 >> 1);
        }
        if ((v25 & 1) != 0) {
            v28 = v28 + (v24 >> 2);
        }
        v29 = v28 + (v24 >> 3);
        v30 = ((v25 & 8) == 0 ? v29 : -v29) + v21;
        if (v30 < 32768) {
            v31 = v30 < -32768 ? -32768 : v30;
        } else {
            v31 = 0x7fff;
        }
        v32 = *(int8_t *)(g_141f41bb0 + (v25 & 0xf)) + v23;
        if (v32 > -1) {
            v33 = v32 > 88 ? 88 : v32;
        } else {
            v33 = 0;
        }
        v34 = *(uint32_u *)(g_141f41bc0 + ((uint64_t)(uint8_t)v33 << 2));
        v35 = (v26 & 4) == 0 ? 0 : v34;
        if ((v26 & 2) == 0) {
            v36 = v35;
        } else {
            v36 = v35 + (v34 >> 1);
        }
        if ((v26 & 1) != 0) {
            v36 = v36 + (v34 >> 2);
        }
        v37 = v36 + (v34 >> 3);
        v38 = ((v26 & 8) == 0 ? v37 : -v37) + v31;
        if (v38 < 32768) {
            v4 = v38 < -32768 ? -32768 : v38;
        } else {
            v4 = 0x7fff;
        }
        v39 = *(int8_t *)(g_141f41bb0 + v26) + v33;
        if (v39 > -1) {
            v3 = v39 > 88 ? 88 : v39;
        } else {
            v3 = 0;
        }
        *(float_u *)(a2 + 8) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)v31)) * 3.051851e-5f;
        v40 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)v4)) * 3.051851e-5f;
        *(float_u *)(a2 + 12) = v40;
        v2 = v2 + 2;
        a2 = a2 + 16;
        v5 = v5 - 1;
    } while (v5 != 0);
    return v40;
}
