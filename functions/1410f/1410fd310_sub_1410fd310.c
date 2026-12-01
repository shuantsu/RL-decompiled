/* sub_1410fd310 @ 0x1410fd310
 * 762 bytes, 38 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fd3d4 memcpy (import)
 *   0x1410fd497 log10 (import)
 * structure: 22 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141f40970 g_141f40970 addr
 *   0x141f409b0 g_141f409b0 addr
 *   0x141f40b00 g_141f40b00 addr
 * interface:
 *   signature: void sub_1410fd310(f32 a0@xmm0, f32 a1@xmm1, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read rcx, rdx, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410fd310 sub_1410fd310 (762 bytes)
// likely: that there is no result (heuristic)
void sub_1410fd310(float a1, float a2, uint32_t a3, void *a4)
{
    void *v1, *v4, *v8, *v15, *v18, *v29, *v31, *v32, *v33, *v39, *v40, *v41, *v44, *v46;
    uint32_t v2, v3, v6, v7, v9, v10, v16, v17, v19, v20, v24, v30, v35, v38, v48;
    bool v5;
    uint64_t v11, v12, v13, v14, v25, v26, v27, v28, v34, v36, v37, v47;
    float v21, v42, v43, v45;
    uint128_t v22, v23;

    if (a3 == 4) {
        v1 = (void *)&g_141f40970;
        v2 = 0;
    } else if (a3 == 9) {
        v1 = (void *)&g_141f409b0;
        v2 = 0;
    } else if (a3 != 16) {
        if (a3 == 0) {
            return;
        }
        v2 = 0;
        v1 = NULL;
    } else {
        v2 = 0;
        v1 = (void *)&g_141f40b00;
    }
    v3 = (a3 + 7) & 0xfffffff8;
    do {
        v4 = a4 + ((uint64_t)(v3 * v2) << 2);
        v5 = a3 < 4;
        if (!v5) {
            v6 = a3 - 1;
            v7 = v2 * a3;
            v8 = v1 + ((uint64_t)v7 << 2);
            if ((uint64_t)v4 > (uint64_t)v1 + ((uint64_t)(v7 + v6) << 2) || (uint64_t)v4 + ((uint64_t)v6 << 2) < (uint64_t)v8) {
                memcpy(v4, v8, (uint64_t)a3 << 2) /* likely */;
                v9 = 0;
                do {
                    v10 = v9 + 1;
                    v9 = v10;
                } while (v9 < a3);
                goto continue_b23;
            }
        }
        if (a3 == 0) goto continue_b23;
        v11 = a3 * v2;
        if (v5) {
            v12 = 0;
            v13 = 0;
        } else {
            v14 = 0;
            v15 = v4 + 8;
            do {
                v16 = v11 + v14;
                v17 = (uint32_t)v14 + 4;
                *(uint32_u *)(v15 - 8) = *(uint32_u *)(v1 + ((uint64_t)v16 << 2));
                *(uint32_u *)(v15 - 4) = *(uint32_u *)(v1 + ((uint64_t)(v16 + 1) << 2));
                *(uint32_u *)v15 = *(uint32_u *)(v1 + ((uint64_t)(v16 + 2) << 2));
                *(uint32_u *)(v15 + 4) = *(uint32_u *)(v1 + ((uint64_t)(v16 + 3) << 2));
                v14 = v17;
                v15 = v15 + 16;
            } while (v17 < a3 - 3);
            if (v17 >= a3) goto continue_b23;
            v12 = (uint64_t)(((a3 - 4) >> 2) + 1) << 2;
            v13 = v17;
        }
        v18 = v4 + (v12 << 2);
        do {
            v19 = (uint32_t)v13 + 1;
            *(uint32_u *)v18 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)(v11 + v13) << 2));
            v13 = v19;
            v18 = v18 + 4;
        } while (v19 < a3);
    continue_b23:
        v20 = v2 + 1;
        v2 = v20;
    } while (v2 < a3);
    if (a3 < 10) {
        return;
    }
    v21 = 1.0f - (float)(as_f64((uint64_t)(log10((double)(a1 / a2)) /* likely */ & u128(0x7fffffffffffffff, 0x7fffffffffffffff))) * 0.20833300054073334);
    v22 = insert128(0x3f800000, as_u32(v21), 0, 32);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 4, 4);
    v24 = 9;
    for (;;) {
        v25 = ((uint64_t)(v3 * v24) << 2) + (uint64_t)a4;
        if (a3 < 16) {
            v26 = 0;
        } else {
            v27 = 0;
            v28 = 8;
            do {
                v29 = (void *)(v25 + (v27 << 2));
                *(uint128_u *)v29 = v_fmul32x4(*(uint128_u *)v29, v23);
                v30 = (uint32_t)v27 + 16;
                v31 = (void *)(v25 + ((uint64_t)(uint32_t)(v28 - 4) << 2));
                *(uint128_u *)v31 = v_fmul32x4(*(uint128_u *)v31, v23);
                v32 = (void *)(v25 + ((uint64_t)(uint32_t)v28 << 2));
                *(uint128_u *)v32 = v_fmul32x4(*(uint128_u *)v32, v23);
                v33 = (void *)(v25 + ((uint64_t)(uint32_t)(v28 + 4) << 2));
                *(uint128_u *)v33 = v_fmul32x4(*(uint128_u *)v33, v23);
                v27 = v30;
                v28 = (uint32_t)v28 + 16;
            } while (v30 < (a3 & 0xfffffff0));
            v26 = v30;
        }
        if ((uint32_t)v26 >= a3) goto continue_b36;
        v34 = (uint32_t)v26;
        v35 = a3 - (uint32_t)v26;
        if (v35 >= 4) {
            v36 = ((v35 - 4) >> 2) + 1;
            v37 = v36 << 2;
            v38 = v26 + v37;
            v39 = (void *)(v25 + ((v26 + 2) << 2));
            do {
                v40 = v39 - 8;
                v41 = v39 - 4;
                v42 = v21 * *(float_u *)v41;
                *(float_u *)v40 = v21 * *(float_u *)v40;
                v43 = v21 * *(float_u *)v39;
                *(float_u *)v41 = v42;
                v44 = v39 + 4;
                v45 = v21 * *(float_u *)v44;
                *(float_u *)v39 = v43;
                *(float_u *)v44 = v45;
                v39 = v39 + 16;
                v36 = v36 - 1;
            } while (v36 != 0);
            if (v38 >= a3) goto continue_b36;
            v34 = v34 + v37;
            v26 = v38;
        }
        v46 = (void *)(v25 + (v34 << 2));
        v47 = a3 - (uint32_t)v26;
        do {
            *(float_u *)v46 = v21 * *(float_u *)v46;
            v46 = v46 + 4;
            v47 = v47 - 1;
        } while (v47 != 0);
    continue_b36:
        v48 = v24 + 1;
        if (v48 >= a3) {
            return;
        }
        v24 = v48;
    }
}
