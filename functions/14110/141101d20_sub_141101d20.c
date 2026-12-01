/* sub_141101d20 @ 0x141101d20
 * 1143 bytes, 26 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141101d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141101d20 sub_141101d20 (1143 bytes)
// likely: that there is no result (heuristic)
void sub_141101d20(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v12;
    float v2, v3, v4, v5, v6, v8, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50;
    uint128_t v7, v9, v10, v14, v15, v16, v17;
    uint64_t v11, v13, v29;
    void *v26, *v48;

    v1 = a5;
    v2 = as_f32(a7);
    v3 = as_f32(a6) * 0.001627189f + 0.707106f;
    v4 = 1.0f - v3 * v3;
    if (!(v4 > 0.0f)) {
        v5 = 0.0f;
    } else {
        v5 = f32_sqrt(v4);
    }
    v6 = v2 * 0.001627189f + 0.707106f;
    v7 = ((uint128_t)as_u32(v6) << 96) | (((uint128_t)as_u32(v6) << 64) | (((uint64_t)as_u32(v6) << 32) | as_u32(v6)));
    v8 = 1.0f - v6 * v6;
    if (!(v8 > 0.0f)) {
        v9 = 0;
    } else {
        v9 = (uint128_t)as_u32(f32_sqrt(v8));
    }
    v10 = v_shuffle32x4(v9, v9, 0, 0, 4, 4);
    if (!f32_lessgreater(v6, v3)) {
        if (!f32_lessgreater(as_f32((uint32_t)v9), v5)) {
            v11 = (uint64_t)a1 + ((uint64_t)v1 << 2);
            v12 = (uint64_t)a1 > v11 ? 0 : v1;
            if (v12 != 0 && v12 >= 8) {
                v13 = 0;
                do {
                    v14 = *(uint128_u *)a1;
                    v13 = v13 + 8;
                    v15 = *(uint128_u *)a2;
                    v16 = *(uint128_u *)(a2 + 16);
                    a2 = a2 + 32;
                    *(uint128_u *)a3 = v_fadd32x4(v_fmul32x4(v14, v7), v_fmul32x4(v10, v15));
                    *(uint128_u *)a4 = v_fadd32x4(v_fmul32x4(v14, v10), v_fmul32x4(v15, v7));
                    v17 = *(uint128_u *)(a1 + 16);
                    a1 = a1 + 32;
                    *(uint128_u *)(a3 + 16) = v_fadd32x4(v_fmul32x4(v17, v7), v_fmul32x4(v10, v16));
                    a3 = a3 + 32;
                    *(uint128_u *)(a4 + 16) = v_fadd32x4(v_fmul32x4(v17, v10), v_fmul32x4(v16, v7));
                    a4 = a4 + 32;
                } while (v13 < ((uint64_t)v12 & 0xfffffffffffffff8));
            }
            if ((uint64_t)a1 >= v11) {
                return;
            }
            if (((v11 - (uint64_t)a1 + 3) & 0xfffffffffffffffc) >= 16) {
                do {
                    v18 = *(float_u *)a1;
                    v19 = *(float_u *)a2;
                    v20 = *(float_u *)(a1 + 4);
                    v21 = *(float_u *)(a2 + 4);
                    *(float_u *)a3 = v19 * as_f32((uint32_t)v9) + v18 * v6;
                    *(float_u *)a4 = v18 * as_f32((uint32_t)v9) + v19 * v6;
                    v22 = *(float_u *)(a1 + 8);
                    v23 = *(float_u *)(a2 + 8);
                    *(float_u *)(a3 + 4) = v21 * as_f32((uint32_t)v9) + v20 * v6;
                    *(float_u *)(a4 + 4) = v20 * as_f32((uint32_t)v9) + v21 * v6;
                    v24 = *(float_u *)(a1 + 12);
                    a1 = a1 + 16;
                    *(float_u *)(a3 + 8) = v23 * as_f32((uint32_t)v9) + v22 * v6;
                    v25 = *(float_u *)(a2 + 12);
                    a2 = a2 + 16;
                    *(float_u *)(a4 + 8) = v22 * as_f32((uint32_t)v9) + v23 * v6;
                    *(float_u *)(a3 + 12) = v25 * as_f32((uint32_t)v9) + v24 * v6;
                    a3 = a3 + 16;
                    *(float_u *)(a4 + 12) = v24 * as_f32((uint32_t)v9) + v25 * v6;
                    a4 = a4 + 16;
                } while ((uint64_t)a1 < v11 - 12);
                if ((uint64_t)a1 >= v11) {
                    return;
                }
            }
            v26 = a1;
            do {
                v27 = *(float_u *)v26;
                v28 = *(float_u *)(a2 - (uint64_t)a1 + (uint64_t)v26);
                *(float_u *)(a3 - (uint64_t)a1 + (uint64_t)v26) = v28 * as_f32((uint32_t)v9) + v27 * v6;
                *(float_u *)(a4 - (uint64_t)a1 + (uint64_t)v26) = v27 * as_f32((uint32_t)v9) + v28 * v6;
                v26 = v26 + 4;
            } while ((uint64_t)v26 < v11);
            return;
        }
    }
    v29 = (uint64_t)a1 + ((uint64_t)v1 << 2);
    v30 = 1.0f / (float)(int64_t)(uint64_t)v1;
    v31 = (v6 - v3) * v30;
    v32 = (as_f32((uint32_t)v9) - v5) * v30;
    if ((uint64_t)a1 >= v29) {
        return;
    }
    if (v1 < 4) {
        v33 = v3;
    } else {
        v33 = v3;
        do {
            v34 = *(float_u *)a1;
            v35 = *(float_u *)a2;
            v36 = v5 + v32;
            v37 = v33 + v31;
            v38 = *(float_u *)(a2 + 4);
            *(float_u *)a4 = v34 * v5 + v35 * v33;
            v39 = *(float_u *)(a1 + 4);
            *(float_u *)a3 = v35 * v5 + v34 * v33;
            v40 = v36 + v32;
            v41 = v37 + v31;
            v42 = *(float_u *)(a2 + 8);
            *(float_u *)(a4 + 4) = v39 * v36 + v38 * v37;
            v43 = *(float_u *)(a1 + 8);
            *(float_u *)(a3 + 4) = v38 * v36 + v39 * v37;
            v44 = v40 + v32;
            v45 = v41 + v31;
            v46 = *(float_u *)(a2 + 12);
            a2 = a2 + 16;
            *(float_u *)(a4 + 8) = v43 * v40 + v42 * v41;
            v47 = *(float_u *)(a1 + 12);
            a1 = a1 + 16;
            *(float_u *)(a3 + 8) = v42 * v40 + v43 * v41;
            v5 = v44 + v32;
            v33 = v45 + v31;
            *(float_u *)(a3 + 12) = v46 * v44 + v47 * v45;
            a3 = a3 + 16;
            *(float_u *)(a4 + 12) = v47 * v44 + v46 * v45;
            a4 = a4 + 16;
        } while ((uint64_t)a1 < v29 - 12);
        if ((uint64_t)a1 >= v29) {
            return;
        }
    }
    v48 = a3;
    for (;;) {
        v49 = *(float_u *)a1;
        a1 = a1 + 4;
        v50 = *(float_u *)(a2 - (uint64_t)a3 + (uint64_t)v48);
        *(float_u *)v48 = v50 * v5 + v49 * v33;
        *(float_u *)(a4 - (uint64_t)a3 + (uint64_t)v48) = v49 * v5 + v50 * v33;
        if ((uint64_t)a1 >= v29) {
            return;
        }
        v48 = v48 + 4;
        v33 = v33 + v31;
        v5 = v5 + v32;
    }
}
