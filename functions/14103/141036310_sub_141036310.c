/* sub_141036310 @ 0x141036310
 * 571 bytes, 30 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 7 loops, 2 gotos, 2 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141036310(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141036310 sub_141036310 (571 bytes)
// likely: that there is no result (heuristic)
void sub_141036310(uint32_t a1, void *a2)
{
    uint64_t v1, v3, v11, v12, v13, v17, v21, v22, v23, v29, v31, v32, v42, v43;
    float v2, v9, v18, v37, v38, v40;
    uint128_t v4, v5, v7, v8, v19, v20;
    uint32_t v6, v10, v14, v25, v30, v33;
    void *v15, *v16, *v24, *v26, *v27, *v28, *v34, *v35, *v36, *v39, *v41;

    if (a1 == 0) {
        return;
    }
    if (a1 < 8) {
        v1 = 0;
        v2 = 0.0f;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = (uint32_t)v3 + 8;
            v4 = v_fadd32x4(v4, *(uint128_u *)(a2 + ((uint64_t)(uint32_t)v3 << 2)));
            v5 = v_fadd32x4(v5, *(uint128_u *)(a2 + ((uint64_t)(uint32_t)(v3 + 4) << 2)));
            v3 = v6;
        } while (v6 < (a1 & 0xfffffff8));
        v7 = v_fadd32x4(v5, v4);
        v8 = v_fadd32x4(insert128(v7, (uint64_t)(v7 >> 64), 0, 64), v7);
        v1 = v6;
        v2 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 7, 7));
    }
    if ((uint32_t)v1 >= a1) {
        v9 = v2;
    } else {
        v10 = a1 - (uint32_t)v1;
        v11 = (uint32_t)v1;
        if (v10 >= 4) {
            v12 = ((v10 - 4) >> 2) + 1;
            v13 = v12 << 2;
            v14 = v1 + v13;
            v15 = a2 + 8 + (v11 << 2);
            do {
                v9 = v2 + *(float_u *)(v15 - 8) + *(float_u *)(v15 - 4) + *(float_u *)v15 + *(float_u *)(v15 + 4);
                v2 = v9;
                v15 = v15 + 16;
                v12 = v12 - 1;
            } while (v12 != 0);
            if (v14 >= a1) goto L_b12;
            v11 = v11 + v13;
            v1 = v14;
        }
        v16 = a2 + (v11 << 2);
        v17 = a1 - (uint32_t)v1;
        do {
            v9 = v2 + *(float_u *)v16;
            v2 = v9;
            v16 = v16 + 4;
            v17 = v17 - 1;
        } while (v17 != 0);
    L_b12:;
    }
    if (!(v9 > 0.0f)) {
        return;
    }
    v18 = 1.0f / v9;
    v19 = insert128(0x3f800000, as_u32(v18), 0, 32);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 4, 4);
    if (a1 < 16) {
        v21 = 0;
    } else {
        v22 = 0;
        v23 = 8;
        do {
            v24 = a2 + (v22 << 2);
            *(uint128_u *)v24 = v_fmul32x4(*(uint128_u *)v24, v20);
            v25 = (uint32_t)v22 + 16;
            v26 = a2 + ((uint64_t)(uint32_t)(v23 - 4) << 2);
            *(uint128_u *)v26 = v_fmul32x4(*(uint128_u *)v26, v20);
            v27 = a2 + ((uint64_t)(uint32_t)v23 << 2);
            *(uint128_u *)v27 = v_fmul32x4(*(uint128_u *)v27, v20);
            v28 = a2 + ((uint64_t)(uint32_t)(v23 + 4) << 2);
            *(uint128_u *)v28 = v_fmul32x4(*(uint128_u *)v28, v20);
            v22 = v25;
            v23 = (uint32_t)v23 + 16;
        } while (v25 < (a1 & 0xfffffff0));
        v21 = v25;
    }
    if ((uint32_t)v21 < a1) {
        v29 = (uint32_t)v21;
        v30 = a1 - (uint32_t)v21;
        if (v30 >= 4) {
            v31 = ((v30 - 4) >> 2) + 1;
            v32 = v31 << 2;
            v33 = v21 + v32;
            v34 = a2 + 8 + (v21 << 2);
            do {
                v35 = v34 - 8;
                v36 = v34 - 4;
                v37 = v18 * *(float_u *)v36;
                *(float_u *)v35 = v18 * *(float_u *)v35;
                v38 = v18 * *(float_u *)v34;
                *(float_u *)v36 = v37;
                v39 = v34 + 4;
                v40 = v18 * *(float_u *)v39;
                *(float_u *)v34 = v38;
                *(float_u *)v39 = v40;
                v34 = v34 + 16;
                v31 = v31 - 1;
            } while (v31 != 0);
            if (v33 >= a1) goto L_b24;
            v29 = v29 + v32;
            v21 = v33;
        }
        v41 = a2 + (v29 << 2);
        v42 = a1 - (uint32_t)v21;
        do {
            *(float_u *)v41 = v18 * *(float_u *)v41;
            v41 = v41 + 4;
            v42 = v42 - 1;
        } while (v42 != 0);
    }
L_b24:
    v43 = (uint64_t)a2 + (((uint64_t)(a1 + 7) & 0xfffffff8) << 2);
    while ((uint64_t)a2 < v43) {
        *(uint128_u *)a2 = v_fsqrt32x4(*(uint128_u *)a2);
        a2 = a2 + 16;
    }
    return;
}
