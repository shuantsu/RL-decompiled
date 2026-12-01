/* sub_141721c50 @ 0x141721c50
 * 1053 bytes, 40 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141721c50(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x68_64, f0x26c_32, f0x270_32, f0x27c_32, f0x280_32 */

// 0x141721c50 sub_141721c50 (1053 bytes)
// likely: that there is no result (heuristic)
void sub_141721c50(struct ExtensionScreenSpaceSurface *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v7, v10, v15, v19, v33, v36, v39, v40, v41, v42, v43, v44, v47, v48, v49,
        v52, v53, v54, v59, v60, v61;
    uint128_t v6, v9, v11, v13, v16, v18, v20, v22;
    int32_t v8, v12, v17, v21, v23, v24, v25, v26, v27, v28, v29, v57, v63, v64;
    int64_t v14;
    uint32_t v30, v35, v37;
    uint64_t v31, v38, v62;
    void *v32, *v34, *v45, *v46, *v50, *v51, *v55, *v56, *v58;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a1->f0x270_f32;
    v4 = v2 * v2;
    v5 = (as_f32((uint32_t)a2) - v2) * v3;
    v6 = insert128(a2, as_u32(v5), 0, 32);
    v7 = 1.0f / v4;
    v8 = f32_to_i32_trunc(v5);
    if (v8 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)), v5)) {
            v9 = v_shuffle32x4(v6, v6, 0, 4, 1, 5);
            v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v8 - ((uint32_t)(((uint8_t)((int128_t)v9 < 0) << 3) | (((uint8_t)((v9 >> 95) & 1) << 2) | (((uint8_t)((v9 >> 63) & 1) << 1) | ((v9 >> 31) & 1)))) & 1))));
        }
    }
    v10 = (as_f32((uint32_t)a2) + v2) * v3;
    v11 = insert128(a2, as_u32(v10), 0, 32);
    v12 = f32_to_i32_trunc(v10);
    if (v12 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12)), v10)) {
            v13 = v_shuffle32x4(v11, v11, 0, 4, 1, 5);
            v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v12 + (((uint32_t)(((uint8_t)((int128_t)v13 < 0) << 3) | (((uint8_t)((v13 >> 95) & 1) << 2) | (((uint8_t)((v13 >> 63) & 1) << 1) | ((v13 >> 31) & 1)))) & 1) ^ 1))));
        }
    }
    v14 = f32_to_i64_trunc(v10);
    v15 = (as_f32((uint32_t)a3) - v2) * v3;
    v16 = insert128(a3, as_u32(v15), 0, 32);
    v17 = f32_to_i32_trunc(v15);
    if (v17 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v17)), v15)) {
            v18 = v_shuffle32x4(v16, v16, 0, 4, 1, 5);
            v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v17 - ((uint32_t)(((uint8_t)((int128_t)v18 < 0) << 3) | (((uint8_t)((v18 >> 95) & 1) << 2) | (((uint8_t)((v18 >> 63) & 1) << 1) | ((v18 >> 31) & 1)))) & 1))));
        }
    }
    v19 = (as_f32((uint32_t)a3) + v2) * v3;
    v20 = insert128(a3, as_u32(v19), 0, 32);
    v21 = f32_to_i32_trunc(v19);
    if (v21 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v21)), v19)) {
            v22 = v_shuffle32x4(v20, v20, 0, 4, 1, 5);
            v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v21 + (((uint32_t)(((uint8_t)((int128_t)v22 < 0) << 3) | (((uint8_t)((v22 >> 95) & 1) << 2) | (((uint8_t)((v22 >> 63) & 1) << 1) | ((v22 >> 31) & 1)))) & 1) ^ 1))));
        }
    }
    v23 = a1->f0x27c_32;
    v24 = f32_to_i64_trunc(v5);
    v25 = f32_to_i64_trunc(v19);
    v26 = v24 < 0 ? 0 : v24;
    if ((int32_t)v14 >= v23) {
        v14 = (uint32_t)(v23 - 1);
    }
    v27 = a1->f0x280_32;
    v28 = f32_to_i64_trunc(v15);
    v29 = v28 < 0 ? 0 : v28;
    if (v25 >= v27) {
        v25 = v27 - 1;
    }
    if (v29 > v25) {
        return;
    }
    v30 = v29;
    do {
        v31 = (uint64_t)(a1->f0x27c_32 * v30 + v26) << 2;
        v32 = (void *)(a1->f0x50_64 + v31);
        v33 = as_f32((uint32_t)v_sitof32x4((uint128_t)v30)) * a1->f0x26c_f32 - as_f32((uint32_t)a3);
        v34 = (void *)(a1->f0x68_64 + v31);
        if (v26 > (int32_t)v14) goto continue_b35;
        if ((int32_t)((uint32_t)v14 - v26 + 1) < 4) {
            v35 = v26;
        } else {
            v36 = v33 * v33;
            v37 = v26;
            v38 = (uint32_t)(v26 + 2);
            do {
                v39 = as_f32((uint32_t)v_sitof32x4((uint128_t)v37)) * a1->f0x26c_f32 - as_f32((uint32_t)a2);
                v40 = v39 * v39 + v36;
                if (!(v40 > v4)) {
                    v41 = 1.0f - v40 * v7;
                    *(float_u *)v32 = v41 + *(float_u *)v32;
                    *(float_u *)v34 = f32_min_x86(a4 - v41 * v1, *(float_u *)v34);
                }
                v42 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v38 - 1))) * a1->f0x26c_f32 - as_f32((uint32_t)a2);
                v43 = v42 * v42 + v36;
                if (!(v43 > v4)) {
                    v44 = 1.0f - v43 * v7;
                    v45 = v32 + 4;
                    *(float_u *)v45 = v44 + *(float_u *)v45;
                    v46 = v34 + 4;
                    *(float_u *)v46 = f32_min_x86(a4 - v44 * v1, *(float_u *)v46);
                }
                v47 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v38)) * a1->f0x26c_f32 - as_f32((uint32_t)a2);
                v48 = v47 * v47 + v36;
                if (!(v48 > v4)) {
                    v49 = 1.0f - v48 * v7;
                    v50 = v32 + 8;
                    *(float_u *)v50 = v49 + *(float_u *)v50;
                    v51 = v34 + 8;
                    *(float_u *)v51 = f32_min_x86(a4 - v49 * v1, *(float_u *)v51);
                }
                v52 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v38 + 1))) * a1->f0x26c_f32 - as_f32((uint32_t)a2);
                v53 = v52 * v52 + v36;
                if (!(v53 > v4)) {
                    v54 = 1.0f - v53 * v7;
                    v55 = v32 + 12;
                    *(float_u *)v55 = v54 + *(float_u *)v55;
                    v56 = v34 + 12;
                    *(float_u *)v56 = f32_min_x86(a4 - v54 * v1, *(float_u *)v56);
                }
                v34 = v34 + 16;
                v32 = v32 + 16;
                v57 = v37 + 4;
                v37 = v57;
                v38 = (uint32_t)v38 + 4;
            } while ((int32_t)v37 <= (int32_t)(v14 - 3));
            v35 = v57;
        }
        if ((int32_t)v35 > (int32_t)v14) goto continue_b35;
        v58 = v32;
        do {
            v59 = as_f32((uint32_t)v_sitof32x4((uint128_t)v35)) * a1->f0x26c_f32 - as_f32((uint32_t)a2);
            v60 = v59 * v59 + v33 * v33;
            if (!(v60 > v4)) {
                v61 = 1.0f - v60 * v7;
                *(float_u *)v58 = v61 + *(float_u *)v58;
                v62 = (uint64_t)v34 - (uint64_t)v32 + (uint64_t)v58;
                *(float_u *)v62 = f32_min_x86(a4 - v61 * v1, *(float_u *)v62);
            }
            v63 = v35 + 1;
            v35 = v63;
            v58 = v58 + 4;
        } while ((int32_t)v35 <= (int32_t)v14);
    continue_b35:
        v64 = v30 + 1;
        v30 = v64;
    } while ((int32_t)v30 <= v25);
    return;
}
