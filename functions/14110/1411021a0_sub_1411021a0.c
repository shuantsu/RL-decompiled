/* sub_1411021a0 @ 0x1411021a0
 * 1053 bytes, 26 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1411021a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411021a0 sub_1411021a0 (1053 bytes)
// likely: that there is no result (heuristic)
void sub_1411021a0(void *a1, void *a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v6, v8, v20, v21, v23, v25, v27, v29, v31, v33, v35, v37, v40, v41, v42,
        v43, v44, v45, v46, v48, v50, v51, v52, v54, v56, v57, v58, v60, v62, v63, v64;
    uint128_t v7, v9, v10, v14, v15, v17, v19;
    uint64_t v11, v13, v36, v39;
    uint32_t v12;
    void *v16, *v18, *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v47, *v49, *v53, *v55, *v59, *v61;
    int64_t v38;

    v1 = as_f32(a5);
    v2 = as_f32((uint32_t)a4) * 0.001627189f + 0.707106f;
    v3 = v2;
    v4 = 1.0f - v2 * v2;
    if (!(v4 > 0.0f)) {
        v5 = 0.0f;
    } else {
        v5 = f32_sqrt(v4);
    }
    v6 = v1 * 0.001627189f + 0.707106f;
    v7 = ((uint128_t)as_u32(v6) << 96) | (((uint128_t)as_u32(v6) << 64) | (((uint64_t)as_u32(v6) << 32) | as_u32(v6)));
    v8 = 1.0f - v6 * v6;
    if (!(v8 > 0.0f)) {
        v9 = 0;
    } else {
        v9 = (uint128_t)as_u32(f32_sqrt(v8));
    }
    v10 = v_shuffle32x4(v9, v9, 0, 0, 4, 4);
    if (!f32_lessgreater(v6, v2)) {
        if (!f32_lessgreater(as_f32((uint32_t)v9), v5)) {
            v11 = (uint64_t)a1 + ((uint64_t)a3 << 2);
            v12 = (uint64_t)a1 > v11 ? 0 : a3;
            if (v12 != 0 && v12 >= 8) {
                v13 = 0;
                do {
                    v14 = *(uint128_u *)a1;
                    v13 = v13 + 8;
                    v15 = *(uint128_u *)a2;
                    *(uint128_u *)a1 = v_fadd32x4(v_fmul32x4(v14, v7), v_fmul32x4(v15, v10));
                    *(uint128_u *)a2 = v_fadd32x4(v_fmul32x4(v14, v10), v_fmul32x4(v15, v7));
                    v16 = a1 + 16;
                    v17 = *(uint128_u *)v16;
                    v18 = a2 + 16;
                    v19 = *(uint128_u *)v18;
                    *(uint128_u *)v16 = v_fadd32x4(v_fmul32x4(v17, v7), v_fmul32x4(v19, v10));
                    a1 = a1 + 32;
                    *(uint128_u *)v18 = v_fadd32x4(v_fmul32x4(v17, v10), v_fmul32x4(v19, v7));
                    a2 = a2 + 32;
                } while (v13 < ((uint64_t)v12 & 0xfffffffffffffff8));
            }
            if ((uint64_t)a1 >= v11) {
                return;
            }
            if (((v11 - (uint64_t)a1 + 3) & 0xfffffffffffffffc) >= 16) {
                do {
                    v20 = *(float_u *)a1;
                    v21 = *(float_u *)a2;
                    v22 = a1 + 4;
                    v23 = *(float_u *)v22;
                    v24 = a2 + 4;
                    v25 = *(float_u *)v24;
                    *(float_u *)a1 = v21 * as_f32((uint32_t)v9) + v20 * v6;
                    *(float_u *)a2 = v20 * as_f32((uint32_t)v9) + v21 * v6;
                    v26 = a1 + 8;
                    v27 = *(float_u *)v26;
                    v28 = a2 + 8;
                    v29 = *(float_u *)v28;
                    *(float_u *)v22 = v25 * as_f32((uint32_t)v9) + v23 * v6;
                    *(float_u *)v24 = v23 * as_f32((uint32_t)v9) + v25 * v6;
                    v30 = a1 + 12;
                    v31 = *(float_u *)v30;
                    *(float_u *)v26 = v29 * as_f32((uint32_t)v9) + v27 * v6;
                    v32 = a2 + 12;
                    v33 = *(float_u *)v32;
                    *(float_u *)v28 = v27 * as_f32((uint32_t)v9) + v29 * v6;
                    *(float_u *)v30 = v33 * as_f32((uint32_t)v9) + v31 * v6;
                    a1 = a1 + 16;
                    *(float_u *)v32 = v31 * as_f32((uint32_t)v9) + v33 * v6;
                    a2 = a2 + 16;
                } while ((uint64_t)a1 < v11 - 12);
                if ((uint64_t)a1 >= v11) {
                    return;
                }
            }
            v34 = a1;
            do {
                v35 = *(float_u *)v34;
                v36 = (uint64_t)a2 - (uint64_t)a1 + (uint64_t)v34;
                v37 = *(float_u *)v36;
                *(float_u *)v34 = v37 * as_f32((uint32_t)v9) + v35 * v6;
                *(float_u *)v36 = v35 * as_f32((uint32_t)v9) + v37 * v6;
                v34 = v34 + 4;
            } while ((uint64_t)v34 < v11);
            return;
        }
    }
    v38 = a3;
    v39 = (uint64_t)a1 + (v38 << 2);
    v40 = 1.0f / (float)v38;
    v41 = (v6 - v2) * v40;
    v42 = (as_f32((uint32_t)v9) - v5) * v40;
    if ((uint64_t)a1 >= v39) {
        return;
    }
    if (a3 >= 4) {
        do {
            v43 = *(float_u *)a1;
            v44 = *(float_u *)a2;
            v45 = v5 + v42;
            v46 = v3 + v41;
            v47 = a2 + 4;
            v48 = *(float_u *)v47;
            *(float_u *)a2 = v43 * v5 + v44 * v3;
            v49 = a1 + 4;
            v50 = *(float_u *)v49;
            *(float_u *)a1 = v44 * v5 + v43 * v3;
            v51 = v45 + v42;
            v52 = v46 + v41;
            v53 = a2 + 8;
            v54 = *(float_u *)v53;
            *(float_u *)v47 = v50 * v45 + v48 * v46;
            v55 = a1 + 8;
            v56 = *(float_u *)v55;
            *(float_u *)v49 = v48 * v45 + v50 * v46;
            v57 = v51 + v42;
            v58 = v52 + v41;
            v59 = a2 + 12;
            v60 = *(float_u *)v59;
            *(float_u *)v53 = v56 * v51 + v54 * v52;
            v61 = a1 + 12;
            v62 = *(float_u *)v61;
            *(float_u *)v55 = v54 * v51 + v56 * v52;
            v5 = v57 + v42;
            v3 = v58 + v41;
            *(float_u *)v61 = v60 * v57 + v62 * v58;
            a1 = a1 + 16;
            *(float_u *)v59 = v62 * v57 + v60 * v58;
            a2 = a2 + 16;
        } while ((uint64_t)a1 < v39 - 12);
        if ((uint64_t)a1 >= v39) {
            return;
        }
    }
    for (;;) {
        v63 = *(float_u *)a1;
        v64 = *(float_u *)a2;
        *(float_u *)a1 = v64 * v5 + v63 * v3;
        a1 = a1 + 4;
        *(float_u *)a2 = v63 * v5 + v64 * v3;
        if ((uint64_t)a1 >= v39) {
            return;
        }
        a2 = a2 + 4;
        v3 = v3 + v41;
        v5 = v5 + v42;
    }
}
