/* sub_1407c6290 @ 0x1407c6290
 * 950 bytes, 24 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * globals:
 *   0x1422daf04 g_1422daf04 addr
 * interface:
 *   signature: i32@rax sub_1407c6290(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1407c6290 sub_1407c6290 (950 bytes)
// likely: the result (heuristic)
int32_t sub_1407c6290(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1, v6, v41;
    uint128_t v2;
    int64_t v3, v14, v17, v25;
    void *v4, *v10, *v12, *v20, *v22, *v32, *v37;
    float v5, v8, v9, v11, v13, v15, v18, v21, v24, v26, v27, v28, v29, v30, v33, v34, v35, v36, v39,
        v40;
    uint32_t v7;
    bool v16;
    uint64_t v19, v23, v31, v38;

    v1 = a1 + a2;
    v2 = v_sitof32x4((uint128_t)(uint32_t)a2);
    v3 = (int32_t)a1;
    v4 = (void *)&g_1422daf04;
    v5 = 0.0f;
    v6 = 0;
    v7 = 0xffffffff;
    do {
        if ((int32_t)a1 >= v1) {
            v8 = 0.0f;
            v9 = 0.0f / as_f32((uint32_t)v2);
        } else {
            v10 = v4 + 4;
            v11 = *(float_u *)v10;
            v12 = v4 - 4;
            v13 = *(float_u *)v12;
            v14 = v1 - v3;
            v15 = *(float_u *)v4;
            v16 = v14 < 4;
            if (v16) {
                v17 = v3;
                v18 = 0.0f;
            } else {
                v19 = ((uint64_t)(v14 - 4) >> 2) + 1;
                v17 = v3 + (v19 << 2);
                v20 = (void *)(*(uint64_u *)a3 + 16 + v3 * 56);
                v21 = 0.0f;
                do {
                    v21 = v15 * *(float_u *)(v20 - 4) + v13 * *(float_u *)(v20 - 8) + v11 * *(float_u *)v20 + v21 + (v15 * *(float_u *)(v20 + 52) + v13 * *(float_u *)(v20 + 48) + v11 * *(float_u *)(v20 + 56)) + (v15 * *(float_u *)(v20 + 108) + v13 * *(float_u *)(v20 + 104) + v11 * *(float_u *)(v20 + 112)) + (v15 * *(float_u *)(v20 + 164) + v13 * *(float_u *)(v20 + 160) + v11 * *(float_u *)(v20 + 168));
                    v20 = v20 + 224;
                    v19 = v19 - 1;
                } while (v19 != 0);
                if (v17 >= v1) {
                    v9 = v21 / as_f32((uint32_t)v2);
                    goto L_b11;
                }
                v18 = v21;
            }
            v22 = (void *)(*(uint64_u *)a3 + 16 + v17 * 56);
            v23 = v1 - v17;
            do {
                v24 = v18 + (v15 * *(float_u *)(v22 - 4) + v13 * *(float_u *)(v22 - 8) + v11 * *(float_u *)v22);
                v22 = v22 + 56;
                v18 = v24;
                v23 = v23 - 1;
            } while (v23 != 0);
            v9 = v24 / as_f32((uint32_t)v2);
            if (v16) {
                v25 = v3;
                v26 = *(float_u *)v4;
                v27 = *(float_u *)v12;
                v28 = *(float_u *)v10;
                v29 = 0.0f;
                goto L_b16;
            }
        L_b11:
            v28 = *(float_u *)v10;
            v30 = *(float_u *)v12;
            v26 = *(float_u *)v4;
            v31 = ((uint64_t)(v14 - 4) >> 2) + 1;
            v25 = v3 + (v31 << 2);
            v32 = (void *)(*(uint64_u *)a3 + 16 + v3 * 56);
            v8 = 0.0f;
            do {
                v33 = v26 * *(float_u *)(v32 - 4) + v30 * *(float_u *)(v32 - 8) + v28 * *(float_u *)v32 - v9;
                v34 = v26 * *(float_u *)(v32 + 52) + v30 * *(float_u *)(v32 + 48) + v28 * *(float_u *)(v32 + 56) - v9;
                v35 = v26 * *(float_u *)(v32 + 108) + v30 * *(float_u *)(v32 + 104) + v28 * *(float_u *)(v32 + 112) - v9;
                v36 = v26 * *(float_u *)(v32 + 164) + v30 * *(float_u *)(v32 + 160) + v28 * *(float_u *)(v32 + 168) - v9;
                v8 = v33 * v33 + v8 + v34 * v34 + v35 * v35 + v36 * v36;
                v32 = v32 + 224;
                v31 = v31 - 1;
            } while (v31 != 0);
            if (v25 >= v1) goto L_b20;
            v27 = v30;
            v29 = v8;
        L_b16:
            v37 = (void *)(*(uint64_u *)a3 + 16 + v25 * 56);
            v38 = v1 - v25;
            do {
                v39 = v26 * *(float_u *)(v37 - 4) + v27 * *(float_u *)(v37 - 8) + v28 * *(float_u *)v37 - v9;
                v8 = v29 + v39 * v39;
                v37 = v37 + 56;
                v29 = v8;
                v38 = v38 - 1;
            } while (v38 != 0);
        }
    L_b20:
        v40 = v8 / as_f32((uint32_t)v2);
        if (v40 >= v5) {
            *(float_u *)a4 = v9;
            v5 = v40;
            v7 = v6;
        }
        v41 = v6 + 1;
        v4 = v4 + 12;
        v6 = v41;
    } while (v6 < 3);
    return v7;
}
