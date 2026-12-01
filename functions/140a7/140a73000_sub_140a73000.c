/* sub_140a73000 @ 0x140a73000
 * 789 bytes, 22 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a730ce expf (import)
 *   0x140a730f6 expf (import)
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140a73000(f32 a0@xmm0, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read rcx, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a73000 sub_140a73000 (789 bytes)
// likely: the result (heuristic)
int32_t sub_140a73000(float a1, void *a2, int32_t a3)
{
    int32_t v1, v5, v6, v7, v24;
    float v2, v3, v4, v8, v14, v16, v21, v23, v26, v55, v57, v59;
    uint32_t v9, v10, v12, v13, v37, v41, v48, v52;
    uint128_t v11, v15, v17, v18, v19, v20, v22, v27, v28, v36, v38, v39, v45, v46, v47;
    void *v25, *v53, *v54, *v56, *v58, *v60;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v40, v42, v43, v44, v49, v50, v51, v61;

    v1 = (a3 > 15 ? 16 : a3) - 1;
    if (1e-5f > a1) {
        v2 = 1e-5f;
    } else {
        v2 = f32_min_x86(a1, as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1)));
    }
    v3 = v2 + v2;
    v4 = -0.5f - v3;
    v5 = -((int32_t)f32_to_i32_nearest(v4) >> 1);
    v6 = v5 <= v1 ? v5 : v1;
    v7 = -v6;
    if (v7 > v6) {
        v8 = 0.0f;
        v9 = 0;
    } else {
        v10 = v7;
        v11 = insert128(0xbf000000, as_u32(v4), 0, 32);
        v12 = 1 - v6;
        v13 = 0;
        v14 = 0.0f;
        do {
            v15 = v_sitof32x4((uint128_t)v10);
            v16 = as_f32((uint32_t)v15) - 0.0f;
            v17 = insert128(v15, as_u32(v16 * v16), 0, 32) ^ 0x80000000;
            v18 = expf(insert128(v17, as_u32(as_f32((uint32_t)v17) / v3), 0, 32), v11) /* likely */;
            if (v10 == (uint32_t)v6) {
                v19 = 0;
            } else {
                v20 = v_sitof32x4((uint128_t)v12);
                v21 = as_f32((uint32_t)v20) - 0.0f;
                v22 = insert128(v20, as_u32(v21 * v21), 0, 32) ^ 0x80000000;
                v19 = expf(insert128(v22, as_u32(as_f32((uint32_t)v22) / v3), 0, 32)) /* likely */;
            }
            v23 = as_f32((uint32_t)v19) + as_f32((uint32_t)v18);
            v9 = v13 + 1;
            v24 = v10 + 2;
            v25 = a2 + ((uint64_t)v13 << 3);
            *(float_u *)(v25 + 4) = v23;
            v8 = v14 + v23;
            *(float_u *)v25 = as_f32((uint32_t)v19) / v23 + as_f32((uint32_t)v15);
            v10 = v24;
            v11 = insert128(v19, as_u32(v23), 0, 32);
            v12 = v12 + 2;
            v13 = v9;
            v14 = v8;
        } while ((int32_t)v10 <= v6);
    }
    v26 = 1.0f / v8;
    v27 = insert128(0x3f800000, as_u32(v26), 0, 32);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 4, 4);
    if (v9 == 0) {
        return v9;
    }
    if (v9 < 8) {
        v29 = 0;
    } else {
        v30 = 0;
        v31 = 2;
        do {
            v32 = (uint64_t)a2 + (v30 << 3) + 4;
            v33 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v31 + 1) << 3) + 4;
            v34 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v31 - 1) << 3) + 4;
            v35 = (uint64_t)a2 + ((uint64_t)(uint32_t)v31 << 3) + 4;
            v36 = v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v33 << 32) | *(uint32_u *)v35) << 64) | (((uint64_t)*(uint32_u *)v34 << 32) | *(uint32_u *)v32), v28);
            *(uint32_u *)v32 = v36;
            v37 = (uint32_t)v30 + 8;
            v38 = v_shuffle32x4(v36, v36, 1, 1, 6, 7);
            *(uint32_u *)v34 = v38;
            v39 = v_shuffle32x4(v38, v38, 2, 6, 3, 7);
            *(uint32_u *)v35 = v39;
            v40 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v31 + 3) << 3) + 4;
            v41 = *(uint32_u *)v40;
            *(uint32_u *)v33 = v_shuffle32x4(v39, v39, 2, 6, 3, 7);
            v42 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v31 + 4) << 3) + 4;
            v43 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v31 + 5) << 3) + 4;
            v44 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v31 + 2) << 3) + 4;
            v45 = v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v43 << 32) | *(uint32_u *)v42) << 64) | (((uint64_t)v41 << 32) | *(uint32_u *)v44), v28);
            *(uint32_u *)v44 = v45;
            v46 = v_shuffle32x4(v45, v45, 1, 1, 6, 7);
            *(uint32_u *)v40 = v46;
            v47 = v_shuffle32x4(v46, v46, 2, 6, 3, 7);
            *(uint32_u *)v42 = v47;
            *(uint32_u *)v43 = v_shuffle32x4(v47, v47, 2, 6, 3, 7);
            v30 = v37;
            v31 = (uint32_t)v31 + 8;
        } while (v37 < (v9 & 0xfffffff8));
        v29 = v37;
    }
    if ((uint32_t)v29 >= v9) {
        return v9;
    }
    v48 = v9 - (uint32_t)v29;
    v49 = (uint32_t)v29;
    if (v48 >= 4) {
        v50 = ((v48 - 4) >> 2) + 1;
        v51 = v50 << 2;
        v52 = v29 + v51;
        v53 = a2 + 12 + (v29 << 3);
        do {
            v54 = v53 - 8;
            v55 = v26 * *(float_u *)v53;
            *(float_u *)v54 = v26 * *(float_u *)v54;
            v56 = v53 + 8;
            v57 = v26 * *(float_u *)v56;
            *(float_u *)v53 = v55;
            v58 = v53 + 16;
            v59 = v26 * *(float_u *)v58;
            *(float_u *)v56 = v57;
            *(float_u *)v58 = v59;
            v53 = v53 + 32;
            v50 = v50 - 1;
        } while (v50 != 0);
        if (v52 >= v9) {
            return v9;
        }
        v49 = v49 + v51;
        v29 = v52;
    }
    v60 = a2 + 4 + (v49 << 3);
    v61 = v9 - (uint32_t)v29;
    do {
        *(float_u *)v60 = v26 * *(float_u *)v60;
        v60 = v60 + 8;
        v61 = v61 - 1;
    } while (v61 != 0);
    return v9;
}
